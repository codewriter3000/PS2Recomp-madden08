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

// Function: FUN_0062fb60
// Address: 0x62fb60 - 0x62fb98
void FUN_0062fb60_0x62fb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062fb60_0x62fb60");
#endif

    switch (ctx->pc) {
        case 0x62fb78u: goto label_62fb78;
        default: break;
    }

    ctx->pc = 0x62fb60u;

    // 0x62fb60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x62fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x62fb64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x62fb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62fb68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x62fb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x62fb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62fb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62fb70: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x62FB70u;
    SET_GPR_U32(ctx, 31, 0x62FB78u);
    ctx->pc = 0x62FB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FB70u;
    // 0x62fb74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x62FB70u, 0x62FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FB78u;
label_62fb78:
    // 0x62fb78: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x62fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x62fb7c: 0xa2000036  sb          $zero, 0x36($s0)
    ctx->pc = 0x62fb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fb80: 0x34428e38  ori         $v0, $v0, 0x8E38
    ctx->pc = 0x62fb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36408);
    // 0x62fb84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62fb84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62fb88: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x62fb88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x62fb8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x62fb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62fb90: 0x3e00008  jr          $ra
    ctx->pc = 0x62FB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FB90u;
        // 0x62fb94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62FB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62FB98u;
}
