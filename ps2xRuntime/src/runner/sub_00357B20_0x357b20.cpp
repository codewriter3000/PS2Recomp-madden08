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

// Function: sub_00357B20
// Address: 0x357b20 - 0x358028
void sub_00357B20_0x357b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00357B20_0x357b20");
#endif

    switch (ctx->pc) {
        case 0x357b20u: goto label_357b20;
        case 0x357b24u: goto label_357b24;
        case 0x357b28u: goto label_357b28;
        case 0x357b2cu: goto label_357b2c;
        case 0x357b30u: goto label_357b30;
        case 0x357b34u: goto label_357b34;
        case 0x357b38u: goto label_357b38;
        case 0x357b3cu: goto label_357b3c;
        case 0x357b40u: goto label_357b40;
        case 0x357b44u: goto label_357b44;
        case 0x357b48u: goto label_357b48;
        case 0x357b4cu: goto label_357b4c;
        case 0x357b50u: goto label_357b50;
        case 0x357b54u: goto label_357b54;
        case 0x357b58u: goto label_357b58;
        case 0x357b5cu: goto label_357b5c;
        case 0x357b60u: goto label_357b60;
        case 0x357b64u: goto label_357b64;
        case 0x357b68u: goto label_357b68;
        case 0x357b6cu: goto label_357b6c;
        case 0x357b70u: goto label_357b70;
        case 0x357b74u: goto label_357b74;
        case 0x357b78u: goto label_357b78;
        case 0x357b7cu: goto label_357b7c;
        case 0x357b80u: goto label_357b80;
        case 0x357b84u: goto label_357b84;
        case 0x357b88u: goto label_357b88;
        case 0x357b8cu: goto label_357b8c;
        case 0x357b90u: goto label_357b90;
        case 0x357b94u: goto label_357b94;
        case 0x357b98u: goto label_357b98;
        case 0x357b9cu: goto label_357b9c;
        case 0x357ba0u: goto label_357ba0;
        case 0x357ba4u: goto label_357ba4;
        case 0x357ba8u: goto label_357ba8;
        case 0x357bacu: goto label_357bac;
        case 0x357bb0u: goto label_357bb0;
        case 0x357bb4u: goto label_357bb4;
        case 0x357bb8u: goto label_357bb8;
        case 0x357bbcu: goto label_357bbc;
        case 0x357bc0u: goto label_357bc0;
        case 0x357bc4u: goto label_357bc4;
        case 0x357bc8u: goto label_357bc8;
        case 0x357bccu: goto label_357bcc;
        case 0x357bd0u: goto label_357bd0;
        case 0x357bd4u: goto label_357bd4;
        case 0x357bd8u: goto label_357bd8;
        case 0x357bdcu: goto label_357bdc;
        case 0x357be0u: goto label_357be0;
        case 0x357be4u: goto label_357be4;
        case 0x357be8u: goto label_357be8;
        case 0x357becu: goto label_357bec;
        case 0x357bf0u: goto label_357bf0;
        case 0x357bf4u: goto label_357bf4;
        case 0x357bf8u: goto label_357bf8;
        case 0x357bfcu: goto label_357bfc;
        case 0x357c00u: goto label_357c00;
        case 0x357c04u: goto label_357c04;
        case 0x357c08u: goto label_357c08;
        case 0x357c0cu: goto label_357c0c;
        case 0x357c10u: goto label_357c10;
        case 0x357c14u: goto label_357c14;
        case 0x357c18u: goto label_357c18;
        case 0x357c1cu: goto label_357c1c;
        case 0x357c20u: goto label_357c20;
        case 0x357c24u: goto label_357c24;
        case 0x357c28u: goto label_357c28;
        case 0x357c2cu: goto label_357c2c;
        case 0x357c30u: goto label_357c30;
        case 0x357c34u: goto label_357c34;
        case 0x357c38u: goto label_357c38;
        case 0x357c3cu: goto label_357c3c;
        case 0x357c40u: goto label_357c40;
        case 0x357c44u: goto label_357c44;
        case 0x357c48u: goto label_357c48;
        case 0x357c4cu: goto label_357c4c;
        case 0x357c50u: goto label_357c50;
        case 0x357c54u: goto label_357c54;
        case 0x357c58u: goto label_357c58;
        case 0x357c5cu: goto label_357c5c;
        case 0x357c60u: goto label_357c60;
        case 0x357c64u: goto label_357c64;
        case 0x357c68u: goto label_357c68;
        case 0x357c6cu: goto label_357c6c;
        case 0x357c70u: goto label_357c70;
        case 0x357c74u: goto label_357c74;
        case 0x357c78u: goto label_357c78;
        case 0x357c7cu: goto label_357c7c;
        case 0x357c80u: goto label_357c80;
        case 0x357c84u: goto label_357c84;
        case 0x357c88u: goto label_357c88;
        case 0x357c8cu: goto label_357c8c;
        case 0x357c90u: goto label_357c90;
        case 0x357c94u: goto label_357c94;
        case 0x357c98u: goto label_357c98;
        case 0x357c9cu: goto label_357c9c;
        case 0x357ca0u: goto label_357ca0;
        case 0x357ca4u: goto label_357ca4;
        case 0x357ca8u: goto label_357ca8;
        case 0x357cacu: goto label_357cac;
        case 0x357cb0u: goto label_357cb0;
        case 0x357cb4u: goto label_357cb4;
        case 0x357cb8u: goto label_357cb8;
        case 0x357cbcu: goto label_357cbc;
        case 0x357cc0u: goto label_357cc0;
        case 0x357cc4u: goto label_357cc4;
        case 0x357cc8u: goto label_357cc8;
        case 0x357cccu: goto label_357ccc;
        case 0x357cd0u: goto label_357cd0;
        case 0x357cd4u: goto label_357cd4;
        case 0x357cd8u: goto label_357cd8;
        case 0x357cdcu: goto label_357cdc;
        case 0x357ce0u: goto label_357ce0;
        case 0x357ce4u: goto label_357ce4;
        case 0x357ce8u: goto label_357ce8;
        case 0x357cecu: goto label_357cec;
        case 0x357cf0u: goto label_357cf0;
        case 0x357cf4u: goto label_357cf4;
        case 0x357cf8u: goto label_357cf8;
        case 0x357cfcu: goto label_357cfc;
        case 0x357d00u: goto label_357d00;
        case 0x357d04u: goto label_357d04;
        case 0x357d08u: goto label_357d08;
        case 0x357d0cu: goto label_357d0c;
        case 0x357d10u: goto label_357d10;
        case 0x357d14u: goto label_357d14;
        case 0x357d18u: goto label_357d18;
        case 0x357d1cu: goto label_357d1c;
        case 0x357d20u: goto label_357d20;
        case 0x357d24u: goto label_357d24;
        case 0x357d28u: goto label_357d28;
        case 0x357d2cu: goto label_357d2c;
        case 0x357d30u: goto label_357d30;
        case 0x357d34u: goto label_357d34;
        case 0x357d38u: goto label_357d38;
        case 0x357d3cu: goto label_357d3c;
        case 0x357d40u: goto label_357d40;
        case 0x357d44u: goto label_357d44;
        case 0x357d48u: goto label_357d48;
        case 0x357d4cu: goto label_357d4c;
        case 0x357d50u: goto label_357d50;
        case 0x357d54u: goto label_357d54;
        case 0x357d58u: goto label_357d58;
        case 0x357d5cu: goto label_357d5c;
        case 0x357d60u: goto label_357d60;
        case 0x357d64u: goto label_357d64;
        case 0x357d68u: goto label_357d68;
        case 0x357d6cu: goto label_357d6c;
        case 0x357d70u: goto label_357d70;
        case 0x357d74u: goto label_357d74;
        case 0x357d78u: goto label_357d78;
        case 0x357d7cu: goto label_357d7c;
        case 0x357d80u: goto label_357d80;
        case 0x357d84u: goto label_357d84;
        case 0x357d88u: goto label_357d88;
        case 0x357d8cu: goto label_357d8c;
        case 0x357d90u: goto label_357d90;
        case 0x357d94u: goto label_357d94;
        case 0x357d98u: goto label_357d98;
        case 0x357d9cu: goto label_357d9c;
        case 0x357da0u: goto label_357da0;
        case 0x357da4u: goto label_357da4;
        case 0x357da8u: goto label_357da8;
        case 0x357dacu: goto label_357dac;
        case 0x357db0u: goto label_357db0;
        case 0x357db4u: goto label_357db4;
        case 0x357db8u: goto label_357db8;
        case 0x357dbcu: goto label_357dbc;
        case 0x357dc0u: goto label_357dc0;
        case 0x357dc4u: goto label_357dc4;
        case 0x357dc8u: goto label_357dc8;
        case 0x357dccu: goto label_357dcc;
        case 0x357dd0u: goto label_357dd0;
        case 0x357dd4u: goto label_357dd4;
        case 0x357dd8u: goto label_357dd8;
        case 0x357ddcu: goto label_357ddc;
        case 0x357de0u: goto label_357de0;
        case 0x357de4u: goto label_357de4;
        case 0x357de8u: goto label_357de8;
        case 0x357decu: goto label_357dec;
        case 0x357df0u: goto label_357df0;
        case 0x357df4u: goto label_357df4;
        case 0x357df8u: goto label_357df8;
        case 0x357dfcu: goto label_357dfc;
        case 0x357e00u: goto label_357e00;
        case 0x357e04u: goto label_357e04;
        case 0x357e08u: goto label_357e08;
        case 0x357e0cu: goto label_357e0c;
        case 0x357e10u: goto label_357e10;
        case 0x357e14u: goto label_357e14;
        case 0x357e18u: goto label_357e18;
        case 0x357e1cu: goto label_357e1c;
        case 0x357e20u: goto label_357e20;
        case 0x357e24u: goto label_357e24;
        case 0x357e28u: goto label_357e28;
        case 0x357e2cu: goto label_357e2c;
        case 0x357e30u: goto label_357e30;
        case 0x357e34u: goto label_357e34;
        case 0x357e38u: goto label_357e38;
        case 0x357e3cu: goto label_357e3c;
        case 0x357e40u: goto label_357e40;
        case 0x357e44u: goto label_357e44;
        case 0x357e48u: goto label_357e48;
        case 0x357e4cu: goto label_357e4c;
        case 0x357e50u: goto label_357e50;
        case 0x357e54u: goto label_357e54;
        case 0x357e58u: goto label_357e58;
        case 0x357e5cu: goto label_357e5c;
        case 0x357e60u: goto label_357e60;
        case 0x357e64u: goto label_357e64;
        case 0x357e68u: goto label_357e68;
        case 0x357e6cu: goto label_357e6c;
        case 0x357e70u: goto label_357e70;
        case 0x357e74u: goto label_357e74;
        case 0x357e78u: goto label_357e78;
        case 0x357e7cu: goto label_357e7c;
        case 0x357e80u: goto label_357e80;
        case 0x357e84u: goto label_357e84;
        case 0x357e88u: goto label_357e88;
        case 0x357e8cu: goto label_357e8c;
        case 0x357e90u: goto label_357e90;
        case 0x357e94u: goto label_357e94;
        case 0x357e98u: goto label_357e98;
        case 0x357e9cu: goto label_357e9c;
        case 0x357ea0u: goto label_357ea0;
        case 0x357ea4u: goto label_357ea4;
        case 0x357ea8u: goto label_357ea8;
        case 0x357eacu: goto label_357eac;
        case 0x357eb0u: goto label_357eb0;
        case 0x357eb4u: goto label_357eb4;
        case 0x357eb8u: goto label_357eb8;
        case 0x357ebcu: goto label_357ebc;
        case 0x357ec0u: goto label_357ec0;
        case 0x357ec4u: goto label_357ec4;
        case 0x357ec8u: goto label_357ec8;
        case 0x357eccu: goto label_357ecc;
        case 0x357ed0u: goto label_357ed0;
        case 0x357ed4u: goto label_357ed4;
        case 0x357ed8u: goto label_357ed8;
        case 0x357edcu: goto label_357edc;
        case 0x357ee0u: goto label_357ee0;
        case 0x357ee4u: goto label_357ee4;
        case 0x357ee8u: goto label_357ee8;
        case 0x357eecu: goto label_357eec;
        case 0x357ef0u: goto label_357ef0;
        case 0x357ef4u: goto label_357ef4;
        case 0x357ef8u: goto label_357ef8;
        case 0x357efcu: goto label_357efc;
        case 0x357f00u: goto label_357f00;
        case 0x357f04u: goto label_357f04;
        case 0x357f08u: goto label_357f08;
        case 0x357f0cu: goto label_357f0c;
        case 0x357f10u: goto label_357f10;
        case 0x357f14u: goto label_357f14;
        case 0x357f18u: goto label_357f18;
        case 0x357f1cu: goto label_357f1c;
        case 0x357f20u: goto label_357f20;
        case 0x357f24u: goto label_357f24;
        case 0x357f28u: goto label_357f28;
        case 0x357f2cu: goto label_357f2c;
        case 0x357f30u: goto label_357f30;
        case 0x357f34u: goto label_357f34;
        case 0x357f38u: goto label_357f38;
        case 0x357f3cu: goto label_357f3c;
        case 0x357f40u: goto label_357f40;
        case 0x357f44u: goto label_357f44;
        case 0x357f48u: goto label_357f48;
        case 0x357f4cu: goto label_357f4c;
        case 0x357f50u: goto label_357f50;
        case 0x357f54u: goto label_357f54;
        case 0x357f58u: goto label_357f58;
        case 0x357f5cu: goto label_357f5c;
        case 0x357f60u: goto label_357f60;
        case 0x357f64u: goto label_357f64;
        case 0x357f68u: goto label_357f68;
        case 0x357f6cu: goto label_357f6c;
        case 0x357f70u: goto label_357f70;
        case 0x357f74u: goto label_357f74;
        case 0x357f78u: goto label_357f78;
        case 0x357f7cu: goto label_357f7c;
        case 0x357f80u: goto label_357f80;
        case 0x357f84u: goto label_357f84;
        case 0x357f88u: goto label_357f88;
        case 0x357f8cu: goto label_357f8c;
        case 0x357f90u: goto label_357f90;
        case 0x357f94u: goto label_357f94;
        case 0x357f98u: goto label_357f98;
        case 0x357f9cu: goto label_357f9c;
        case 0x357fa0u: goto label_357fa0;
        case 0x357fa4u: goto label_357fa4;
        case 0x357fa8u: goto label_357fa8;
        case 0x357facu: goto label_357fac;
        case 0x357fb0u: goto label_357fb0;
        case 0x357fb4u: goto label_357fb4;
        case 0x357fb8u: goto label_357fb8;
        case 0x357fbcu: goto label_357fbc;
        case 0x357fc0u: goto label_357fc0;
        case 0x357fc4u: goto label_357fc4;
        case 0x357fc8u: goto label_357fc8;
        case 0x357fccu: goto label_357fcc;
        case 0x357fd0u: goto label_357fd0;
        case 0x357fd4u: goto label_357fd4;
        case 0x357fd8u: goto label_357fd8;
        case 0x357fdcu: goto label_357fdc;
        case 0x357fe0u: goto label_357fe0;
        case 0x357fe4u: goto label_357fe4;
        case 0x357fe8u: goto label_357fe8;
        case 0x357fecu: goto label_357fec;
        case 0x357ff0u: goto label_357ff0;
        case 0x357ff4u: goto label_357ff4;
        case 0x357ff8u: goto label_357ff8;
        case 0x357ffcu: goto label_357ffc;
        case 0x358000u: goto label_358000;
        case 0x358004u: goto label_358004;
        case 0x358008u: goto label_358008;
        case 0x35800cu: goto label_35800c;
        case 0x358010u: goto label_358010;
        case 0x358014u: goto label_358014;
        case 0x358018u: goto label_358018;
        case 0x35801cu: goto label_35801c;
        case 0x358020u: goto label_358020;
        case 0x358024u: goto label_358024;
        default: break;
    }

    ctx->pc = 0x357b20u;

