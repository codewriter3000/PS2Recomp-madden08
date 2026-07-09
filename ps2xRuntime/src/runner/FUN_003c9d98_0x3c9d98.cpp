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

// Function: FUN_003c9d98
// Address: 0x3c9d98 - 0x3ca058
void FUN_003c9d98_0x3c9d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c9d98_0x3c9d98");
#endif

    switch (ctx->pc) {
        case 0x3c9d98u: goto label_3c9d98;
        case 0x3c9d9cu: goto label_3c9d9c;
        case 0x3c9da0u: goto label_3c9da0;
        case 0x3c9da4u: goto label_3c9da4;
        case 0x3c9da8u: goto label_3c9da8;
        case 0x3c9dacu: goto label_3c9dac;
        case 0x3c9db0u: goto label_3c9db0;
        case 0x3c9db4u: goto label_3c9db4;
        case 0x3c9db8u: goto label_3c9db8;
        case 0x3c9dbcu: goto label_3c9dbc;
        case 0x3c9dc0u: goto label_3c9dc0;
        case 0x3c9dc4u: goto label_3c9dc4;
        case 0x3c9dc8u: goto label_3c9dc8;
        case 0x3c9dccu: goto label_3c9dcc;
        case 0x3c9dd0u: goto label_3c9dd0;
        case 0x3c9dd4u: goto label_3c9dd4;
        case 0x3c9dd8u: goto label_3c9dd8;
        case 0x3c9ddcu: goto label_3c9ddc;
        case 0x3c9de0u: goto label_3c9de0;
        case 0x3c9de4u: goto label_3c9de4;
        case 0x3c9de8u: goto label_3c9de8;
        case 0x3c9decu: goto label_3c9dec;
        case 0x3c9df0u: goto label_3c9df0;
        case 0x3c9df4u: goto label_3c9df4;
        case 0x3c9df8u: goto label_3c9df8;
        case 0x3c9dfcu: goto label_3c9dfc;
        case 0x3c9e00u: goto label_3c9e00;
        case 0x3c9e04u: goto label_3c9e04;
        case 0x3c9e08u: goto label_3c9e08;
        case 0x3c9e0cu: goto label_3c9e0c;
        case 0x3c9e10u: goto label_3c9e10;
        case 0x3c9e14u: goto label_3c9e14;
        case 0x3c9e18u: goto label_3c9e18;
        case 0x3c9e1cu: goto label_3c9e1c;
        case 0x3c9e20u: goto label_3c9e20;
        case 0x3c9e24u: goto label_3c9e24;
        case 0x3c9e28u: goto label_3c9e28;
        case 0x3c9e2cu: goto label_3c9e2c;
        case 0x3c9e30u: goto label_3c9e30;
        case 0x3c9e34u: goto label_3c9e34;
        case 0x3c9e38u: goto label_3c9e38;
        case 0x3c9e3cu: goto label_3c9e3c;
        case 0x3c9e40u: goto label_3c9e40;
        case 0x3c9e44u: goto label_3c9e44;
        case 0x3c9e48u: goto label_3c9e48;
        case 0x3c9e4cu: goto label_3c9e4c;
        case 0x3c9e50u: goto label_3c9e50;
        case 0x3c9e54u: goto label_3c9e54;
        case 0x3c9e58u: goto label_3c9e58;
        case 0x3c9e5cu: goto label_3c9e5c;
        case 0x3c9e60u: goto label_3c9e60;
        case 0x3c9e64u: goto label_3c9e64;
        case 0x3c9e68u: goto label_3c9e68;
        case 0x3c9e6cu: goto label_3c9e6c;
        case 0x3c9e70u: goto label_3c9e70;
        case 0x3c9e74u: goto label_3c9e74;
        case 0x3c9e78u: goto label_3c9e78;
        case 0x3c9e7cu: goto label_3c9e7c;
        case 0x3c9e80u: goto label_3c9e80;
        case 0x3c9e84u: goto label_3c9e84;
        case 0x3c9e88u: goto label_3c9e88;
        case 0x3c9e8cu: goto label_3c9e8c;
        case 0x3c9e90u: goto label_3c9e90;
        case 0x3c9e94u: goto label_3c9e94;
        case 0x3c9e98u: goto label_3c9e98;
        case 0x3c9e9cu: goto label_3c9e9c;
        case 0x3c9ea0u: goto label_3c9ea0;
        case 0x3c9ea4u: goto label_3c9ea4;
        case 0x3c9ea8u: goto label_3c9ea8;
        case 0x3c9eacu: goto label_3c9eac;
        case 0x3c9eb0u: goto label_3c9eb0;
        case 0x3c9eb4u: goto label_3c9eb4;
        case 0x3c9eb8u: goto label_3c9eb8;
        case 0x3c9ebcu: goto label_3c9ebc;
        case 0x3c9ec0u: goto label_3c9ec0;
        case 0x3c9ec4u: goto label_3c9ec4;
        case 0x3c9ec8u: goto label_3c9ec8;
        case 0x3c9eccu: goto label_3c9ecc;
        case 0x3c9ed0u: goto label_3c9ed0;
        case 0x3c9ed4u: goto label_3c9ed4;
        case 0x3c9ed8u: goto label_3c9ed8;
        case 0x3c9edcu: goto label_3c9edc;
        case 0x3c9ee0u: goto label_3c9ee0;
        case 0x3c9ee4u: goto label_3c9ee4;
        case 0x3c9ee8u: goto label_3c9ee8;
        case 0x3c9eecu: goto label_3c9eec;
        case 0x3c9ef0u: goto label_3c9ef0;
        case 0x3c9ef4u: goto label_3c9ef4;
        case 0x3c9ef8u: goto label_3c9ef8;
        case 0x3c9efcu: goto label_3c9efc;
        case 0x3c9f00u: goto label_3c9f00;
        case 0x3c9f04u: goto label_3c9f04;
        case 0x3c9f08u: goto label_3c9f08;
        case 0x3c9f0cu: goto label_3c9f0c;
        case 0x3c9f10u: goto label_3c9f10;
        case 0x3c9f14u: goto label_3c9f14;
        case 0x3c9f18u: goto label_3c9f18;
        case 0x3c9f1cu: goto label_3c9f1c;
        case 0x3c9f20u: goto label_3c9f20;
        case 0x3c9f24u: goto label_3c9f24;
        case 0x3c9f28u: goto label_3c9f28;
        case 0x3c9f2cu: goto label_3c9f2c;
        case 0x3c9f30u: goto label_3c9f30;
        case 0x3c9f34u: goto label_3c9f34;
        case 0x3c9f38u: goto label_3c9f38;
        case 0x3c9f3cu: goto label_3c9f3c;
        case 0x3c9f40u: goto label_3c9f40;
        case 0x3c9f44u: goto label_3c9f44;
        case 0x3c9f48u: goto label_3c9f48;
        case 0x3c9f4cu: goto label_3c9f4c;
        case 0x3c9f50u: goto label_3c9f50;
        case 0x3c9f54u: goto label_3c9f54;
        case 0x3c9f58u: goto label_3c9f58;
        case 0x3c9f5cu: goto label_3c9f5c;
        case 0x3c9f60u: goto label_3c9f60;
        case 0x3c9f64u: goto label_3c9f64;
        case 0x3c9f68u: goto label_3c9f68;
        case 0x3c9f6cu: goto label_3c9f6c;
        case 0x3c9f70u: goto label_3c9f70;
        case 0x3c9f74u: goto label_3c9f74;
        case 0x3c9f78u: goto label_3c9f78;
        case 0x3c9f7cu: goto label_3c9f7c;
        case 0x3c9f80u: goto label_3c9f80;
        case 0x3c9f84u: goto label_3c9f84;
        case 0x3c9f88u: goto label_3c9f88;
        case 0x3c9f8cu: goto label_3c9f8c;
        case 0x3c9f90u: goto label_3c9f90;
        case 0x3c9f94u: goto label_3c9f94;
        case 0x3c9f98u: goto label_3c9f98;
        case 0x3c9f9cu: goto label_3c9f9c;
        case 0x3c9fa0u: goto label_3c9fa0;
        case 0x3c9fa4u: goto label_3c9fa4;
        case 0x3c9fa8u: goto label_3c9fa8;
        case 0x3c9facu: goto label_3c9fac;
        case 0x3c9fb0u: goto label_3c9fb0;
        case 0x3c9fb4u: goto label_3c9fb4;
        case 0x3c9fb8u: goto label_3c9fb8;
        case 0x3c9fbcu: goto label_3c9fbc;
        case 0x3c9fc0u: goto label_3c9fc0;
        case 0x3c9fc4u: goto label_3c9fc4;
        case 0x3c9fc8u: goto label_3c9fc8;
        case 0x3c9fccu: goto label_3c9fcc;
        case 0x3c9fd0u: goto label_3c9fd0;
        case 0x3c9fd4u: goto label_3c9fd4;
        case 0x3c9fd8u: goto label_3c9fd8;
        case 0x3c9fdcu: goto label_3c9fdc;
        case 0x3c9fe0u: goto label_3c9fe0;
        case 0x3c9fe4u: goto label_3c9fe4;
        case 0x3c9fe8u: goto label_3c9fe8;
        case 0x3c9fecu: goto label_3c9fec;
        case 0x3c9ff0u: goto label_3c9ff0;
        case 0x3c9ff4u: goto label_3c9ff4;
        case 0x3c9ff8u: goto label_3c9ff8;
        case 0x3c9ffcu: goto label_3c9ffc;
        case 0x3ca000u: goto label_3ca000;
        case 0x3ca004u: goto label_3ca004;
        case 0x3ca008u: goto label_3ca008;
        case 0x3ca00cu: goto label_3ca00c;
        case 0x3ca010u: goto label_3ca010;
        case 0x3ca014u: goto label_3ca014;
        case 0x3ca018u: goto label_3ca018;
        case 0x3ca01cu: goto label_3ca01c;
        case 0x3ca020u: goto label_3ca020;
        case 0x3ca024u: goto label_3ca024;
        case 0x3ca028u: goto label_3ca028;
        case 0x3ca02cu: goto label_3ca02c;
        case 0x3ca030u: goto label_3ca030;
        case 0x3ca034u: goto label_3ca034;
        case 0x3ca038u: goto label_3ca038;
        case 0x3ca03cu: goto label_3ca03c;
        case 0x3ca040u: goto label_3ca040;
        case 0x3ca044u: goto label_3ca044;
        case 0x3ca048u: goto label_3ca048;
        case 0x3ca04cu: goto label_3ca04c;
        case 0x3ca050u: goto label_3ca050;
        case 0x3ca054u: goto label_3ca054;
        default: break;
    }

    ctx->pc = 0x3c9d98u;

