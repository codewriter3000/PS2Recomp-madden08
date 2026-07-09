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

// Function: FUN_0039df80
// Address: 0x39df80 - 0x39dfb0
void FUN_0039df80_0x39df80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039df80_0x39df80");
#endif

    switch (ctx->pc) {
        case 0x39df9cu: goto label_39df9c;
        case 0x39dfa4u: goto label_39dfa4;
        default: break;
    }

    ctx->pc = 0x39df80u;

    // 0x39df80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39df84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39df84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39df88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39DF88u;
    {
        const bool branch_taken_0x39df88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF88u;
        // 0x39df8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39df88) {
            ctx->pc = 0x39DF9Cu;
            goto label_39df9c;
        }
    }
    ctx->pc = 0x39DF90u;
    // 0x39df90: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39df90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    // 0x39df94: 0xc0e0adc  jal         func_382B70
    ctx->pc = 0x39DF94u;
    SET_GPR_U32(ctx, 31, 0x39DF9Cu);
    ctx->pc = 0x39DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DF94u;
    // 0x39df98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382B70u, 0x39DF94u, 0x39DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF9Cu;
label_39df9c:
    // 0x39df9c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DF9Cu;
    SET_GPR_U32(ctx, 31, 0x39DFA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DF9Cu, 0x39DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFA4u;
label_39dfa4:
    // 0x39dfa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39dfa8: 0x3e00008  jr          $ra
    ctx->pc = 0x39DFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFA8u;
        // 0x39dfac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DFB0u;
}
