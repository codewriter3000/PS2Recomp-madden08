#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002F3D40
// Address: 0x2f3d40 - 0x2f3fa0
void sub_002F3D40_0x2f3d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3D40_0x2f3d40");
#endif

    switch (ctx->pc) {
        case 0x2f3d40u: goto label_2f3d40;
        case 0x2f3d44u: goto label_2f3d44;
        case 0x2f3d48u: goto label_2f3d48;
        case 0x2f3d4cu: goto label_2f3d4c;
        case 0x2f3d50u: goto label_2f3d50;
        case 0x2f3d54u: goto label_2f3d54;
        case 0x2f3d58u: goto label_2f3d58;
        case 0x2f3d5cu: goto label_2f3d5c;
        case 0x2f3d60u: goto label_2f3d60;
        case 0x2f3d64u: goto label_2f3d64;
        case 0x2f3d68u: goto label_2f3d68;
        case 0x2f3d6cu: goto label_2f3d6c;
        case 0x2f3d70u: goto label_2f3d70;
        case 0x2f3d74u: goto label_2f3d74;
        case 0x2f3d78u: goto label_2f3d78;
        case 0x2f3d7cu: goto label_2f3d7c;
        case 0x2f3d80u: goto label_2f3d80;
        case 0x2f3d84u: goto label_2f3d84;
        case 0x2f3d88u: goto label_2f3d88;
        case 0x2f3d8cu: goto label_2f3d8c;
        case 0x2f3d90u: goto label_2f3d90;
        case 0x2f3d94u: goto label_2f3d94;
        case 0x2f3d98u: goto label_2f3d98;
        case 0x2f3d9cu: goto label_2f3d9c;
        case 0x2f3da0u: goto label_2f3da0;
        case 0x2f3da4u: goto label_2f3da4;
        case 0x2f3da8u: goto label_2f3da8;
        case 0x2f3dacu: goto label_2f3dac;
        case 0x2f3db0u: goto label_2f3db0;
        case 0x2f3db4u: goto label_2f3db4;
        case 0x2f3db8u: goto label_2f3db8;
        case 0x2f3dbcu: goto label_2f3dbc;
        case 0x2f3dc0u: goto label_2f3dc0;
        case 0x2f3dc4u: goto label_2f3dc4;
        case 0x2f3dc8u: goto label_2f3dc8;
        case 0x2f3dccu: goto label_2f3dcc;
        case 0x2f3dd0u: goto label_2f3dd0;
        case 0x2f3dd4u: goto label_2f3dd4;
        case 0x2f3dd8u: goto label_2f3dd8;
        case 0x2f3ddcu: goto label_2f3ddc;
        case 0x2f3de0u: goto label_2f3de0;
        case 0x2f3de4u: goto label_2f3de4;
        case 0x2f3de8u: goto label_2f3de8;
        case 0x2f3decu: goto label_2f3dec;
        case 0x2f3df0u: goto label_2f3df0;
        case 0x2f3df4u: goto label_2f3df4;
        case 0x2f3df8u: goto label_2f3df8;
        case 0x2f3dfcu: goto label_2f3dfc;
        case 0x2f3e00u: goto label_2f3e00;
        case 0x2f3e04u: goto label_2f3e04;
        case 0x2f3e08u: goto label_2f3e08;
        case 0x2f3e0cu: goto label_2f3e0c;
        case 0x2f3e10u: goto label_2f3e10;
        case 0x2f3e14u: goto label_2f3e14;
        case 0x2f3e18u: goto label_2f3e18;
        case 0x2f3e1cu: goto label_2f3e1c;
        case 0x2f3e20u: goto label_2f3e20;
        case 0x2f3e24u: goto label_2f3e24;
        case 0x2f3e28u: goto label_2f3e28;
        case 0x2f3e2cu: goto label_2f3e2c;
        case 0x2f3e30u: goto label_2f3e30;
        case 0x2f3e34u: goto label_2f3e34;
        case 0x2f3e38u: goto label_2f3e38;
        case 0x2f3e3cu: goto label_2f3e3c;
        case 0x2f3e40u: goto label_2f3e40;
        case 0x2f3e44u: goto label_2f3e44;
        case 0x2f3e48u: goto label_2f3e48;
        case 0x2f3e4cu: goto label_2f3e4c;
        case 0x2f3e50u: goto label_2f3e50;
        case 0x2f3e54u: goto label_2f3e54;
        case 0x2f3e58u: goto label_2f3e58;
        case 0x2f3e5cu: goto label_2f3e5c;
        case 0x2f3e60u: goto label_2f3e60;
        case 0x2f3e64u: goto label_2f3e64;
        case 0x2f3e68u: goto label_2f3e68;
        case 0x2f3e6cu: goto label_2f3e6c;
        case 0x2f3e70u: goto label_2f3e70;
        case 0x2f3e74u: goto label_2f3e74;
        case 0x2f3e78u: goto label_2f3e78;
        case 0x2f3e7cu: goto label_2f3e7c;
        case 0x2f3e80u: goto label_2f3e80;
        case 0x2f3e84u: goto label_2f3e84;
        case 0x2f3e88u: goto label_2f3e88;
        case 0x2f3e8cu: goto label_2f3e8c;
        case 0x2f3e90u: goto label_2f3e90;
        case 0x2f3e94u: goto label_2f3e94;
        case 0x2f3e98u: goto label_2f3e98;
        case 0x2f3e9cu: goto label_2f3e9c;
        case 0x2f3ea0u: goto label_2f3ea0;
        case 0x2f3ea4u: goto label_2f3ea4;
        case 0x2f3ea8u: goto label_2f3ea8;
        case 0x2f3eacu: goto label_2f3eac;
        case 0x2f3eb0u: goto label_2f3eb0;
        case 0x2f3eb4u: goto label_2f3eb4;
        case 0x2f3eb8u: goto label_2f3eb8;
        case 0x2f3ebcu: goto label_2f3ebc;
        case 0x2f3ec0u: goto label_2f3ec0;
        case 0x2f3ec4u: goto label_2f3ec4;
        case 0x2f3ec8u: goto label_2f3ec8;
        case 0x2f3eccu: goto label_2f3ecc;
        case 0x2f3ed0u: goto label_2f3ed0;
        case 0x2f3ed4u: goto label_2f3ed4;
        case 0x2f3ed8u: goto label_2f3ed8;
        case 0x2f3edcu: goto label_2f3edc;
        case 0x2f3ee0u: goto label_2f3ee0;
        case 0x2f3ee4u: goto label_2f3ee4;
        case 0x2f3ee8u: goto label_2f3ee8;
        case 0x2f3eecu: goto label_2f3eec;
        case 0x2f3ef0u: goto label_2f3ef0;
        case 0x2f3ef4u: goto label_2f3ef4;
        case 0x2f3ef8u: goto label_2f3ef8;
        case 0x2f3efcu: goto label_2f3efc;
        case 0x2f3f00u: goto label_2f3f00;
        case 0x2f3f04u: goto label_2f3f04;
        case 0x2f3f08u: goto label_2f3f08;
        case 0x2f3f0cu: goto label_2f3f0c;
        case 0x2f3f10u: goto label_2f3f10;
        case 0x2f3f14u: goto label_2f3f14;
        case 0x2f3f18u: goto label_2f3f18;
        case 0x2f3f1cu: goto label_2f3f1c;
        case 0x2f3f20u: goto label_2f3f20;
        case 0x2f3f24u: goto label_2f3f24;
        case 0x2f3f28u: goto label_2f3f28;
        case 0x2f3f2cu: goto label_2f3f2c;
        case 0x2f3f30u: goto label_2f3f30;
        case 0x2f3f34u: goto label_2f3f34;
        case 0x2f3f38u: goto label_2f3f38;
        case 0x2f3f3cu: goto label_2f3f3c;
        case 0x2f3f40u: goto label_2f3f40;
        case 0x2f3f44u: goto label_2f3f44;
        case 0x2f3f48u: goto label_2f3f48;
        case 0x2f3f4cu: goto label_2f3f4c;
        case 0x2f3f50u: goto label_2f3f50;
        case 0x2f3f54u: goto label_2f3f54;
        case 0x2f3f58u: goto label_2f3f58;
        case 0x2f3f5cu: goto label_2f3f5c;
        case 0x2f3f60u: goto label_2f3f60;
        case 0x2f3f64u: goto label_2f3f64;
        case 0x2f3f68u: goto label_2f3f68;
        case 0x2f3f6cu: goto label_2f3f6c;
        case 0x2f3f70u: goto label_2f3f70;
        case 0x2f3f74u: goto label_2f3f74;
        case 0x2f3f78u: goto label_2f3f78;
        case 0x2f3f7cu: goto label_2f3f7c;
        case 0x2f3f80u: goto label_2f3f80;
        case 0x2f3f84u: goto label_2f3f84;
        case 0x2f3f88u: goto label_2f3f88;
        case 0x2f3f8cu: goto label_2f3f8c;
        case 0x2f3f90u: goto label_2f3f90;
        case 0x2f3f94u: goto label_2f3f94;
        case 0x2f3f98u: goto label_2f3f98;
        case 0x2f3f9cu: goto label_2f3f9c;
        default: break;
    }

    ctx->pc = 0x2f3d40u;

