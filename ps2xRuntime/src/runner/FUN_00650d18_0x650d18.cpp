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

// Function: FUN_00650d18
// Address: 0x650d18 - 0x6510e8
void FUN_00650d18_0x650d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00650d18_0x650d18");
#endif

    switch (ctx->pc) {
        case 0x650d18u: goto label_650d18;
        case 0x650d1cu: goto label_650d1c;
        case 0x650d20u: goto label_650d20;
        case 0x650d24u: goto label_650d24;
        case 0x650d28u: goto label_650d28;
        case 0x650d2cu: goto label_650d2c;
        case 0x650d30u: goto label_650d30;
        case 0x650d34u: goto label_650d34;
        case 0x650d38u: goto label_650d38;
        case 0x650d3cu: goto label_650d3c;
        case 0x650d40u: goto label_650d40;
        case 0x650d44u: goto label_650d44;
        case 0x650d48u: goto label_650d48;
        case 0x650d4cu: goto label_650d4c;
        case 0x650d50u: goto label_650d50;
        case 0x650d54u: goto label_650d54;
        case 0x650d58u: goto label_650d58;
        case 0x650d5cu: goto label_650d5c;
        case 0x650d60u: goto label_650d60;
        case 0x650d64u: goto label_650d64;
        case 0x650d68u: goto label_650d68;
        case 0x650d6cu: goto label_650d6c;
        case 0x650d70u: goto label_650d70;
        case 0x650d74u: goto label_650d74;
        case 0x650d78u: goto label_650d78;
        case 0x650d7cu: goto label_650d7c;
        case 0x650d80u: goto label_650d80;
        case 0x650d84u: goto label_650d84;
        case 0x650d88u: goto label_650d88;
        case 0x650d8cu: goto label_650d8c;
        case 0x650d90u: goto label_650d90;
        case 0x650d94u: goto label_650d94;
        case 0x650d98u: goto label_650d98;
        case 0x650d9cu: goto label_650d9c;
        case 0x650da0u: goto label_650da0;
        case 0x650da4u: goto label_650da4;
        case 0x650da8u: goto label_650da8;
        case 0x650dacu: goto label_650dac;
        case 0x650db0u: goto label_650db0;
        case 0x650db4u: goto label_650db4;
        case 0x650db8u: goto label_650db8;
        case 0x650dbcu: goto label_650dbc;
        case 0x650dc0u: goto label_650dc0;
        case 0x650dc4u: goto label_650dc4;
        case 0x650dc8u: goto label_650dc8;
        case 0x650dccu: goto label_650dcc;
        case 0x650dd0u: goto label_650dd0;
        case 0x650dd4u: goto label_650dd4;
        case 0x650dd8u: goto label_650dd8;
        case 0x650ddcu: goto label_650ddc;
        case 0x650de0u: goto label_650de0;
        case 0x650de4u: goto label_650de4;
        case 0x650de8u: goto label_650de8;
        case 0x650decu: goto label_650dec;
        case 0x650df0u: goto label_650df0;
        case 0x650df4u: goto label_650df4;
        case 0x650df8u: goto label_650df8;
        case 0x650dfcu: goto label_650dfc;
        case 0x650e00u: goto label_650e00;
        case 0x650e04u: goto label_650e04;
        case 0x650e08u: goto label_650e08;
        case 0x650e0cu: goto label_650e0c;
        case 0x650e10u: goto label_650e10;
        case 0x650e14u: goto label_650e14;
        case 0x650e18u: goto label_650e18;
        case 0x650e1cu: goto label_650e1c;
        case 0x650e20u: goto label_650e20;
        case 0x650e24u: goto label_650e24;
        case 0x650e28u: goto label_650e28;
        case 0x650e2cu: goto label_650e2c;
        case 0x650e30u: goto label_650e30;
        case 0x650e34u: goto label_650e34;
        case 0x650e38u: goto label_650e38;
        case 0x650e3cu: goto label_650e3c;
        case 0x650e40u: goto label_650e40;
        case 0x650e44u: goto label_650e44;
        case 0x650e48u: goto label_650e48;
        case 0x650e4cu: goto label_650e4c;
        case 0x650e50u: goto label_650e50;
        case 0x650e54u: goto label_650e54;
        case 0x650e58u: goto label_650e58;
        case 0x650e5cu: goto label_650e5c;
        case 0x650e60u: goto label_650e60;
        case 0x650e64u: goto label_650e64;
        case 0x650e68u: goto label_650e68;
        case 0x650e6cu: goto label_650e6c;
        case 0x650e70u: goto label_650e70;
        case 0x650e74u: goto label_650e74;
        case 0x650e78u: goto label_650e78;
        case 0x650e7cu: goto label_650e7c;
        case 0x650e80u: goto label_650e80;
        case 0x650e84u: goto label_650e84;
        case 0x650e88u: goto label_650e88;
        case 0x650e8cu: goto label_650e8c;
        case 0x650e90u: goto label_650e90;
        case 0x650e94u: goto label_650e94;
        case 0x650e98u: goto label_650e98;
        case 0x650e9cu: goto label_650e9c;
        case 0x650ea0u: goto label_650ea0;
        case 0x650ea4u: goto label_650ea4;
        case 0x650ea8u: goto label_650ea8;
        case 0x650eacu: goto label_650eac;
        case 0x650eb0u: goto label_650eb0;
        case 0x650eb4u: goto label_650eb4;
        case 0x650eb8u: goto label_650eb8;
        case 0x650ebcu: goto label_650ebc;
        case 0x650ec0u: goto label_650ec0;
        case 0x650ec4u: goto label_650ec4;
        case 0x650ec8u: goto label_650ec8;
        case 0x650eccu: goto label_650ecc;
        case 0x650ed0u: goto label_650ed0;
        case 0x650ed4u: goto label_650ed4;
        case 0x650ed8u: goto label_650ed8;
        case 0x650edcu: goto label_650edc;
        case 0x650ee0u: goto label_650ee0;
        case 0x650ee4u: goto label_650ee4;
        case 0x650ee8u: goto label_650ee8;
        case 0x650eecu: goto label_650eec;
        case 0x650ef0u: goto label_650ef0;
        case 0x650ef4u: goto label_650ef4;
        case 0x650ef8u: goto label_650ef8;
        case 0x650efcu: goto label_650efc;
        case 0x650f00u: goto label_650f00;
        case 0x650f04u: goto label_650f04;
        case 0x650f08u: goto label_650f08;
        case 0x650f0cu: goto label_650f0c;
        case 0x650f10u: goto label_650f10;
        case 0x650f14u: goto label_650f14;
        case 0x650f18u: goto label_650f18;
        case 0x650f1cu: goto label_650f1c;
        case 0x650f20u: goto label_650f20;
        case 0x650f24u: goto label_650f24;
        case 0x650f28u: goto label_650f28;
        case 0x650f2cu: goto label_650f2c;
        case 0x650f30u: goto label_650f30;
        case 0x650f34u: goto label_650f34;
        case 0x650f38u: goto label_650f38;
        case 0x650f3cu: goto label_650f3c;
        case 0x650f40u: goto label_650f40;
        case 0x650f44u: goto label_650f44;
        case 0x650f48u: goto label_650f48;
        case 0x650f4cu: goto label_650f4c;
        case 0x650f50u: goto label_650f50;
        case 0x650f54u: goto label_650f54;
        case 0x650f58u: goto label_650f58;
        case 0x650f5cu: goto label_650f5c;
        case 0x650f60u: goto label_650f60;
        case 0x650f64u: goto label_650f64;
        case 0x650f68u: goto label_650f68;
        case 0x650f6cu: goto label_650f6c;
        case 0x650f70u: goto label_650f70;
        case 0x650f74u: goto label_650f74;
        case 0x650f78u: goto label_650f78;
        case 0x650f7cu: goto label_650f7c;
        case 0x650f80u: goto label_650f80;
        case 0x650f84u: goto label_650f84;
        case 0x650f88u: goto label_650f88;
        case 0x650f8cu: goto label_650f8c;
        case 0x650f90u: goto label_650f90;
        case 0x650f94u: goto label_650f94;
        case 0x650f98u: goto label_650f98;
        case 0x650f9cu: goto label_650f9c;
        case 0x650fa0u: goto label_650fa0;
        case 0x650fa4u: goto label_650fa4;
        case 0x650fa8u: goto label_650fa8;
        case 0x650facu: goto label_650fac;
        case 0x650fb0u: goto label_650fb0;
        case 0x650fb4u: goto label_650fb4;
        case 0x650fb8u: goto label_650fb8;
        case 0x650fbcu: goto label_650fbc;
        case 0x650fc0u: goto label_650fc0;
        case 0x650fc4u: goto label_650fc4;
        case 0x650fc8u: goto label_650fc8;
        case 0x650fccu: goto label_650fcc;
        case 0x650fd0u: goto label_650fd0;
        case 0x650fd4u: goto label_650fd4;
        case 0x650fd8u: goto label_650fd8;
        case 0x650fdcu: goto label_650fdc;
        case 0x650fe0u: goto label_650fe0;
        case 0x650fe4u: goto label_650fe4;
        case 0x650fe8u: goto label_650fe8;
        case 0x650fecu: goto label_650fec;
        case 0x650ff0u: goto label_650ff0;
        case 0x650ff4u: goto label_650ff4;
        case 0x650ff8u: goto label_650ff8;
        case 0x650ffcu: goto label_650ffc;
        case 0x651000u: goto label_651000;
        case 0x651004u: goto label_651004;
        case 0x651008u: goto label_651008;
        case 0x65100cu: goto label_65100c;
        case 0x651010u: goto label_651010;
        case 0x651014u: goto label_651014;
        case 0x651018u: goto label_651018;
        case 0x65101cu: goto label_65101c;
        case 0x651020u: goto label_651020;
        case 0x651024u: goto label_651024;
        case 0x651028u: goto label_651028;
        case 0x65102cu: goto label_65102c;
        case 0x651030u: goto label_651030;
        case 0x651034u: goto label_651034;
        case 0x651038u: goto label_651038;
        case 0x65103cu: goto label_65103c;
        case 0x651040u: goto label_651040;
        case 0x651044u: goto label_651044;
        case 0x651048u: goto label_651048;
        case 0x65104cu: goto label_65104c;
        case 0x651050u: goto label_651050;
        case 0x651054u: goto label_651054;
        case 0x651058u: goto label_651058;
        case 0x65105cu: goto label_65105c;
        case 0x651060u: goto label_651060;
        case 0x651064u: goto label_651064;
        case 0x651068u: goto label_651068;
        case 0x65106cu: goto label_65106c;
        case 0x651070u: goto label_651070;
        case 0x651074u: goto label_651074;
        case 0x651078u: goto label_651078;
        case 0x65107cu: goto label_65107c;
        case 0x651080u: goto label_651080;
        case 0x651084u: goto label_651084;
        case 0x651088u: goto label_651088;
        case 0x65108cu: goto label_65108c;
        case 0x651090u: goto label_651090;
        case 0x651094u: goto label_651094;
        case 0x651098u: goto label_651098;
        case 0x65109cu: goto label_65109c;
        case 0x6510a0u: goto label_6510a0;
        case 0x6510a4u: goto label_6510a4;
        case 0x6510a8u: goto label_6510a8;
        case 0x6510acu: goto label_6510ac;
        case 0x6510b0u: goto label_6510b0;
        case 0x6510b4u: goto label_6510b4;
        case 0x6510b8u: goto label_6510b8;
        case 0x6510bcu: goto label_6510bc;
        case 0x6510c0u: goto label_6510c0;
        case 0x6510c4u: goto label_6510c4;
        case 0x6510c8u: goto label_6510c8;
        case 0x6510ccu: goto label_6510cc;
        case 0x6510d0u: goto label_6510d0;
        case 0x6510d4u: goto label_6510d4;
        case 0x6510d8u: goto label_6510d8;
        case 0x6510dcu: goto label_6510dc;
        case 0x6510e0u: goto label_6510e0;
        case 0x6510e4u: goto label_6510e4;
        default: break;
    }

    ctx->pc = 0x650d18u;

