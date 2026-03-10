void __lock(struct_1407 *arg_0) {
	int32_t var_0;
	int32_t var_1;
	if (bss.__libc.threads_minus_1) {
		var_0 = arg_0->offset_0;
		arg_0->offset_0 = 1;
		if (var_0) {
			while (1) {
				__wait((typedef_315 *) &arg_0->offset_0, (typedef_315 *) &arg_0->offset_4, 1, 1);
				var_1 = arg_0->offset_0;
				arg_0->offset_0 = 1;
				if (var_1) {
					goto continue_label;
				} else {
					goto break_label;
				}
			continue_label:
			}
		break_label:
		}
	}
}