label_2f3d40:
    // 0x2f3d40: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2f3d40u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2f3d44:
    // 0x2f3d44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f3d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f3d48:
    // 0x2f3d48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f3d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f3d4c:
    // 0x2f3d4c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f3d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f3d50:
    // 0x2f3d50: 0x24636d38  addiu       $v1, $v1, 0x6D38
    ctx->pc = 0x2f3d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27960));
label_2f3d54:
    // 0x2f3d54: 0x250b2cc8  addiu       $t3, $t0, 0x2CC8
    ctx->pc = 0x2f3d54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 11464));
label_2f3d58:
    // 0x2f3d58: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x2f3d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
label_2f3d5c:
    // 0x2f3d5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3d60:
    // 0x2f3d60: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x2f3d60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
label_2f3d64:
    // 0x2f3d64: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2f3d64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2f3d68:
    // 0x2f3d68: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2f3d68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2f3d6c:
    // 0x2f3d6c: 0x240dfffd  addiu       $t5, $zero, -0x3
    ctx->pc = 0x2f3d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_2f3d70:
    // 0x2f3d70: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2f3d70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_2f3d74:
    // 0x2f3d74: 0x240efffb  addiu       $t6, $zero, -0x5
    ctx->pc = 0x2f3d74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_2f3d78:
    // 0x2f3d78: 0xac8b0018  sw          $t3, 0x18($a0)
    ctx->pc = 0x2f3d78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 11));
