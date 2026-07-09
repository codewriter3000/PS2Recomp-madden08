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

// Function: FUN_007b4540
// Address: 0x7b4540 - 0x7b4560
void FUN_007b4540_0x7b4540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4540_0x7b4540");
#endif

    switch (ctx->pc) {
        case 0x7b4554u: goto label_7b4554;
        default: break;
    }

    ctx->pc = 0x7b4540u;

    // 0x7b4540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b4540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b4544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b4544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b4548: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7b4548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b454c: 0xc1ed0f8  jal         func_7B43E0
    ctx->pc = 0x7B454Cu;
    SET_GPR_U32(ctx, 31, 0x7B4554u);
    ctx->pc = 0x7B4550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B454Cu;
    // 0x7b4550: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B43E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B43E0u, 0x7B454Cu, 0x7B4554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4554u;
label_7b4554:
    // 0x7b4554: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b4554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b4558: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4558u;
        // 0x7b455c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4560u;
}
