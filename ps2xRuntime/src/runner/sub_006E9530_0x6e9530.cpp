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

// Function: sub_006E9530
// Address: 0x6e9530 - 0x6e9598
void sub_006E9530_0x6e9530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9530_0x6e9530");
#endif

    switch (ctx->pc) {
        case 0x6e9548u: goto label_6e9548;
        case 0x6e955cu: goto label_6e955c;
        case 0x6e9570u: goto label_6e9570;
        case 0x6e9584u: goto label_6e9584;
        default: break;
    }

    ctx->pc = 0x6e9530u;

    // 0x6e9530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9534: 0x8f84c654  lw          $a0, -0x39AC($gp)
    ctx->pc = 0x6e9534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    // 0x6e9538: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E9538u;
    {
        const bool branch_taken_0x6e9538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9538u;
        // 0x6e953c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9538) {
            ctx->pc = 0x6E9548u;
            goto label_6e9548;
        }
    }
    ctx->pc = 0x6E9540u;
    // 0x6e9540: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x6E9540u;
    SET_GPR_U32(ctx, 31, 0x6E9548u);
    ctx->pc = 0x6E9544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9540u;
    // 0x6e9544: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x6E9540u, 0x6E9548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9548u;
label_6e9548:
    // 0x6e9548: 0x8f84c658  lw          $a0, -0x39A8($gp)
    ctx->pc = 0x6e9548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
    // 0x6e954c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E954Cu;
    {
        const bool branch_taken_0x6e954c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e954c) {
            ctx->pc = 0x6E9550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E954Cu;
            // 0x6e9550: 0x8f84c65c  lw          $a0, -0x39A4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E9560u;
            goto label_6e9560;
        }
    }
    ctx->pc = 0x6E9554u;
    // 0x6e9554: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x6E9554u;
    SET_GPR_U32(ctx, 31, 0x6E955Cu);
    ctx->pc = 0x6E9558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9554u;
    // 0x6e9558: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x6E9554u, 0x6E955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E955Cu;
label_6e955c:
    // 0x6e955c: 0x8f84c65c  lw          $a0, -0x39A4($gp)
    ctx->pc = 0x6e955cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
label_6e9560:
    // 0x6e9560: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9560u;
    {
        const bool branch_taken_0x6e9560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9560) {
            ctx->pc = 0x6E9564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E9560u;
            // 0x6e9564: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E9574u;
            goto label_6e9574;
        }
    }
    ctx->pc = 0x6E9568u;
    // 0x6e9568: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x6E9568u;
    SET_GPR_U32(ctx, 31, 0x6E9570u);
    ctx->pc = 0x6E956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9568u;
    // 0x6e956c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x6E9568u, 0x6E9570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9570u;
label_6e9570:
    // 0x6e9570: 0x8f84c660  lw          $a0, -0x39A0($gp)
    ctx->pc = 0x6e9570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
label_6e9574:
    // 0x6e9574: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9574u;
    {
        const bool branch_taken_0x6e9574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9574u;
        // 0x6e9578: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9574) {
            ctx->pc = 0x6E9588u;
            goto label_6e9588;
        }
    }
    ctx->pc = 0x6E957Cu;
    // 0x6e957c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x6E957Cu;
    SET_GPR_U32(ctx, 31, 0x6E9584u);
    ctx->pc = 0x6E9580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E957Cu;
    // 0x6e9580: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x6E957Cu, 0x6E9584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9584u;
label_6e9584:
    // 0x6e9584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9588:
    // 0x6e9588: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9588u;
        // 0x6e958c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9590u;
    // 0x6e9590: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6e9590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e9594: 0x0  nop
    ctx->pc = 0x6e9594u;
    // NOP
}
