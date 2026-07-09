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

// Function: FUN_0022c760
// Address: 0x22c760 - 0x22c7d0
void FUN_0022c760_0x22c760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c760_0x22c760");
#endif

    switch (ctx->pc) {
        case 0x22c790u: goto label_22c790;
        case 0x22c7a8u: goto label_22c7a8;
        case 0x22c7c0u: goto label_22c7c0;
        default: break;
    }

    ctx->pc = 0x22c760u;

    // 0x22c760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c764: 0x9782db2e  lhu         $v0, -0x24D2($gp)
    ctx->pc = 0x22c764u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22c768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22c76c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22c76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22c770: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22C770u;
    {
        const bool branch_taken_0x22c770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C770u;
        // 0x22c774: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c770) {
            ctx->pc = 0x22C7B0u;
            goto label_22c7b0;
        }
    }
    ctx->pc = 0x22C778u;
    // 0x22c778: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22c778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c77c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c780: 0x24a575e0  addiu       $a1, $a1, 0x75E0
    ctx->pc = 0x22c780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30176));
    // 0x22c784: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22c784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C788u;
    SET_GPR_U32(ctx, 31, 0x22C790u);
    ctx->pc = 0x22C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C788u;
    // 0x22c78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C788u, 0x22C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C790u;
label_22c790:
    // 0x22c790: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22c790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c794: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c79c: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50
    ctx->pc = 0x22c79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    // 0x22c7a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22C7A0u;
    SET_GPR_U32(ctx, 31, 0x22C7A8u);
    ctx->pc = 0x22C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7A0u;
    // 0x22c7a4: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22C7A0u, 0x22C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7A8u;
label_22c7a8:
    // 0x22c7a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C7A8u;
    {
        const bool branch_taken_0x22c7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7A8u;
        // 0x22c7ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c7a8) {
            ctx->pc = 0x22C7C4u;
            goto label_22c7c4;
        }
    }
    ctx->pc = 0x22C7B0u;
label_22c7b0:
    // 0x22c7b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c7b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c7b8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C7B8u;
    SET_GPR_U32(ctx, 31, 0x22C7C0u);
    ctx->pc = 0x22C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7B8u;
    // 0x22c7bc: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C7B8u, 0x22C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7C0u;
label_22c7c0:
    // 0x22c7c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22c7c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_22c7c4:
    // 0x22c7c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22c7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x22C7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7C8u;
        // 0x22c7cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C7D0u;
}
