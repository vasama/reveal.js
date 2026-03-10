const Plugin = {
	id: 'hscroll',

	init: function (reveal) {
		let fragments = 0;
		for (const container of document.querySelectorAll('[data-hscroll]')) {
			fragments += initHScrollContainer(container);
		}

		if (fragments > 0) {
			reveal.on('fragmentshown', (event) => {
				this.showFragment(event.fragment);
			});

			reveal.on('fragmenthidden', (event) => {
				this.hideFragment(event.fragment);
			});
		}
	},

	initHScrollContainer: function (container) {
		const simultaneous = parseInt(container.getAttribute("data-hscroll"), 10) || 1;

		if (container.children.length <= simultaneous) {
			return 0;
		}

		for (const child of container.children) {
			child.classList.add('fragment')
			child.classList.add('custom')
		}
	},

	animateFragment: function (fragment, getOpacity) {
		let time = 0;
		let animate = function() {
			time = Math.min(time + 0.02, 1);

			fragment.style.transform = `translateX(-${time*100}%)`;
			fragment.style.opacity = getOpacity(time);

			if (time < 1) {
				requestAnimationFrame(animate);
			}
		}
	},

	showFragment: function (fragment) {
		this.animateFragment(fragment, (x) => x);
	},

	moveFragment: function (fragment) {
		this.animateFragment(fragment, (x) => 1);
	},

	hideFragment: function (fragment) {
		this.animateFragment(fragment, (x) => 1 - x);
	}
}

export default () => Plugin;