label_650d18:
    // 0x650d18: 0x27bdfbf0  addiu       $sp, $sp, -0x410
    ctx->pc = 0x650d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966256));
label_650d1c:
    // 0x650d1c: 0x7fb303d0  sq          $s3, 0x3D0($sp)
    ctx->pc = 0x650d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 19));
label_650d20:
    // 0x650d20: 0x7fb403c0  sq          $s4, 0x3C0($sp)
    ctx->pc = 0x650d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 20));
label_650d24:
    // 0x650d24: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x650d24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_650d28:
    // 0x650d28: 0xafa50360  sw          $a1, 0x360($sp)
    ctx->pc = 0x650d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 864), GPR_U32(ctx, 5));
label_650d2c:
    // 0x650d2c: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x650d2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_650d30:
    // 0x650d30: 0xafa4035c  sw          $a0, 0x35C($sp)
    ctx->pc = 0x650d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 860), GPR_U32(ctx, 4));
label_650d34:
    // 0x650d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x650d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650d38:
    // 0x650d38: 0x7fb00400  sq          $s0, 0x400($sp)
    ctx->pc = 0x650d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 16));
label_650d3c:
    // 0x650d3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x650d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_650d40:
    // 0x650d40: 0x7fbe0380  sq          $fp, 0x380($sp)
    ctx->pc = 0x650d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 30));