label_357b20:
    // 0x357b20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x357b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_357b24:
    // 0x357b24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x357b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_357b28:
    // 0x357b28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x357b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_357b2c:
    // 0x357b2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x357b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_357b30:
    // 0x357b30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x357b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_357b34:
    // 0x357b34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x357b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_357b38:
    // 0x357b38: 0xc117170  jal         func_45C5C0
label_357b3c:
    if (ctx->pc == 0x357B3Cu) {
        ctx->pc = 0x357B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B38u;
        // 0x357b3c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B40u;
        goto label_357b40;
    }
    ctx->pc = 0x357B38u;
    SET_GPR_U32(ctx, 31, 0x357B40u);
    ctx->pc = 0x357B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357B38u;
    // 0x357b3c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357B38u, 0x357B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357B40u;
label_357b40:
    // 0x357b40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x357b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357b44:
    // 0x357b44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x357b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357b48:
    // 0x357b48: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x357b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_357b4c:
    // 0x357b4c: 0xc11600c  jal         func_458030
label_357b50:
    if (ctx->pc == 0x357B50u) {
        ctx->pc = 0x357B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B4Cu;
        // 0x357b50: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B54u;
        goto label_357b54;
    }
    ctx->pc = 0x357B4Cu;
    SET_GPR_U32(ctx, 31, 0x357B54u);
    ctx->pc = 0x357B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357B4Cu;
    // 0x357b50: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x357B4Cu, 0x357B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357B54u;
