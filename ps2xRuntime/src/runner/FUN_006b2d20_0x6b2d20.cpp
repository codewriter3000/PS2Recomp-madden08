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

// Function: FUN_006b2d20
// Address: 0x6b2d20 - 0x6b2d78
void FUN_006b2d20_0x6b2d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b2d20_0x6b2d20");
#endif

    switch (ctx->pc) {
        case 0x6b2d30u: goto label_6b2d30;
        default: break;
    }

    ctx->pc = 0x6b2d20u;

    // 0x6b2d20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b2d20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2d24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b2d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2d28: 0x8f86b8a4  lw          $a2, -0x475C($gp)
    ctx->pc = 0x6b2d28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2d2c: 0x90c923fd  lbu         $t1, 0x23FD($a2)
    ctx->pc = 0x6b2d2cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9213)));
label_6b2d30:
    // 0x6b2d30: 0xe9102b  sltu        $v0, $a3, $t1
    ctx->pc = 0x6b2d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x6b2d34: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B2D34u;
    {
        const bool branch_taken_0x6b2d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2D34u;
        // 0x6b2d38: 0xc71021  addu        $v0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2d34) {
            ctx->pc = 0x6B2D68u;
            goto label_6b2d68;
        }
    }
    ctx->pc = 0x6B2D3Cu;
    // 0x6b2d3c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6b2d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b2d40: 0x904823f0  lbu         $t0, 0x23F0($v0)
    ctx->pc = 0x6b2d40u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9200)));
    // 0x6b2d44: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6b2d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6b2d48: 0x2463c590  addiu       $v1, $v1, -0x3A70
    ctx->pc = 0x6b2d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952336));
    // 0x6b2d4c: 0x90c523fe  lbu         $a1, 0x23FE($a2)
    ctx->pc = 0x6b2d4cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9214)));
    // 0x6b2d50: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x6b2d50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b2d54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b2d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b2d58: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x6b2d58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b2d5c: 0x54a2fff4  bnel        $a1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B2D5Cu;
    {
        const bool branch_taken_0x6b2d5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b2d5c) {
            ctx->pc = 0x6B2D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B2D5Cu;
            // 0x6b2d60: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b2d30;
        }
    }
    ctx->pc = 0x6B2D64u;
    // 0x6b2d64: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6b2d64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6b2d68:
    // 0x6b2d68: 0x50e90001  beql        $a3, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B2D68u;
    {
        const bool branch_taken_0x6b2d68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x6b2d68) {
            ctx->pc = 0x6B2D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B2D68u;
            // 0x6b2d6c: 0x90c823f0  lbu         $t0, 0x23F0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2D70u;
            goto label_6b2d70;
        }
    }
    ctx->pc = 0x6B2D70u;
label_6b2d70:
    // 0x6b2d70: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2D70u;
        // 0x6b2d74: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2D78u;
}