label_650d44:
    // 0x650d44: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x650d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_650d48:
    // 0x650d48: 0x7fb103f0  sq          $s1, 0x3F0($sp)
    ctx->pc = 0x650d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 17));
label_650d4c:
    // 0x650d4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x650d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650d50:
    // 0x650d50: 0x7fb203e0  sq          $s2, 0x3E0($sp)
    ctx->pc = 0x650d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 18));
label_650d54:
    // 0x650d54: 0x7fb503b0  sq          $s5, 0x3B0($sp)
    ctx->pc = 0x650d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 21));
label_650d58:
    // 0x650d58: 0x7fb603a0  sq          $s6, 0x3A0($sp)
    ctx->pc = 0x650d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 22));
label_650d5c:
    // 0x650d5c: 0x7fb70390  sq          $s7, 0x390($sp)
    ctx->pc = 0x650d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 23));
label_650d60:
    // 0x650d60: 0xffbf0370  sd          $ra, 0x370($sp)
    ctx->pc = 0x650d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 880), GPR_U64(ctx, 31));
label_650d64:
    // 0x650d64: 0xc1eb53a  jal         func_7AD4E8
label_650d68:
    if (ctx->pc == 0x650D68u) {
        ctx->pc = 0x650D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650D64u;
        // 0x650d68: 0x241e00ff  addiu       $fp, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650D6Cu;
        goto label_650d6c;
    }
    ctx->pc = 0x650D64u;
    SET_GPR_U32(ctx, 31, 0x650D6Cu);
    ctx->pc = 0x650D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650D64u;
    // 0x650d68: 0x241e00ff  addiu       $fp, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x650D64u, 0x650D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650D6Cu;
label_650d6c:
    // 0x650d6c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x650d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_650d70:
    // 0x650d70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x650d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_650d74:
    // 0x650d74: 0xafa30350  sw          $v1, 0x350($sp)
    ctx->pc = 0x650d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 848), GPR_U32(ctx, 3));
label_650d78:
    // 0x650d78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x650d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_650d7c:
    // 0x650d7c: 0x8fa30360  lw          $v1, 0x360($sp)
    ctx->pc = 0x650d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 864)));
label_650d80:
    // 0x650d80: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x650d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_650d84:
    // 0x650d84: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x650d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_650d88:
    // 0x650d88: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x650d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_650d8c:
    // 0x650d8c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x650d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_650d90:
    // 0x650d90: 0xafa40354  sw          $a0, 0x354($sp)
    ctx->pc = 0x650d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 852), GPR_U32(ctx, 4));
label_650d94:
    // 0x650d94: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
label_650d98:
    if (ctx->pc == 0x650D98u) {
        ctx->pc = 0x650D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650D94u;
        // 0x650d98: 0xafa50358  sw          $a1, 0x358($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650D9Cu;
        goto label_650d9c;
    }
    ctx->pc = 0x650D94u;
    {
        const bool branch_taken_0x650d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650D94u;
        // 0x650d98: 0xafa50358  sw          $a1, 0x358($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650d94) {
            ctx->pc = 0x6510B4u;
            goto label_6510b4;
        }
    }
    ctx->pc = 0x650D9Cu;
label_650d9c:
    // 0x650d9c: 0x2e620008  sltiu       $v0, $s3, 0x8
    ctx->pc = 0x650d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_650da0:
    // 0x650da0: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
label_650da4:
    if (ctx->pc == 0x650DA4u) {
        ctx->pc = 0x650DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DA0u;
        // 0x650da4: 0x27b100b0  addiu       $s1, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DA8u;
        goto label_650da8;
    }
    ctx->pc = 0x650DA0u;
    {
        const bool branch_taken_0x650da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DA0u;
        // 0x650da4: 0x27b100b0  addiu       $s1, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650da0) {
            ctx->pc = 0x6510B4u;
            goto label_6510b4;
        }
    }
    ctx->pc = 0x650DA8u;
label_650da8:
    // 0x650da8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x650da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_650dac:
    // 0x650dac: 0xc1941a4  jal         func_650690
label_650db0:
    if (ctx->pc == 0x650DB0u) {
        ctx->pc = 0x650DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DACu;
        // 0x650db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DB4u;
        goto label_650db4;
    }
    ctx->pc = 0x650DACu;
    SET_GPR_U32(ctx, 31, 0x650DB4u);
    ctx->pc = 0x650DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650DACu;
    // 0x650db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650690u, 0x650DACu, 0x650DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650DB4u;
label_650db4:
    // 0x650db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650db8:
    // 0x650db8: 0x160000a7  bnez        $s0, . + 4 + (0xA7 << 2)
