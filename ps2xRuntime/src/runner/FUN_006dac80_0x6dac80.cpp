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

// Function: FUN_006dac80
// Address: 0x6dac80 - 0x6dacd0
void FUN_006dac80_0x6dac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dac80_0x6dac80");
#endif

    switch (ctx->pc) {
        case 0x6dacacu: goto label_6dacac;
        case 0x6dacbcu: goto label_6dacbc;
        default: break;
    }

    ctx->pc = 0x6dac80u;

    // 0x6dac80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dac84: 0x9382c1c4  lbu         $v0, -0x3E3C($gp)
    ctx->pc = 0x6dac84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    // 0x6dac88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dac8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dac90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6dac90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dac94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6dac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6dac98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dac98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dac9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6dac9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daca0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6daca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daca4: 0xc182aec  jal         func_60ABB0
    ctx->pc = 0x6DACA4u;
    SET_GPR_U32(ctx, 31, 0x6DACACu);
    ctx->pc = 0x6DACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DACA4u;
    // 0x6daca8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABB0u, 0x6DACA4u, 0x6DACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DACACu;
label_6dacac:
    // 0x6dacac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dacacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dacb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6dacb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dacb4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DACB4u;
    SET_GPR_U32(ctx, 31, 0x6DACBCu);
    ctx->pc = 0x6DACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DACB4u;
    // 0x6dacb8: 0x2445000b  addiu       $a1, $v0, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DACB4u, 0x6DACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DACBCu;
label_6dacbc:
    // 0x6dacbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dacbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dacc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dacc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dacc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dacc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dacc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DACC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DACC8u;
        // 0x6daccc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DACC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DACD0u;
}
