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

// Function: sub_0020D548
// Address: 0x20d548 - 0x20d5b8
void sub_0020D548_0x20d548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D548_0x20d548");
#endif

    switch (ctx->pc) {
        case 0x20d56cu: goto label_20d56c;
        case 0x20d588u: goto label_20d588;
        case 0x20d5a0u: goto label_20d5a0;
        default: break;
    }

    ctx->pc = 0x20d548u;

    // 0x20d548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20d548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20d54c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d550: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20d550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20d554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20d554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20d558: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x20d558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x20d55c: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x20d55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x20d560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d564: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D564u;
    SET_GPR_U32(ctx, 31, 0x20D56Cu);
    ctx->pc = 0x20D568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D564u;
    // 0x20d568: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D564u, 0x20D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D56Cu;
label_20d56c:
    // 0x20d56c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20d56cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d570: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x20D570u;
    {
        const bool branch_taken_0x20d570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D570u;
        // 0x20d574: 0x8f84d918  lw          $a0, -0x26E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d570) {
            ctx->pc = 0x20D5A8u;
            goto label_20d5a8;
        }
    }
    ctx->pc = 0x20D578u;
    // 0x20d578: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D578u;
    {
        const bool branch_taken_0x20d578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d578) {
            ctx->pc = 0x20D57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D578u;
            // 0x20d57c: 0x8f84d91c  lw          $a0, -0x26E4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D590u;
            goto label_20d590;
        }
    }
    ctx->pc = 0x20D580u;
    // 0x20d580: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20D580u;
    SET_GPR_U32(ctx, 31, 0x20D588u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20D580u, 0x20D588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D588u;
label_20d588:
    // 0x20d588: 0xaf80d918  sw          $zero, -0x26E8($gp)
    ctx->pc = 0x20d588u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957336), GPR_U32(ctx, 0));
    // 0x20d58c: 0x8f84d91c  lw          $a0, -0x26E4($gp)
    ctx->pc = 0x20d58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
label_20d590:
    // 0x20d590: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D590u;
    {
        const bool branch_taken_0x20d590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d590) {
            ctx->pc = 0x20D594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D590u;
            // 0x20d594: 0xaf80d920  sw          $zero, -0x26E0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294957344), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D5A8u;
            goto label_20d5a8;
        }
    }
    ctx->pc = 0x20D598u;
    // 0x20d598: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20D598u;
    SET_GPR_U32(ctx, 31, 0x20D5A0u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20D598u, 0x20D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D5A0u;
label_20d5a0:
    // 0x20d5a0: 0xaf80d91c  sw          $zero, -0x26E4($gp)
    ctx->pc = 0x20d5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957340), GPR_U32(ctx, 0));
    // 0x20d5a4: 0xaf80d920  sw          $zero, -0x26E0($gp)
    ctx->pc = 0x20d5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957344), GPR_U32(ctx, 0));
label_20d5a8:
    // 0x20d5a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20d5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x20D5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D5ACu;
        // 0x20d5b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D5B4u;
    // 0x20d5b4: 0x0  nop
    ctx->pc = 0x20d5b4u;
    // NOP
}
