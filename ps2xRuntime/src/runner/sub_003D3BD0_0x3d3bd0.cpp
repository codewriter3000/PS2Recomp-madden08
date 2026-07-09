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

// Function: sub_003D3BD0
// Address: 0x3d3bd0 - 0x3d3fe8
void sub_003D3BD0_0x3d3bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D3BD0_0x3d3bd0");
#endif

    switch (ctx->pc) {
        case 0x3d3bd0u: goto label_3d3bd0;
        case 0x3d3bd4u: goto label_3d3bd4;
        case 0x3d3bd8u: goto label_3d3bd8;
        case 0x3d3bdcu: goto label_3d3bdc;
        case 0x3d3be0u: goto label_3d3be0;
        case 0x3d3be4u: goto label_3d3be4;
        case 0x3d3be8u: goto label_3d3be8;
        case 0x3d3becu: goto label_3d3bec;
        case 0x3d3bf0u: goto label_3d3bf0;
        case 0x3d3bf4u: goto label_3d3bf4;
        case 0x3d3bf8u: goto label_3d3bf8;
        case 0x3d3bfcu: goto label_3d3bfc;
        case 0x3d3c00u: goto label_3d3c00;
        case 0x3d3c04u: goto label_3d3c04;
        case 0x3d3c08u: goto label_3d3c08;
        case 0x3d3c0cu: goto label_3d3c0c;
        case 0x3d3c10u: goto label_3d3c10;
        case 0x3d3c14u: goto label_3d3c14;
        case 0x3d3c18u: goto label_3d3c18;
        case 0x3d3c1cu: goto label_3d3c1c;
        case 0x3d3c20u: goto label_3d3c20;
        case 0x3d3c24u: goto label_3d3c24;
        case 0x3d3c28u: goto label_3d3c28;
        case 0x3d3c2cu: goto label_3d3c2c;
        case 0x3d3c30u: goto label_3d3c30;
        case 0x3d3c34u: goto label_3d3c34;
        case 0x3d3c38u: goto label_3d3c38;
        case 0x3d3c3cu: goto label_3d3c3c;
        case 0x3d3c40u: goto label_3d3c40;
        case 0x3d3c44u: goto label_3d3c44;
        case 0x3d3c48u: goto label_3d3c48;
        case 0x3d3c4cu: goto label_3d3c4c;
        case 0x3d3c50u: goto label_3d3c50;
        case 0x3d3c54u: goto label_3d3c54;
        case 0x3d3c58u: goto label_3d3c58;
        case 0x3d3c5cu: goto label_3d3c5c;
        case 0x3d3c60u: goto label_3d3c60;
        case 0x3d3c64u: goto label_3d3c64;
        case 0x3d3c68u: goto label_3d3c68;
        case 0x3d3c6cu: goto label_3d3c6c;
        case 0x3d3c70u: goto label_3d3c70;
        case 0x3d3c74u: goto label_3d3c74;
        case 0x3d3c78u: goto label_3d3c78;
        case 0x3d3c7cu: goto label_3d3c7c;
        case 0x3d3c80u: goto label_3d3c80;
        case 0x3d3c84u: goto label_3d3c84;
        case 0x3d3c88u: goto label_3d3c88;
        case 0x3d3c8cu: goto label_3d3c8c;
        case 0x3d3c90u: goto label_3d3c90;
        case 0x3d3c94u: goto label_3d3c94;
        case 0x3d3c98u: goto label_3d3c98;
        case 0x3d3c9cu: goto label_3d3c9c;
        case 0x3d3ca0u: goto label_3d3ca0;
        case 0x3d3ca4u: goto label_3d3ca4;
        case 0x3d3ca8u: goto label_3d3ca8;
        case 0x3d3cacu: goto label_3d3cac;
        case 0x3d3cb0u: goto label_3d3cb0;
        case 0x3d3cb4u: goto label_3d3cb4;
        case 0x3d3cb8u: goto label_3d3cb8;
        case 0x3d3cbcu: goto label_3d3cbc;
        case 0x3d3cc0u: goto label_3d3cc0;
        case 0x3d3cc4u: goto label_3d3cc4;
        case 0x3d3cc8u: goto label_3d3cc8;
        case 0x3d3cccu: goto label_3d3ccc;
        case 0x3d3cd0u: goto label_3d3cd0;
        case 0x3d3cd4u: goto label_3d3cd4;
        case 0x3d3cd8u: goto label_3d3cd8;
        case 0x3d3cdcu: goto label_3d3cdc;
        case 0x3d3ce0u: goto label_3d3ce0;
        case 0x3d3ce4u: goto label_3d3ce4;
        case 0x3d3ce8u: goto label_3d3ce8;
        case 0x3d3cecu: goto label_3d3cec;
        case 0x3d3cf0u: goto label_3d3cf0;
        case 0x3d3cf4u: goto label_3d3cf4;
        case 0x3d3cf8u: goto label_3d3cf8;
        case 0x3d3cfcu: goto label_3d3cfc;
        case 0x3d3d00u: goto label_3d3d00;
        case 0x3d3d04u: goto label_3d3d04;
        case 0x3d3d08u: goto label_3d3d08;
        case 0x3d3d0cu: goto label_3d3d0c;
        case 0x3d3d10u: goto label_3d3d10;
        case 0x3d3d14u: goto label_3d3d14;
        case 0x3d3d18u: goto label_3d3d18;
        case 0x3d3d1cu: goto label_3d3d1c;
        case 0x3d3d20u: goto label_3d3d20;
        case 0x3d3d24u: goto label_3d3d24;
        case 0x3d3d28u: goto label_3d3d28;
        case 0x3d3d2cu: goto label_3d3d2c;
        case 0x3d3d30u: goto label_3d3d30;
        case 0x3d3d34u: goto label_3d3d34;
        case 0x3d3d38u: goto label_3d3d38;
        case 0x3d3d3cu: goto label_3d3d3c;
        case 0x3d3d40u: goto label_3d3d40;
        case 0x3d3d44u: goto label_3d3d44;
        case 0x3d3d48u: goto label_3d3d48;
        case 0x3d3d4cu: goto label_3d3d4c;
        case 0x3d3d50u: goto label_3d3d50;
        case 0x3d3d54u: goto label_3d3d54;
        case 0x3d3d58u: goto label_3d3d58;
        case 0x3d3d5cu: goto label_3d3d5c;
        case 0x3d3d60u: goto label_3d3d60;
        case 0x3d3d64u: goto label_3d3d64;
        case 0x3d3d68u: goto label_3d3d68;
        case 0x3d3d6cu: goto label_3d3d6c;
        case 0x3d3d70u: goto label_3d3d70;
        case 0x3d3d74u: goto label_3d3d74;
        case 0x3d3d78u: goto label_3d3d78;
        case 0x3d3d7cu: goto label_3d3d7c;
        case 0x3d3d80u: goto label_3d3d80;
        case 0x3d3d84u: goto label_3d3d84;
        case 0x3d3d88u: goto label_3d3d88;
        case 0x3d3d8cu: goto label_3d3d8c;
        case 0x3d3d90u: goto label_3d3d90;
        case 0x3d3d94u: goto label_3d3d94;
        case 0x3d3d98u: goto label_3d3d98;
        case 0x3d3d9cu: goto label_3d3d9c;
        case 0x3d3da0u: goto label_3d3da0;
        case 0x3d3da4u: goto label_3d3da4;
        case 0x3d3da8u: goto label_3d3da8;
        case 0x3d3dacu: goto label_3d3dac;
        case 0x3d3db0u: goto label_3d3db0;
        case 0x3d3db4u: goto label_3d3db4;
        case 0x3d3db8u: goto label_3d3db8;
        case 0x3d3dbcu: goto label_3d3dbc;
        case 0x3d3dc0u: goto label_3d3dc0;
        case 0x3d3dc4u: goto label_3d3dc4;
        case 0x3d3dc8u: goto label_3d3dc8;
        case 0x3d3dccu: goto label_3d3dcc;
        case 0x3d3dd0u: goto label_3d3dd0;
        case 0x3d3dd4u: goto label_3d3dd4;
        case 0x3d3dd8u: goto label_3d3dd8;
        case 0x3d3ddcu: goto label_3d3ddc;
        case 0x3d3de0u: goto label_3d3de0;
        case 0x3d3de4u: goto label_3d3de4;
        case 0x3d3de8u: goto label_3d3de8;
        case 0x3d3decu: goto label_3d3dec;
        case 0x3d3df0u: goto label_3d3df0;
        case 0x3d3df4u: goto label_3d3df4;
        case 0x3d3df8u: goto label_3d3df8;
        case 0x3d3dfcu: goto label_3d3dfc;
        case 0x3d3e00u: goto label_3d3e00;
        case 0x3d3e04u: goto label_3d3e04;
        case 0x3d3e08u: goto label_3d3e08;
        case 0x3d3e0cu: goto label_3d3e0c;
        case 0x3d3e10u: goto label_3d3e10;
        case 0x3d3e14u: goto label_3d3e14;
        case 0x3d3e18u: goto label_3d3e18;
        case 0x3d3e1cu: goto label_3d3e1c;
        case 0x3d3e20u: goto label_3d3e20;
        case 0x3d3e24u: goto label_3d3e24;
        case 0x3d3e28u: goto label_3d3e28;
        case 0x3d3e2cu: goto label_3d3e2c;
        case 0x3d3e30u: goto label_3d3e30;
        case 0x3d3e34u: goto label_3d3e34;
        case 0x3d3e38u: goto label_3d3e38;
        case 0x3d3e3cu: goto label_3d3e3c;
        case 0x3d3e40u: goto label_3d3e40;
        case 0x3d3e44u: goto label_3d3e44;
        case 0x3d3e48u: goto label_3d3e48;
        case 0x3d3e4cu: goto label_3d3e4c;
        case 0x3d3e50u: goto label_3d3e50;
        case 0x3d3e54u: goto label_3d3e54;
        case 0x3d3e58u: goto label_3d3e58;
        case 0x3d3e5cu: goto label_3d3e5c;
        case 0x3d3e60u: goto label_3d3e60;
        case 0x3d3e64u: goto label_3d3e64;
        case 0x3d3e68u: goto label_3d3e68;
        case 0x3d3e6cu: goto label_3d3e6c;
        case 0x3d3e70u: goto label_3d3e70;
        case 0x3d3e74u: goto label_3d3e74;
        case 0x3d3e78u: goto label_3d3e78;
        case 0x3d3e7cu: goto label_3d3e7c;
        case 0x3d3e80u: goto label_3d3e80;
        case 0x3d3e84u: goto label_3d3e84;
        case 0x3d3e88u: goto label_3d3e88;
        case 0x3d3e8cu: goto label_3d3e8c;
        case 0x3d3e90u: goto label_3d3e90;
        case 0x3d3e94u: goto label_3d3e94;
        case 0x3d3e98u: goto label_3d3e98;
        case 0x3d3e9cu: goto label_3d3e9c;
        case 0x3d3ea0u: goto label_3d3ea0;
        case 0x3d3ea4u: goto label_3d3ea4;
        case 0x3d3ea8u: goto label_3d3ea8;
        case 0x3d3eacu: goto label_3d3eac;
        case 0x3d3eb0u: goto label_3d3eb0;
        case 0x3d3eb4u: goto label_3d3eb4;
        case 0x3d3eb8u: goto label_3d3eb8;
        case 0x3d3ebcu: goto label_3d3ebc;
        case 0x3d3ec0u: goto label_3d3ec0;
        case 0x3d3ec4u: goto label_3d3ec4;
        case 0x3d3ec8u: goto label_3d3ec8;
        case 0x3d3eccu: goto label_3d3ecc;
        case 0x3d3ed0u: goto label_3d3ed0;
        case 0x3d3ed4u: goto label_3d3ed4;
        case 0x3d3ed8u: goto label_3d3ed8;
        case 0x3d3edcu: goto label_3d3edc;
        case 0x3d3ee0u: goto label_3d3ee0;
        case 0x3d3ee4u: goto label_3d3ee4;
        case 0x3d3ee8u: goto label_3d3ee8;
        case 0x3d3eecu: goto label_3d3eec;
        case 0x3d3ef0u: goto label_3d3ef0;
        case 0x3d3ef4u: goto label_3d3ef4;
        case 0x3d3ef8u: goto label_3d3ef8;
        case 0x3d3efcu: goto label_3d3efc;
        case 0x3d3f00u: goto label_3d3f00;
        case 0x3d3f04u: goto label_3d3f04;
        case 0x3d3f08u: goto label_3d3f08;
        case 0x3d3f0cu: goto label_3d3f0c;
        case 0x3d3f10u: goto label_3d3f10;
        case 0x3d3f14u: goto label_3d3f14;
        case 0x3d3f18u: goto label_3d3f18;
        case 0x3d3f1cu: goto label_3d3f1c;
        case 0x3d3f20u: goto label_3d3f20;
        case 0x3d3f24u: goto label_3d3f24;
        case 0x3d3f28u: goto label_3d3f28;
        case 0x3d3f2cu: goto label_3d3f2c;
        case 0x3d3f30u: goto label_3d3f30;
        case 0x3d3f34u: goto label_3d3f34;
        case 0x3d3f38u: goto label_3d3f38;
        case 0x3d3f3cu: goto label_3d3f3c;
        case 0x3d3f40u: goto label_3d3f40;
        case 0x3d3f44u: goto label_3d3f44;
        case 0x3d3f48u: goto label_3d3f48;
        case 0x3d3f4cu: goto label_3d3f4c;
        case 0x3d3f50u: goto label_3d3f50;
        case 0x3d3f54u: goto label_3d3f54;
        case 0x3d3f58u: goto label_3d3f58;
        case 0x3d3f5cu: goto label_3d3f5c;
        case 0x3d3f60u: goto label_3d3f60;
        case 0x3d3f64u: goto label_3d3f64;
        case 0x3d3f68u: goto label_3d3f68;
        case 0x3d3f6cu: goto label_3d3f6c;
        case 0x3d3f70u: goto label_3d3f70;
        case 0x3d3f74u: goto label_3d3f74;
        case 0x3d3f78u: goto label_3d3f78;
        case 0x3d3f7cu: goto label_3d3f7c;
        case 0x3d3f80u: goto label_3d3f80;
        case 0x3d3f84u: goto label_3d3f84;
        case 0x3d3f88u: goto label_3d3f88;
        case 0x3d3f8cu: goto label_3d3f8c;
        case 0x3d3f90u: goto label_3d3f90;
        case 0x3d3f94u: goto label_3d3f94;
        case 0x3d3f98u: goto label_3d3f98;
        case 0x3d3f9cu: goto label_3d3f9c;
        case 0x3d3fa0u: goto label_3d3fa0;
        case 0x3d3fa4u: goto label_3d3fa4;
        case 0x3d3fa8u: goto label_3d3fa8;
        case 0x3d3facu: goto label_3d3fac;
        case 0x3d3fb0u: goto label_3d3fb0;
        case 0x3d3fb4u: goto label_3d3fb4;
        case 0x3d3fb8u: goto label_3d3fb8;
        case 0x3d3fbcu: goto label_3d3fbc;
        case 0x3d3fc0u: goto label_3d3fc0;
        case 0x3d3fc4u: goto label_3d3fc4;
        case 0x3d3fc8u: goto label_3d3fc8;
        case 0x3d3fccu: goto label_3d3fcc;
        case 0x3d3fd0u: goto label_3d3fd0;
        case 0x3d3fd4u: goto label_3d3fd4;
        case 0x3d3fd8u: goto label_3d3fd8;
        case 0x3d3fdcu: goto label_3d3fdc;
        case 0x3d3fe0u: goto label_3d3fe0;
        case 0x3d3fe4u: goto label_3d3fe4;
        default: break;
    }

    ctx->pc = 0x3d3bd0u;