label_3c9d98:
    // 0x3c9d98: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3c9d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3c9d9c:
    // 0x3c9d9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3c9d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c9da0:
    // 0x3c9da0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3c9da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3c9da4:
    // 0x3c9da4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3c9da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3c9da8:
    // 0x3c9da8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3c9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3c9dac:
    // 0x3c9dac: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3c9dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3c9db0:
    // 0x3c9db0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3c9db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3c9db4:
    // 0x3c9db4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3c9db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3c9db8:
    // 0x3c9db8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3c9db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3c9dbc:
    // 0x3c9dbc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3c9dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3c9dc0:
    // 0x3c9dc0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3c9dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3c9dc4:
    // 0x3c9dc4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3c9dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3c9dc8:
    // 0x3c9dc8: 0xc0f2718  jal         func_3C9C60
label_3c9dcc:
    if (ctx->pc == 0x3C9DCCu) {
        ctx->pc = 0x3C9DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9DC8u;
        // 0x3c9dcc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9DD0u;
        goto label_3c9dd0;
    }
    ctx->pc = 0x3C9DC8u;
    SET_GPR_U32(ctx, 31, 0x3C9DD0u);
    ctx->pc = 0x3C9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9DC8u;
    // 0x3c9dcc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9C60u, 0x3C9DC8u, 0x3C9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9DD0u;