label_650dbc:
    if (ctx->pc == 0x650DBCu) {
        ctx->pc = 0x650DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DB8u;
        // 0x650dbc: 0x27b200c0  addiu       $s2, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DC0u;
        goto label_650dc0;
    }
    ctx->pc = 0x650DB8u;
    {
        const bool branch_taken_0x650db8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DB8u;
        // 0x650dbc: 0x27b200c0  addiu       $s2, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650db8) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650DC0u;
label_650dc0:
    // 0x650dc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x650dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_650dc4:
    // 0x650dc4: 0xc1941a4  jal         func_650690
label_650dc8:
    if (ctx->pc == 0x650DC8u) {
        ctx->pc = 0x650DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DC4u;
        // 0x650dc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DCCu;
        goto label_650dcc;
    }
    ctx->pc = 0x650DC4u;
    SET_GPR_U32(ctx, 31, 0x650DCCu);
    ctx->pc = 0x650DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650DC4u;
    // 0x650dc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650690u, 0x650DC4u, 0x650DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650DCCu;
label_650dcc:
    // 0x650dcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650dd0:
    // 0x650dd0: 0x160000a1  bnez        $s0, . + 4 + (0xA1 << 2)
label_650dd4:
    if (ctx->pc == 0x650DD4u) {
        ctx->pc = 0x650DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DD0u;
        // 0x650dd4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DD8u;
        goto label_650dd8;
    }
    ctx->pc = 0x650DD0u;
    {
        const bool branch_taken_0x650dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DD0u;
        // 0x650dd4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650dd0) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650DD8u;
label_650dd8:
    // 0x650dd8: 0xc1941f2  jal         func_6507C8
label_650ddc:
    if (ctx->pc == 0x650DDCu) {
        ctx->pc = 0x650DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DD8u;
        // 0x650ddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DE0u;
        goto label_650de0;
    }
    ctx->pc = 0x650DD8u;
    SET_GPR_U32(ctx, 31, 0x650DE0u);
    ctx->pc = 0x650DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650DD8u;
    // 0x650ddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6507C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6507C8u, 0x650DD8u, 0x650DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650DE0u;
label_650de0:
    // 0x650de0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650de4:
    // 0x650de4: 0x1600009c  bnez        $s0, . + 4 + (0x9C << 2)
label_650de8:
    if (ctx->pc == 0x650DE8u) {
        ctx->pc = 0x650DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DE4u;
        // 0x650de8: 0x27a501e0  addiu       $a1, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DECu;
        goto label_650dec;
    }
    ctx->pc = 0x650DE4u;
    {
        const bool branch_taken_0x650de4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DE4u;
        // 0x650de8: 0x27a501e0  addiu       $a1, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650de4) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650DECu;
label_650dec:
    // 0x650dec: 0xc1941f2  jal         func_6507C8
label_650df0:
    if (ctx->pc == 0x650DF0u) {
        ctx->pc = 0x650DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DECu;
        // 0x650df0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650DF4u;
        goto label_650df4;
    }
    ctx->pc = 0x650DECu;
    SET_GPR_U32(ctx, 31, 0x650DF4u);
    ctx->pc = 0x650DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650DECu;
    // 0x650df0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6507C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6507C8u, 0x650DECu, 0x650DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650DF4u;
label_650df4:
    // 0x650df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650df8:
    // 0x650df8: 0x16000097  bnez        $s0, . + 4 + (0x97 << 2)
label_650dfc:
    if (ctx->pc == 0x650DFCu) {
        ctx->pc = 0x650DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DF8u;
        // 0x650dfc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650E00u;
        goto label_650e00;
    }
    ctx->pc = 0x650DF8u;
    {
        const bool branch_taken_0x650df8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650DF8u;
        // 0x650dfc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650df8) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650E00u;
label_650e00:
    // 0x650e00: 0x8fa7035c  lw          $a3, 0x35C($sp)
    ctx->pc = 0x650e00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
label_650e04:
    // 0x650e04: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x650e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_650e08:
    // 0x650e08: 0x24a58158  addiu       $a1, $a1, -0x7EA8
    ctx->pc = 0x650e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934872));
label_650e0c:
    // 0x650e0c: 0xc1ff91c  jal         func_7FE470
label_650e10:
    if (ctx->pc == 0x650E10u) {
        ctx->pc = 0x650E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650E0Cu;
        // 0x650e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650E14u;
        goto label_650e14;
    }
    ctx->pc = 0x650E0Cu;
    SET_GPR_U32(ctx, 31, 0x650E14u);
    ctx->pc = 0x650E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650E0Cu;
    // 0x650e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650E0Cu, 0x650E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650E14u;
label_650e14:
    // 0x650e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650e18:
    // 0x650e18: 0x1600008f  bnez        $s0, . + 4 + (0x8F << 2)
label_650e1c:
    if (ctx->pc == 0x650E1Cu) {
        ctx->pc = 0x650E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650E18u;
        // 0x650e1c: 0x27a6030c  addiu       $a2, $sp, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650E20u;
        goto label_650e20;
    }
    ctx->pc = 0x650E18u;
    {
        const bool branch_taken_0x650e18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650E18u;
        // 0x650e1c: 0x27a6030c  addiu       $a2, $sp, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650e18) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650E20u;
label_650e20:
    // 0x650e20: 0x27a80310  addiu       $t0, $sp, 0x310
    ctx->pc = 0x650e20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
label_650e24:
    // 0x650e24: 0x27a90314  addiu       $t1, $sp, 0x314
    ctx->pc = 0x650e24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 788));
label_650e28:
    // 0x650e28: 0x27aa0318  addiu       $t2, $sp, 0x318
    ctx->pc = 0x650e28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 792));
label_650e2c:
    // 0x650e2c: 0x27ab031c  addiu       $t3, $sp, 0x31C
    ctx->pc = 0x650e2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 796));
label_650e30:
    // 0x650e30: 0x27b00330  addiu       $s0, $sp, 0x330
    ctx->pc = 0x650e30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
label_650e34:
    // 0x650e34: 0x27a20304  addiu       $v0, $sp, 0x304
    ctx->pc = 0x650e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
label_650e38:
    // 0x650e38: 0x27a30308  addiu       $v1, $sp, 0x308
    ctx->pc = 0x650e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 776));
label_650e3c:
    // 0x650e3c: 0x27ac0320  addiu       $t4, $sp, 0x320
    ctx->pc = 0x650e3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
label_650e40:
    // 0x650e40: 0x27ad0324  addiu       $t5, $sp, 0x324
    ctx->pc = 0x650e40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
label_650e44:
    // 0x650e44: 0x27ae0328  addiu       $t6, $sp, 0x328
    ctx->pc = 0x650e44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
label_650e48:
    // 0x650e48: 0x27af032c  addiu       $t7, $sp, 0x32C
    ctx->pc = 0x650e48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 812));
label_650e4c:
    // 0x650e4c: 0x27b10334  addiu       $s1, $sp, 0x334
    ctx->pc = 0x650e4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
label_650e50:
    // 0x650e50: 0x27b20338  addiu       $s2, $sp, 0x338
    ctx->pc = 0x650e50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 824));
label_650e54:
    // 0x650e54: 0x27b3033c  addiu       $s3, $sp, 0x33C
    ctx->pc = 0x650e54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 828));