label_3d3bd0:
    // 0x3d3bd0: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x3d3bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
label_3d3bd4:
    // 0x3d3bd4: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x3d3bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
label_3d3bd8:
    // 0x3d3bd8: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x3d3bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
label_3d3bdc:
    // 0x3d3bdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d3bdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d3be0:
    // 0x3d3be0: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x3d3be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
label_3d3be4:
    // 0x3d3be4: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x3d3be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
label_3d3be8:
    // 0x3d3be8: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x3d3be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
label_3d3bec:
    // 0x3d3bec: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x3d3becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
label_3d3bf0:
    // 0x3d3bf0: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x3d3bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
label_3d3bf4:
    // 0x3d3bf4: 0x8e51401c  lw          $s1, 0x401C($s2)
    ctx->pc = 0x3d3bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16412)));
label_3d3bf8:
    // 0x3d3bf8: 0x12200067  beqz        $s1, . + 4 + (0x67 << 2)
label_3d3bfc:
    if (ctx->pc == 0x3D3BFCu) {
        ctx->pc = 0x3D3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BF8u;
        // 0x3d3bfc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3C00u;
        goto label_3d3c00;
    }
    ctx->pc = 0x3D3BF8u;
    {
        const bool branch_taken_0x3d3bf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BF8u;
        // 0x3d3bfc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3bf8) {
            ctx->pc = 0x3D3D98u;
            goto label_3d3d98;
        }
    }
    ctx->pc = 0x3D3C00u;