label_3c9dd0:
    // 0x3c9dd0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3c9dd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9dd4:
    // 0x3c9dd4: 0x12800094  beqz        $s4, . + 4 + (0x94 << 2)
label_3c9dd8:
    if (ctx->pc == 0x3C9DD8u) {
        ctx->pc = 0x3C9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9DD4u;
        // 0x3c9dd8: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9DDCu;
        goto label_3c9ddc;
    }
    ctx->pc = 0x3C9DD4u;
    {
        const bool branch_taken_0x3c9dd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9DD4u;
        // 0x3c9dd8: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9dd4) {
            ctx->pc = 0x3CA028u;
            goto label_3ca028;
        }
    }
    ctx->pc = 0x3C9DDCu;
label_3c9ddc:
    // 0x3c9ddc: 0x8e450354  lw          $a1, 0x354($s2)
    ctx->pc = 0x3c9ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 852)));
label_3c9de0:
    // 0x3c9de0: 0x2442c840  addiu       $v0, $v0, -0x37C0
    ctx->pc = 0x3c9de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
label_3c9de4:
    // 0x3c9de4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c9de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c9de8:
    // 0x3c9de8: 0xc0f2a68  jal         func_3CA9A0
label_3c9dec:
    if (ctx->pc == 0x3C9DECu) {
        ctx->pc = 0x3C9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9DE8u;
        // 0x3c9dec: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9DF0u;
        goto label_3c9df0;
    }
    ctx->pc = 0x3C9DE8u;
    SET_GPR_U32(ctx, 31, 0x3C9DF0u);
    ctx->pc = 0x3C9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9DE8u;
    // 0x3c9dec: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA9A0u, 0x3C9DE8u, 0x3C9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9DF0u;
label_3c9df0:
    // 0x3c9df0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c9df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c9df4:
    // 0x3c9df4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_3c9df8:
    if (ctx->pc == 0x3C9DF8u) {
        ctx->pc = 0x3C9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9DF4u;
        // 0x3c9df8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9DFCu;
        goto label_3c9dfc;
    }
    ctx->pc = 0x3C9DF4u;
    {
        const bool branch_taken_0x3c9df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9DF4u;
        // 0x3c9df8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9df4) {
            ctx->pc = 0x3C9E08u;
            goto label_3c9e08;
        }
    }
    ctx->pc = 0x3C9DFCu;
label_3c9dfc:
    // 0x3c9dfc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x3c9dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_3c9e00:
    // 0x3c9e00: 0x2442c7d0  addiu       $v0, $v0, -0x3830
    ctx->pc = 0x3c9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952912));
label_3c9e04:
    // 0x3c9e04: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3c9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3c9e08:
    // 0x3c9e08: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
label_3c9e0c:
    if (ctx->pc == 0x3C9E0Cu) {
        ctx->pc = 0x3C9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E08u;
        // 0x3c9e0c: 0x269effff  addiu       $fp, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9E10u;
        goto label_3c9e10;
    }
    ctx->pc = 0x3C9E08u;
    {
        const bool branch_taken_0x3c9e08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E08u;
        // 0x3c9e0c: 0x269effff  addiu       $fp, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9e08) {
            ctx->pc = 0x3C9E34u;
            goto label_3c9e34;
        }
    }
    ctx->pc = 0x3C9E10u;
