// SPDX-License-Identifier: GPL-2.0

#include <linux/ipc_namespace.h>

struct vm_area_struct;

int binder_deps_init(void);
struct ipc_namespace* get_init_ipc_ns_ptr(void);
void binder_zap_page_range(struct vm_area_struct *vma, unsigned long address,
			   unsigned long size);
