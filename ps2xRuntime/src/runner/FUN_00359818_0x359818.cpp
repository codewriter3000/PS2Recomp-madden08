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

// Function: FUN_00359818
// Address: 0x359818 - 0x35984c
void FUN_00359818_0x359818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359818_0x359818");
#endif

    switch (ctx->pc) {
        case 0x359840u: goto label_359840;
        default: break;
    }

    ctx->pc = 0x359818u;

    // 0x359818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35981c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35981cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x359820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359824: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x359824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359828: 0x3c057274  lui         $a1, 0x7274
    ctx->pc = 0x359828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29300 << 16));
    // 0x35982c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35982cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x359830: 0x34a5696d  ori         $a1, $a1, 0x696D
    ctx->pc = 0x359830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    // 0x359834: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x359834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x359838: 0xc0f5972  jal         func_3D65C8
    ctx->pc = 0x359838u;
    SET_GPR_U32(ctx, 31, 0x359840u);
    ctx->pc = 0x35983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359838u;
    // 0x35983c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D65C8u, 0x359838u, 0x359840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359840u;
label_359840:
    // 0x359840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359844: 0x3e00008  jr          $ra
    ctx->pc = 0x359844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359844u;
        // 0x359848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35984Cu;
}