label_2f3d7c:
    // 0x2f3d7c: 0x2407fff7  addiu       $a3, $zero, -0x9
    ctx->pc = 0x2f3d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_2f3d80:
    // 0x2f3d80: 0x8c451648  lw          $a1, 0x1648($v0)
    ctx->pc = 0x2f3d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5704)));
label_2f3d84:
    // 0x2f3d84: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2f3d84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_2f3d88:
    // 0x2f3d88: 0x95022cc8  lhu         $v0, 0x2CC8($t0)
    ctx->pc = 0x2f3d88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 11464)));
label_2f3d8c:
    // 0x2f3d8c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2f3d8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3d90:
    // 0x2f3d90: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2f3d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_2f3d94:
    // 0x2f3d94: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x2f3d94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_2f3d98:
    // 0x2f3d98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3d9c:
    // 0x2f3d9c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2f3d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2f3da0:
    // 0x2f3da0: 0xa5022cc8  sh          $v0, 0x2CC8($t0)
    ctx->pc = 0x2f3da0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f3da4:
    // 0x2f3da4: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x2f3da4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
label_2f3da8:
    // 0x2f3da8: 0xac8b001c  sw          $t3, 0x1C($a0)
    ctx->pc = 0x2f3da8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 11));
label_2f3dac:
    // 0x2f3dac: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x2f3dacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f3db0:
    // 0x2f3db0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2f3db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3db4:
    // 0x2f3db4: 0x95032cc8  lhu         $v1, 0x2CC8($t0)
    ctx->pc = 0x2f3db4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 11464)));
label_2f3db8:
    // 0x2f3db8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f3dbc:
    // 0x2f3dbc: 0xa5032cc8  sh          $v1, 0x2CC8($t0)
    ctx->pc = 0x2f3dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f3dc0:
    // 0x2f3dc0: 0xac8c002c  sw          $t4, 0x2C($a0)
    ctx->pc = 0x2f3dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 12));
