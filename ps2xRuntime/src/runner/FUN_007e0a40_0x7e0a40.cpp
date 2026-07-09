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

// Function: FUN_007e0a40
// Address: 0x7e0a40 - 0x7e0a78
void FUN_007e0a40_0x7e0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0a40_0x7e0a40");
#endif

    switch (ctx->pc) {
        case 0x7e0a64u: goto label_7e0a64;
        default: break;
    }

    ctx->pc = 0x7e0a40u;

    // 0x7e0a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e0a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e0a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e0a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e0a48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e0a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e0a4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e0a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0a50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e0a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e0a54: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7e0a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7e0a58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0a5c: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x7E0A5Cu;
    SET_GPR_U32(ctx, 31, 0x7E0A64u);
    ctx->pc = 0x7E0A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0A5Cu;
    // 0x7e0a60: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x7E0A5Cu, 0x7E0A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0A64u;
label_7e0a64:
    // 0x7e0a64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7e0a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7e0a68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e0a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e0a6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e0a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e0a70: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0A70u;
        // 0x7e0a74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0A78u;
}
