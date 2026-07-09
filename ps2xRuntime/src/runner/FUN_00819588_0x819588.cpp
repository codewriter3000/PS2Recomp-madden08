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

// Function: FUN_00819588
// Address: 0x819588 - 0x819600
void FUN_00819588_0x819588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819588_0x819588");
#endif

    switch (ctx->pc) {
        case 0x8195b8u: goto label_8195b8;
        case 0x8195c0u: goto label_8195c0;
        case 0x8195d8u: goto label_8195d8;
        default: break;
    }

    ctx->pc = 0x819588u;

    // 0x819588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x819588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x81958c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x81958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x819590: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x819590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x819594: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x819594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x819598: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x819598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81959c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81959cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8195a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x8195a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x8195a4: 0x8e530008  lw          $s3, 0x8($s2)
    ctx->pc = 0x8195a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8195a8: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x8195A8u;
    {
        const bool branch_taken_0x8195a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x8195ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8195A8u;
        // 0x8195ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8195a8) {
            ctx->pc = 0x8195E4u;
            goto label_8195e4;
        }
    }
    ctx->pc = 0x8195B0u;
    // 0x8195b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8195b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8195b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8195b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8195b8:
    // 0x8195b8: 0xc2064d2  jal         func_819348
    ctx->pc = 0x8195B8u;
    SET_GPR_U32(ctx, 31, 0x8195C0u);
    ctx->pc = 0x8195BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8195B8u;
    // 0x8195bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819348u, 0x8195B8u, 0x8195C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8195C0u;
label_8195c0:
    // 0x8195c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8195c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8195c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8195c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8195c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8195c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8195cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8195ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8195d0: 0xc206616  jal         func_819858
    ctx->pc = 0x8195D0u;
    SET_GPR_U32(ctx, 31, 0x8195D8u);
    ctx->pc = 0x8195D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8195D0u;
    // 0x8195d4: 0x26310070  addiu       $s1, $s1, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819858u, 0x8195D0u, 0x8195D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8195D8u;
label_8195d8:
    // 0x8195d8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x8195d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x8195dc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x8195DCu;
    {
        const bool branch_taken_0x8195dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8195E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8195DCu;
        // 0x8195e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8195dc) {
            ctx->pc = 0x8195B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8195b8;
        }
    }
    ctx->pc = 0x8195E4u;
label_8195e4:
    // 0x8195e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8195e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8195e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8195e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8195ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8195ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8195f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8195f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8195f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8195f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8195f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8195F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8195FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8195F8u;
        // 0x8195fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8195F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819600u;
}