label_357b54:
    // 0x357b54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x357b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_357b58:
    // 0x357b58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x357b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357b5c:
    // 0x357b5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x357b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357b60:
    // 0x357b60: 0xc116110  jal         func_458440
label_357b64:
    if (ctx->pc == 0x357B64u) {
        ctx->pc = 0x357B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B60u;
        // 0x357b64: 0x24a5fe18  addiu       $a1, $a1, -0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B68u;
        goto label_357b68;
    }
    ctx->pc = 0x357B60u;
    SET_GPR_U32(ctx, 31, 0x357B68u);
    ctx->pc = 0x357B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357B60u;
    // 0x357b64: 0x24a5fe18  addiu       $a1, $a1, -0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x357B60u, 0x357B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357B68u;
label_357b68:
    // 0x357b68: 0xc117a02  jal         func_45E808
label_357b6c:
    if (ctx->pc == 0x357B6Cu) {
        ctx->pc = 0x357B70u;
        goto label_357b70;
    }
    ctx->pc = 0x357B68u;
    SET_GPR_U32(ctx, 31, 0x357B70u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357B68u, 0x357B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357B70u;
label_357b70:
    // 0x357b70: 0xc117170  jal         func_45C5C0
label_357b74:
    if (ctx->pc == 0x357B74u) {
        ctx->pc = 0x357B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B70u;
        // 0x357b74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B78u;
        goto label_357b78;
    }
    ctx->pc = 0x357B70u;
    SET_GPR_U32(ctx, 31, 0x357B78u);
    ctx->pc = 0x357B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357B70u;
    // 0x357b74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357B70u, 0x357B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357B78u;
label_357b78:
    // 0x357b78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357b7c:
    // 0x357b7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357b80:
    // 0x357b80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357b84:
    // 0x357b84: 0xc115ce6  jal         func_457398
label_357b88:
    if (ctx->pc == 0x357B88u) {
        ctx->pc = 0x357B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B84u;
        // 0x357b88: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B8Cu;
        goto label_357b8c;
    }
    ctx->pc = 0x357B84u;
    SET_GPR_U32(ctx, 31, 0x357B8Cu);
    ctx->pc = 0x357B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357B84u;
    // 0x357b88: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357B84u, 0x357B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357B8Cu;
label_357b8c:
    // 0x357b8c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x357b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_357b90:
    // 0x357b90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357b94:
    // 0x357b94: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x357b94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_357b98:
    // 0x357b98: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x357b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_357b9c:
    // 0x357b9c: 0x40f809  jalr        $v0
label_357ba0:
    if (ctx->pc == 0x357BA0u) {
        ctx->pc = 0x357BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B9Cu;
        // 0x357ba0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357BA4u;
        goto label_357ba4;
    }
    ctx->pc = 0x357B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x357BA4u);
        ctx->pc = 0x357BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B9Cu;
        // 0x357ba0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357B9Cu, 0x357BA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357BA4u;
label_357ba4:
    // 0x357ba4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x357ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_357ba8:
    // 0x357ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357bac:
    // 0x357bac: 0xc0d572e  jal         func_355CB8
label_357bb0:
    if (ctx->pc == 0x357BB0u) {
        ctx->pc = 0x357BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357BACu;
        // 0x357bb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357BB4u;
        goto label_357bb4;
    }
    ctx->pc = 0x357BACu;
    SET_GPR_U32(ctx, 31, 0x357BB4u);
    ctx->pc = 0x357BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357BACu;
    // 0x357bb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x355CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x355CB8u, 0x357BACu, 0x357BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357BB4u;
label_357bb4:
    // 0x357bb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357bb8:
    // 0x357bb8: 0xc117a4c  jal         func_45E930
label_357bbc:
    if (ctx->pc == 0x357BBCu) {
        ctx->pc = 0x357BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357BB8u;
        // 0x357bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357BC0u;
        goto label_357bc0;
    }
    ctx->pc = 0x357BB8u;
    SET_GPR_U32(ctx, 31, 0x357BC0u);
    ctx->pc = 0x357BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357BB8u;
    // 0x357bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357BB8u, 0x357BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357BC0u;
