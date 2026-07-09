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

// Function: sub_0018BD90
// Address: 0x18bd90 - 0x18bdf0
void sub_0018BD90_0x18bd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BD90_0x18bd90");
#endif

    switch (ctx->pc) {
        case 0x18bdc8u: goto label_18bdc8;
        case 0x18bdd8u: goto label_18bdd8;
        default: break;
    }

    ctx->pc = 0x18bd90u;

    // 0x18bd90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18bd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18bd94: 0x8f82d668  lw          $v0, -0x2998($gp)
    ctx->pc = 0x18bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956648)));
    // 0x18bd98: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x18bd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x18bd9c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x18bd9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bda0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18bda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18bda4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18bda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bda8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18bda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18bdac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18bdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bdb0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18bdb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18bdb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bdb8: 0x8c470040  lw          $a3, 0x40($v0)
    ctx->pc = 0x18bdb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x18bdbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bdc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18BDC0u;
    SET_GPR_U32(ctx, 31, 0x18BDC8u);
    ctx->pc = 0x18BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BDC0u;
    // 0x18bdc4: 0x24a52ef8  addiu       $a1, $a1, 0x2EF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18BDC0u, 0x18BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BDC8u;
label_18bdc8:
    // 0x18bdc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bdcc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18bdccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bdd0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x18BDD0u;
    SET_GPR_U32(ctx, 31, 0x18BDD8u);
    ctx->pc = 0x18BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BDD0u;
    // 0x18bdd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x18BDD0u, 0x18BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BDD8u;
label_18bdd8:
    // 0x18bdd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x18bdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18bddc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x18bddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bde0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18bde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18bde4: 0x3e00008  jr          $ra
    ctx->pc = 0x18BDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDE4u;
        // 0x18bde8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BDECu;
    // 0x18bdec: 0x0  nop
    ctx->pc = 0x18bdecu;
    // NOP
}