label_2f3dc4:
    // 0x2f3dc4: 0x8c830074  lw          $v1, 0x74($a0)
    ctx->pc = 0x2f3dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
label_2f3dc8:
    // 0x2f3dc8: 0xac860030  sw          $a2, 0x30($a0)
    ctx->pc = 0x2f3dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
label_2f3dcc:
    // 0x2f3dcc: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x2f3dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
label_2f3dd0:
    // 0x2f3dd0: 0xac8a0034  sw          $t2, 0x34($a0)
    ctx->pc = 0x2f3dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 10));
label_2f3dd4:
    // 0x2f3dd4: 0x6d1824  and         $v1, $v1, $t5
    ctx->pc = 0x2f3dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 13));
label_2f3dd8:
    // 0x2f3dd8: 0xac890038  sw          $t1, 0x38($a0)
    ctx->pc = 0x2f3dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 9));
label_2f3ddc:
    // 0x2f3ddc: 0x6e1824  and         $v1, $v1, $t6
    ctx->pc = 0x2f3ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 14));
label_2f3de0:
    // 0x2f3de0: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x2f3de0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_2f3de4:
    // 0x2f3de4: 0x673824  and         $a3, $v1, $a3
    ctx->pc = 0x2f3de4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f3de8:
    // 0x2f3de8: 0xac8c0028  sw          $t4, 0x28($a0)
    ctx->pc = 0x2f3de8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 12));
label_2f3dec:
    // 0x2f3dec: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x2f3decu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
label_2f3df0:
    // 0x2f3df0: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x2f3df0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
label_2f3df4:
    // 0x2f3df4: 0xac870074  sw          $a3, 0x74($a0)
    ctx->pc = 0x2f3df4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 7));
label_2f3df8:
    // 0x2f3df8: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x2f3df8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
label_2f3dfc:
    // 0x2f3dfc: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x2f3dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
label_2f3e00:
    // 0x2f3e00: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x2f3e00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
label_2f3e04:
    // 0x2f3e04: 0x3e00008  jr          $ra
label_2f3e08:
    if (ctx->pc == 0x2F3E08u) {
        ctx->pc = 0x2F3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E04u;
        // 0x2f3e08: 0xac800068  sw          $zero, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E0Cu;
        goto label_2f3e0c;
    }
    ctx->pc = 0x2F3E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E04u;
        // 0x2f3e08: 0xac800068  sw          $zero, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3E0Cu;
label_2f3e0c:
    // 0x2f3e0c: 0x0  nop
    ctx->pc = 0x2f3e0cu;
    // NOP
label_2f3e10:
    // 0x2f3e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f3e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f3e14:
    // 0x2f3e14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3e18:
    // 0x2f3e18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f3e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f3e1c:
    // 0x2f3e1c: 0x24426d38  addiu       $v0, $v0, 0x6D38
    ctx->pc = 0x2f3e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27960));
label_2f3e20:
    // 0x2f3e20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f3e24:
    // 0x2f3e24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f3e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e28:
    // 0x2f3e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f3e2c:
    // 0x2f3e2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f3e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e30:
    // 0x2f3e30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f3e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f3e34:
    // 0x2f3e34: 0x8e110068  lw          $s1, 0x68($s0)
    ctx->pc = 0x2f3e34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2f3e38:
    // 0x2f3e38: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2f3e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_2f3e3c:
    // 0x2f3e3c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2f3e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2f3e40:
    // 0x2f3e40: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x2f3e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_2f3e44:
    // 0x2f3e44: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_2f3e48:
    if (ctx->pc == 0x2F3E48u) {
        ctx->pc = 0x2F3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E44u;
        // 0x2f3e48: 0xae000060  sw          $zero, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E4Cu;
        goto label_2f3e4c;
    }
    ctx->pc = 0x2F3E44u;
    {
        const bool branch_taken_0x2f3e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E44u;
        // 0x2f3e48: 0xae000060  sw          $zero, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3e44) {
            ctx->pc = 0x2F3E70u;
            goto label_2f3e70;
        }
    }
    ctx->pc = 0x2F3E4Cu;
label_2f3e4c:
    // 0x2f3e4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e50:
    // 0x2f3e50: 0xc0c9d42  jal         func_327508
