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

// Function: sub_006F36F8
// Address: 0x6f36f8 - 0x6f3750
void sub_006F36F8_0x6f36f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F36F8_0x6f36f8");
#endif

    switch (ctx->pc) {
        case 0x6f3728u: goto label_6f3728;
        default: break;
    }

    ctx->pc = 0x6f36f8u;

    // 0x6f36f8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f36f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f36fc: 0x2445d800  addiu       $a1, $v0, -0x2800
    ctx->pc = 0x6f36fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957056));
    // 0x6f3700: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x6f3700u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x86D802u));
    // 0x6f3704: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6f3704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f3708: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F3708u;
    {
        const bool branch_taken_0x6f3708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3708u;
        // 0x6f370c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3708) {
            ctx->pc = 0x6F3744u;
            goto label_6f3744;
        }
    }
    ctx->pc = 0x6F3710u;
    // 0x6f3710: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f3710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3714: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F3714u;
    {
        const bool branch_taken_0x6f3714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3714u;
        // 0x6f3718: 0x24a30002  addiu       $v1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3714) {
            ctx->pc = 0x6F3744u;
            goto label_6f3744;
        }
    }
    ctx->pc = 0x6F371Cu;
    // 0x6f371c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x6f371cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f3720: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x6f3720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x6f3724: 0x0  nop
    ctx->pc = 0x6f3724u;
    // NOP
label_6f3728:
    // 0x6f3728: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6f3728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f372c: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F372Cu;
    {
        const bool branch_taken_0x6f372c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x6F3730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F372Cu;
        // 0x6f3730: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f372c) {
            ctx->pc = 0x6F3744u;
            goto label_6f3744;
        }
    }
    ctx->pc = 0x6F3734u;
    // 0x6f3734: 0x0  nop
    ctx->pc = 0x6f3734u;
    // NOP
    // 0x6f3738: 0x0  nop
    ctx->pc = 0x6f3738u;
    // NOP
    // 0x6f373c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F373Cu;
    {
        const bool branch_taken_0x6f373c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6F3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F373Cu;
        // 0x6f3740: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f373c) {
            ctx->pc = 0x6F3728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f3728;
        }
    }
    ctx->pc = 0x6F3744u;
label_6f3744:
    // 0x6f3744: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3744u;
        // 0x6f3748: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F374Cu;
    // 0x6f374c: 0x0  nop
    ctx->pc = 0x6f374cu;
    // NOP
}