label_357bc0:
    // 0x357bc0: 0xc1197a2  jal         func_465E88
label_357bc4:
    if (ctx->pc == 0x357BC4u) {
        ctx->pc = 0x357BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357BC0u;
        // 0x357bc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357BC8u;
        goto label_357bc8;
    }
    ctx->pc = 0x357BC0u;
    SET_GPR_U32(ctx, 31, 0x357BC8u);
    ctx->pc = 0x357BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357BC0u;
    // 0x357bc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x357BC0u, 0x357BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357BC8u;
label_357bc8:
    // 0x357bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357bcc:
    // 0x357bcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x357bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357bd0:
    // 0x357bd0: 0xc11608c  jal         func_458230
label_357bd4:
    if (ctx->pc == 0x357BD4u) {
        ctx->pc = 0x357BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357BD0u;
        // 0x357bd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357BD8u;
        goto label_357bd8;
    }
    ctx->pc = 0x357BD0u;
    SET_GPR_U32(ctx, 31, 0x357BD8u);
    ctx->pc = 0x357BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357BD0u;
    // 0x357bd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x357BD0u, 0x357BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357BD8u;
label_357bd8:
    // 0x357bd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357bdc:
    // 0x357bdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x357bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_357be0:
    // 0x357be0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x357be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_357be4:
    // 0x357be4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x357be4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_357be8:
    // 0x357be8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x357be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_357bec:
    // 0x357bec: 0x3e00008  jr          $ra
label_357bf0:
    if (ctx->pc == 0x357BF0u) {
        ctx->pc = 0x357BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357BECu;
        // 0x357bf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357BF4u;
        goto label_357bf4;
    }
    ctx->pc = 0x357BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357BECu;
        // 0x357bf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357BF4u;
label_357bf4:
    // 0x357bf4: 0x0  nop
    ctx->pc = 0x357bf4u;
    // NOP
label_357bf8:
    // 0x357bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x357bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_357bfc:
    // 0x357bfc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x357bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_357c00:
    // 0x357c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_357c04:
    // 0x357c04: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x357c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_357c08:
    // 0x357c08: 0x34a57276  ori         $a1, $a1, 0x7276
    ctx->pc = 0x357c08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29302);
label_357c0c:
    // 0x357c0c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x357c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_357c10:
    // 0x357c10: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x357c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_357c14:
    // 0x357c14: 0xc0f5920  jal         func_3D6480
label_357c18:
    if (ctx->pc == 0x357C18u) {
        ctx->pc = 0x357C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C14u;
        // 0x357c18: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357C1Cu;
        goto label_357c1c;
    }
    ctx->pc = 0x357C14u;
    SET_GPR_U32(ctx, 31, 0x357C1Cu);
    ctx->pc = 0x357C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C14u;
    // 0x357c18: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x357C14u, 0x357C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C1Cu;
label_357c1c:
    // 0x357c1c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x357c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_357c20:
    // 0x357c20: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x357c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_357c24:
    // 0x357c24: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x357c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_357c28:
    // 0x357c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x357c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_357c2c:
    // 0x357c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357c30:
    // 0x357c30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x357c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_357c34:
    // 0x357c34: 0x3e00008  jr          $ra
label_357c38:
    if (ctx->pc == 0x357C38u) {
        ctx->pc = 0x357C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C34u;
        // 0x357c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357C3Cu;
        goto label_357c3c;
    }
    ctx->pc = 0x357C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C34u;
        // 0x357c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357C3Cu;
label_357c3c:
    // 0x357c3c: 0x0  nop
    ctx->pc = 0x357c3cu;
    // NOP
label_357c40:
    // 0x357c40: 0x3e00008  jr          $ra
label_357c44:
    if (ctx->pc == 0x357C44u) {
        ctx->pc = 0x357C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C40u;
        // 0x357c44: 0x8c8200a8  lw          $v0, 0xA8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357C48u;
        goto label_357c48;
    }
    ctx->pc = 0x357C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C40u;
        // 0x357c44: 0x8c8200a8  lw          $v0, 0xA8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357C48u;
label_357c48:
    // 0x357c48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x357c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_357c4c:
    // 0x357c4c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x357c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_357c50:
    // 0x357c50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x357c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_357c54:
    // 0x357c54: 0x3c056361  lui         $a1, 0x6361
    ctx->pc = 0x357c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25441 << 16));
label_357c58:
    // 0x357c58: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x357c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_357c5c:
    // 0x357c5c: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x357c5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
label_357c60:
    // 0x357c60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x357c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_357c64:
    // 0x357c64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x357c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_357c68:
    // 0x357c68: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x357c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_357c6c:
    // 0x357c6c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x357c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_357c70:
    // 0x357c70: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x357c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_357c74:
    // 0x357c74: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x357c74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357c78:
    // 0x357c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_357c7c:
    // 0x357c7c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x357c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_357c80:
    // 0x357c80: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x357c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_357c84:
    // 0x357c84: 0xc0fc8da  jal         func_3F2368
label_357c88:
    if (ctx->pc == 0x357C88u) {
        ctx->pc = 0x357C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C84u;
        // 0x357c88: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357C8Cu;
        goto label_357c8c;
    }
    ctx->pc = 0x357C84u;
    SET_GPR_U32(ctx, 31, 0x357C8Cu);
    ctx->pc = 0x357C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C84u;
    // 0x357c88: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2368u, 0x357C84u, 0x357C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C8Cu;
label_357c8c:
    // 0x357c8c: 0xc117a02  jal         func_45E808
label_357c90:
    if (ctx->pc == 0x357C90u) {
        ctx->pc = 0x357C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C8Cu;
        // 0x357c90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357C94u;
        goto label_357c94;
    }
    ctx->pc = 0x357C8Cu;
    SET_GPR_U32(ctx, 31, 0x357C94u);
    ctx->pc = 0x357C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C8Cu;
    // 0x357c90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357C8Cu, 0x357C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C94u;
label_357c94:
    // 0x357c94: 0xc117170  jal         func_45C5C0
label_357c98:
    if (ctx->pc == 0x357C98u) {
        ctx->pc = 0x357C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C94u;
        // 0x357c98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357C9Cu;
        goto label_357c9c;
    }
    ctx->pc = 0x357C94u;
    SET_GPR_U32(ctx, 31, 0x357C9Cu);
    ctx->pc = 0x357C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C94u;
    // 0x357c98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357C94u, 0x357C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C9Cu;
label_357c9c:
    // 0x357c9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357ca0:
    // 0x357ca0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x357ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_357ca4:
    // 0x357ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357ca8:
    // 0x357ca8: 0xc115ce6  jal         func_457398
label_357cac:
    if (ctx->pc == 0x357CACu) {
        ctx->pc = 0x357CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357CA8u;
        // 0x357cac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357CB0u;
        goto label_357cb0;
    }
    ctx->pc = 0x357CA8u;
    SET_GPR_U32(ctx, 31, 0x357CB0u);
    ctx->pc = 0x357CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CA8u;
    // 0x357cac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357CA8u, 0x357CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CB0u;
label_357cb0:
    // 0x357cb0: 0xc117a02  jal         func_45E808
