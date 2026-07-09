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

// Function: FUN_003b6168
// Address: 0x3b6168 - 0x3b6198
void FUN_003b6168_0x3b6168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6168_0x3b6168");
#endif

    switch (ctx->pc) {
        case 0x3b618cu: goto label_3b618c;
        default: break;
    }

    ctx->pc = 0x3b6168u;

    // 0x3b6168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b6168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b616c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3b6170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b6170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b6174: 0x3c057374  lui         $a1, 0x7374
    ctx->pc = 0x3b6174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29556 << 16));
    // 0x3b6178: 0x34a5696d  ori         $a1, $a1, 0x696D
    ctx->pc = 0x3b6178u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    // 0x3b617c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b617cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3b6180: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x3b6180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x3b6184: 0xc0f5892  jal         func_3D6248
    ctx->pc = 0x3B6184u;
    SET_GPR_U32(ctx, 31, 0x3B618Cu);
    ctx->pc = 0x3B6188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6184u;
    // 0x3b6188: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x3B6184u, 0x3B618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B618Cu;
label_3b618c:
    // 0x3b618c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b618cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b6190: 0x3e00008  jr          $ra
    ctx->pc = 0x3B6190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6190u;
        // 0x3b6194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B6198u;
}