label_3d3c00:
    // 0x3d3c00: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x3d3c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3d3c04:
    // 0x3d3c04: 0x0  nop
    ctx->pc = 0x3d3c04u;
    // NOP
label_3d3c08:
    // 0x3d3c08: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x3d3c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3d3c0c:
    // 0x3d3c0c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3d3c0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3d3c10:
    // 0x3d3c10: 0x5040005f  beql        $v0, $zero, . + 4 + (0x5F << 2)
label_3d3c14:
    if (ctx->pc == 0x3D3C14u) {
        ctx->pc = 0x3D3C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3C10u;
        // 0x3d3c14: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3C18u;
        goto label_3d3c18;
    }
    ctx->pc = 0x3D3C10u;
    {
        const bool branch_taken_0x3d3c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3c10) {
            ctx->pc = 0x3D3C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3C10u;
            // 0x3d3c14: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3D90u;
            goto label_3d3d90;
        }
    }
    ctx->pc = 0x3D3C18u;
label_3d3c18:
    // 0x3d3c18: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3d3c18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d3c1c:
    // 0x3d3c1c: 0x241400c8  addiu       $s4, $zero, 0xC8
    ctx->pc = 0x3d3c1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_3d3c20:
    // 0x3d3c20: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x3d3c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3d3c24:
    // 0x3d3c24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d3c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3c28:
    // 0x3d3c28: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x3d3c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3d3c2c:
    // 0x3d3c2c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x3d3c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3d3c30:
    // 0x3d3c30: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x3d3c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3d3c34:
    // 0x3d3c34: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x3d3c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3d3c38:
    // 0x3d3c38: 0xb3a30237  sdl         $v1, 0x237($sp)
    ctx->pc = 0x3d3c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 567); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3c3c:
    // 0x3d3c3c: 0xb7a30230  sdr         $v1, 0x230($sp)
    ctx->pc = 0x3d3c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 560); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3c40:
    // 0x3d3c40: 0xb3a4023f  sdl         $a0, 0x23F($sp)
    ctx->pc = 0x3d3c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 575); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3c44:
    // 0x3d3c44: 0xb7a40238  sdr         $a0, 0x238($sp)
    ctx->pc = 0x3d3c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 568); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3c48:
    // 0x3d3c48: 0xa3b50006  sb          $s5, 0x6($sp)
    ctx->pc = 0x3d3c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 21));