label_357cb4:
    if (ctx->pc == 0x357CB4u) {
        ctx->pc = 0x357CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357CB0u;
        // 0x357cb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357CB8u;
        goto label_357cb8;
    }
    ctx->pc = 0x357CB0u;
    SET_GPR_U32(ctx, 31, 0x357CB8u);
    ctx->pc = 0x357CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CB0u;
    // 0x357cb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357CB0u, 0x357CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CB8u;
label_357cb8:
    // 0x357cb8: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x357cb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_357cbc:
    // 0x357cbc: 0xc11717c  jal         func_45C5F0
label_357cc0:
    if (ctx->pc == 0x357CC0u) {
        ctx->pc = 0x357CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357CBCu;
        // 0x357cc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357CC4u;
        goto label_357cc4;
    }
    ctx->pc = 0x357CBCu;
    SET_GPR_U32(ctx, 31, 0x357CC4u);
    ctx->pc = 0x357CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CBCu;
    // 0x357cc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x357CBCu, 0x357CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CC4u;
label_357cc4:
    // 0x357cc4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357cc8:
    // 0x357cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357ccc:
    // 0x357ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357cd0:
    // 0x357cd0: 0xc115ce6  jal         func_457398
label_357cd4:
    if (ctx->pc == 0x357CD4u) {
        ctx->pc = 0x357CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357CD0u;
        // 0x357cd4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357CD8u;
        goto label_357cd8;
    }
    ctx->pc = 0x357CD0u;
    SET_GPR_U32(ctx, 31, 0x357CD8u);
    ctx->pc = 0x357CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CD0u;
    // 0x357cd4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357CD0u, 0x357CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CD8u;
label_357cd8:
    // 0x357cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357cdc:
    // 0x357cdc: 0xc1197d0  jal         func_465F40
label_357ce0:
    if (ctx->pc == 0x357CE0u) {
        ctx->pc = 0x357CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357CDCu;
        // 0x357ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357CE4u;
        goto label_357ce4;
    }
    ctx->pc = 0x357CDCu;
    SET_GPR_U32(ctx, 31, 0x357CE4u);
    ctx->pc = 0x357CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CDCu;
    // 0x357ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x357CDCu, 0x357CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CE4u;
label_357ce4:
    // 0x357ce4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357ce8:
    // 0x357ce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x357ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357cec:
    // 0x357cec: 0x246395c8  addiu       $v1, $v1, -0x6A38
    ctx->pc = 0x357cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940104));
label_357cf0:
    // 0x357cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x357cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_357cf4:
    // 0x357cf4: 0xc117a4c  jal         func_45E930
label_357cf8:
    if (ctx->pc == 0x357CF8u) {
        ctx->pc = 0x357CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357CF4u;
        // 0x357cf8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357CFCu;
        goto label_357cfc;
    }
    ctx->pc = 0x357CF4u;
    SET_GPR_U32(ctx, 31, 0x357CFCu);
    ctx->pc = 0x357CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CF4u;
    // 0x357cf8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357CF4u, 0x357CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CFCu;
label_357cfc:
    // 0x357cfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357d00:
    // 0x357d00: 0xc115cd0  jal         func_457340
label_357d04:
    if (ctx->pc == 0x357D04u) {
        ctx->pc = 0x357D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D00u;
        // 0x357d04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D08u;
        goto label_357d08;
    }
    ctx->pc = 0x357D00u;
    SET_GPR_U32(ctx, 31, 0x357D08u);
    ctx->pc = 0x357D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D00u;
    // 0x357d04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x357D00u, 0x357D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D08u;
label_357d08:
    // 0x357d08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x357d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_357d0c:
    // 0x357d0c: 0x24635c90  addiu       $v1, $v1, 0x5C90
    ctx->pc = 0x357d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23696));
label_357d10:
    // 0x357d10: 0xc117170  jal         func_45C5C0
label_357d14:
    if (ctx->pc == 0x357D14u) {
        ctx->pc = 0x357D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D10u;
        // 0x357d14: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D18u;
        goto label_357d18;
    }
    ctx->pc = 0x357D10u;
    SET_GPR_U32(ctx, 31, 0x357D18u);
    ctx->pc = 0x357D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D10u;
    // 0x357d14: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357D10u, 0x357D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D18u;
label_357d18:
    // 0x357d18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x357d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_357d1c:
    // 0x357d1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x357d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357d20:
    // 0x357d20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x357d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357d24:
    // 0x357d24: 0xc116ece  jal         func_45BB38
label_357d28:
    if (ctx->pc == 0x357D28u) {
        ctx->pc = 0x357D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D24u;
        // 0x357d28: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D2Cu;
        goto label_357d2c;
    }
    ctx->pc = 0x357D24u;
    SET_GPR_U32(ctx, 31, 0x357D2Cu);
    ctx->pc = 0x357D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D24u;
    // 0x357d28: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x357D24u, 0x357D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D2Cu;
label_357d2c:
    // 0x357d2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x357d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357d30:
    // 0x357d30: 0xc117a4c  jal         func_45E930
label_357d34:
    if (ctx->pc == 0x357D34u) {
        ctx->pc = 0x357D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D30u;
        // 0x357d34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D38u;
        goto label_357d38;
    }
    ctx->pc = 0x357D30u;
    SET_GPR_U32(ctx, 31, 0x357D38u);
    ctx->pc = 0x357D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D30u;
    // 0x357d34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357D30u, 0x357D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D38u;
label_357d38:
    // 0x357d38: 0x1ac00017  blez        $s6, . + 4 + (0x17 << 2)
label_357d3c:
    if (ctx->pc == 0x357D3Cu) {
        ctx->pc = 0x357D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D38u;
        // 0x357d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D40u;
        goto label_357d40;
    }
    ctx->pc = 0x357D38u;
    {
        const bool branch_taken_0x357d38 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x357D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D38u;
        // 0x357d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357d38) {
            ctx->pc = 0x357D98u;
            goto label_357d98;
        }
    }
    ctx->pc = 0x357D40u;
label_357d40:
    // 0x357d40: 0xc117a02  jal         func_45E808
