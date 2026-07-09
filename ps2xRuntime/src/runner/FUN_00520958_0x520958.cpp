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

// Function: FUN_00520958
// Address: 0x520958 - 0x5209a8
void FUN_00520958_0x520958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520958_0x520958");
#endif

    switch (ctx->pc) {
        case 0x520978u: goto label_520978;
        default: break;
    }

    ctx->pc = 0x520958u;

    // 0x520958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52095c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52095cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x520960: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52096c: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x52096cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x520970: 0xc148078  jal         func_5201E0
    ctx->pc = 0x520970u;
    SET_GPR_U32(ctx, 31, 0x520978u);
    ctx->pc = 0x520974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520970u;
    // 0x520974: 0xae0200c8  sw          $v0, 0xC8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201E0u, 0x520970u, 0x520978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520978u;
label_520978:
    // 0x520978: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x520978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x52097c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x52097cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x520980: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    ctx->pc = 0x520980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x520984: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x520984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x520988: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x520988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x52098c: 0x3463ff7f  ori         $v1, $v1, 0xFF7F
    ctx->pc = 0x52098cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65407);
    // 0x520990: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x520990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x520994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520998: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x520998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x52099c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52099cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5209a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5209A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5209A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5209A0u;
        // 0x5209a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5209A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5209A8u;
}
