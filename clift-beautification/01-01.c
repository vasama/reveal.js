void __lock(struct_1407 *arg_0) {
	int32_t var_0;
	int32_t var_1;
	if (*(uint32_t *) ((uint64_t) &bss + 30732UL) == 0U) {
	} else {
		*(uint32_t *) (void *) &var_0 = *(uint32_t *) (void *) (uint64_t) arg_0;
		*(uint32_t *) (void *) (uint64_t) arg_0 = 1U;
		if (*(uint32_t *) (void *) &var_0 == 0U) {
		} else {
		label_0:
			__wait((typedef_315 *) (uint64_t) arg_0, (typedef_315 *) ((uint64_t) arg_0 + 4UL), (int32_t) 1U, (int32_t) 1U);
			*(uint32_t *) (void *) &var_1 = *(uint32_t *) (void *) (uint64_t) arg_0;
			*(uint32_t *) (void *) (uint64_t) arg_0 = 1U;
			if (*(uint32_t *) (void *) &var_1 == 0U) {
			} else {
				goto label_0;
			}
		}
	}
	return;
}

typedef struct {
	int32_t offset_0;
	int32_t offset_4;
} struct_407;
