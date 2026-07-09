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

// Function: sub_006CDE70
// Address: 0x6cde70 - 0x6cded8
void sub_006CDE70_0x6cde70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CDE70_0x6cde70");
#endif

    switch (ctx->pc) {
        case 0x6cdeb0u: goto label_6cdeb0;
        case 0x6cdec0u: goto label_6cdec0;
        default: break;
    }

    ctx->pc = 0x6cde70u;

    // 0x6cde70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cde70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cde74: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6cde74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cde78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cde7c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x6cde7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6cde80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6cde84: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6cde84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde88: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6cde88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde8c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6cde8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde90: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cde90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cde94: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cde94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cde98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6cde98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6cde9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cde9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdea0: 0x24a587c0  addiu       $a1, $a1, -0x7840
    ctx->pc = 0x6cdea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936512));
    // 0x6cdea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdea8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDEA8u;
    SET_GPR_U32(ctx, 31, 0x6CDEB0u);
    ctx->pc = 0x6CDEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDEA8u;
    // 0x6cdeac: 0x34e74643  ori         $a3, $a3, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDEA8u, 0x6CDEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDEB0u;
label_6cdeb0:
    // 0x6cdeb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cdeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdeb4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6cdeb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdeb8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CDEB8u;
    SET_GPR_U32(ctx, 31, 0x6CDEC0u);
    ctx->pc = 0x6CDEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDEB8u;
    // 0x6cdebc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CDEB8u, 0x6CDEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDEC0u;
label_6cdec0:
    // 0x6cdec0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cdec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cdec4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cdec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cdec8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6cdec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cdecc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDECCu;
        // 0x6cded0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDED4u;
    // 0x6cded4: 0x0  nop
    ctx->pc = 0x6cded4u;
    // NOP
}
