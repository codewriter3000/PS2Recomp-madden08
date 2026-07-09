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

// Function: FUN_00746df0
// Address: 0x746df0 - 0x746e70
void FUN_00746df0_0x746df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746df0_0x746df0");
#endif

    switch (ctx->pc) {
        case 0x746df0u: goto label_746df0;
        case 0x746df4u: goto label_746df4;
        case 0x746df8u: goto label_746df8;
        case 0x746dfcu: goto label_746dfc;
        case 0x746e00u: goto label_746e00;
        case 0x746e04u: goto label_746e04;
        case 0x746e08u: goto label_746e08;
        case 0x746e0cu: goto label_746e0c;
        case 0x746e10u: goto label_746e10;
        case 0x746e14u: goto label_746e14;
        case 0x746e18u: goto label_746e18;
        case 0x746e1cu: goto label_746e1c;
        case 0x746e20u: goto label_746e20;
        case 0x746e24u: goto label_746e24;
        case 0x746e28u: goto label_746e28;
        case 0x746e2cu: goto label_746e2c;
        case 0x746e30u: goto label_746e30;
        case 0x746e34u: goto label_746e34;
        case 0x746e38u: goto label_746e38;
        case 0x746e3cu: goto label_746e3c;
        case 0x746e40u: goto label_746e40;
        case 0x746e44u: goto label_746e44;
        case 0x746e48u: goto label_746e48;
        case 0x746e4cu: goto label_746e4c;
        case 0x746e50u: goto label_746e50;
        case 0x746e54u: goto label_746e54;
        case 0x746e58u: goto label_746e58;
        case 0x746e5cu: goto label_746e5c;
        case 0x746e60u: goto label_746e60;
        case 0x746e64u: goto label_746e64;
        case 0x746e68u: goto label_746e68;
        case 0x746e6cu: goto label_746e6c;
        default: break;
    }

    ctx->pc = 0x746df0u;

label_746df0:
    // 0x746df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_746df4:
    // 0x746df4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_746df8:
    // 0x746df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746dfc:
    // 0x746dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x746dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746e00:
    // 0x746e00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x746e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_746e04:
    // 0x746e04: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x746e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_746e08:
    // 0x746e08: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x746e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_746e0c:
    // 0x746e0c: 0x60f809  jalr        $v1
label_746e10:
    if (ctx->pc == 0x746E10u) {
        ctx->pc = 0x746E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E0Cu;
        // 0x746e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E14u;
        goto label_746e14;
    }
    ctx->pc = 0x746E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746E14u);
        ctx->pc = 0x746E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E0Cu;
        // 0x746e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746E0Cu, 0x746E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746E14u;
label_746e14:
    // 0x746e14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746e18:
    // 0x746e18: 0xc1d183a  jal         func_7460E8
label_746e1c:
    if (ctx->pc == 0x746E1Cu) {
        ctx->pc = 0x746E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E18u;
        // 0x746e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E20u;
        goto label_746e20;
    }
    ctx->pc = 0x746E18u;
    SET_GPR_U32(ctx, 31, 0x746E20u);
    ctx->pc = 0x746E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746E18u;
    // 0x746e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7460E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7460E8u, 0x746E18u, 0x746E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746E20u;
label_746e20:
    // 0x746e20: 0xc1d20a8  jal         func_7482A0
label_746e24:
    if (ctx->pc == 0x746E24u) {
        ctx->pc = 0x746E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E20u;
        // 0x746e24: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E28u;
        goto label_746e28;
    }
    ctx->pc = 0x746E20u;
    SET_GPR_U32(ctx, 31, 0x746E28u);
    ctx->pc = 0x746E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746E20u;
    // 0x746e24: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7482A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7482A0u, 0x746E20u, 0x746E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746E28u;
label_746e28:
    // 0x746e28: 0xc1d1e82  jal         func_747A08
label_746e2c:
    if (ctx->pc == 0x746E2Cu) {
        ctx->pc = 0x746E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E28u;
        // 0x746e2c: 0x8f84cda4  lw          $a0, -0x325C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E30u;
        goto label_746e30;
    }
    ctx->pc = 0x746E28u;
    SET_GPR_U32(ctx, 31, 0x746E30u);
    ctx->pc = 0x746E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746E28u;
    // 0x746e2c: 0x8f84cda4  lw          $a0, -0x325C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747A08u, 0x746E28u, 0x746E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746E30u;
label_746e30:
    // 0x746e30: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x746e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_746e34:
    // 0x746e34: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x746e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_746e38:
    // 0x746e38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x746e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746e3c:
    // 0x746e3c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x746e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_746e40:
    // 0x746e40: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_746e44:
    if (ctx->pc == 0x746E44u) {
        ctx->pc = 0x746E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E40u;
        // 0x746e44: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E48u;
        goto label_746e48;
    }
    ctx->pc = 0x746E40u;
    {
        const bool branch_taken_0x746e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x746E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E40u;
        // 0x746e44: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746e40) {
            ctx->pc = 0x746E50u;
            goto label_746e50;
        }
    }
    ctx->pc = 0x746E48u;
label_746e48:
    // 0x746e48: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x746e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_746e4c:
    // 0x746e4c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x746e4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_746e50:
    // 0x746e50: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_746e54:
    if (ctx->pc == 0x746E54u) {
        ctx->pc = 0x746E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E50u;
        // 0x746e54: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E58u;
        goto label_746e58;
    }
    ctx->pc = 0x746E50u;
    {
        const bool branch_taken_0x746e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x746E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E50u;
        // 0x746e54: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746e50) {
            ctx->pc = 0x746E5Cu;
            goto label_746e5c;
        }
    }
    ctx->pc = 0x746E58u;
label_746e58:
    // 0x746e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x746e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746e5c:
    // 0x746e5c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x746e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_746e60:
    // 0x746e60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x746e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_746e64:
    // 0x746e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746e68:
    // 0x746e68: 0x3e00008  jr          $ra
label_746e6c:
    if (ctx->pc == 0x746E6Cu) {
        ctx->pc = 0x746E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E68u;
        // 0x746e6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E70u;
        goto label_fallthrough_0x746e68;
    }
    ctx->pc = 0x746E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E68u;
        // 0x746e6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x746e68:
    ctx->pc = 0x746E70u;
}