label_3c9e10:
    // 0x3c9e10: 0x2644035c  addiu       $a0, $s2, 0x35C
    ctx->pc = 0x3c9e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 860));
label_3c9e14:
    // 0x3c9e14: 0x0  nop
    ctx->pc = 0x3c9e14u;
    // NOP
label_3c9e18:
    // 0x3c9e18: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3c9e18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3c9e1c:
    // 0x3c9e1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3c9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3c9e20:
    // 0x3c9e20: 0x74102b  sltu        $v0, $v1, $s4
    ctx->pc = 0x3c9e20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3c9e24:
    // 0x3c9e24: 0x0  nop
    ctx->pc = 0x3c9e24u;
    // NOP
label_3c9e28:
    // 0x3c9e28: 0x0  nop
    ctx->pc = 0x3c9e28u;
    // NOP
label_3c9e2c:
    // 0x3c9e2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_3c9e30:
    if (ctx->pc == 0x3C9E30u) {
        ctx->pc = 0x3C9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E2Cu;
        // 0x3c9e30: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9E34u;
        goto label_3c9e34;
    }
    ctx->pc = 0x3C9E2Cu;
    {
        const bool branch_taken_0x3c9e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E2Cu;
        // 0x3c9e30: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9e2c) {
            ctx->pc = 0x3C9E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c9e18;
        }
    }
    ctx->pc = 0x3C9E34u;
label_3c9e34:
    // 0x3c9e34: 0x13c0007c  beqz        $fp, . + 4 + (0x7C << 2)
label_3c9e38:
    if (ctx->pc == 0x3C9E38u) {
        ctx->pc = 0x3C9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E34u;
        // 0x3c9e38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9E3Cu;
        goto label_3c9e3c;
    }
    ctx->pc = 0x3C9E34u;
    {
        const bool branch_taken_0x3c9e34 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E34u;
        // 0x3c9e38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9e34) {
            ctx->pc = 0x3CA028u;
            goto label_3ca028;
        }
    }
    ctx->pc = 0x3C9E3Cu;
label_3c9e3c:
    // 0x3c9e3c: 0x0  nop
    ctx->pc = 0x3c9e3cu;
    // NOP
label_3c9e40:
    // 0x3c9e40: 0x2642035c  addiu       $v0, $s2, 0x35C
    ctx->pc = 0x3c9e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 860));
label_3c9e44:
    // 0x3c9e44: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3c9e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3c9e48:
    // 0x3c9e48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3c9e48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9e4c:
    // 0x3c9e4c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x3c9e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3c9e50:
    // 0x3c9e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3c9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3c9e54:
    // 0x3c9e54: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x3c9e54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3c9e58:
    // 0x3c9e58: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3c9e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c9e5c:
    // 0x3c9e5c: 0xc0f3250  jal         func_3CC940
label_3c9e60:
    if (ctx->pc == 0x3C9E60u) {
        ctx->pc = 0x3C9E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E5Cu;
        // 0x3c9e60: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9E64u;
        goto label_3c9e64;
    }
    ctx->pc = 0x3C9E5Cu;
    SET_GPR_U32(ctx, 31, 0x3C9E64u);
    ctx->pc = 0x3C9E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9E5Cu;
    // 0x3c9e60: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC940u, 0x3C9E5Cu, 0x3C9E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9E64u;
label_3c9e64:
    // 0x3c9e64: 0x8e430354  lw          $v1, 0x354($s2)
    ctx->pc = 0x3c9e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 852)));
label_3c9e68:
    // 0x3c9e68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c9e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9e6c:
    // 0x3c9e6c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3c9e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3c9e70:
    // 0x3c9e70: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_3c9e74:
    if (ctx->pc == 0x3C9E74u) {
        ctx->pc = 0x3C9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E70u;
        // 0x3c9e74: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9E78u;
        goto label_3c9e78;
    }
    ctx->pc = 0x3C9E70u;
    {
        const bool branch_taken_0x3c9e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E70u;
        // 0x3c9e74: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9e70) {
            ctx->pc = 0x3C9EF0u;
            goto label_3c9ef0;
        }
    }
    ctx->pc = 0x3C9E78u;
label_3c9e78:
    // 0x3c9e78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c9e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c9e7c:
    // 0x3c9e7c: 0x2442afb0  addiu       $v0, $v0, -0x5050
    ctx->pc = 0x3c9e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946736));
label_3c9e80:
    // 0x3c9e80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c9e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c9e84:
    // 0x3c9e84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c9e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c9e88:
    // 0x3c9e88: 0x800008  jr          $a0
label_3c9e8c:
    if (ctx->pc == 0x3C9E8Cu) {
        ctx->pc = 0x3C9E90u;
        goto label_3c9e90;
    }
    ctx->pc = 0x3C9E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C9E90u: goto label_3c9e90;
            case 0x3C9E98u: goto label_3c9e98;
            case 0x3C9EA0u: goto label_3c9ea0;
            case 0x3C9EB8u: goto label_3c9eb8;
            case 0x3C9EC0u: goto label_3c9ec0;
            case 0x3C9EE0u: goto label_3c9ee0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9E88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C9E90u;
