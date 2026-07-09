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

// Function: FUN_0053f160
// Address: 0x53f160 - 0x53f1b0
void FUN_0053f160_0x53f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053f160_0x53f160");
#endif

    switch (ctx->pc) {
        case 0x53f188u: goto label_53f188;
        default: break;
    }

    ctx->pc = 0x53f160u;

    // 0x53f160: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f164: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x53f164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x53f168: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x53f168u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f16c: 0x9445000c  lhu         $a1, 0xC($v0)
    ctx->pc = 0x53f16cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53f170: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x53F170u;
    {
        const bool branch_taken_0x53f170 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F170u;
        // 0x53f174: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f170) {
            ctx->pc = 0x53F1A8u;
            goto label_53f1a8;
        }
    }
    ctx->pc = 0x53F178u;
    // 0x53f178: 0x14880003  bne         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53F178u;
    {
        const bool branch_taken_0x53f178 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        ctx->pc = 0x53F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F178u;
        // 0x53f17c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f178) {
            ctx->pc = 0x53F188u;
            goto label_53f188;
        }
    }
    ctx->pc = 0x53F180u;
    // 0x53f180: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53F180u;
    {
        const bool branch_taken_0x53f180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F180u;
        // 0x53f184: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f180) {
            ctx->pc = 0x53F1A8u;
            goto label_53f1a8;
        }
    }
    ctx->pc = 0x53F188u;
label_53f188:
    // 0x53f188: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x53f188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x53f18c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x53F18Cu;
    {
        const bool branch_taken_0x53f18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F18Cu;
        // 0x53f190: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f18c) {
            ctx->pc = 0x53F1A8u;
            goto label_53f1a8;
        }
    }
    ctx->pc = 0x53F194u;
    // 0x53f194: 0x623818  mult        $a3, $v1, $v0
    ctx->pc = 0x53f194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x53f198: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x53f198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x53f19c: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x53F19Cu;
    {
        const bool branch_taken_0x53f19c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x53f19c) {
            ctx->pc = 0x53F1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F19Cu;
            // 0x53f1a0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f188;
        }
    }
    ctx->pc = 0x53F1A4u;
    // 0x53f1a4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x53f1a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_53f1a8:
    // 0x53f1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x53F1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F1A8u;
        // 0x53f1ac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F1B0u;
}