label_3d3c4c:
    // 0x3d3c4c: 0xc0f8378  jal         func_3E0DE0
label_3d3c50:
    if (ctx->pc == 0x3D3C50u) {
        ctx->pc = 0x3D3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3C4Cu;
        // 0x3d3c50: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3C54u;
        goto label_3d3c54;
    }
    ctx->pc = 0x3D3C4Cu;
    SET_GPR_U32(ctx, 31, 0x3D3C54u);
    ctx->pc = 0x3D3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3C4Cu;
    // 0x3d3c50: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0DE0u, 0x3D3C4Cu, 0x3D3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3C54u;
label_3d3c54:
    // 0x3d3c54: 0x8fa40230  lw          $a0, 0x230($sp)
    ctx->pc = 0x3d3c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
label_3d3c58:
    // 0x3d3c58: 0xc0f8378  jal         func_3E0DE0
label_3d3c5c:
    if (ctx->pc == 0x3D3C5Cu) {
        ctx->pc = 0x3D3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3C58u;
        // 0x3d3c5c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3C60u;
        goto label_3d3c60;
    }
    ctx->pc = 0x3D3C58u;
    SET_GPR_U32(ctx, 31, 0x3D3C60u);
    ctx->pc = 0x3D3C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3C58u;
    // 0x3d3c5c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0DE0u, 0x3D3C58u, 0x3D3C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3C60u;
label_3d3c60:
    // 0x3d3c60: 0x8fa4023c  lw          $a0, 0x23C($sp)
    ctx->pc = 0x3d3c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_3d3c64:
    // 0x3d3c64: 0xc0f8378  jal         func_3E0DE0
label_3d3c68:
    if (ctx->pc == 0x3D3C68u) {
        ctx->pc = 0x3D3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3C64u;
        // 0x3d3c68: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3C6Cu;
        goto label_3d3c6c;
    }
    ctx->pc = 0x3D3C64u;
    SET_GPR_U32(ctx, 31, 0x3D3C6Cu);
    ctx->pc = 0x3D3C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3C64u;
    // 0x3d3c68: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0DE0u, 0x3D3C64u, 0x3D3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3C6Cu;
label_3d3c6c:
    // 0x3d3c6c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3d3c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3d3c70:
    // 0x3d3c70: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x3d3c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_3d3c74:
    // 0x3d3c74: 0x8fa50238  lw          $a1, 0x238($sp)
    ctx->pc = 0x3d3c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
label_3d3c78:
    // 0x3d3c78: 0x8fa6023c  lw          $a2, 0x23C($sp)
    ctx->pc = 0x3d3c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_3d3c7c:
    // 0x3d3c7c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x3d3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3d3c80:
    // 0x3d3c80: 0x8e270044  lw          $a3, 0x44($s1)
    ctx->pc = 0x3d3c80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3d3c84:
    // 0x3d3c84: 0xc58023  subu        $s0, $a2, $a1
    ctx->pc = 0x3d3c84u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_3d3c88:
    // 0x3d3c88: 0x2a0300c9  slti        $v1, $s0, 0xC9
    ctx->pc = 0x3d3c88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)201) ? 1 : 0);
label_3d3c8c:
    // 0x3d3c8c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3d3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_3d3c90:
    // 0x3d3c90: 0x283800a  movz        $s0, $s4, $v1
    ctx->pc = 0x3d3c90u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
label_3d3c94:
    // 0x3d3c94: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3d3c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_3d3c98:
    // 0x3d3c98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d3c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d3c9c:
    // 0x3d3c9c: 0xc1eb55c  jal         func_7AD570
label_3d3ca0:
    if (ctx->pc == 0x3D3CA0u) {
        ctx->pc = 0x3D3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3C9Cu;
        // 0x3d3ca0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3CA4u;
        goto label_3d3ca4;
    }
    ctx->pc = 0x3D3C9Cu;
    SET_GPR_U32(ctx, 31, 0x3D3CA4u);
    ctx->pc = 0x3D3CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3C9Cu;
    // 0x3d3ca0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D3C9Cu, 0x3D3CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3CA4u;
label_3d3ca4:
    // 0x3d3ca4: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x3d3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3d3ca8:
    // 0x3d3ca8: 0x8e424044  lw          $v0, 0x4044($s2)
    ctx->pc = 0x3d3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16452)));
label_3d3cac:
    // 0x3d3cac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3d3cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_3d3cb0:
    // 0x3d3cb0: 0x8e44403c  lw          $a0, 0x403C($s2)
    ctx->pc = 0x3d3cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16444)));
label_3d3cb4:
    // 0x3d3cb4: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x3d3cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
label_3d3cb8:
    // 0x3d3cb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d3cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d3cbc:
    // 0x3d3cbc: 0x40f809  jalr        $v0
label_3d3cc0:
    if (ctx->pc == 0x3D3CC0u) {
        ctx->pc = 0x3D3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3CBCu;
        // 0x3d3cc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3CC4u;
        goto label_3d3cc4;
    }
    ctx->pc = 0x3D3CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D3CC4u);
        ctx->pc = 0x3D3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3CBCu;
        // 0x3d3cc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3CBCu, 0x3D3CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D3CC4u;
label_3d3cc4:
    // 0x3d3cc4: 0x18400031  blez        $v0, . + 4 + (0x31 << 2)
label_3d3cc8:
    if (ctx->pc == 0x3D3CC8u) {
        ctx->pc = 0x3D3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3CC4u;
        // 0x3d3cc8: 0x8fa20238  lw          $v0, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3CCCu;
        goto label_3d3ccc;
    }
    ctx->pc = 0x3D3CC4u;
    {
        const bool branch_taken_0x3d3cc4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3CC4u;
        // 0x3d3cc8: 0x8fa20238  lw          $v0, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3cc4) {
            ctx->pc = 0x3D3D8Cu;
            goto label_3d3d8c;
        }
    }
    ctx->pc = 0x3D3CCCu;
label_3d3ccc:
    // 0x3d3ccc: 0x8fa3023c  lw          $v1, 0x23C($sp)
    ctx->pc = 0x3d3cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_3d3cd0:
    // 0x3d3cd0: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x3d3cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3d3cd4:
    // 0x3d3cd4: 0x10c3000e  beq         $a2, $v1, . + 4 + (0xE << 2)
