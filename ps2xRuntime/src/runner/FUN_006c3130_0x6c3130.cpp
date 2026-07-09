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

// Function: FUN_006c3130
// Address: 0x6c3130 - 0x6c3178
void FUN_006c3130_0x6c3130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3130_0x6c3130");
#endif

    ctx->pc = 0x6c3130u;

    // 0x6c3130: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c3130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c3134: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C3134u;
    {
        const bool branch_taken_0x6c3134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3134u;
        // 0x6c3138: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3134) {
            ctx->pc = 0x6C3170u;
            goto label_6c3170;
        }
    }
    ctx->pc = 0x6C313Cu;
    // 0x6c313c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c313cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c3140: 0x244261c0  addiu       $v0, $v0, 0x61C0
    ctx->pc = 0x6c3140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25024));
    // 0x6c3144: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c3144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c3148: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c3148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c314c: 0x800008  jr          $a0
    ctx->pc = 0x6C314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C3154u: goto label_6c3154;
            case 0x6C3160u: goto label_6c3160;
            case 0x6C3170u: goto label_6c3170;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C314Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C3154u;
label_6c3154:
    // 0x6c3154: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x6c3154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6c3158: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C3158u;
    {
        const bool branch_taken_0x6c3158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3158u;
        // 0x6c315c: 0x2403005f  addiu       $v1, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3158) {
            ctx->pc = 0x6C3168u;
            goto label_6c3168;
        }
    }
    ctx->pc = 0x6C3160u;
label_6c3160:
    // 0x6c3160: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x6c3160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6c3164: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x6c3164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_6c3168:
    // 0x6c3168: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c3168u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c316c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6c316cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_6c3170:
    // 0x6c3170: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3178u;
}