label_3c9e90:
    // 0x3c9e90: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c9e94:
    if (ctx->pc == 0x3C9E94u) {
        ctx->pc = 0x3C9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E90u;
        // 0x3c9e94: 0x24a5001a  addiu       $a1, $a1, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9E98u;
        goto label_3c9e98;
    }
    ctx->pc = 0x3C9E90u;
    {
        const bool branch_taken_0x3c9e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E90u;
        // 0x3c9e94: 0x24a5001a  addiu       $a1, $a1, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9e90) {
            ctx->pc = 0x3C9EA4u;
            goto label_3c9ea4;
        }
    }
    ctx->pc = 0x3C9E98u;
label_3c9e98:
    // 0x3c9e98: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c9e9c:
    if (ctx->pc == 0x3C9E9Cu) {
        ctx->pc = 0x3C9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E98u;
        // 0x3c9e9c: 0x24a5003b  addiu       $a1, $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9EA0u;
        goto label_3c9ea0;
    }
    ctx->pc = 0x3C9E98u;
    {
        const bool branch_taken_0x3c9e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9E98u;
        // 0x3c9e9c: 0x24a5003b  addiu       $a1, $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9e98) {
            ctx->pc = 0x3C9EA4u;
            goto label_3c9ea4;
        }
    }
    ctx->pc = 0x3C9EA0u;
label_3c9ea0:
    // 0x3c9ea0: 0x24a50041  addiu       $a1, $a1, 0x41
    ctx->pc = 0x3c9ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 65));
label_3c9ea4:
    // 0x3c9ea4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c9ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c9ea8:
    // 0x3c9ea8: 0xc117104  jal         func_45C410
label_3c9eac:
    if (ctx->pc == 0x3C9EACu) {
        ctx->pc = 0x3C9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EA8u;
        // 0x3c9eac: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9EB0u;
        goto label_3c9eb0;
    }
    ctx->pc = 0x3C9EA8u;
    SET_GPR_U32(ctx, 31, 0x3C9EB0u);
    ctx->pc = 0x3C9EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9EA8u;
    // 0x3c9eac: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C9EA8u, 0x3C9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9EB0u;
label_3c9eb0:
    // 0x3c9eb0: 0x10000010  b           . + 4 + (0x10 << 2)
label_3c9eb4:
    if (ctx->pc == 0x3C9EB4u) {
        ctx->pc = 0x3C9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EB0u;
        // 0x3c9eb4: 0x26110001  addiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9EB8u;
        goto label_3c9eb8;
    }
    ctx->pc = 0x3C9EB0u;
    {
        const bool branch_taken_0x3c9eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EB0u;
        // 0x3c9eb4: 0x26110001  addiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9eb0) {
            ctx->pc = 0x3C9EF4u;
            goto label_3c9ef4;
        }
    }
    ctx->pc = 0x3C9EB8u;
label_3c9eb8:
    // 0x3c9eb8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c9ebc:
    if (ctx->pc == 0x3C9EBCu) {
        ctx->pc = 0x3C9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EB8u;
        // 0x3c9ebc: 0x8ca70070  lw          $a3, 0x70($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9EC0u;
        goto label_3c9ec0;
    }
    ctx->pc = 0x3C9EB8u;
    {
        const bool branch_taken_0x3c9eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EB8u;
        // 0x3c9ebc: 0x8ca70070  lw          $a3, 0x70($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9eb8) {
            ctx->pc = 0x3C9EC4u;
            goto label_3c9ec4;
        }
    }
    ctx->pc = 0x3C9EC0u;
label_3c9ec0:
    // 0x3c9ec0: 0x8ca7005c  lw          $a3, 0x5C($a1)
    ctx->pc = 0x3c9ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_3c9ec4:
    // 0x3c9ec4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9ec8:
    // 0x3c9ec8: 0x24c624c0  addiu       $a2, $a2, 0x24C0
    ctx->pc = 0x3c9ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9408));
label_3c9ecc:
    // 0x3c9ecc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c9eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c9ed0:
    // 0x3c9ed0: 0xc1170f4  jal         func_45C3D0
label_3c9ed4:
    if (ctx->pc == 0x3C9ED4u) {
        ctx->pc = 0x3C9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9ED0u;
        // 0x3c9ed4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9ED8u;
        goto label_3c9ed8;
    }
    ctx->pc = 0x3C9ED0u;
    SET_GPR_U32(ctx, 31, 0x3C9ED8u);
    ctx->pc = 0x3C9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9ED0u;
    // 0x3c9ed4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C9ED0u, 0x3C9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9ED8u;
label_3c9ed8:
    // 0x3c9ed8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c9edc:
    if (ctx->pc == 0x3C9EDCu) {
        ctx->pc = 0x3C9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9ED8u;
        // 0x3c9edc: 0x26110001  addiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9EE0u;
        goto label_3c9ee0;
    }
    ctx->pc = 0x3C9ED8u;
    {
        const bool branch_taken_0x3c9ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9ED8u;
        // 0x3c9edc: 0x26110001  addiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9ed8) {
            ctx->pc = 0x3C9EF4u;
            goto label_3c9ef4;
        }
    }
    ctx->pc = 0x3C9EE0u;
label_3c9ee0:
    // 0x3c9ee0: 0x24a50051  addiu       $a1, $a1, 0x51
    ctx->pc = 0x3c9ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 81));
