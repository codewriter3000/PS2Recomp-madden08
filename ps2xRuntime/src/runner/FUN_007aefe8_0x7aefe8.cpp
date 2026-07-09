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

// Function: FUN_007aefe8
// Address: 0x7aefe8 - 0x7af010
void FUN_007aefe8_0x7aefe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aefe8_0x7aefe8");
#endif

    switch (ctx->pc) {
        case 0x7af004u: goto label_7af004;
        default: break;
    }

    ctx->pc = 0x7aefe8u;

    // 0x7aefe8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x7aefe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7aefec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7aefecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7aeff0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7aeff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aeff4: 0x938458d4  lbu         $a0, 0x58D4($gp)
    ctx->pc = 0x7aeff4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22740)));
    // 0x7aeff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aeff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aeffc: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x7AEFFCu;
    SET_GPR_U32(ctx, 31, 0x7AF004u);
    ctx->pc = 0x7AF000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEFFCu;
    // 0x7af000: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x7AEFFCu, 0x7AF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF004u;
label_7af004:
    // 0x7af004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af008: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF008u;
        // 0x7af00c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF010u;
}
