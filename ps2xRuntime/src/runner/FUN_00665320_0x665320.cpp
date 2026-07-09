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

// Function: FUN_00665320
// Address: 0x665320 - 0x665370
void FUN_00665320_0x665320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00665320_0x665320");
#endif

    switch (ctx->pc) {
        case 0x665330u: goto label_665330;
        default: break;
    }

    ctx->pc = 0x665320u;

    // 0x665320: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x665320u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665324: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x665324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665328: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x665328u;
    {
        const bool branch_taken_0x665328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665328u;
        // 0x66532c: 0x3c070093  lui         $a3, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665328) {
            ctx->pc = 0x665334u;
            goto label_665334;
        }
    }
    ctx->pc = 0x665330u;
label_665330:
    // 0x665330: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x665330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_665334:
    // 0x665334: 0x24e52d88  addiu       $a1, $a3, 0x2D88
    ctx->pc = 0x665334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 11656));
    // 0x665338: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x665338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x66533c: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x66533cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x665340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x665340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x665344: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x665344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x665348: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x665348u;
    {
        const bool branch_taken_0x665348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665348u;
        // 0x66534c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665348) {
            ctx->pc = 0x665368u;
            goto label_665368;
        }
    }
    ctx->pc = 0x665350u;
    // 0x665350: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x665350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x665354: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x665354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x665358: 0x5464fff5  bnel        $v1, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x665358u;
    {
        const bool branch_taken_0x665358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x665358) {
            ctx->pc = 0x66535Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x665358u;
            // 0x66535c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x665330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_665330;
        }
    }
    ctx->pc = 0x665360u;
    // 0x665360: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x665360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x665364: 0x90480070  lbu         $t0, 0x70($v0)
    ctx->pc = 0x665364u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 112)));
label_665368:
    // 0x665368: 0x3e00008  jr          $ra
    ctx->pc = 0x665368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665368u;
        // 0x66536c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x665370u;
}