label_650e58:
    // 0x650e58: 0x27b40340  addiu       $s4, $sp, 0x340
    ctx->pc = 0x650e58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
label_650e5c:
    // 0x650e5c: 0x27b50350  addiu       $s5, $sp, 0x350
    ctx->pc = 0x650e5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
label_650e60:
    // 0x650e60: 0x27b60354  addiu       $s6, $sp, 0x354
    ctx->pc = 0x650e60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 852));
label_650e64:
    // 0x650e64: 0x27b70358  addiu       $s7, $sp, 0x358
    ctx->pc = 0x650e64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 856));
label_650e68:
    // 0x650e68: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x650e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_650e6c:
    // 0x650e6c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x650e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_650e70:
    // 0x650e70: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x650e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_650e74:
    // 0x650e74: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x650e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
label_650e78:
    // 0x650e78: 0x27a702f0  addiu       $a3, $sp, 0x2F0
    ctx->pc = 0x650e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_650e7c:
    // 0x650e7c: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x650e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
label_650e80:
    // 0x650e80: 0x24a58180  addiu       $a1, $a1, -0x7E80
    ctx->pc = 0x650e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934912));
label_650e84:
    // 0x650e84: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x650e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
label_650e88:
    // 0x650e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650e8c:
    // 0x650e8c: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x650e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
label_650e90:
    // 0x650e90: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x650e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_650e94:
    // 0x650e94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x650e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_650e98:
    // 0x650e98: 0x27a802f4  addiu       $t0, $sp, 0x2F4
    ctx->pc = 0x650e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 756));
label_650e9c:
    // 0x650e9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x650e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_650ea0:
    // 0x650ea0: 0x27a902f8  addiu       $t1, $sp, 0x2F8
    ctx->pc = 0x650ea0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
label_650ea4:
    // 0x650ea4: 0x27aa02fc  addiu       $t2, $sp, 0x2FC
    ctx->pc = 0x650ea4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 764));
label_650ea8:
    // 0x650ea8: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x650ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_650eac:
    // 0x650eac: 0x27ab0300  addiu       $t3, $sp, 0x300
    ctx->pc = 0x650eacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
label_650eb0:
    // 0x650eb0: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x650eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_650eb4:
    // 0x650eb4: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x650eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_650eb8:
    // 0x650eb8: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x650eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_650ebc:
    // 0x650ebc: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x650ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
label_650ec0:
    // 0x650ec0: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x650ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
label_650ec4:
    // 0x650ec4: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x650ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
label_650ec8:
    // 0x650ec8: 0xafb40078  sw          $s4, 0x78($sp)
    ctx->pc = 0x650ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 20));
label_650ecc:
    // 0x650ecc: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x650eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
label_650ed0:
    // 0x650ed0: 0xafb60088  sw          $s6, 0x88($sp)
    ctx->pc = 0x650ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 22));
label_650ed4:
    // 0x650ed4: 0xc1ff91c  jal         func_7FE470
label_650ed8:
    if (ctx->pc == 0x650ED8u) {
        ctx->pc = 0x650ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650ED4u;
        // 0x650ed8: 0xafb70090  sw          $s7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650EDCu;
        goto label_650edc;
    }
    ctx->pc = 0x650ED4u;
    SET_GPR_U32(ctx, 31, 0x650EDCu);
    ctx->pc = 0x650ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650ED4u;
    // 0x650ed8: 0xafb70090  sw          $s7, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650ED4u, 0x650EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650EDCu;
label_650edc:
    // 0x650edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650ee0:
    // 0x650ee0: 0x1600005d  bnez        $s0, . + 4 + (0x5D << 2)
label_650ee4:
    if (ctx->pc == 0x650EE4u) {
        ctx->pc = 0x650EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650EE0u;
        // 0x650ee4: 0x8fa20350  lw          $v0, 0x350($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650EE8u;
        goto label_650ee8;
    }
    ctx->pc = 0x650EE0u;
    {
        const bool branch_taken_0x650ee0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650EE0u;
        // 0x650ee4: 0x8fa20350  lw          $v0, 0x350($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650ee0) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650EE8u;
label_650ee8:
    // 0x650ee8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x650ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650eec:
    // 0x650eec: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x650eecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_650ef0:
    // 0x650ef0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_650ef4:
    if (ctx->pc == 0x650EF4u) {
        ctx->pc = 0x650EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650EF0u;
        // 0x650ef4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650EF8u;
        goto label_650ef8;
    }
    ctx->pc = 0x650EF0u;
    {
        const bool branch_taken_0x650ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650EF0u;
        // 0x650ef4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650ef0) {
            ctx->pc = 0x650F24u;
            goto label_650f24;
        }
    }
    ctx->pc = 0x650EF8u;
label_650ef8:
    // 0x650ef8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x650ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_650efc:
    // 0x650efc: 0x244284a0  addiu       $v0, $v0, -0x7B60
    ctx->pc = 0x650efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935712));
label_650f00:
    // 0x650f00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x650f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_650f04:
    // 0x650f04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x650f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_650f08:
    // 0x650f08: 0x800008  jr          $a0
label_650f0c:
    if (ctx->pc == 0x650F0Cu) {
        ctx->pc = 0x650F10u;
        goto label_650f10;
    }
    ctx->pc = 0x650F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x650F08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x650F10u;
label_650f10:
    // 0x650f10: 0x10000004  b           . + 4 + (0x4 << 2)
label_650f14:
    if (ctx->pc == 0x650F14u) {
        ctx->pc = 0x650F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F10u;
        // 0x650f14: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F18u;
        goto label_650f18;
    }
    ctx->pc = 0x650F10u;
    {
        const bool branch_taken_0x650f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F10u;
        // 0x650f14: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f10) {
            ctx->pc = 0x650F24u;
            goto label_650f24;
        }
    }
    ctx->pc = 0x650F18u;
label_650f18:
    // 0x650f18: 0x10000002  b           . + 4 + (0x2 << 2)
label_650f1c:
    if (ctx->pc == 0x650F1Cu) {
        ctx->pc = 0x650F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F18u;
        // 0x650f1c: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F20u;
        goto label_650f20;
    }
    ctx->pc = 0x650F18u;
    {
        const bool branch_taken_0x650f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F18u;
        // 0x650f1c: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f18) {
            ctx->pc = 0x650F24u;
            goto label_650f24;
        }
    }
    ctx->pc = 0x650F20u;