label_3c9ee4:
    // 0x3c9ee4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c9ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c9ee8:
    // 0x3c9ee8: 0xc117104  jal         func_45C410
label_3c9eec:
    if (ctx->pc == 0x3C9EECu) {
        ctx->pc = 0x3C9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EE8u;
        // 0x3c9eec: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9EF0u;
        goto label_3c9ef0;
    }
    ctx->pc = 0x3C9EE8u;
    SET_GPR_U32(ctx, 31, 0x3C9EF0u);
    ctx->pc = 0x3C9EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9EE8u;
    // 0x3c9eec: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C9EE8u, 0x3C9EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9EF0u;
label_3c9ef0:
    // 0x3c9ef0: 0x26110001  addiu       $s1, $s0, 0x1
    ctx->pc = 0x3c9ef0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c9ef4:
    // 0x3c9ef4: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x3c9ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3c9ef8:
    // 0x3c9ef8: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
label_3c9efc:
    if (ctx->pc == 0x3C9EFCu) {
        ctx->pc = 0x3C9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EF8u;
        // 0x3c9efc: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F00u;
        goto label_3c9f00;
    }
    ctx->pc = 0x3C9EF8u;
    {
        const bool branch_taken_0x3c9ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9EF8u;
        // 0x3c9efc: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9ef8) {
            ctx->pc = 0x3CA000u;
            goto label_3ca000;
        }
    }
    ctx->pc = 0x3C9F00u;
label_3c9f00:
    // 0x3c9f00: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x3c9f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3c9f04:
    // 0x3c9f04: 0x0  nop
    ctx->pc = 0x3c9f04u;
    // NOP
label_3c9f08:
    // 0x3c9f08: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x3c9f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3c9f0c:
    // 0x3c9f0c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x3c9f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_3c9f10:
    // 0x3c9f10: 0xc0f3250  jal         func_3CC940
label_3c9f14:
    if (ctx->pc == 0x3C9F14u) {
        ctx->pc = 0x3C9F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F10u;
        // 0x3c9f14: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F18u;
        goto label_3c9f18;
    }
    ctx->pc = 0x3C9F10u;
    SET_GPR_U32(ctx, 31, 0x3C9F18u);
    ctx->pc = 0x3C9F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9F10u;
    // 0x3c9f14: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC940u, 0x3C9F10u, 0x3C9F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9F18u;
label_3c9f18:
    // 0x3c9f18: 0x8e430354  lw          $v1, 0x354($s2)
    ctx->pc = 0x3c9f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 852)));
label_3c9f1c:
    // 0x3c9f1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c9f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9f20:
    // 0x3c9f20: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3c9f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3c9f24:
    // 0x3c9f24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_3c9f28:
    if (ctx->pc == 0x3C9F28u) {
        ctx->pc = 0x3C9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F24u;
        // 0x3c9f28: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F2Cu;
        goto label_3c9f2c;
    }
    ctx->pc = 0x3C9F24u;
    {
        const bool branch_taken_0x3c9f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F24u;
        // 0x3c9f28: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9f24) {
            ctx->pc = 0x3C9FBCu;
            goto label_3c9fbc;
        }
    }
    ctx->pc = 0x3C9F2Cu;
label_3c9f2c:
    // 0x3c9f2c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c9f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c9f30:
    // 0x3c9f30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c9f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c9f34:
    // 0x3c9f34: 0x2442afd0  addiu       $v0, $v0, -0x5030
    ctx->pc = 0x3c9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946768));
label_3c9f38:
    // 0x3c9f38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c9f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c9f3c:
    // 0x3c9f3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c9f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c9f40:
    // 0x3c9f40: 0x800008  jr          $a0
label_3c9f44:
    if (ctx->pc == 0x3C9F44u) {
        ctx->pc = 0x3C9F48u;
        goto label_3c9f48;
    }
    ctx->pc = 0x3C9F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C9F48u: goto label_3c9f48;
            case 0x3C9F54u: goto label_3c9f54;
            case 0x3C9F60u: goto label_3c9f60;
            case 0x3C9F7Cu: goto label_3c9f7c;
            case 0x3C9F84u: goto label_3c9f84;
            case 0x3C9FA8u: goto label_3c9fa8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9F40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C9F48u;
label_3c9f48:
    // 0x3c9f48: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3c9f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c9f4c:
    // 0x3c9f4c: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c9f50:
    if (ctx->pc == 0x3C9F50u) {
        ctx->pc = 0x3C9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F4Cu;
        // 0x3c9f50: 0x24a5001a  addiu       $a1, $a1, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F54u;
        goto label_3c9f54;
    }
    ctx->pc = 0x3C9F4Cu;
    {
        const bool branch_taken_0x3c9f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F4Cu;
        // 0x3c9f50: 0x24a5001a  addiu       $a1, $a1, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9f4c) {
            ctx->pc = 0x3C9F68u;
            goto label_3c9f68;
        }
    }
    ctx->pc = 0x3C9F54u;
