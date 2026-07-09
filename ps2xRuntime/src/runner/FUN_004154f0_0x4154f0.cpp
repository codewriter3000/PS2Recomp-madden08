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

// Function: FUN_004154f0
// Address: 0x4154f0 - 0x415550
void FUN_004154f0_0x4154f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004154f0_0x4154f0");
#endif

    ctx->pc = 0x4154f0u;

    // 0x4154f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4154f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4154f4: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x4154f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x4154f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4154f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4154fc: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x4154fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x415500: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415504: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x415504u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x415508: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x415508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x41550c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x41550cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415510: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x415510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x415514: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x415514u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x415518: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x415518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41551c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x41551cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x415520: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x415520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x415524: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x415524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x415528: 0x8c630040  lw          $v1, 0x40($v1)
    ctx->pc = 0x415528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x41552c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41552Cu;
    {
        const bool branch_taken_0x41552c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x41552c) {
            ctx->pc = 0x415540u;
            goto label_415540;
        }
    }
    ctx->pc = 0x415534u;
    // 0x415534: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x415534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x415538: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x415538u;
    {
        const bool branch_taken_0x415538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x415538) {
            ctx->pc = 0x415548u;
            goto label_415548;
        }
    }
    ctx->pc = 0x415540u;
label_415540:
    // 0x415540: 0x3e00008  jr          $ra
    ctx->pc = 0x415540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415540u;
        // 0x415544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415548u;
label_415548:
    // 0x415548: 0x3e00008  jr          $ra
    ctx->pc = 0x415548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415548u;
        // 0x41554c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415550u;
}
