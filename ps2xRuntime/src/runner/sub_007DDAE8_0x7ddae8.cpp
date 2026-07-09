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

// Function: sub_007DDAE8
// Address: 0x7ddae8 - 0x7ddb48
void sub_007DDAE8_0x7ddae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DDAE8_0x7ddae8");
#endif

    switch (ctx->pc) {
        case 0x7ddb38u: goto label_7ddb38;
        default: break;
    }

    ctx->pc = 0x7ddae8u;

    // 0x7ddae8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDAE8u;
        // 0x7ddaec: 0xaf841e8c  sw          $a0, 0x1E8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7820), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDAF0u;
    // 0x7ddaf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ddaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ddaf4: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x7ddaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x7ddaf8: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x7ddaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
    // 0x7ddafc: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x7ddafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x7ddb00: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x7ddb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x7ddb04: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x7ddb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x7ddb08: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x7ddb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x7ddb0c: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x7ddb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    // 0x7ddb10: 0xe7ac0038  swc1        $f12, 0x38($sp)
    ctx->pc = 0x7ddb10u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7ddb14: 0xe7ae003c  swc1        $f14, 0x3C($sp)
    ctx->pc = 0x7ddb14u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x7ddb18: 0xe7b00040  swc1        $f16, 0x40($sp)
    ctx->pc = 0x7ddb18u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7ddb1c: 0xe7b20044  swc1        $f18, 0x44($sp)
    ctx->pc = 0x7ddb1cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x7ddb20: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDB20u;
        // 0x7ddb24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDB28u;
    // 0x7ddb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ddb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ddb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ddb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ddb30: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7DDB30u;
    SET_GPR_U32(ctx, 31, 0x7DDB38u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7DDB30u, 0x7DDB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDB38u;
label_7ddb38:
    // 0x7ddb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ddb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDB3Cu;
        // 0x7ddb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDB44u;
    // 0x7ddb44: 0x0  nop
    ctx->pc = 0x7ddb44u;
    // NOP
}
