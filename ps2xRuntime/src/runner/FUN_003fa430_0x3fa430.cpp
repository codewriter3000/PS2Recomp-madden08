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

// Function: FUN_003fa430
// Address: 0x3fa430 - 0x3fa470
void FUN_003fa430_0x3fa430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa430_0x3fa430");
#endif

    switch (ctx->pc) {
        case 0x3fa45cu: goto label_3fa45c;
        default: break;
    }

    ctx->pc = 0x3fa430u;

    // 0x3fa430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fa430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fa434: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3fa434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa438: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fa438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fa43c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fa43cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fa440: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3fa440u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3fa444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa448: 0x2610f368  addiu       $s0, $s0, -0xC98
    ctx->pc = 0x3fa448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964072));
    // 0x3fa44c: 0x24c61fc0  addiu       $a2, $a2, 0x1FC0
    ctx->pc = 0x3fa44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8128));
    // 0x3fa450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa454: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FA454u;
    SET_GPR_U32(ctx, 31, 0x3FA45Cu);
    ctx->pc = 0x3FA458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA454u;
    // 0x3fa458: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FA454u, 0x3FA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA45Cu;
label_3fa45c:
    // 0x3fa45c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3fa45cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa464: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fa464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa468: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA468u;
        // 0x3fa46c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA470u;
}
