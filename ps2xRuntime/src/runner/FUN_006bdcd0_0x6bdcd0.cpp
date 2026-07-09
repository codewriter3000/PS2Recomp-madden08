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

// Function: FUN_006bdcd0
// Address: 0x6bdcd0 - 0x6bdd18
void FUN_006bdcd0_0x6bdcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bdcd0_0x6bdcd0");
#endif

    switch (ctx->pc) {
        case 0x6bdd0cu: goto label_6bdd0c;
        default: break;
    }

    ctx->pc = 0x6bdcd0u;

    // 0x6bdcd0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x6bdcd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x6bdcd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdcd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bdcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bdcdc: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bdcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bdce0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6bdce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6bdce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bdce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bdce8: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x6bdce8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x6bdcec: 0xac44212c  sw          $a0, 0x212C($v0)
    ctx->pc = 0x6bdcecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8492), GPR_U32(ctx, 4));
    // 0x6bdcf0: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x6bdcf0u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x6bdcf4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x6bdcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bdcf8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6bdcf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdcfc: 0xe48c2134  swc1        $f12, 0x2134($a0)
    ctx->pc = 0x6bdcfcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8500), bits); }
    // 0x6bdd00: 0x2444208c  addiu       $a0, $v0, 0x208C
    ctx->pc = 0x6bdd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8332));
    // 0x6bdd04: 0xc1af7cc  jal         func_6BDF30
    ctx->pc = 0x6BDD04u;
    SET_GPR_U32(ctx, 31, 0x6BDD0Cu);
    ctx->pc = 0x6BDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDD04u;
    // 0x6bdd08: 0xe46d2138  swc1        $f13, 0x2138($v1) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8504), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDF30u, 0x6BDD04u, 0x6BDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDD0Cu;
label_6bdd0c:
    // 0x6bdd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bdd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bdd10: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDD10u;
        // 0x6bdd14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDD18u;
}