label_3c9f54:
    // 0x3c9f54: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3c9f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c9f58:
    // 0x3c9f58: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c9f5c:
    if (ctx->pc == 0x3C9F5Cu) {
        ctx->pc = 0x3C9F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F58u;
        // 0x3c9f5c: 0x24a5003b  addiu       $a1, $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F60u;
        goto label_3c9f60;
    }
    ctx->pc = 0x3C9F58u;
    {
        const bool branch_taken_0x3c9f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F58u;
        // 0x3c9f5c: 0x24a5003b  addiu       $a1, $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9f58) {
            ctx->pc = 0x3C9F68u;
            goto label_3c9f68;
        }
    }
    ctx->pc = 0x3C9F60u;
label_3c9f60:
    // 0x3c9f60: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3c9f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c9f64:
    // 0x3c9f64: 0x24a50041  addiu       $a1, $a1, 0x41
    ctx->pc = 0x3c9f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 65));
label_3c9f68:
    // 0x3c9f68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9f6c:
    // 0x3c9f6c: 0xc117104  jal         func_45C410
label_3c9f70:
    if (ctx->pc == 0x3C9F70u) {
        ctx->pc = 0x3C9F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F6Cu;
        // 0x3c9f70: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F74u;
        goto label_3c9f74;
    }
    ctx->pc = 0x3C9F6Cu;
    SET_GPR_U32(ctx, 31, 0x3C9F74u);
    ctx->pc = 0x3C9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9F6Cu;
    // 0x3c9f70: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C9F6Cu, 0x3C9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9F74u;
label_3c9f74:
    // 0x3c9f74: 0x10000012  b           . + 4 + (0x12 << 2)
label_3c9f78:
    if (ctx->pc == 0x3C9F78u) {
        ctx->pc = 0x3C9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F74u;
        // 0x3c9f78: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F7Cu;
        goto label_3c9f7c;
    }
    ctx->pc = 0x3C9F74u;
    {
        const bool branch_taken_0x3c9f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F74u;
        // 0x3c9f78: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9f74) {
            ctx->pc = 0x3C9FC0u;
            goto label_3c9fc0;
        }
    }
    ctx->pc = 0x3C9F7Cu;
label_3c9f7c:
    // 0x3c9f7c: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c9f80:
    if (ctx->pc == 0x3C9F80u) {
        ctx->pc = 0x3C9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F7Cu;
        // 0x3c9f80: 0x8ca70070  lw          $a3, 0x70($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9F84u;
        goto label_3c9f84;
    }
    ctx->pc = 0x3C9F7Cu;
    {
        const bool branch_taken_0x3c9f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F7Cu;
        // 0x3c9f80: 0x8ca70070  lw          $a3, 0x70($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9f7c) {
            ctx->pc = 0x3C9F88u;
            goto label_3c9f88;
        }
    }
    ctx->pc = 0x3C9F84u;
label_3c9f84:
    // 0x3c9f84: 0x8ca7005c  lw          $a3, 0x5C($a1)
    ctx->pc = 0x3c9f84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_3c9f88:
    // 0x3c9f88: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3c9f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c9f8c:
    // 0x3c9f8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9f90:
    // 0x3c9f90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9f94:
    // 0x3c9f94: 0x24c624c0  addiu       $a2, $a2, 0x24C0
    ctx->pc = 0x3c9f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9408));
label_3c9f98:
    // 0x3c9f98: 0xc1170f4  jal         func_45C3D0
label_3c9f9c:
    if (ctx->pc == 0x3C9F9Cu) {
        ctx->pc = 0x3C9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9F98u;
        // 0x3c9f9c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9FA0u;
        goto label_3c9fa0;
    }
    ctx->pc = 0x3C9F98u;
    SET_GPR_U32(ctx, 31, 0x3C9FA0u);
    ctx->pc = 0x3C9F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9F98u;
    // 0x3c9f9c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C9F98u, 0x3C9FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9FA0u;
label_3c9fa0:
    // 0x3c9fa0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c9fa4:
    if (ctx->pc == 0x3C9FA4u) {
        ctx->pc = 0x3C9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FA0u;
        // 0x3c9fa4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9FA8u;
        goto label_3c9fa8;
    }
    ctx->pc = 0x3C9FA0u;
    {
        const bool branch_taken_0x3c9fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FA0u;
        // 0x3c9fa4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9fa0) {
            ctx->pc = 0x3C9FC0u;
            goto label_3c9fc0;
        }
    }
    ctx->pc = 0x3C9FA8u;
label_3c9fa8:
    // 0x3c9fa8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3c9fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c9fac:
    // 0x3c9fac: 0x24a50051  addiu       $a1, $a1, 0x51
    ctx->pc = 0x3c9facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 81));
label_3c9fb0:
    // 0x3c9fb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9fb4:
    // 0x3c9fb4: 0xc117104  jal         func_45C410
label_3c9fb8:
    if (ctx->pc == 0x3C9FB8u) {
        ctx->pc = 0x3C9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FB4u;
        // 0x3c9fb8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9FBCu;
        goto label_3c9fbc;
    }
    ctx->pc = 0x3C9FB4u;
    SET_GPR_U32(ctx, 31, 0x3C9FBCu);
    ctx->pc = 0x3C9FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9FB4u;
    // 0x3c9fb8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C9FB4u, 0x3C9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9FBCu;
