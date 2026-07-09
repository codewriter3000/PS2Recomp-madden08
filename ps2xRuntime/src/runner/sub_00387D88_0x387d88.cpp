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

// Function: sub_00387D88
// Address: 0x387d88 - 0x387df8
void sub_00387D88_0x387d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387D88_0x387d88");
#endif

    switch (ctx->pc) {
        case 0x387d88u: goto label_387d88;
        case 0x387d8cu: goto label_387d8c;
        case 0x387d90u: goto label_387d90;
        case 0x387d94u: goto label_387d94;
        case 0x387d98u: goto label_387d98;
        case 0x387d9cu: goto label_387d9c;
        case 0x387da0u: goto label_387da0;
        case 0x387da4u: goto label_387da4;
        case 0x387da8u: goto label_387da8;
        case 0x387dacu: goto label_387dac;
        case 0x387db0u: goto label_387db0;
        case 0x387db4u: goto label_387db4;
        case 0x387db8u: goto label_387db8;
        case 0x387dbcu: goto label_387dbc;
        case 0x387dc0u: goto label_387dc0;
        case 0x387dc4u: goto label_387dc4;
        case 0x387dc8u: goto label_387dc8;
        case 0x387dccu: goto label_387dcc;
        case 0x387dd0u: goto label_387dd0;
        case 0x387dd4u: goto label_387dd4;
        case 0x387dd8u: goto label_387dd8;
        case 0x387ddcu: goto label_387ddc;
        case 0x387de0u: goto label_387de0;
        case 0x387de4u: goto label_387de4;
        case 0x387de8u: goto label_387de8;
        case 0x387decu: goto label_387dec;
        case 0x387df0u: goto label_387df0;
        case 0x387df4u: goto label_387df4;
        default: break;
    }

    ctx->pc = 0x387d88u;

label_387d88:
    // 0x387d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387d8c:
    // 0x387d8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387d90:
    // 0x387d90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387d94:
    // 0x387d94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x387d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387d98:
    // 0x387d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387d9c:
    // 0x387d9c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x387d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_387da0:
    // 0x387da0: 0xc116efa  jal         func_45BBE8
label_387da4:
    if (ctx->pc == 0x387DA4u) {
        ctx->pc = 0x387DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DA0u;
        // 0x387da4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387DA8u;
        goto label_387da8;
    }
    ctx->pc = 0x387DA0u;
    SET_GPR_U32(ctx, 31, 0x387DA8u);
    ctx->pc = 0x387DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387DA0u;
    // 0x387da4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387DA0u, 0x387DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387DA8u;
label_387da8:
    // 0x387da8: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x387da8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_387dac:
    // 0x387dac: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x387dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387db0:
    // 0x387db0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x387db0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_387db4:
    // 0x387db4: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x387db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_387db8:
    // 0x387db8: 0x86060018  lh          $a2, 0x18($s0)
    ctx->pc = 0x387db8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_387dbc:
    // 0x387dbc: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x387dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_387dc0:
    // 0x387dc0: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x387dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_387dc4:
    // 0x387dc4: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x387dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_387dc8:
    // 0x387dc8: 0x60f809  jalr        $v1
label_387dcc:
    if (ctx->pc == 0x387DCCu) {
        ctx->pc = 0x387DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DC8u;
        // 0x387dcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387DD0u;
        goto label_387dd0;
    }
    ctx->pc = 0x387DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387DD0u);
        ctx->pc = 0x387DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DC8u;
        // 0x387dcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387DC8u, 0x387DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387DD0u;
label_387dd0:
    // 0x387dd0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x387dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387dd4:
    // 0x387dd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387dd8:
    // 0x387dd8: 0xc0f809  jalr        $a2
label_387ddc:
    if (ctx->pc == 0x387DDCu) {
        ctx->pc = 0x387DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DD8u;
        // 0x387ddc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387DE0u;
        goto label_387de0;
    }
    ctx->pc = 0x387DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387DE0u);
        ctx->pc = 0x387DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DD8u;
        // 0x387ddc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387DD8u, 0x387DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387DE0u;
label_387de0:
    // 0x387de0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387de4:
    // 0x387de4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387de8:
    // 0x387de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387dec:
    // 0x387dec: 0x3e00008  jr          $ra
label_387df0:
    if (ctx->pc == 0x387DF0u) {
        ctx->pc = 0x387DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DECu;
        // 0x387df0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387DF4u;
        goto label_387df4;
    }
    ctx->pc = 0x387DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387DECu;
        // 0x387df0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387DF4u;
label_387df4:
    // 0x387df4: 0x0  nop
    ctx->pc = 0x387df4u;
    // NOP
}
