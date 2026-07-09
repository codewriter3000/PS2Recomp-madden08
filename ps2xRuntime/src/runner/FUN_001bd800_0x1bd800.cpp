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

// Function: FUN_001bd800
// Address: 0x1bd800 - 0x1bd890
void FUN_001bd800_0x1bd800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bd800_0x1bd800");
#endif

    switch (ctx->pc) {
        case 0x1bd834u: goto label_1bd834;
        case 0x1bd850u: goto label_1bd850;
        case 0x1bd87cu: goto label_1bd87c;
        default: break;
    }

    ctx->pc = 0x1bd800u;

    // 0x1bd800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bd800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bd804: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1bd804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd808: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bd808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bd80c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bd80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bd810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bd810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd814: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd818: 0x24a5fa60  addiu       $a1, $a1, -0x5A0
    ctx->pc = 0x1bd818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965856));
    // 0x1bd81c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd820: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1bd820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1bd824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd828: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bd828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1bd82c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD82Cu;
    SET_GPR_U32(ctx, 31, 0x1BD834u);
    ctx->pc = 0x1BD830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD82Cu;
    // 0x1bd830: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD82Cu, 0x1BD834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD834u;
label_1bd834:
    // 0x1bd834: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd83c: 0x24a5f8f0  addiu       $a1, $a1, -0x710
    ctx->pc = 0x1bd83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965488));
    // 0x1bd840: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bd840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd844: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1bd844u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bd848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD848u;
    SET_GPR_U32(ctx, 31, 0x1BD850u);
    ctx->pc = 0x1BD84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD848u;
    // 0x1bd84c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD848u, 0x1BD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD850u;
label_1bd850:
    // 0x1bd850: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bd850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd854: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1bd854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1bd858: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD858u;
    {
        const bool branch_taken_0x1bd858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD858u;
        // 0x1bd85c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd858) {
            ctx->pc = 0x1BD87Cu;
            goto label_1bd87c;
        }
    }
    ctx->pc = 0x1BD860u;
    // 0x1bd860: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD860u;
    {
        const bool branch_taken_0x1bd860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD860u;
        // 0x1bd864: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd860) {
            ctx->pc = 0x1BD87Cu;
            goto label_1bd87c;
        }
    }
    ctx->pc = 0x1BD868u;
    // 0x1bd868: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bd868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd86c: 0x24a5fa90  addiu       $a1, $a1, -0x570
    ctx->pc = 0x1bd86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965904));
    // 0x1bd870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD874u;
    SET_GPR_U32(ctx, 31, 0x1BD87Cu);
    ctx->pc = 0x1BD878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD874u;
    // 0x1bd878: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD874u, 0x1BD87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD87Cu;
label_1bd87c:
    // 0x1bd87c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bd87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd880: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bd880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd888: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD888u;
        // 0x1bd88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD890u;
}