label_2f3e54:
    if (ctx->pc == 0x2F3E54u) {
        ctx->pc = 0x2F3E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E50u;
        // 0x2f3e54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E58u;
        goto label_2f3e58;
    }
    ctx->pc = 0x2F3E50u;
    SET_GPR_U32(ctx, 31, 0x2F3E58u);
    ctx->pc = 0x2F3E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3E50u;
    // 0x2f3e54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2F3E50u, 0x2F3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3E58u;
label_2f3e58:
    // 0x2f3e58: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f3e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f3e5c:
    // 0x2f3e5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e60:
    // 0x2f3e60: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2f3e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2f3e64:
    // 0x2f3e64: 0x60f809  jalr        $v1
label_2f3e68:
    if (ctx->pc == 0x2F3E68u) {
        ctx->pc = 0x2F3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E64u;
        // 0x2f3e68: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E6Cu;
        goto label_2f3e6c;
    }
    ctx->pc = 0x2F3E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3E6Cu);
        ctx->pc = 0x2F3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E64u;
        // 0x2f3e68: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3E64u, 0x2F3E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3E6Cu;
label_2f3e6c:
    // 0x2f3e6c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x2f3e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_2f3e70:
    // 0x2f3e70: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2f3e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2f3e74:
    // 0x2f3e74: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_2f3e78:
    if (ctx->pc == 0x2F3E78u) {
        ctx->pc = 0x2F3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E74u;
        // 0x2f3e78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E7Cu;
        goto label_2f3e7c;
    }
    ctx->pc = 0x2F3E74u;
    {
        const bool branch_taken_0x2f3e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E74u;
        // 0x2f3e78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3e74) {
            ctx->pc = 0x2F3E98u;
            goto label_2f3e98;
        }
    }
    ctx->pc = 0x2F3E7Cu;
label_2f3e7c:
    // 0x2f3e7c: 0x24421c18  addiu       $v0, $v0, 0x1C18
    ctx->pc = 0x2f3e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7192));
label_2f3e80:
    // 0x2f3e80: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_2f3e84:
    if (ctx->pc == 0x2F3E84u) {
        ctx->pc = 0x2F3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E80u;
        // 0x2f3e84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E88u;
        goto label_2f3e88;
    }
    ctx->pc = 0x2F3E80u;
    {
        const bool branch_taken_0x2f3e80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E80u;
        // 0x2f3e84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3e80) {
            ctx->pc = 0x2F3E98u;
            goto label_2f3e98;
        }
    }
    ctx->pc = 0x2F3E88u;
label_2f3e88:
    // 0x2f3e88: 0x8c4330a4  lw          $v1, 0x30A4($v0)
    ctx->pc = 0x2f3e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12452)));
label_2f3e8c:
    // 0x2f3e8c: 0x60f809  jalr        $v1
label_2f3e90:
    if (ctx->pc == 0x2F3E90u) {
        ctx->pc = 0x2F3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E8Cu;
        // 0x2f3e90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E94u;
        goto label_2f3e94;
    }
    ctx->pc = 0x2F3E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3E94u);
        ctx->pc = 0x2F3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E8Cu;
        // 0x2f3e90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3E8Cu, 0x2F3E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3E94u;
label_2f3e94:
    // 0x2f3e94: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2f3e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2f3e98:
    // 0x2f3e98: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x2f3e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_2f3e9c:
    // 0x2f3e9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f3e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f3ea0:
    // 0x2f3ea0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_2f3ea4:
    if (ctx->pc == 0x2F3EA4u) {
        ctx->pc = 0x2F3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EA0u;
        // 0x2f3ea4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3EA8u;
        goto label_2f3ea8;
    }
    ctx->pc = 0x2F3EA0u;
    {
        const bool branch_taken_0x2f3ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3ea0) {
            ctx->pc = 0x2F3EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3EA0u;
            // 0x2f3ea4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3EFCu;
            goto label_2f3efc;
        }
    }
    ctx->pc = 0x2F3EA8u;
label_2f3ea8:
    // 0x2f3ea8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2f3ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3eac:
    // 0x2f3eac: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2f3eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2f3eb0:
    // 0x2f3eb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2f3eb4:
    if (ctx->pc == 0x2F3EB4u) {
        ctx->pc = 0x2F3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EB0u;
        // 0x2f3eb4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3EB8u;
        goto label_2f3eb8;
    }
    ctx->pc = 0x2F3EB0u;
    {
        const bool branch_taken_0x2f3eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EB0u;
        // 0x2f3eb4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3eb0) {
            ctx->pc = 0x2F3EC8u;
            goto label_2f3ec8;
        }
    }
    ctx->pc = 0x2F3EB8u;
