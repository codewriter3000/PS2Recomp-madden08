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

// Function: sub_0067BF58
// Address: 0x67bf58 - 0x67bfa0
void sub_0067BF58_0x67bf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067BF58_0x67bf58");
#endif

    switch (ctx->pc) {
        case 0x67bf78u: goto label_67bf78;
        default: break;
    }

    ctx->pc = 0x67bf58u;

    // 0x67bf58: 0x8f87a5b8  lw          $a3, -0x5A48($gp)
    ctx->pc = 0x67bf58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944184)));
    // 0x67bf5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67bf5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bf60: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x67bf60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x67bf64: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67BF64u;
    {
        const bool branch_taken_0x67bf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BF64u;
        // 0x67bf68: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bf64) {
            ctx->pc = 0x67BF94u;
            goto label_67bf94;
        }
    }
    ctx->pc = 0x67BF6Cu;
    // 0x67bf6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67bf70: 0x8c4228c8  lw          $v0, 0x28C8($v0)
    ctx->pc = 0x67bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128C8u));
    // 0x67bf74: 0x24440014  addiu       $a0, $v0, 0x14
    ctx->pc = 0x67bf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_67bf78:
    // 0x67bf78: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x67bf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x67bf7c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x67bf7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x67bf80: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x67bf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x67bf84: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x67bf84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x67bf88: 0x0  nop
    ctx->pc = 0x67bf88u;
    // NOP
    // 0x67bf8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67BF8Cu;
    {
        const bool branch_taken_0x67bf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BF8Cu;
        // 0x67bf90: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bf8c) {
            ctx->pc = 0x67BF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67bf78;
        }
    }
    ctx->pc = 0x67BF94u;
label_67bf94:
    // 0x67bf94: 0x3e00008  jr          $ra
    ctx->pc = 0x67BF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BF94u;
        // 0x67bf98: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BF9Cu;
    // 0x67bf9c: 0x0  nop
    ctx->pc = 0x67bf9cu;
    // NOP
}