label_650f20:
    // 0x650f20: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x650f20u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_650f24:
    // 0x650f24: 0x1600004c  bnez        $s0, . + 4 + (0x4C << 2)
label_650f28:
    if (ctx->pc == 0x650F28u) {
        ctx->pc = 0x650F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F24u;
        // 0x650f28: 0x8fa20354  lw          $v0, 0x354($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F2Cu;
        goto label_650f2c;
    }
    ctx->pc = 0x650F24u;
    {
        const bool branch_taken_0x650f24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F24u;
        // 0x650f28: 0x8fa20354  lw          $v0, 0x354($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f24) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650F2Cu;
label_650f2c:
    // 0x650f2c: 0x8fa30360  lw          $v1, 0x360($sp)
    ctx->pc = 0x650f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 864)));
label_650f30:
    // 0x650f30: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_650f34:
    if (ctx->pc == 0x650F34u) {
        ctx->pc = 0x650F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F30u;
        // 0x650f34: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F38u;
        goto label_650f38;
    }
    ctx->pc = 0x650F30u;
    {
        const bool branch_taken_0x650f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x650F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F30u;
        // 0x650f34: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f30) {
            ctx->pc = 0x650F4Cu;
            goto label_650f4c;
        }
    }
    ctx->pc = 0x650F38u;
label_650f38:
    // 0x650f38: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x650f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_650f3c:
    // 0x650f3c: 0x3c21818  mult        $v1, $fp, $v0
    ctx->pc = 0x650f3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_650f40:
    // 0x650f40: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x650f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_650f44:
    // 0x650f44: 0x10000005  b           . + 4 + (0x5 << 2)
label_650f48:
    if (ctx->pc == 0x650F48u) {
        ctx->pc = 0x650F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F44u;
        // 0x650f48: 0x246300d0  addiu       $v1, $v1, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F4Cu;
        goto label_650f4c;
    }
    ctx->pc = 0x650F44u;
    {
        const bool branch_taken_0x650f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F44u;
        // 0x650f48: 0x246300d0  addiu       $v1, $v1, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f44) {
            ctx->pc = 0x650F5Cu;
            goto label_650f5c;
        }
    }
    ctx->pc = 0x650F4Cu;
label_650f4c:
    // 0x650f4c: 0x27a501e0  addiu       $a1, $sp, 0x1E0
    ctx->pc = 0x650f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
label_650f50:
    // 0x650f50: 0x3c21818  mult        $v1, $fp, $v0
    ctx->pc = 0x650f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_650f54:
    // 0x650f54: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x650f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_650f58:
    // 0x650f58: 0x246301e0  addiu       $v1, $v1, 0x1E0
    ctx->pc = 0x650f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 480));
label_650f5c:
    // 0x650f5c: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
label_650f60:
    if (ctx->pc == 0x650F60u) {
        ctx->pc = 0x650F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F5Cu;
        // 0x650f60: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F64u;
        goto label_650f64;
    }
    ctx->pc = 0x650F5Cu;
    {
        const bool branch_taken_0x650f5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F5Cu;
        // 0x650f60: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f5c) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650F64u;
label_650f64:
    // 0x650f64: 0x27a402f0  addiu       $a0, $sp, 0x2F0
    ctx->pc = 0x650f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_650f68:
    // 0x650f68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x650f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650f6c:
    // 0x650f6c: 0xc194296  jal         func_650A58
label_650f70:
    if (ctx->pc == 0x650F70u) {
        ctx->pc = 0x650F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F6Cu;
        // 0x650f70: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F74u;
        goto label_650f74;
    }
    ctx->pc = 0x650F6Cu;
    SET_GPR_U32(ctx, 31, 0x650F74u);
    ctx->pc = 0x650F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650F6Cu;
    // 0x650f70: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650A58u, 0x650F6Cu, 0x650F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650F74u;
label_650f74:
    // 0x650f74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650f78:
    // 0x650f78: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
label_650f7c:
    if (ctx->pc == 0x650F7Cu) {
        ctx->pc = 0x650F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F78u;
        // 0x650f7c: 0x8fa70350  lw          $a3, 0x350($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F80u;
        goto label_650f80;
    }
    ctx->pc = 0x650F78u;
    {
        const bool branch_taken_0x650f78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F78u;
        // 0x650f7c: 0x8fa70350  lw          $a3, 0x350($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f78) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650F80u;
label_650f80:
    // 0x650f80: 0x27a402f0  addiu       $a0, $sp, 0x2F0
    ctx->pc = 0x650f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_650f84:
    // 0x650f84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x650f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_650f88:
    // 0x650f88: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x650f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_650f8c:
    // 0x650f8c: 0xc194296  jal         func_650A58
label_650f90:
    if (ctx->pc == 0x650F90u) {
        ctx->pc = 0x650F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F8Cu;
        // 0x650f90: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650F94u;
        goto label_650f94;
    }
    ctx->pc = 0x650F8Cu;
    SET_GPR_U32(ctx, 31, 0x650F94u);
    ctx->pc = 0x650F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650F8Cu;
    // 0x650f90: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650A58u, 0x650F8Cu, 0x650F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650F94u;
label_650f94:
    // 0x650f94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_650f98:
    // 0x650f98: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
label_650f9c:
    if (ctx->pc == 0x650F9Cu) {
        ctx->pc = 0x650F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F98u;
        // 0x650f9c: 0x8fa7031c  lw          $a3, 0x31C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x650FA0u;
        goto label_650fa0;
    }
    ctx->pc = 0x650F98u;
    {
        const bool branch_taken_0x650f98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650F98u;
        // 0x650f9c: 0x8fa7031c  lw          $a3, 0x31C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650f98) {
            ctx->pc = 0x651058u;
            goto label_651058;
        }
    }
    ctx->pc = 0x650FA0u;
label_650fa0:
    // 0x650fa0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x650fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_650fa4:
    // 0x650fa4: 0x8fa80320  lw          $t0, 0x320($sp)
    ctx->pc = 0x650fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
label_650fa8:
    // 0x650fa8: 0x24a58340  addiu       $a1, $a1, -0x7CC0
    ctx->pc = 0x650fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935360));
label_650fac:
    // 0x650fac: 0x8fa90324  lw          $t1, 0x324($sp)
    ctx->pc = 0x650facu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 804)));