label_2f3eb8:
    // 0x2f3eb8: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f3eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3ebc:
    // 0x2f3ebc: 0x40f809  jalr        $v0
label_2f3ec0:
    if (ctx->pc == 0x2F3EC0u) {
        ctx->pc = 0x2F3EC4u;
        goto label_2f3ec4;
    }
    ctx->pc = 0x2F3EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3EC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3EBCu, 0x2F3EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3EC4u;
label_2f3ec4:
    // 0x2f3ec4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2f3ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3ec8:
    // 0x2f3ec8: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2f3ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_2f3ecc:
    // 0x2f3ecc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2f3ed0:
    if (ctx->pc == 0x2F3ED0u) {
        ctx->pc = 0x2F3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3ECCu;
        // 0x2f3ed0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3ED4u;
        goto label_2f3ed4;
    }
    ctx->pc = 0x2F3ECCu;
    {
        const bool branch_taken_0x2f3ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3ECCu;
        // 0x2f3ed0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ecc) {
            ctx->pc = 0x2F3EE0u;
            goto label_2f3ee0;
        }
    }
    ctx->pc = 0x2F3ED4u;
label_2f3ed4:
    // 0x2f3ed4: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3ed8:
    // 0x2f3ed8: 0x40f809  jalr        $v0
label_2f3edc:
    if (ctx->pc == 0x2F3EDCu) {
        ctx->pc = 0x2F3EE0u;
        goto label_2f3ee0;
    }
    ctx->pc = 0x2F3ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3EE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3ED8u, 0x2F3EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3EE0u;
label_2f3ee0:
    // 0x2f3ee0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f3ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3ee4:
    // 0x2f3ee4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2f3ee8:
    if (ctx->pc == 0x2F3EE8u) {
        ctx->pc = 0x2F3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EE4u;
        // 0x2f3ee8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3EECu;
        goto label_2f3eec;
    }
    ctx->pc = 0x2F3EE4u;
    {
        const bool branch_taken_0x2f3ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EE4u;
        // 0x2f3ee8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ee4) {
            ctx->pc = 0x2F3EF8u;
            goto label_2f3ef8;
        }
    }
    ctx->pc = 0x2F3EECu;
label_2f3eec:
    // 0x2f3eec: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f3eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3ef0:
    // 0x2f3ef0: 0x40f809  jalr        $v0
label_2f3ef4:
    if (ctx->pc == 0x2F3EF4u) {
        ctx->pc = 0x2F3EF8u;
        goto label_2f3ef8;
    }
    ctx->pc = 0x2F3EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3EF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3EF0u, 0x2F3EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3EF8u;
label_2f3ef8:
    // 0x2f3ef8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f3ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f3efc:
    // 0x2f3efc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3efcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3f00:
    // 0x2f3f00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3f04:
    // 0x2f3f04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3f08:
    // 0x2f3f08: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3f0c:
    if (ctx->pc == 0x2F3F0Cu) {
        ctx->pc = 0x2F3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F08u;
        // 0x2f3f0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F10u;
        goto label_2f3f10;
    }
    ctx->pc = 0x2F3F08u;
    {
        const bool branch_taken_0x2f3f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F08u;
        // 0x2f3f0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f08) {
            ctx->pc = 0x2F3F24u;
            goto label_2f3f24;
        }
    }
    ctx->pc = 0x2F3F10u;
label_2f3f10:
    // 0x2f3f10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3f14:
    // 0x2f3f14: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3f18:
    // 0x2f3f18: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3f1c:
    // 0x2f3f1c: 0xa0f809  jalr        $a1
label_2f3f20:
    if (ctx->pc == 0x2F3F20u) {
        ctx->pc = 0x2F3F24u;
        goto label_2f3f24;
    }
    ctx->pc = 0x2F3F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3F24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F1Cu, 0x2F3F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3F24u;
