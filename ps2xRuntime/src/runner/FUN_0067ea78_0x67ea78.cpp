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

// Function: FUN_0067ea78
// Address: 0x67ea78 - 0x67ead4
void FUN_0067ea78_0x67ea78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ea78_0x67ea78");
#endif

    switch (ctx->pc) {
        case 0x67ea88u: goto label_67ea88;
        case 0x67ea90u: goto label_67ea90;
        case 0x67eaacu: goto label_67eaac;
        case 0x67eac8u: goto label_67eac8;
        default: break;
    }

    ctx->pc = 0x67ea78u;

    // 0x67ea78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67ea78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67ea7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ea7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67ea80: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x67EA80u;
    SET_GPR_U32(ctx, 31, 0x67EA88u);
    ctx->pc = 0x67EA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EA80u;
    // 0x67ea84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x67EA80u, 0x67EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EA88u;
label_67ea88:
    // 0x67ea88: 0xc19fb50  jal         func_67ED40
    ctx->pc = 0x67EA88u;
    SET_GPR_U32(ctx, 31, 0x67EA90u);
    ctx->pc = 0x67ED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67ED40u, 0x67EA88u, 0x67EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EA90u;
label_67ea90:
    // 0x67ea90: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x67ea90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x67ea94: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x67ea94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x67ea98: 0x24a5ab30  addiu       $a1, $a1, -0x54D0
    ctx->pc = 0x67ea98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945584));
    // 0x67ea9c: 0x24c6ab58  addiu       $a2, $a2, -0x54A8
    ctx->pc = 0x67ea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945624));
    // 0x67eaa0: 0x2784a620  addiu       $a0, $gp, -0x59E0
    ctx->pc = 0x67eaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944288));
    // 0x67eaa4: 0xc19fab6  jal         func_67EAD8
    ctx->pc = 0x67EAA4u;
    SET_GPR_U32(ctx, 31, 0x67EAACu);
    ctx->pc = 0x67EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EAA4u;
    // 0x67eaa8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EAD8u, 0x67EAA4u, 0x67EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EAACu;
label_67eaac:
    // 0x67eaac: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x67eaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x67eab0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x67eab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x67eab4: 0x24a5ab80  addiu       $a1, $a1, -0x5480
    ctx->pc = 0x67eab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945664));
    // 0x67eab8: 0x24c6aba8  addiu       $a2, $a2, -0x5458
    ctx->pc = 0x67eab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945704));
    // 0x67eabc: 0x2784a620  addiu       $a0, $gp, -0x59E0
    ctx->pc = 0x67eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944288));
    // 0x67eac0: 0xc19fab6  jal         func_67EAD8
    ctx->pc = 0x67EAC0u;
    SET_GPR_U32(ctx, 31, 0x67EAC8u);
    ctx->pc = 0x67EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EAC0u;
    // 0x67eac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EAD8u, 0x67EAC0u, 0x67EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EAC8u;
label_67eac8:
    // 0x67eac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67eac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67eacc: 0x3e00008  jr          $ra
    ctx->pc = 0x67EACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EACCu;
        // 0x67ead0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EAD4u;
}
