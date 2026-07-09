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

// Function: FUN_00431d70
// Address: 0x431d70 - 0x431dec
void FUN_00431d70_0x431d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431d70_0x431d70");
#endif

    switch (ctx->pc) {
        case 0x431d80u: goto label_431d80;
        case 0x431d94u: goto label_431d94;
        case 0x431d9cu: goto label_431d9c;
        case 0x431da4u: goto label_431da4;
        case 0x431db0u: goto label_431db0;
        case 0x431db8u: goto label_431db8;
        case 0x431dc0u: goto label_431dc0;
        case 0x431dd0u: goto label_431dd0;
        case 0x431de0u: goto label_431de0;
        default: break;
    }

    ctx->pc = 0x431d70u;

    // 0x431d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431d78: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x431D78u;
    SET_GPR_U32(ctx, 31, 0x431D80u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x431D78u, 0x431D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D80u;
label_431d80:
    // 0x431d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x431d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431d84: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x431d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x431d88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x431d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431d8c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x431D8Cu;
    SET_GPR_U32(ctx, 31, 0x431D94u);
    ctx->pc = 0x431D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D8Cu;
    // 0x431d90: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x431D8Cu, 0x431D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D94u;
label_431d94:
    // 0x431d94: 0xc10c2f4  jal         func_430BD0
    ctx->pc = 0x431D94u;
    SET_GPR_U32(ctx, 31, 0x431D9Cu);
    ctx->pc = 0x431D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D94u;
    // 0x431d98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430BD0u, 0x431D94u, 0x431D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D9Cu;
label_431d9c:
    // 0x431d9c: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x431D9Cu;
    SET_GPR_U32(ctx, 31, 0x431DA4u);
    ctx->pc = 0x431DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D9Cu;
    // 0x431da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x431D9Cu, 0x431DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DA4u;
label_431da4:
    // 0x431da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431da8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x431DA8u;
    SET_GPR_U32(ctx, 31, 0x431DB0u);
    ctx->pc = 0x431DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431DA8u;
    // 0x431dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x431DA8u, 0x431DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DB0u;
label_431db0:
    // 0x431db0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x431DB0u;
    SET_GPR_U32(ctx, 31, 0x431DB8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x431DB0u, 0x431DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DB8u;
label_431db8:
    // 0x431db8: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x431DB8u;
    SET_GPR_U32(ctx, 31, 0x431DC0u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x431DB8u, 0x431DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DC0u;
label_431dc0:
    // 0x431dc0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x431DC0u;
    {
        const bool branch_taken_0x431dc0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x431dc0) {
            ctx->pc = 0x431DD8u;
            goto label_431dd8;
        }
    }
    ctx->pc = 0x431DC8u;
    // 0x431dc8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x431DC8u;
    SET_GPR_U32(ctx, 31, 0x431DD0u);
    ctx->pc = 0x431DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431DC8u;
    // 0x431dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x431DC8u, 0x431DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DD0u;
label_431dd0:
    // 0x431dd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x431DD0u;
    {
        const bool branch_taken_0x431dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431DD0u;
        // 0x431dd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431dd0) {
            ctx->pc = 0x431DE4u;
            goto label_431de4;
        }
    }
    ctx->pc = 0x431DD8u;
label_431dd8:
    // 0x431dd8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x431DD8u;
    SET_GPR_U32(ctx, 31, 0x431DE0u);
    ctx->pc = 0x431DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431DD8u;
    // 0x431ddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x431DD8u, 0x431DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DE0u;
label_431de0:
    // 0x431de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_431de4:
    // 0x431de4: 0x3e00008  jr          $ra
    ctx->pc = 0x431DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431DE4u;
        // 0x431de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431DECu;
}
