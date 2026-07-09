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

// Function: FUN_00231828
// Address: 0x231828 - 0x2318b0
void FUN_00231828_0x231828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231828_0x231828");
#endif

    switch (ctx->pc) {
        case 0x231858u: goto label_231858;
        case 0x231888u: goto label_231888;
        case 0x2318a0u: goto label_2318a0;
        default: break;
    }

    ctx->pc = 0x231828u;

    // 0x231828: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23182c: 0x9782dcb6  lhu         $v0, -0x234A($gp)
    ctx->pc = 0x23182cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x231830: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x231834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x231834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x231838: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x231838u;
    {
        const bool branch_taken_0x231838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231838u;
        // 0x23183c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231838) {
            ctx->pc = 0x231890u;
            goto label_231890;
        }
    }
    ctx->pc = 0x231840u;
    // 0x231840: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x231840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231844: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231848: 0x24a575a8  addiu       $a1, $a1, 0x75A8
    ctx->pc = 0x231848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30120));
    // 0x23184c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23184cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231850u;
    SET_GPR_U32(ctx, 31, 0x231858u);
    ctx->pc = 0x231854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231850u;
    // 0x231854: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231850u, 0x231858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231858u;
label_231858:
    // 0x231858: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x231858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23185c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23185cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x231860: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x231860u;
    {
        const bool branch_taken_0x231860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231860) {
            ctx->pc = 0x231864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231860u;
            // 0x231864: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x231868u;
            goto label_231868;
        }
    }
    ctx->pc = 0x231868u;
label_231868:
    // 0x231868: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23186c: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x23186cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x231870: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x231870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x231874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231878: 0x3012  mflo        $a2
    ctx->pc = 0x231878u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x23187c: 0x3810  mfhi        $a3
    ctx->pc = 0x23187cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x231880: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x231880u;
    SET_GPR_U32(ctx, 31, 0x231888u);
    ctx->pc = 0x231884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231880u;
    // 0x231884: 0x24a5b2c0  addiu       $a1, $a1, -0x4D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x231880u, 0x231888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231888u;
label_231888:
    // 0x231888: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x231888u;
    {
        const bool branch_taken_0x231888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231888u;
        // 0x23188c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231888) {
            ctx->pc = 0x2318A4u;
            goto label_2318a4;
        }
    }
    ctx->pc = 0x231890u;
label_231890:
    // 0x231890: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231898: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231898u;
    SET_GPR_U32(ctx, 31, 0x2318A0u);
    ctx->pc = 0x23189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231898u;
    // 0x23189c: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231898u, 0x2318A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2318A0u;
label_2318a0:
    // 0x2318a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2318a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2318a4:
    // 0x2318a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2318a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2318a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2318A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2318ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2318A8u;
        // 0x2318ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2318A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2318B0u;
}
