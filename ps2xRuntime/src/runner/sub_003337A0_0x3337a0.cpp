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

// Function: sub_003337A0
// Address: 0x3337a0 - 0x3337f8
void sub_003337A0_0x3337a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003337A0_0x3337a0");
#endif

    switch (ctx->pc) {
        case 0x3337b8u: goto label_3337b8;
        default: break;
    }

    ctx->pc = 0x3337a0u;

    // 0x3337a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3337a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3337a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3337a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3337a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3337a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3337ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3337acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3337b0: 0xc0cce8e  jal         func_333A38
    ctx->pc = 0x3337B0u;
    SET_GPR_U32(ctx, 31, 0x3337B8u);
    ctx->pc = 0x3337B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3337B0u;
    // 0x3337b4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A38u, 0x3337B0u, 0x3337B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3337B8u;
label_3337b8:
    // 0x3337b8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3337b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3337bc: 0xa200001e  sb          $zero, 0x1E($s0)
    ctx->pc = 0x3337bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337c0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3337c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3337c4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3337c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x3337c8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3337c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3337cc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3337ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3337d0: 0xa200001d  sb          $zero, 0x1D($s0)
    ctx->pc = 0x3337d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337d4: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x3337d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337d8: 0xa2000021  sb          $zero, 0x21($s0)
    ctx->pc = 0x3337d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337dc: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x3337dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337e0: 0xa200001f  sb          $zero, 0x1F($s0)
    ctx->pc = 0x3337e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3337e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3337e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3337e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3337ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3337ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3337F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3337ECu;
        // 0x3337f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3337ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3337F4u;
    // 0x3337f4: 0x0  nop
    ctx->pc = 0x3337f4u;
    // NOP
}