label_2f3f24:
    // 0x2f3f24: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2f3f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f3f28:
    // 0x2f3f28: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3f28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3f2c:
    // 0x2f3f2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3f30:
    // 0x2f3f30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3f34:
    // 0x2f3f34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3f38:
    if (ctx->pc == 0x2F3F38u) {
        ctx->pc = 0x2F3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F34u;
        // 0x2f3f38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F3Cu;
        goto label_2f3f3c;
    }
    ctx->pc = 0x2F3F34u;
    {
        const bool branch_taken_0x2f3f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F34u;
        // 0x2f3f38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f34) {
            ctx->pc = 0x2F3F50u;
            goto label_2f3f50;
        }
    }
    ctx->pc = 0x2F3F3Cu;
label_2f3f3c:
    // 0x2f3f3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3f40:
    // 0x2f3f40: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3f44:
    // 0x2f3f44: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3f48:
    // 0x2f3f48: 0xa0f809  jalr        $a1
label_2f3f4c:
    if (ctx->pc == 0x2F3F4Cu) {
        ctx->pc = 0x2F3F50u;
        goto label_2f3f50;
    }
    ctx->pc = 0x2F3F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3F50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F48u, 0x2F3F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3F50u;
label_2f3f50:
    // 0x2f3f50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3f54:
    // 0x2f3f54: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2f3f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f3f58:
    // 0x2f3f58: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x2f3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_2f3f5c:
    // 0x2f3f5c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2f3f60:
    if (ctx->pc == 0x2F3F60u) {
        ctx->pc = 0x2F3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F5Cu;
        // 0x2f3f60: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F64u;
        goto label_2f3f64;
    }
    ctx->pc = 0x2F3F5Cu;
    {
        const bool branch_taken_0x2f3f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F5Cu;
        // 0x2f3f60: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f5c) {
            ctx->pc = 0x2F3F6Cu;
            goto label_2f3f6c;
        }
    }
    ctx->pc = 0x2F3F64u;
label_2f3f64:
    // 0x2f3f64: 0xc0c4480  jal         func_311200
label_2f3f68:
    if (ctx->pc == 0x2F3F68u) {
        ctx->pc = 0x2F3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F64u;
        // 0x2f3f68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F6Cu;
        goto label_2f3f6c;
    }
    ctx->pc = 0x2F3F64u;
    SET_GPR_U32(ctx, 31, 0x2F3F6Cu);
    ctx->pc = 0x2F3F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3F64u;
    // 0x2f3f68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x2F3F64u, 0x2F3F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3F6Cu;
label_2f3f6c:
    // 0x2f3f6c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x2f3f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_2f3f70:
    // 0x2f3f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2f3f74:
    if (ctx->pc == 0x2F3F74u) {
        ctx->pc = 0x2F3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F70u;
        // 0x2f3f74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F78u;
        goto label_2f3f78;
    }
    ctx->pc = 0x2F3F70u;
    {
        const bool branch_taken_0x2f3f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F70u;
        // 0x2f3f74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f70) {
            ctx->pc = 0x2F3F88u;
            goto label_2f3f88;
        }
    }
    ctx->pc = 0x2F3F78u;
label_2f3f78:
    // 0x2f3f78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f3f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f3f7c:
    // 0x2f3f7c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2f3f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2f3f80:
    // 0x2f3f80: 0x60f809  jalr        $v1
label_2f3f84:
    if (ctx->pc == 0x2F3F84u) {
        ctx->pc = 0x2F3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F80u;
        // 0x2f3f84: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F88u;
        goto label_2f3f88;
    }
    ctx->pc = 0x2F3F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3F88u);
        ctx->pc = 0x2F3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F80u;
        // 0x2f3f84: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F80u, 0x2F3F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3F88u;
label_2f3f88:
    // 0x2f3f88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f3f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f3f8c:
    // 0x2f3f8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f3f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3f90:
    // 0x2f3f90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f3f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f3f94:
    // 0x2f3f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3f98:
    // 0x2f3f98: 0x3e00008  jr          $ra
label_2f3f9c:
    if (ctx->pc == 0x2F3F9Cu) {
        ctx->pc = 0x2F3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F98u;
        // 0x2f3f9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3FA0u;
        goto label_fallthrough_0x2f3f98;
    }
    ctx->pc = 0x2F3F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F98u;
        // 0x2f3f9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f3f98:
    ctx->pc = 0x2F3FA0u;
}
