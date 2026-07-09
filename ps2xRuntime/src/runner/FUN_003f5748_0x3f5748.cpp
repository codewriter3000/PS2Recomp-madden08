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

// Function: FUN_003f5748
// Address: 0x3f5748 - 0x3f57a0
void FUN_003f5748_0x3f5748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f5748_0x3f5748");
#endif

    switch (ctx->pc) {
        case 0x3f5760u: goto label_3f5760;
        default: break;
    }

    ctx->pc = 0x3f5748u;

    // 0x3f5748: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3f5748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f574c: 0x90a2018c  lbu         $v0, 0x18C($a1)
    ctx->pc = 0x3f574cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 396)));
    // 0x3f5750: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3F5750u;
    {
        const bool branch_taken_0x3f5750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5750u;
        // 0x3f5754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5750) {
            ctx->pc = 0x3F578Cu;
            goto label_3f578c;
        }
    }
    ctx->pc = 0x3F5758u;
    // 0x3f5758: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3f5758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f575c: 0x0  nop
    ctx->pc = 0x3f575cu;
    // NOP
label_3f5760:
    // 0x3f5760: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x3f5760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x3f5764: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x3f5764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3f5768: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3f5768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f576c: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x3f576cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x3f5770: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3f5770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5774: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3f5774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f5778: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f5778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f577c: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x3f577cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x3f5780: 0x90a2018c  lbu         $v0, 0x18C($a1)
    ctx->pc = 0x3f5780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 396)));
    // 0x3f5784: 0x54c2fff6  bnel        $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F5784u;
    {
        const bool branch_taken_0x3f5784 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f5784) {
            ctx->pc = 0x3F5788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5784u;
            // 0x3f5788: 0x8ca20010  lw          $v0, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5760;
        }
    }
    ctx->pc = 0x3F578Cu;
label_3f578c:
    // 0x3f578c: 0xa0a00190  sb          $zero, 0x190($a1)
    ctx->pc = 0x3f578cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 400), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5790: 0xa0a0018d  sb          $zero, 0x18D($a1)
    ctx->pc = 0x3f5790u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 397), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5794: 0xa0a0018e  sb          $zero, 0x18E($a1)
    ctx->pc = 0x3f5794u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 398), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5798: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5798u;
        // 0x3f579c: 0xa0a0018f  sb          $zero, 0x18F($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 399), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F57A0u;
}