label_3d3cd8:
    if (ctx->pc == 0x3D3CD8u) {
        ctx->pc = 0x3D3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3CD4u;
        // 0x3d3cd8: 0xafa60238  sw          $a2, 0x238($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3CDCu;
        goto label_3d3cdc;
    }
    ctx->pc = 0x3D3CD4u;
    {
        const bool branch_taken_0x3d3cd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x3D3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3CD4u;
        // 0x3d3cd8: 0xafa60238  sw          $a2, 0x238($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3cd4) {
            ctx->pc = 0x3D3D10u;
            goto label_3d3d10;
        }
    }
    ctx->pc = 0x3D3CDCu;
label_3d3cdc:
    // 0x3d3cdc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x3d3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3d3ce0:
    // 0x3d3ce0: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x3d3ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3d3ce4:
    // 0x3d3ce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d3ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3ce8:
    // 0x3d3ce8: 0x6ba30237  ldl         $v1, 0x237($sp)
    ctx->pc = 0x3d3ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 567); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3d3cec:
    // 0x3d3cec: 0x6fa30230  ldr         $v1, 0x230($sp)
    ctx->pc = 0x3d3cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 560); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3d3cf0:
    // 0x3d3cf0: 0x6ba4023f  ldl         $a0, 0x23F($sp)
    ctx->pc = 0x3d3cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 575); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3d3cf4:
    // 0x3d3cf4: 0x6fa40238  ldr         $a0, 0x238($sp)
    ctx->pc = 0x3d3cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 568); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3d3cf8:
    // 0x3d3cf8: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3d3cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3cfc:
    // 0x3d3cfc: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3d3cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3d00:
    // 0x3d3d00: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x3d3d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3d04:
    // 0x3d3d04: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x3d3d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3d08:
    // 0x3d3d08: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3d3d0c:
    if (ctx->pc == 0x3D3D0Cu) {
        ctx->pc = 0x3D3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D08u;
        // 0x3d3d0c: 0x8e230044  lw          $v1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D10u;
        goto label_3d3d10;
    }
    ctx->pc = 0x3D3D08u;
    {
        const bool branch_taken_0x3d3d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D08u;
        // 0x3d3d0c: 0x8e230044  lw          $v1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3d08) {
            ctx->pc = 0x3D3D7Cu;
            goto label_3d3d7c;
        }
    }
    ctx->pc = 0x3D3D10u;
label_3d3d10:
    // 0x3d3d10: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x3d3d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3d3d14:
    // 0x3d3d14: 0x8e270040  lw          $a3, 0x40($s1)
    ctx->pc = 0x3d3d14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3d3d18:
    // 0x3d3d18: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x3d3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_3d3d1c:
    // 0x3d3d1c: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x3d3d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_3d3d20:
    // 0x3d3d20: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x3d3d20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_3d3d24:
    // 0x3d3d24: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3d3d28:
    if (ctx->pc == 0x3D3D28u) {
        ctx->pc = 0x3D3D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D24u;
        // 0x3d3d28: 0xae250044  sw          $a1, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D2Cu;
        goto label_3d3d2c;
    }
    ctx->pc = 0x3D3D24u;
    {
        const bool branch_taken_0x3d3d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D24u;
        // 0x3d3d28: 0xae250044  sw          $a1, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3d24) {
            ctx->pc = 0x3D3D78u;
            goto label_3d3d78;
        }
    }
    ctx->pc = 0x3D3D2Cu;
label_3d3d2c:
    // 0x3d3d2c: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x3d3d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_3d3d30:
    // 0x3d3d30: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x3d3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_3d3d34:
    // 0x3d3d34: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x3d3d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_3d3d38:
    // 0x3d3d38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3d3d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3d3d3c:
    // 0x3d3d3c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3d3d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3d3d40:
    // 0x3d3d40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3d3d44:
    if (ctx->pc == 0x3D3D44u) {
        ctx->pc = 0x3D3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D40u;
        // 0x3d3d44: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D48u;
        goto label_3d3d48;
    }
    ctx->pc = 0x3D3D40u;
    {
        const bool branch_taken_0x3d3d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D40u;
        // 0x3d3d44: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3d40) {
            ctx->pc = 0x3D3D78u;
            goto label_3d3d78;
        }
    }
    ctx->pc = 0x3D3D48u;
label_3d3d48:
    // 0x3d3d48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3d3d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3d3d4c:
    // 0x3d3d4c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3d3d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3d3d50:
    // 0x3d3d50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3d3d54:
    if (ctx->pc == 0x3D3D54u) {
        ctx->pc = 0x3D3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D50u;
        // 0x3d3d54: 0xe53023  subu        $a2, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D58u;
        goto label_3d3d58;
    }
    ctx->pc = 0x3D3D50u;
    {
        const bool branch_taken_0x3d3d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D50u;
        // 0x3d3d54: 0xe53023  subu        $a2, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3d50) {
            ctx->pc = 0x3D3D78u;
            goto label_3d3d78;
        }
    }
    ctx->pc = 0x3D3D58u;
label_3d3d58:
    // 0x3d3d58: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x3d3d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3d3d5c:
    // 0x3d3d5c: 0xc1eb55c  jal         func_7AD570
label_3d3d60:
    if (ctx->pc == 0x3D3D60u) {
        ctx->pc = 0x3D3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D5Cu;
        // 0x3d3d60: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D64u;
        goto label_3d3d64;
    }
    ctx->pc = 0x3D3D5Cu;
    SET_GPR_U32(ctx, 31, 0x3D3D64u);
    ctx->pc = 0x3D3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3D5Cu;
    // 0x3d3d60: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D3D5Cu, 0x3D3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3D64u;
label_3d3d64:
    // 0x3d3d64: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x3d3d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3d3d68:
    // 0x3d3d68: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x3d3d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3d3d6c:
    // 0x3d3d6c: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x3d3d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_3d3d70:
    // 0x3d3d70: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3d3d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3d3d74:
    // 0x3d3d74: 0xae230040  sw          $v1, 0x40($s1)
    ctx->pc = 0x3d3d74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
label_3d3d78:
    // 0x3d3d78: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x3d3d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3d3d7c:
    // 0x3d3d7c: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x3d3d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3d3d80:
    // 0x3d3d80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3d3d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3d3d84:
    // 0x3d3d84: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
label_3d3d88:
    if (ctx->pc == 0x3D3D88u) {
        ctx->pc = 0x3D3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D84u;
        // 0x3d3d88: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D8Cu;
        goto label_3d3d8c;
    }
    ctx->pc = 0x3D3D84u;
    {
        const bool branch_taken_0x3d3d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D84u;
        // 0x3d3d88: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3d84) {
            ctx->pc = 0x3D3C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3c20;
        }
    }
    ctx->pc = 0x3D3D8Cu;
