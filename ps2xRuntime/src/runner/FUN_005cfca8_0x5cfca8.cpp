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

// Function: FUN_005cfca8
// Address: 0x5cfca8 - 0x5cfcd8
void FUN_005cfca8_0x5cfca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cfca8_0x5cfca8");
#endif

    switch (ctx->pc) {
        case 0x5cfcbcu: goto label_5cfcbc;
        default: break;
    }

    ctx->pc = 0x5cfca8u;

    // 0x5cfca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5cfca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5cfcac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5cfcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5cfcb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cfcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cfcb4: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CFCB4u;
    SET_GPR_U32(ctx, 31, 0x5CFCBCu);
    ctx->pc = 0x5CFCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFCB4u;
    // 0x5cfcb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CFCB4u, 0x5CFCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFCBCu;
label_5cfcbc:
    // 0x5cfcbc: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x5cfcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfcc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cfcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cfcc4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5cfcc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5cfcc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5cfcc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cfccc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x5cfcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5cfcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5CFCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CFCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFCD0u;
        // 0x5cfcd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CFCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CFCD8u;
}