label_357d44:
    if (ctx->pc == 0x357D44u) {
        ctx->pc = 0x357D48u;
        goto label_357d48;
    }
    ctx->pc = 0x357D40u;
    SET_GPR_U32(ctx, 31, 0x357D48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357D40u, 0x357D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D48u;
label_357d48:
    // 0x357d48: 0xc117170  jal         func_45C5C0
label_357d4c:
    if (ctx->pc == 0x357D4Cu) {
        ctx->pc = 0x357D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D48u;
        // 0x357d4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D50u;
        goto label_357d50;
    }
    ctx->pc = 0x357D48u;
    SET_GPR_U32(ctx, 31, 0x357D50u);
    ctx->pc = 0x357D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D48u;
    // 0x357d4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357D48u, 0x357D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D50u;
label_357d50:
    // 0x357d50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357d54:
    // 0x357d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357d58:
    // 0x357d58: 0x24040164  addiu       $a0, $zero, 0x164
    ctx->pc = 0x357d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
label_357d5c:
    // 0x357d5c: 0xc115ce6  jal         func_457398
label_357d60:
    if (ctx->pc == 0x357D60u) {
        ctx->pc = 0x357D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D5Cu;
        // 0x357d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D64u;
        goto label_357d64;
    }
    ctx->pc = 0x357D5Cu;
    SET_GPR_U32(ctx, 31, 0x357D64u);
    ctx->pc = 0x357D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D5Cu;
    // 0x357d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357D5Cu, 0x357D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D64u;
label_357d64:
    // 0x357d64: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x357d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_357d68:
    // 0x357d68: 0xc0dcd1a  jal         func_373468
label_357d6c:
    if (ctx->pc == 0x357D6Cu) {
        ctx->pc = 0x357D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D68u;
        // 0x357d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D70u;
        goto label_357d70;
    }
    ctx->pc = 0x357D68u;
    SET_GPR_U32(ctx, 31, 0x357D70u);
    ctx->pc = 0x357D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D68u;
    // 0x357d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373468u, 0x357D68u, 0x357D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D70u;
label_357d70:
    // 0x357d70: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x357d70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_357d74:
    // 0x357d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357d78:
    // 0x357d78: 0xc117a4c  jal         func_45E930
label_357d7c:
    if (ctx->pc == 0x357D7Cu) {
        ctx->pc = 0x357D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D78u;
        // 0x357d7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D80u;
        goto label_357d80;
    }
    ctx->pc = 0x357D78u;
    SET_GPR_U32(ctx, 31, 0x357D80u);
    ctx->pc = 0x357D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D78u;
    // 0x357d7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357D78u, 0x357D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D80u;
label_357d80:
    // 0x357d80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357d84:
    // 0x357d84: 0xc116f22  jal         func_45BC88
label_357d88:
    if (ctx->pc == 0x357D88u) {
        ctx->pc = 0x357D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D84u;
        // 0x357d88: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357D8Cu;
        goto label_357d8c;
    }
    ctx->pc = 0x357D84u;
    SET_GPR_U32(ctx, 31, 0x357D8Cu);
    ctx->pc = 0x357D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D84u;
    // 0x357d88: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x357D84u, 0x357D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D8Cu;
label_357d8c:
    // 0x357d8c: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x357d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_357d90:
    // 0x357d90: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_357d94:
    if (ctx->pc == 0x357D94u) {
        ctx->pc = 0x357D98u;
        goto label_357d98;
    }
    ctx->pc = 0x357D90u;
    {
        const bool branch_taken_0x357d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x357d90) {
            ctx->pc = 0x357D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_357d40;
        }
    }
    ctx->pc = 0x357D98u;
label_357d98:
    // 0x357d98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x357d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357d9c:
    // 0x357d9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x357d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_357da0:
    // 0x357da0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x357da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_357da4:
    // 0x357da4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x357da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_357da8:
    // 0x357da8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x357da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_357dac:
    // 0x357dac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x357dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_357db0:
    // 0x357db0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x357db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357db4:
    // 0x357db4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x357db4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357db8:
    // 0x357db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357dbc:
    // 0x357dbc: 0x3e00008  jr          $ra
label_357dc0:
    if (ctx->pc == 0x357DC0u) {
        ctx->pc = 0x357DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357DBCu;
        // 0x357dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357DC4u;
        goto label_357dc4;
    }
    ctx->pc = 0x357DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357DBCu;
        // 0x357dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357DC4u;
label_357dc4:
    // 0x357dc4: 0x0  nop
    ctx->pc = 0x357dc4u;
    // NOP
label_357dc8:
    // 0x357dc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x357dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_357dcc:
    // 0x357dcc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x357dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_357dd0:
    // 0x357dd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x357dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_357dd4:
    // 0x357dd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x357dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_357dd8:
    // 0x357dd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x357dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357ddc:
    // 0x357ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_357de0:
    // 0x357de0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x357de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_357de4:
    // 0x357de4: 0x3c056361  lui         $a1, 0x6361
    ctx->pc = 0x357de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25441 << 16));
label_357de8:
    // 0x357de8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x357de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_357dec:
    // 0x357dec: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x357decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
label_357df0:
    // 0x357df0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x357df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_357df4:
    // 0x357df4: 0xc0fc8da  jal         func_3F2368
label_357df8:
    if (ctx->pc == 0x357DF8u) {
        ctx->pc = 0x357DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357DF4u;
        // 0x357df8: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357DFCu;
        goto label_357dfc;
    }
    ctx->pc = 0x357DF4u;
    SET_GPR_U32(ctx, 31, 0x357DFCu);
    ctx->pc = 0x357DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357DF4u;
    // 0x357df8: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2368u, 0x357DF4u, 0x357DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357DFCu;
label_357dfc:
    // 0x357dfc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x357dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_357e00:
    // 0x357e00: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_357e04:
    if (ctx->pc == 0x357E04u) {
        ctx->pc = 0x357E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E00u;
        // 0x357e04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E08u;
        goto label_357e08;
    }
    ctx->pc = 0x357E00u;
    {
        const bool branch_taken_0x357e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E00u;
        // 0x357e04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357e00) {
            ctx->pc = 0x357E54u;
            goto label_357e54;
        }
    }
    ctx->pc = 0x357E08u;
label_357e08:
    // 0x357e08: 0x6220013  bltzl       $s1, . + 4 + (0x13 << 2)
label_357e0c:
    if (ctx->pc == 0x357E0Cu) {
        ctx->pc = 0x357E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E08u;
        // 0x357e0c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E10u;
        goto label_357e10;
    }
    ctx->pc = 0x357E08u;
    {
        const bool branch_taken_0x357e08 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x357e08) {
            ctx->pc = 0x357E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x357E08u;
            // 0x357e0c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357E58u;
            goto label_357e58;
        }
    }
    ctx->pc = 0x357E10u;
label_357e10:
    // 0x357e10: 0xc117a02  jal         func_45E808