label_3d3d8c:
    // 0x3d3d8c: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x3d3d8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3d3d90:
    // 0x3d3d90: 0x5620ff9d  bnel        $s1, $zero, . + 4 + (-0x63 << 2)
label_3d3d94:
    if (ctx->pc == 0x3D3D94u) {
        ctx->pc = 0x3D3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3D90u;
        // 0x3d3d94: 0x8e230044  lw          $v1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3D98u;
        goto label_3d3d98;
    }
    ctx->pc = 0x3D3D90u;
    {
        const bool branch_taken_0x3d3d90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3d90) {
            ctx->pc = 0x3D3D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3D90u;
            // 0x3d3d94: 0x8e230044  lw          $v1, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3c08;
        }
    }
    ctx->pc = 0x3D3D98u;
label_3d3d98:
    // 0x3d3d98: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3d3d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d3d9c:
    // 0x3d3d9c: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x3d3d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_3d3da0:
    // 0x3d3da0: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x3d3da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_3d3da4:
    // 0x3d3da4: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x3d3da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_3d3da8:
    // 0x3d3da8: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x3d3da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_3d3dac:
    // 0x3d3dac: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x3d3dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_3d3db0:
    // 0x3d3db0: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x3d3db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_3d3db4:
    // 0x3d3db4: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x3d3db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
label_3d3db8:
    // 0x3d3db8: 0x3e00008  jr          $ra
label_3d3dbc:
    if (ctx->pc == 0x3D3DBCu) {
        ctx->pc = 0x3D3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DB8u;
        // 0x3d3dbc: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3DC0u;
        goto label_3d3dc0;
    }
    ctx->pc = 0x3D3DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DB8u;
        // 0x3d3dbc: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3DC0u;
label_3d3dc0:
    // 0x3d3dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3d3dc4:
    // 0x3d3dc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d3dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3d3dc8:
    // 0x3d3dc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d3dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3d3dcc:
    // 0x3d3dcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d3dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d3dd0:
    // 0x3d3dd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d3dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3d3dd4:
    // 0x3d3dd4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3d3dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3d3dd8:
    // 0x3d3dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3d3dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3d3ddc:
    // 0x3d3ddc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3d3ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d3de0:
    // 0x3d3de0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3d3de4:
    if (ctx->pc == 0x3D3DE4u) {
        ctx->pc = 0x3D3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DE0u;
        // 0x3d3de4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3DE8u;
        goto label_3d3de8;
    }
    ctx->pc = 0x3D3DE0u;
    {
        const bool branch_taken_0x3d3de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DE0u;
        // 0x3d3de4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3de0) {
            ctx->pc = 0x3D3DF0u;
            goto label_3d3df0;
        }
    }
    ctx->pc = 0x3D3DE8u;
label_3d3de8:
    // 0x3d3de8: 0x10000079  b           . + 4 + (0x79 << 2)
label_3d3dec:
    if (ctx->pc == 0x3D3DECu) {
        ctx->pc = 0x3D3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DE8u;
        // 0x3d3dec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3DF0u;
        goto label_3d3df0;
    }
    ctx->pc = 0x3D3DE8u;
    {
        const bool branch_taken_0x3d3de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DE8u;
        // 0x3d3dec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3de8) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3DF0u;
label_3d3df0:
    // 0x3d3df0: 0x621000d  bgez        $s1, . + 4 + (0xD << 2)
label_3d3df4:
    if (ctx->pc == 0x3D3DF4u) {
        ctx->pc = 0x3D3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DF0u;
        // 0x3d3df4: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3DF8u;
        goto label_3d3df8;
    }
    ctx->pc = 0x3D3DF0u;
    {
        const bool branch_taken_0x3d3df0 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3D3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DF0u;
        // 0x3d3df4: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3df0) {
            ctx->pc = 0x3D3E28u;
            goto label_3d3e28;
        }
    }
    ctx->pc = 0x3D3DF8u;
label_3d3df8:
    // 0x3d3df8: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x3d3df8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_3d3dfc:
    // 0x3d3dfc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3d3e00:
    if (ctx->pc == 0x3D3E00u) {
        ctx->pc = 0x3D3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DFCu;
        // 0x3d3e00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3E04u;
        goto label_3d3e04;
    }
    ctx->pc = 0x3D3DFCu;
    {
        const bool branch_taken_0x3d3dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DFCu;
        // 0x3d3e00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3dfc) {
            ctx->pc = 0x3D3E24u;
            goto label_3d3e24;
        }
    }
    ctx->pc = 0x3D3E04u;
label_3d3e04:
    // 0x3d3e04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d3e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3d3e08:
    // 0x3d3e08: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x3d3e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_3d3e0c:
    // 0x3d3e0c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3d3e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3d3e10:
    // 0x3d3e10: 0x0  nop
    ctx->pc = 0x3d3e10u;
    // NOP
label_3d3e14:
    // 0x3d3e14: 0x0  nop
    ctx->pc = 0x3d3e14u;
    // NOP
label_3d3e18:
    // 0x3d3e18: 0x0  nop
    ctx->pc = 0x3d3e18u;
    // NOP
label_3d3e1c:
    // 0x3d3e1c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
label_3d3e20:
    if (ctx->pc == 0x3D3E20u) {
        ctx->pc = 0x3D3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E1Cu;
        // 0x3d3e20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3E24u;
        goto label_3d3e24;
    }
    ctx->pc = 0x3D3E1Cu;
    {
        const bool branch_taken_0x3d3e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e1c) {
            ctx->pc = 0x3D3E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3E1Cu;
            // 0x3d3e20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3e08;
        }
    }
    ctx->pc = 0x3D3E24u;
label_3d3e24:
    // 0x3d3e24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d3e24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3d3e28:
    // 0x3d3e28: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x3d3e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_3d3e2c:
    // 0x3d3e2c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3d3e30:
    if (ctx->pc == 0x3D3E30u) {
        ctx->pc = 0x3D3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E2Cu;
        // 0x3d3e30: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3E34u;
        goto label_3d3e34;
    }
    ctx->pc = 0x3D3E2Cu;
    {
        const bool branch_taken_0x3d3e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e2c) {
            ctx->pc = 0x3D3E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3E2Cu;
            // 0x3d3e30: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3E3Cu;
            goto label_3d3e3c;
        }
    }
    ctx->pc = 0x3D3E34u;
label_3d3e34:
    // 0x3d3e34: 0x10000066  b           . + 4 + (0x66 << 2)
