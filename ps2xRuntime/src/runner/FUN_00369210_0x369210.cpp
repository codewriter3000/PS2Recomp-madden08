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

// Function: FUN_00369210
// Address: 0x369210 - 0x369248
void FUN_00369210_0x369210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369210_0x369210");
#endif

    switch (ctx->pc) {
        case 0x369238u: goto label_369238;
        default: break;
    }

    ctx->pc = 0x369210u;

    // 0x369210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369214: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x369214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x369218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36921c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x36921cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369220: 0x3c06766f  lui         $a2, 0x766F
    ctx->pc = 0x369220u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30319 << 16));
    // 0x369224: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x369228: 0x34c66970  ori         $a2, $a2, 0x6970
    ctx->pc = 0x369228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26992);
    // 0x36922c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36922cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x369230: 0xc0d4430  jal         func_3510C0
    ctx->pc = 0x369230u;
    SET_GPR_U32(ctx, 31, 0x369238u);
    ctx->pc = 0x369234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369230u;
    // 0x369234: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x369230u, 0x369238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369238u;
label_369238:
    // 0x369238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36923c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x36923cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x369240: 0x3e00008  jr          $ra
    ctx->pc = 0x369240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369240u;
        // 0x369244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369248u;
}
