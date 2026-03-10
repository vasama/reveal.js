void __lock(struct_407* arg_0) {
	if (!__libc_3.offset_12)
		return;
	uint32_t var_0 = arg_0->offset_0;
	arg_0->offset_0 = 1;
	if (var_0) {
		uint32_t var_1;
		do {
			__wait(arg_0, &arg_0->offset_4, 1, 1);
			var_1 = arg_0->offset_0;
			arg_0->offset_0 = 1;
		} while (var_1);
	}
}