label_3d3e38:
    if (ctx->pc == 0x3D3E38u) {
        ctx->pc = 0x3D3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E34u;
        // 0x3d3e38: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3E3Cu;
        goto label_3d3e3c;
    }
    ctx->pc = 0x3D3E34u;
    {
        const bool branch_taken_0x3d3e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E34u;
        // 0x3d3e38: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3e34) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3E3Cu;
label_3d3e3c:
    // 0x3d3e3c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3d3e40:
    // 0x3d3e40: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3d3e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3d3e44:
    // 0x3d3e44: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3d3e48:
    if (ctx->pc == 0x3D3E48u) {
        ctx->pc = 0x3D3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E44u;
        // 0x3d3e48: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3E4Cu;
        goto label_3d3e4c;
    }
    ctx->pc = 0x3D3E44u;
    {
        const bool branch_taken_0x3d3e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e44) {
            ctx->pc = 0x3D3E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3E44u;
            // 0x3d3e48: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3E58u;
            goto label_3d3e58;
        }
    }
    ctx->pc = 0x3D3E4Cu;
label_3d3e4c:
    // 0x3d3e4c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3d3e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_3d3e50:
    // 0x3d3e50: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3d3e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3d3e54:
    // 0x3d3e54: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x3d3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3d3e58:
    // 0x3d3e58: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x3d3e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3d3e5c:
    // 0x3d3e5c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3d3e60:
    // 0x3d3e60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d3e60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d3e64:
    // 0x3d3e64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3d3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3e68:
    // 0x3d3e68: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3d3e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3d3e6c:
    // 0x3d3e6c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3d3e70:
    if (ctx->pc == 0x3D3E70u) {
        ctx->pc = 0x3D3E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E6Cu;
        // 0x3d3e70: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3E74u;
        goto label_3d3e74;
    }
    ctx->pc = 0x3D3E6Cu;
    {
        const bool branch_taken_0x3d3e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E6Cu;
        // 0x3d3e70: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3e6c) {
            ctx->pc = 0x3D3EA0u;
            goto label_3d3ea0;
        }
    }
    ctx->pc = 0x3D3E74u;
label_3d3e74:
    // 0x3d3e74: 0x3c027e20  lui         $v0, 0x7E20
    ctx->pc = 0x3d3e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32288 << 16));
label_3d3e78:
    // 0x3d3e78: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x3d3e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
label_3d3e7c:
    // 0x3d3e7c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x3d3e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_3d3e80:
    // 0x3d3e80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3d3e84:
    if (ctx->pc == 0x3D3E84u) {
        ctx->pc = 0x3D3E88u;
        goto label_3d3e88;
    }
    ctx->pc = 0x3D3E80u;
    {
        const bool branch_taken_0x3d3e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e80) {
            ctx->pc = 0x3D3EA8u;
            goto label_3d3ea8;
        }
    }
    ctx->pc = 0x3D3E88u;
label_3d3e88:
    // 0x3d3e88: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3d3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3d3e8c:
    // 0x3d3e8c: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x3d3e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3e90:
    // 0x3d3e90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3d3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3e94:
    // 0x3d3e94: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3d3e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3d3e98:
    // 0x3d3e98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3d3e9c:
    if (ctx->pc == 0x3D3E9Cu) {
        ctx->pc = 0x3D3EA0u;
        goto label_3d3ea0;
    }
    ctx->pc = 0x3D3E98u;
    {
        const bool branch_taken_0x3d3e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e98) {
            ctx->pc = 0x3D3EA8u;
            goto label_3d3ea8;
        }
    }
    ctx->pc = 0x3D3EA0u;
label_3d3ea0:
    // 0x3d3ea0: 0x1000004b  b           . + 4 + (0x4B << 2)
label_3d3ea4:
    if (ctx->pc == 0x3D3EA4u) {
        ctx->pc = 0x3D3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EA0u;
        // 0x3d3ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3EA8u;
        goto label_3d3ea8;
    }
    ctx->pc = 0x3D3EA0u;
    {
        const bool branch_taken_0x3d3ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EA0u;
        // 0x3d3ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ea0) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3EA8u;
label_3d3ea8:
    // 0x3d3ea8: 0x16400010  bnez        $s2, . + 4 + (0x10 << 2)
label_3d3eac:
    if (ctx->pc == 0x3D3EACu) {
        ctx->pc = 0x3D3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EA8u;
        // 0x3d3eac: 0x3c027e20  lui         $v0, 0x7E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32288 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3EB0u;
        goto label_3d3eb0;
    }
    ctx->pc = 0x3D3EA8u;
    {
        const bool branch_taken_0x3d3ea8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EA8u;
        // 0x3d3eac: 0x3c027e20  lui         $v0, 0x7E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32288 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ea8) {
            ctx->pc = 0x3D3EECu;
            goto label_3d3eec;
        }
    }
    ctx->pc = 0x3D3EB0u;
label_3d3eb0:
    // 0x3d3eb0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x3d3eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
label_3d3eb4:
    // 0x3d3eb4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x3d3eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_3d3eb8:
    // 0x3d3eb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3d3ebc:
    if (ctx->pc == 0x3D3EBCu) {
        ctx->pc = 0x3D3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EB8u;
        // 0x3d3ebc: 0xe68823  subu        $s1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3EC0u;
        goto label_3d3ec0;
    }
    ctx->pc = 0x3D3EB8u;
    {
        const bool branch_taken_0x3d3eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EB8u;
        // 0x3d3ebc: 0xe68823  subu        $s1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3eb8) {
            ctx->pc = 0x3D3ED4u;
            goto label_3d3ed4;
        }
    }
    ctx->pc = 0x3D3EC0u;
label_3d3ec0:
    // 0x3d3ec0: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3d3ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3ec4:
    // 0x3d3ec4: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x3d3ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3d3ec8:
    // 0x3d3ec8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3d3ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3d3ecc:
    // 0x3d3ecc: 0x71202a  slt         $a0, $v1, $s1
    ctx->pc = 0x3d3eccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3d3ed0:
    // 0x3d3ed0: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x3d3ed0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_3d3ed4:
    // 0x3d3ed4: 0x2631fff0  addiu       $s1, $s1, -0x10
    ctx->pc = 0x3d3ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
label_3d3ed8:
    // 0x3d3ed8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3d3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d3edc:
    // 0x3d3edc: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x3d3edcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3d3ee0:
    // 0x3d3ee0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d3ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d3ee4:
    // 0x3d3ee4: 0x1000003a  b           . + 4 + (0x3A << 2)