label_357e14:
    if (ctx->pc == 0x357E14u) {
        ctx->pc = 0x357E18u;
        goto label_357e18;
    }
    ctx->pc = 0x357E10u;
    SET_GPR_U32(ctx, 31, 0x357E18u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357E10u, 0x357E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E18u;
label_357e18:
    // 0x357e18: 0xc117170  jal         func_45C5C0
label_357e1c:
    if (ctx->pc == 0x357E1Cu) {
        ctx->pc = 0x357E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E18u;
        // 0x357e1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E20u;
        goto label_357e20;
    }
    ctx->pc = 0x357E18u;
    SET_GPR_U32(ctx, 31, 0x357E20u);
    ctx->pc = 0x357E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E18u;
    // 0x357e1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357E18u, 0x357E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E20u;
label_357e20:
    // 0x357e20: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357e20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357e24:
    // 0x357e24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357e28:
    // 0x357e28: 0x24040164  addiu       $a0, $zero, 0x164
    ctx->pc = 0x357e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
label_357e2c:
    // 0x357e2c: 0xc115ce6  jal         func_457398
label_357e30:
    if (ctx->pc == 0x357E30u) {
        ctx->pc = 0x357E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E2Cu;
        // 0x357e30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E34u;
        goto label_357e34;
    }
    ctx->pc = 0x357E2Cu;
    SET_GPR_U32(ctx, 31, 0x357E34u);
    ctx->pc = 0x357E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E2Cu;
    // 0x357e30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357E2Cu, 0x357E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E34u;
label_357e34:
    // 0x357e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x357e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357e38:
    // 0x357e38: 0xc0dcd1a  jal         func_373468
label_357e3c:
    if (ctx->pc == 0x357E3Cu) {
        ctx->pc = 0x357E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E38u;
        // 0x357e3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E40u;
        goto label_357e40;
    }
    ctx->pc = 0x357E38u;
    SET_GPR_U32(ctx, 31, 0x357E40u);
    ctx->pc = 0x357E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E38u;
    // 0x357e3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373468u, 0x357E38u, 0x357E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E40u;
label_357e40:
    // 0x357e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357e44:
    // 0x357e44: 0xc117a4c  jal         func_45E930
label_357e48:
    if (ctx->pc == 0x357E48u) {
        ctx->pc = 0x357E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E44u;
        // 0x357e48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E4Cu;
        goto label_357e4c;
    }
    ctx->pc = 0x357E44u;
    SET_GPR_U32(ctx, 31, 0x357E4Cu);
    ctx->pc = 0x357E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E44u;
    // 0x357e48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357E44u, 0x357E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E4Cu;
label_357e4c:
    // 0x357e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357e50:
    // 0x357e50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357e54:
    // 0x357e54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x357e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357e58:
    // 0x357e58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x357e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357e5c:
    // 0x357e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357e60:
    // 0x357e60: 0x3e00008  jr          $ra
label_357e64:
    if (ctx->pc == 0x357E64u) {
        ctx->pc = 0x357E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E60u;
        // 0x357e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E68u;
        goto label_357e68;
    }
    ctx->pc = 0x357E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E60u;
        // 0x357e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357E68u;
label_357e68:
    // 0x357e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x357e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_357e6c:
    // 0x357e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x357e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_357e70:
    // 0x357e70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x357e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_357e74:
    // 0x357e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_357e78:
    // 0x357e78: 0xc0d5d9c  jal         func_357670
label_357e7c:
    if (ctx->pc == 0x357E7Cu) {
        ctx->pc = 0x357E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E78u;
        // 0x357e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E80u;
        goto label_357e80;
    }
    ctx->pc = 0x357E78u;
    SET_GPR_U32(ctx, 31, 0x357E80u);
    ctx->pc = 0x357E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E78u;
    // 0x357e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357670u, 0x357E78u, 0x357E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E80u;
label_357e80:
    // 0x357e80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x357e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357e84:
    // 0x357e84: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_357e88:
    if (ctx->pc == 0x357E88u) {
        ctx->pc = 0x357E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E84u;
        // 0x357e88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E8Cu;
        goto label_357e8c;
    }
    ctx->pc = 0x357E84u;
    {
        const bool branch_taken_0x357e84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x357E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E84u;
        // 0x357e88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357e84) {
            ctx->pc = 0x357ED0u;
            goto label_357ed0;
        }
    }
    ctx->pc = 0x357E8Cu;
label_357e8c:
    // 0x357e8c: 0xc117a02  jal         func_45E808
label_357e90:
    if (ctx->pc == 0x357E90u) {
        ctx->pc = 0x357E94u;
        goto label_357e94;
    }
    ctx->pc = 0x357E8Cu;
    SET_GPR_U32(ctx, 31, 0x357E94u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357E8Cu, 0x357E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E94u;
label_357e94:
    // 0x357e94: 0xc117170  jal         func_45C5C0
label_357e98:
    if (ctx->pc == 0x357E98u) {
        ctx->pc = 0x357E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E94u;
        // 0x357e98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357E9Cu;
        goto label_357e9c;
    }
    ctx->pc = 0x357E94u;
    SET_GPR_U32(ctx, 31, 0x357E9Cu);
    ctx->pc = 0x357E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E94u;
    // 0x357e98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357E94u, 0x357E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E9Cu;
label_357e9c:
    // 0x357e9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357ea0:
    // 0x357ea0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357ea4:
    // 0x357ea4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x357ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_357ea8:
    // 0x357ea8: 0xc115ce6  jal         func_457398
label_357eac:
    if (ctx->pc == 0x357EACu) {
        ctx->pc = 0x357EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EA8u;
        // 0x357eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357EB0u;
        goto label_357eb0;
    }
    ctx->pc = 0x357EA8u;
    SET_GPR_U32(ctx, 31, 0x357EB0u);
    ctx->pc = 0x357EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EA8u;
    // 0x357eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357EA8u, 0x357EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357EB0u;
label_357eb0:
    // 0x357eb0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x357eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_357eb4:
    // 0x357eb4: 0xc0d662a  jal         func_3598A8
label_357eb8:
    if (ctx->pc == 0x357EB8u) {
        ctx->pc = 0x357EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EB4u;
        // 0x357eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357EBCu;
        goto label_357ebc;
    }
    ctx->pc = 0x357EB4u;
    SET_GPR_U32(ctx, 31, 0x357EBCu);
    ctx->pc = 0x357EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EB4u;
    // 0x357eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x357EB4u, 0x357EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357EBCu;
label_357ebc:
    // 0x357ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357ec0:
    // 0x357ec0: 0xc117a4c  jal         func_45E930
label_357ec4:
    if (ctx->pc == 0x357EC4u) {
        ctx->pc = 0x357EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EC0u;
        // 0x357ec4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357EC8u;
        goto label_357ec8;
    }
    ctx->pc = 0x357EC0u;
    SET_GPR_U32(ctx, 31, 0x357EC8u);
    ctx->pc = 0x357EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EC0u;
    // 0x357ec4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357EC0u, 0x357EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357EC8u;
label_357ec8:
    // 0x357ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357ecc:
    // 0x357ecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357ed0:
    // 0x357ed0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x357ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357ed4:
    // 0x357ed4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x357ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357ed8:
    // 0x357ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357edc:
    // 0x357edc: 0x3e00008  jr          $ra
label_357ee0:
    if (ctx->pc == 0x357EE0u) {
        ctx->pc = 0x357EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EDCu;
        // 0x357ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357EE4u;
        goto label_357ee4;
    }
    ctx->pc = 0x357EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EDCu;
        // 0x357ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357EE4u;
label_357ee4:
    // 0x357ee4: 0x0  nop
    ctx->pc = 0x357ee4u;
    // NOP
label_357ee8:
    // 0x357ee8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x357ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_357eec:
    // 0x357eec: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x357eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_357ef0:
    // 0x357ef0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x357ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357ef4:
    // 0x357ef4: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x357ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_357ef8:
    // 0x357ef8: 0xc0d5dba  jal         func_3576E8
label_357efc:
    if (ctx->pc == 0x357EFCu) {
        ctx->pc = 0x357EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357EF8u;
        // 0x357efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F00u;
        goto label_357f00;
    }
    ctx->pc = 0x357EF8u;
    SET_GPR_U32(ctx, 31, 0x357F00u);
    ctx->pc = 0x357EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EF8u;
    // 0x357efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3576E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3576E8u, 0x357EF8u, 0x357F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F00u;
label_357f00:
    // 0x357f00: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_357f04:
    if (ctx->pc == 0x357F04u) {
        ctx->pc = 0x357F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F00u;
        // 0x357f04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F08u;
        goto label_357f08;
    }
    ctx->pc = 0x357F00u;
    {
        const bool branch_taken_0x357f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F00u;
        // 0x357f04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357f00) {
            ctx->pc = 0x357F4Cu;
            goto label_357f4c;
        }
    }
    ctx->pc = 0x357F08u;
label_357f08:
    // 0x357f08: 0xc117a02  jal         func_45E808
