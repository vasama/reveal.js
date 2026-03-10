void __lock(struct_1407 *arg_0) {
	int32_t var_0;
	int32_t var_1;
	if ((uint32_t) bss.__libc.threads_minus_1 == 0U) {
	} else {
		               var_0 =                      arg_0->offset_0;
		               arg_0->offset_0 = (int32_t) 1U;
		if ((uint32_t) var_0 == 0U) {
		} else {
		label_0:
			__wait((typedef_315 *) &arg_0->offset_0, (typedef_315 *) &arg_0->offset_4, (int32_t) 1U, (int32_t) 1U);
			               var_1 =                      arg_0->offset_0;
			               arg_0->offset_0 = (int32_t) 1U;
			if ((uint32_t) var_1 == 0U) {
			} else {
				goto label_0;
			}
		}
	}
	return;
}