label_3d3ee8:
    if (ctx->pc == 0x3D3EE8u) {
        ctx->pc = 0x3D3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EE4u;
        // 0x3d3ee8: 0x223100b  movn        $v0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3EECu;
        goto label_3d3eec;
    }
    ctx->pc = 0x3D3EE4u;
    {
        const bool branch_taken_0x3d3ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EE4u;
        // 0x3d3ee8: 0x223100b  movn        $v0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ee4) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3EECu;
label_3d3eec:
    // 0x3d3eec: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3d3eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3d3ef0:
    // 0x3d3ef0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x3d3ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
label_3d3ef4:
    // 0x3d3ef4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3d3ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_3d3ef8:
    // 0x3d3ef8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x3d3ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_3d3efc:
    // 0x3d3efc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d3efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3d3f00:
    // 0x3d3f00: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_3d3f04:
    if (ctx->pc == 0x3D3F04u) {
        ctx->pc = 0x3D3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3F00u;
        // 0x3d3f04: 0xafb1000c  sw          $s1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3F08u;
        goto label_3d3f08;
    }
    ctx->pc = 0x3D3F00u;
    {
        const bool branch_taken_0x3d3f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3F00u;
        // 0x3d3f04: 0xafb1000c  sw          $s1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3f00) {
            ctx->pc = 0x3D3F6Cu;
            goto label_3d3f6c;
        }
    }
    ctx->pc = 0x3D3F08u;
label_3d3f08:
    // 0x3d3f08: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3d3f08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d3f0c:
    // 0x3d3f0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d3f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d3f10:
    // 0x3d3f10: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x3d3f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3f14:
    // 0x3d3f14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d3f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d3f18:
    // 0x3d3f18: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3d3f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3d3f1c:
    // 0x3d3f1c: 0x8ce34014  lw          $v1, 0x4014($a3)
    ctx->pc = 0x3d3f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16404)));
label_3d3f20:
    // 0x3d3f20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3d3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3d3f24:
    // 0x3d3f24: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x3d3f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_3d3f28:
    // 0x3d3f28: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x3d3f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3d3f2c:
    // 0x3d3f2c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x3d3f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3d3f30:
    // 0x3d3f30: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x3d3f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3d3f34:
    // 0x3d3f34: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x3d3f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3d3f38:
    // 0x3d3f38: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3d3f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3f3c:
    // 0x3d3f3c: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3d3f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3f40:
    // 0x3d3f40: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x3d3f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3f44:
    // 0x3d3f44: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x3d3f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3f48:
    // 0x3d3f48: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3d3f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3d3f4c:
    // 0x3d3f4c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3d3f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3f50:
    // 0x3d3f50: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3d3f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3d3f54:
    // 0x3d3f54: 0xc1eb55c  jal         func_7AD570
label_3d3f58:
    if (ctx->pc == 0x3D3F58u) {
        ctx->pc = 0x3D3F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3F54u;
        // 0x3d3f58: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3F5Cu;
        goto label_3d3f5c;
    }
    ctx->pc = 0x3D3F54u;
    SET_GPR_U32(ctx, 31, 0x3D3F5Cu);
    ctx->pc = 0x3D3F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3F54u;
    // 0x3d3f58: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D3F54u, 0x3D3F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3F5Cu;
label_3d3f5c:
    // 0x3d3f5c: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x3d3f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3f60:
    // 0x3d3f60: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3d3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_3d3f64:
    // 0x3d3f64: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3d3f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_3d3f68:
    // 0x3d3f68: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x3d3f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_3d3f6c:
    // 0x3d3f6c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3d3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3d3f70:
    // 0x3d3f70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d3f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d3f74:
    // 0x3d3f74: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x3d3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3d3f78:
    // 0x3d3f78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d3f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d3f7c:
    // 0x3d3f7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3d3f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3d3f80:
    // 0x3d3f80: 0xc1eb592  jal         func_7AD648
label_3d3f84:
    if (ctx->pc == 0x3D3F84u) {
        ctx->pc = 0x3D3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3F80u;
        // 0x3d3f84: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3F88u;
        goto label_3d3f88;
    }
    ctx->pc = 0x3D3F80u;
    SET_GPR_U32(ctx, 31, 0x3D3F88u);
    ctx->pc = 0x3D3F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3F80u;
    // 0x3d3f84: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3D3F80u, 0x3D3F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3F88u;
label_3d3f88:
    // 0x3d3f88: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3d3f8c:
    // 0x3d3f8c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x3d3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3d3f90:
    // 0x3d3f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d3f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3f94:
    // 0x3d3f94: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x3d3f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3d3f98:
    // 0x3d3f98: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x3d3f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3d3f9c:
    // 0x3d3f9c: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x3d3f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3d3fa0:
    // 0x3d3fa0: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x3d3fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3d3fa4:
    // 0x3d3fa4: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3d3fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3fa8:
    // 0x3d3fa8: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3d3fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3fac:
    // 0x3d3fac: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x3d3facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3fb0:
    // 0x3d3fb0: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x3d3fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3d3fb4:
    // 0x3d3fb4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3d3fb8:
    // 0x3d3fb8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d3fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d3fbc:
    // 0x3d3fbc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3d3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_3d3fc0:
    // 0x3d3fc0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3d3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_3d3fc4:
    // 0x3d3fc4: 0xc0f4ef4  jal         func_3D3BD0
label_3d3fc8:
    if (ctx->pc == 0x3D3FC8u) {
        ctx->pc = 0x3D3FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3FC4u;
        // 0x3d3fc8: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3FCCu;
        goto label_3d3fcc;
    }
    ctx->pc = 0x3D3FC4u;
    SET_GPR_U32(ctx, 31, 0x3D3FCCu);
    ctx->pc = 0x3D3FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3FC4u;
    // 0x3d3fc8: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3BD0u;
    goto label_3d3bd0;
    ctx->pc = 0x3D3FCCu;
label_3d3fcc:
    // 0x3d3fcc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d3fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d3fd0:
    // 0x3d3fd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d3fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3d3fd4:
    // 0x3d3fd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d3fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d3fd8:
    // 0x3d3fd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d3fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d3fdc:
    // 0x3d3fdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3d3fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3d3fe0:
    // 0x3d3fe0: 0x3e00008  jr          $ra
label_3d3fe4:
    if (ctx->pc == 0x3D3FE4u) {
        ctx->pc = 0x3D3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3FE0u;
        // 0x3d3fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3FE8u;
        goto label_fallthrough_0x3d3fe0;
    }
    ctx->pc = 0x3D3FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3FE0u;
        // 0x3d3fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d3fe0:
    ctx->pc = 0x3D3FE8u;
}
