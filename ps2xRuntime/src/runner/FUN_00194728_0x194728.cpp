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

// Function: FUN_00194728
// Address: 0x194728 - 0x19479c
void FUN_00194728_0x194728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194728_0x194728");
#endif

    switch (ctx->pc) {
        case 0x194750u: goto label_194750;
        case 0x194768u: goto label_194768;
        default: break;
    }

    ctx->pc = 0x194728u;

    // 0x194728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19472c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x19472cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x194730: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x194734: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x19473c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19473cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194740: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194748: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194748u;
    SET_GPR_U32(ctx, 31, 0x194750u);
    ctx->pc = 0x19474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194748u;
    // 0x19474c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194748u, 0x194750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194750u;
label_194750:
    // 0x194750: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194754: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194758: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194758u;
    {
        const bool branch_taken_0x194758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194758u;
        // 0x19475c: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194758) {
            ctx->pc = 0x194778u;
            goto label_194778;
        }
    }
    ctx->pc = 0x194760u;
    // 0x194760: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194760u;
    SET_GPR_U32(ctx, 31, 0x194768u);
    ctx->pc = 0x194764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194760u;
    // 0x194764: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194760u, 0x194768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194768u;
label_194768:
    // 0x194768: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19476c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19476cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194770: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x194770u;
    {
        const bool branch_taken_0x194770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194770) {
            ctx->pc = 0x194774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194770u;
            // 0x194774: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194780u;
            goto label_194780;
        }
    }
    ctx->pc = 0x194778u;
label_194778:
    // 0x194778: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194778u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19477c: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x19477cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_194780:
    // 0x194780: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194784: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194788: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19478c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x19478cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194794: 0x3e00008  jr          $ra
    ctx->pc = 0x194794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194794u;
        // 0x194798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19479Cu;
}