label_650fb0:
    // 0x650fb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650fb4:
    // 0x650fb4: 0x8faa0328  lw          $t2, 0x328($sp)
    ctx->pc = 0x650fb4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 808)));
label_650fb8:
    // 0x650fb8: 0x8fab032c  lw          $t3, 0x32C($sp)
    ctx->pc = 0x650fb8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
label_650fbc:
    // 0x650fbc: 0x8fb50304  lw          $s5, 0x304($sp)
    ctx->pc = 0x650fbcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
label_650fc0:
    // 0x650fc0: 0x8fb40308  lw          $s4, 0x308($sp)
    ctx->pc = 0x650fc0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 776)));
label_650fc4:
    // 0x650fc4: 0x8fb3030c  lw          $s3, 0x30C($sp)
    ctx->pc = 0x650fc4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
label_650fc8:
    // 0x650fc8: 0x8fb20310  lw          $s2, 0x310($sp)
    ctx->pc = 0x650fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
label_650fcc:
    // 0x650fcc: 0x8fa20314  lw          $v0, 0x314($sp)
    ctx->pc = 0x650fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
label_650fd0:
    // 0x650fd0: 0x8fa30318  lw          $v1, 0x318($sp)
    ctx->pc = 0x650fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 792)));
label_650fd4:
    // 0x650fd4: 0x8fac0330  lw          $t4, 0x330($sp)
    ctx->pc = 0x650fd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
label_650fd8:
    // 0x650fd8: 0x8fad0334  lw          $t5, 0x334($sp)
    ctx->pc = 0x650fd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 820)));
label_650fdc:
    // 0x650fdc: 0x8fae0338  lw          $t6, 0x338($sp)
    ctx->pc = 0x650fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 824)));
label_650fe0:
    // 0x650fe0: 0x8faf033c  lw          $t7, 0x33C($sp)
    ctx->pc = 0x650fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 828)));
label_650fe4:
    // 0x650fe4: 0x8fb00340  lw          $s0, 0x340($sp)
    ctx->pc = 0x650fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
label_650fe8:
    // 0x650fe8: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x650fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
label_650fec:
    // 0x650fec: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x650fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
label_650ff0:
    // 0x650ff0: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x650ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
label_650ff4:
    // 0x650ff4: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x650ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
label_650ff8:
    // 0x650ff8: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x650ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
label_650ffc:
    // 0x650ffc: 0x8fb10358  lw          $s1, 0x358($sp)
    ctx->pc = 0x650ffcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
label_651000:
    // 0x651000: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x651000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_651004:
    // 0x651004: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x651004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_651008:
    // 0x651008: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x651008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_65100c:
    // 0x65100c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x65100cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
label_651010:
    // 0x651010: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x651010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_651014:
    // 0x651014: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x651014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_651018:
    // 0x651018: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x651018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
label_65101c:
    // 0x65101c: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x65101cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_651020:
    // 0x651020: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x651020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_651024:
    // 0x651024: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x651024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
label_651028:
    // 0x651028: 0x8fa6035c  lw          $a2, 0x35C($sp)
    ctx->pc = 0x651028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
label_65102c:
    // 0x65102c: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x65102cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
label_651030:
    // 0x651030: 0xafb10080  sw          $s1, 0x80($sp)
    ctx->pc = 0x651030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 17));
label_651034:
    // 0x651034: 0x8fa702f0  lw          $a3, 0x2F0($sp)
    ctx->pc = 0x651034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 752)));
label_651038:
    // 0x651038: 0x8fa802f4  lw          $t0, 0x2F4($sp)
    ctx->pc = 0x651038u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 756)));
label_65103c:
    // 0x65103c: 0x8fa902f8  lw          $t1, 0x2F8($sp)
    ctx->pc = 0x65103cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 760)));
label_651040:
    // 0x651040: 0x8faa02fc  lw          $t2, 0x2FC($sp)
    ctx->pc = 0x651040u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 764)));
label_651044:
    // 0x651044: 0xc1ff91c  jal         func_7FE470
label_651048:
    if (ctx->pc == 0x651048u) {
        ctx->pc = 0x651048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651044u;
        // 0x651048: 0x8fab0300  lw          $t3, 0x300($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65104Cu;
        goto label_65104c;
    }
    ctx->pc = 0x651044u;
    SET_GPR_U32(ctx, 31, 0x65104Cu);
    ctx->pc = 0x651048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651044u;
    // 0x651048: 0x8fab0300  lw          $t3, 0x300($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651044u, 0x65104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65104Cu;
label_65104c:
    // 0x65104c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65104cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_651050:
    // 0x651050: 0x1200ff73  beqz        $s0, . + 4 + (-0x8D << 2)
label_651054:
    if (ctx->pc == 0x651054u) {
        ctx->pc = 0x651054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651050u;
        // 0x651054: 0x27a6030c  addiu       $a2, $sp, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
        ctx->in_delay_slot = false;
        ctx->pc = 0x651058u;
        goto label_651058;
    }
    ctx->pc = 0x651050u;
    {
        const bool branch_taken_0x651050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x651054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651050u;
        // 0x651054: 0x27a6030c  addiu       $a2, $sp, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651050) {
            ctx->pc = 0x650E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650e20;
        }
    }
    ctx->pc = 0x651058u;
label_651058:
    // 0x651058: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_65105c:
    if (ctx->pc == 0x65105Cu) {
        ctx->pc = 0x65105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651058u;
        // 0x65105c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x651060u;
        goto label_651060;
    }
    ctx->pc = 0x651058u;
    {
        const bool branch_taken_0x651058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651058u;
        // 0x65105c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651058) {
            ctx->pc = 0x65107Cu;
            goto label_65107c;
        }
    }
    ctx->pc = 0x651060u;
label_651060:
    // 0x651060: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x651060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_651064:
    // 0x651064: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_651068:
    if (ctx->pc == 0x651068u) {
        ctx->pc = 0x651068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651064u;
        // 0x651068: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65106Cu;
        goto label_65106c;
    }
    ctx->pc = 0x651064u;
    {
        const bool branch_taken_0x651064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x651068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651064u;
        // 0x651068: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651064) {
            ctx->pc = 0x65107Cu;
            goto label_65107c;
        }
    }
    ctx->pc = 0x65106Cu;