label_3c9fbc:
    // 0x3c9fbc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x3c9fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3c9fc0:
    // 0x3c9fc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c9fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c9fc4:
    // 0x3c9fc4: 0x60f809  jalr        $v1
label_3c9fc8:
    if (ctx->pc == 0x3C9FC8u) {
        ctx->pc = 0x3C9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FC4u;
        // 0x3c9fc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9FCCu;
        goto label_3c9fcc;
    }
    ctx->pc = 0x3C9FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C9FCCu);
        ctx->pc = 0x3C9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FC4u;
        // 0x3c9fc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9FC4u, 0x3C9FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9FCCu;
label_3c9fcc:
    // 0x3c9fcc: 0x8e440358  lw          $a0, 0x358($s2)
    ctx->pc = 0x3c9fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 856)));
label_3c9fd0:
    // 0x3c9fd0: 0x21823  negu        $v1, $v0
    ctx->pc = 0x3c9fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3c9fd4:
    // 0x3c9fd4: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x3c9fd4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_3c9fd8:
    // 0x3c9fd8: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_3c9fdc:
    if (ctx->pc == 0x3C9FDCu) {
        ctx->pc = 0x3C9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FD8u;
        // 0x3c9fdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9FE0u;
        goto label_3c9fe0;
    }
    ctx->pc = 0x3C9FD8u;
    {
        const bool branch_taken_0x3c9fd8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3C9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FD8u;
        // 0x3c9fdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9fd8) {
            ctx->pc = 0x3C9FF0u;
            goto label_3c9ff0;
        }
    }
    ctx->pc = 0x3C9FE0u;
label_3c9fe0:
    // 0x3c9fe0: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x3c9fe0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c9fe4:
    // 0x3c9fe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c9fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c9fe8:
    // 0x3c9fe8: 0xc117104  jal         func_45C410
label_3c9fec:
    if (ctx->pc == 0x3C9FECu) {
        ctx->pc = 0x3C9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FE8u;
        // 0x3c9fec: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9FF0u;
        goto label_3c9ff0;
    }
    ctx->pc = 0x3C9FE8u;
    SET_GPR_U32(ctx, 31, 0x3C9FF0u);
    ctx->pc = 0x3C9FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9FE8u;
    // 0x3c9fec: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C9FE8u, 0x3C9FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9FF0u;
label_3c9ff0:
    // 0x3c9ff0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3c9ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3c9ff4:
    // 0x3c9ff4: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x3c9ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3c9ff8:
    // 0x3c9ff8: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
label_3c9ffc:
    if (ctx->pc == 0x3C9FFCu) {
        ctx->pc = 0x3C9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FF8u;
        // 0x3c9ffc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA000u;
        goto label_3ca000;
    }
    ctx->pc = 0x3C9FF8u;
    {
        const bool branch_taken_0x3c9ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9FF8u;
        // 0x3c9ffc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9ff8) {
            ctx->pc = 0x3C9F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c9f08;
        }
    }
    ctx->pc = 0x3CA000u;
label_3ca000:
    // 0x3ca000: 0x2773021  addu        $a2, $s3, $s7
    ctx->pc = 0x3ca000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
label_3ca004:
    // 0x3ca004: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x3ca004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_3ca008:
    // 0x3ca008: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x3ca008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_3ca00c:
    // 0x3ca00c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3ca00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ca010:
    // 0x3ca010: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3ca010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ca014:
    // 0x3ca014: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x3ca014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ca018:
    // 0x3ca018: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3ca018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_3ca01c:
    // 0x3ca01c: 0x21e182b  sltu        $v1, $s0, $fp
    ctx->pc = 0x3ca01cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_3ca020:
    // 0x3ca020: 0x1460ff87  bnez        $v1, . + 4 + (-0x79 << 2)
label_3ca024:
    if (ctx->pc == 0x3CA024u) {
        ctx->pc = 0x3CA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA020u;
        // 0x3ca024: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA028u;
        goto label_3ca028;
    }
    ctx->pc = 0x3CA020u;
    {
        const bool branch_taken_0x3ca020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA020u;
        // 0x3ca024: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca020) {
            ctx->pc = 0x3C9E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c9e40;
        }
    }
    ctx->pc = 0x3CA028u;
label_3ca028:
    // 0x3ca028: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3ca028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3ca02c:
    // 0x3ca02c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3ca02cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3ca030:
    // 0x3ca030: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3ca030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3ca034:
    // 0x3ca034: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3ca034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3ca038:
    // 0x3ca038: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3ca038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca03c:
    // 0x3ca03c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3ca03cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3ca040:
    // 0x3ca040: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3ca040u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3ca044:
    // 0x3ca044: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3ca044u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3ca048:
    // 0x3ca048: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3ca048u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3ca04c:
    // 0x3ca04c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3ca04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3ca050:
    // 0x3ca050: 0x3e00008  jr          $ra
label_3ca054:
    if (ctx->pc == 0x3CA054u) {
        ctx->pc = 0x3CA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA050u;
        // 0x3ca054: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA058u;
        goto label_fallthrough_0x3ca050;
    }
    ctx->pc = 0x3CA050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA050u;
        // 0x3ca054: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ca050:
    ctx->pc = 0x3CA058u;
}
