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

// Function: sub_006DA900
// Address: 0x6da900 - 0x6da950
void sub_006DA900_0x6da900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA900_0x6da900");
#endif

    switch (ctx->pc) {
        case 0x6da938u: goto label_6da938;
        case 0x6da940u: goto label_6da940;
        default: break;
    }

    ctx->pc = 0x6da900u;

    // 0x6da900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6da900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6da904: 0x9386c1c4  lbu         $a2, -0x3E3C($gp)
    ctx->pc = 0x6da904u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    // 0x6da908: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6da908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6da90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6da90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6da910: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6da910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6da914: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x6da914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x6da918: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x6da918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6da91c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6da91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6da920: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6da920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6da924: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6da924u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6da928: 0x8f86c1c0  lw          $a2, -0x3E40($gp)
    ctx->pc = 0x6da928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951360)));
    // 0x6da92c: 0x2465b328  addiu       $a1, $v1, -0x4CD8
    ctx->pc = 0x6da92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947624));
    // 0x6da930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DA930u;
    SET_GPR_U32(ctx, 31, 0x6DA938u);
    ctx->pc = 0x6DA934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA930u;
    // 0x6da934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DA930u, 0x6DA938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA938u;
label_6da938:
    // 0x6da938: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x6DA938u;
    SET_GPR_U32(ctx, 31, 0x6DA940u);
    ctx->pc = 0x6DA93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA938u;
    // 0x6da93c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x6DA938u, 0x6DA940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA940u;
label_6da940:
    // 0x6da940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da944: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA944u;
        // 0x6da948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA94Cu;
    // 0x6da94c: 0x0  nop
    ctx->pc = 0x6da94cu;
    // NOP
}