label_65106c:
    // 0x65106c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_651070:
    if (ctx->pc == 0x651070u) {
        ctx->pc = 0x651070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65106Cu;
        // 0x651070: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x651074u;
        goto label_651074;
    }
    ctx->pc = 0x65106Cu;
    {
        const bool branch_taken_0x65106c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x651070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65106Cu;
        // 0x651070: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65106c) {
            ctx->pc = 0x65107Cu;
            goto label_65107c;
        }
    }
    ctx->pc = 0x651074u;
label_651074:
    // 0x651074: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_651078:
    if (ctx->pc == 0x651078u) {
        ctx->pc = 0x651078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651074u;
        // 0x651078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65107Cu;
        goto label_65107c;
    }
    ctx->pc = 0x651074u;
    {
        const bool branch_taken_0x651074 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x651078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651074u;
        // 0x651078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651074) {
            ctx->pc = 0x651084u;
            goto label_651084;
        }
    }
    ctx->pc = 0x65107Cu;
label_65107c:
    // 0x65107c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x65107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_651080:
    // 0x651080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x651080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_651084:
    // 0x651084: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_651088:
    if (ctx->pc == 0x651088u) {
        ctx->pc = 0x651088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651084u;
        // 0x651088: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65108Cu;
        goto label_65108c;
    }
    ctx->pc = 0x651084u;
    {
        const bool branch_taken_0x651084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x651088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651084u;
        // 0x651088: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651084) {
            ctx->pc = 0x6510A4u;
            goto label_6510a4;
        }
    }
    ctx->pc = 0x65108Cu;
label_65108c:
    // 0x65108c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_651090:
    if (ctx->pc == 0x651090u) {
        ctx->pc = 0x651090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65108Cu;
        // 0x651090: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x651094u;
        goto label_651094;
    }
    ctx->pc = 0x65108Cu;
    {
        const bool branch_taken_0x65108c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65108Cu;
        // 0x651090: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65108c) {
            ctx->pc = 0x6510B4u;
            goto label_6510b4;
        }
    }
    ctx->pc = 0x651094u;
label_651094:
    // 0x651094: 0xc1ff972  jal         func_7FE5C8
label_651098:
    if (ctx->pc == 0x651098u) {
        ctx->pc = 0x651098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651094u;
        // 0x651098: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65109Cu;
        goto label_65109c;
    }
    ctx->pc = 0x651094u;
    SET_GPR_U32(ctx, 31, 0x65109Cu);
    ctx->pc = 0x651098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651094u;
    // 0x651098: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x651094u, 0x65109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65109Cu;
label_65109c:
    // 0x65109c: 0x10000005  b           . + 4 + (0x5 << 2)
label_6510a0:
    if (ctx->pc == 0x6510A0u) {
        ctx->pc = 0x6510A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65109Cu;
        // 0x6510a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6510A4u;
        goto label_6510a4;
    }
    ctx->pc = 0x65109Cu;
    {
        const bool branch_taken_0x65109c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6510A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65109Cu;
        // 0x6510a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65109c) {
            ctx->pc = 0x6510B4u;
            goto label_6510b4;
        }
    }
    ctx->pc = 0x6510A4u;
label_6510a4:
    // 0x6510a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6510a8:
    if (ctx->pc == 0x6510A8u) {
        ctx->pc = 0x6510A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6510A4u;
        // 0x6510a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6510ACu;
        goto label_6510ac;
    }
    ctx->pc = 0x6510A4u;
    {
        const bool branch_taken_0x6510a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6510A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6510A4u;
        // 0x6510a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6510a4) {
            ctx->pc = 0x6510B8u;
            goto label_6510b8;
        }
    }
    ctx->pc = 0x6510ACu;
label_6510ac:
    // 0x6510ac: 0xc1ff972  jal         func_7FE5C8
label_6510b0:
    if (ctx->pc == 0x6510B0u) {
        ctx->pc = 0x6510B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6510ACu;
        // 0x6510b0: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6510B4u;
        goto label_6510b4;
    }
    ctx->pc = 0x6510ACu;
    SET_GPR_U32(ctx, 31, 0x6510B4u);
    ctx->pc = 0x6510B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6510ACu;
    // 0x6510b0: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6510ACu, 0x6510B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6510B4u;
label_6510b4:
    // 0x6510b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6510b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6510b8:
    // 0x6510b8: 0x7bb103f0  lq          $s1, 0x3F0($sp)
    ctx->pc = 0x6510b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
label_6510bc:
    // 0x6510bc: 0x7bb00400  lq          $s0, 0x400($sp)
    ctx->pc = 0x6510bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
label_6510c0:
    // 0x6510c0: 0x7bb203e0  lq          $s2, 0x3E0($sp)
    ctx->pc = 0x6510c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 992)));
label_6510c4:
    // 0x6510c4: 0x7bb303d0  lq          $s3, 0x3D0($sp)
    ctx->pc = 0x6510c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 976)));
label_6510c8:
    // 0x6510c8: 0x7bb403c0  lq          $s4, 0x3C0($sp)
    ctx->pc = 0x6510c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 960)));
label_6510cc:
    // 0x6510cc: 0x7bb503b0  lq          $s5, 0x3B0($sp)
    ctx->pc = 0x6510ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 944)));
label_6510d0:
    // 0x6510d0: 0x7bb603a0  lq          $s6, 0x3A0($sp)
    ctx->pc = 0x6510d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 928)));
label_6510d4:
    // 0x6510d4: 0x7bb70390  lq          $s7, 0x390($sp)
    ctx->pc = 0x6510d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 912)));
label_6510d8:
    // 0x6510d8: 0x7bbe0380  lq          $fp, 0x380($sp)
    ctx->pc = 0x6510d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 896)));
label_6510dc:
    // 0x6510dc: 0xdfbf0370  ld          $ra, 0x370($sp)
    ctx->pc = 0x6510dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 880)));
label_6510e0:
    // 0x6510e0: 0x3e00008  jr          $ra
label_6510e4:
    if (ctx->pc == 0x6510E4u) {
        ctx->pc = 0x6510E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6510E0u;
        // 0x6510e4: 0x27bd0410  addiu       $sp, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6510E8u;
        goto label_fallthrough_0x6510e0;
    }
    ctx->pc = 0x6510E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6510E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6510E0u;
        // 0x6510e4: 0x27bd0410  addiu       $sp, $sp, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6510E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6510e0:
    ctx->pc = 0x6510E8u;
}