label_357f0c:
    if (ctx->pc == 0x357F0Cu) {
        ctx->pc = 0x357F10u;
        goto label_357f10;
    }
    ctx->pc = 0x357F08u;
    SET_GPR_U32(ctx, 31, 0x357F10u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357F08u, 0x357F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F10u;
label_357f10:
    // 0x357f10: 0xc117170  jal         func_45C5C0
label_357f14:
    if (ctx->pc == 0x357F14u) {
        ctx->pc = 0x357F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F10u;
        // 0x357f14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F18u;
        goto label_357f18;
    }
    ctx->pc = 0x357F10u;
    SET_GPR_U32(ctx, 31, 0x357F18u);
    ctx->pc = 0x357F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F10u;
    // 0x357f14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357F10u, 0x357F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F18u;
label_357f18:
    // 0x357f18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357f1c:
    // 0x357f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357f20:
    // 0x357f20: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x357f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_357f24:
    // 0x357f24: 0xc115ce6  jal         func_457398
label_357f28:
    if (ctx->pc == 0x357F28u) {
        ctx->pc = 0x357F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F24u;
        // 0x357f28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F2Cu;
        goto label_357f2c;
    }
    ctx->pc = 0x357F24u;
    SET_GPR_U32(ctx, 31, 0x357F2Cu);
    ctx->pc = 0x357F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F24u;
    // 0x357f28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357F24u, 0x357F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F2Cu;
label_357f2c:
    // 0x357f2c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x357f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_357f30:
    // 0x357f30: 0xc0d662a  jal         func_3598A8
label_357f34:
    if (ctx->pc == 0x357F34u) {
        ctx->pc = 0x357F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F30u;
        // 0x357f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F38u;
        goto label_357f38;
    }
    ctx->pc = 0x357F30u;
    SET_GPR_U32(ctx, 31, 0x357F38u);
    ctx->pc = 0x357F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F30u;
    // 0x357f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x357F30u, 0x357F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F38u;
label_357f38:
    // 0x357f38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357f3c:
    // 0x357f3c: 0xc117a4c  jal         func_45E930
label_357f40:
    if (ctx->pc == 0x357F40u) {
        ctx->pc = 0x357F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F3Cu;
        // 0x357f40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F44u;
        goto label_357f44;
    }
    ctx->pc = 0x357F3Cu;
    SET_GPR_U32(ctx, 31, 0x357F44u);
    ctx->pc = 0x357F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F3Cu;
    // 0x357f40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357F3Cu, 0x357F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F44u;
label_357f44:
    // 0x357f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357f48:
    // 0x357f48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357f4c:
    // 0x357f4c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x357f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_357f50:
    // 0x357f50: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x357f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_357f54:
    // 0x357f54: 0x3e00008  jr          $ra
label_357f58:
    if (ctx->pc == 0x357F58u) {
        ctx->pc = 0x357F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F54u;
        // 0x357f58: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357F5Cu;
        goto label_357f5c;
    }
    ctx->pc = 0x357F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F54u;
        // 0x357f58: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357F5Cu;
label_357f5c:
    // 0x357f5c: 0x0  nop
    ctx->pc = 0x357f5cu;
    // NOP
label_357f60:
    // 0x357f60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x357f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_357f64:
    // 0x357f64: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x357f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_357f68:
    // 0x357f68: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x357f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_357f6c:
    // 0x357f6c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x357f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_357f70:
    // 0x357f70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x357f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_357f74:
    // 0x357f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x357f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_357f78:
    // 0x357f78: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x357f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_357f7c:
    // 0x357f7c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x357f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_357f80:
    // 0x357f80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x357f80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_357f84:
    // 0x357f84: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x357f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_357f88:
    // 0x357f88: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x357f88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_357f8c:
    // 0x357f8c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x357f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_357f90:
    // 0x357f90: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x357f90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_357f94:
    // 0x357f94: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x357f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_357f98:
    // 0x357f98: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x357f98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_357f9c:
    // 0x357f9c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x357f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_357fa0:
    // 0x357fa0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x357fa0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_357fa4:
    // 0x357fa4: 0x8fb200c0  lw          $s2, 0xC0($sp)
    ctx->pc = 0x357fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_357fa8:
    // 0x357fa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x357fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_357fac:
    // 0x357fac: 0xc1171b8  jal         func_45C6E0
label_357fb0:
    if (ctx->pc == 0x357FB0u) {
        ctx->pc = 0x357FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FACu;
        // 0x357fb0: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357FB4u;
        goto label_357fb4;
    }
    ctx->pc = 0x357FACu;
    SET_GPR_U32(ctx, 31, 0x357FB4u);
    ctx->pc = 0x357FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357FACu;
    // 0x357fb0: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6E0u, 0x357FACu, 0x357FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357FB4u;
label_357fb4:
    // 0x357fb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x357fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_357fb8:
    // 0x357fb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x357fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_357fbc:
    // 0x357fbc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x357fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_357fc0:
    // 0x357fc0: 0xa0f809  jalr        $a1
label_357fc4:
    if (ctx->pc == 0x357FC4u) {
        ctx->pc = 0x357FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FC0u;
        // 0x357fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357FC8u;
        goto label_357fc8;
    }
    ctx->pc = 0x357FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x357FC8u);
        ctx->pc = 0x357FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FC0u;
        // 0x357fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357FC0u, 0x357FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357FC8u;
label_357fc8:
    // 0x357fc8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x357fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_357fcc:
    // 0x357fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357fd0:
    // 0x357fd0: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x357fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_357fd4:
    // 0x357fd4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x357fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_357fd8:
    // 0x357fd8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x357fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_357fdc:
    // 0x357fdc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x357fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_357fe0:
    // 0x357fe0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x357fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_357fe4:
    // 0x357fe4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x357fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_357fe8:
    // 0x357fe8: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x357fe8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_357fec:
    // 0x357fec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357ff0:
    // 0x357ff0: 0xc0d600a  jal         func_358028
label_357ff4:
    if (ctx->pc == 0x357FF4u) {
        ctx->pc = 0x357FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FF0u;
        // 0x357ff4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357FF8u;
        goto label_357ff8;
    }
    ctx->pc = 0x357FF0u;
    SET_GPR_U32(ctx, 31, 0x357FF8u);
    ctx->pc = 0x357FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357FF0u;
    // 0x357ff4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358028u, 0x357FF0u, 0x357FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357FF8u;
label_357ff8:
    // 0x357ff8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x357ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_357ffc:
    // 0x357ffc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x357ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_358000:
    // 0x358000: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x358000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_358004:
    // 0x358004: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x358004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_358008:
    // 0x358008: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x358008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35800c:
    // 0x35800c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x35800cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_358010:
    // 0x358010: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x358010u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_358014:
    // 0x358014: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x358014u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_358018:
    // 0x358018: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x358018u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35801c:
    // 0x35801c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_358020:
    // 0x358020: 0x3e00008  jr          $ra
label_358024:
    if (ctx->pc == 0x358024u) {
        ctx->pc = 0x358024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358020u;
        // 0x358024: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358028u;
        goto label_fallthrough_0x358020;
    }
    ctx->pc = 0x358020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358020u;
        // 0x358024: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358020:
    ctx->pc = 0x358028u;
}
