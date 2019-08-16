/*
 * Copyright (c) 2019 Fairphone B.V.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef __VOLD_VENDOR_POST_FS_DATA_INIT__
#define __VOLD_VENDOR_POST_FS_DATA_INIT__


#ifdef __cplusplus
extern "C" {
#endif

/**
 * Load vendor-specific system properties with access to userdata.
 *
 * This hook will only be called on encrypted devices. Make sure to use it
 * together with vendor_load_properties if you need a hook on unencrypted
 * devices as well.
 *
 * This will be called once userdata is mounted and decrypted, before the
 * framework gets restarted to use the actual (non-temporary) userdata
 * partition.
 */
extern void vendor_post_fs_data_load_properties(void);

#ifdef __cplusplus
}
#endif

#endif /* __VOLD_VENDOR_POST_FS_DATA_INIT__ */
