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

// Function: FUN_006837e0
// Address: 0x6837e0 - 0x683880
void FUN_006837e0_0x6837e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006837e0_0x6837e0");
#endif

    switch (ctx->pc) {
        case 0x68385cu: goto label_68385c;
        case 0x683864u: goto label_683864;
        default: break;
    }

    ctx->pc = 0x6837e0u;

    // 0x6837e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6837e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6837e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6837e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6837e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6837e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6837ec: 0x8f90a6a8  lw          $s0, -0x5958($gp)
    ctx->pc = 0x6837ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944424)));
    // 0x6837f0: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6837F0u;
    {
        const bool branch_taken_0x6837f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6837F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6837F0u;
        // 0x6837f4: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6837f0) {
            ctx->pc = 0x68386Cu;
            goto label_68386c;
        }
    }
    ctx->pc = 0x6837F8u;
    // 0x6837f8: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x6837f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
    // 0x6837fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6837fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x683800: 0x34424246  ori         $v0, $v0, 0x4246
    ctx->pc = 0x683800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16966);
    // 0x683804: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x683804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x683808: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x683808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68380c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x68380cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x683810: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x683810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x683814: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x683814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x683818: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x683818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x68381c: 0x3c02454c  lui         $v0, 0x454C
    ctx->pc = 0x68381cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17740 << 16));
    // 0x683820: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x683820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x683824: 0x34424246  ori         $v0, $v0, 0x4246
    ctx->pc = 0x683824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16966);
    // 0x683828: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x683828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x68382c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x68382cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x683830: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x683830u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x683834: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x683834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683838: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x683838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x68383c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683840: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x683840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x683844: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x683844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683848: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x683848u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x68384c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x68384cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683850: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x683850u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x683854: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x683854u;
    SET_GPR_U32(ctx, 31, 0x68385Cu);
    ctx->pc = 0x683858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683854u;
    // 0x683858: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x683854u, 0x68385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68385Cu;
label_68385c:
    // 0x68385c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x68385Cu;
    SET_GPR_U32(ctx, 31, 0x683864u);
    ctx->pc = 0x683860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68385Cu;
    // 0x683860: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x68385Cu, 0x683864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683864u;
label_683864:
    // 0x683864: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x683864u;
    {
        const bool branch_taken_0x683864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x683864) {
            ctx->pc = 0x683868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683864u;
            // 0x683868: 0xaf90a6a8  sw          $s0, -0x5958($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294944424), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68386Cu;
            goto label_68386c;
        }
    }
    ctx->pc = 0x68386Cu;
label_68386c:
    // 0x68386c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68386cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683870: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x683870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x683874: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x683874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x683878: 0x3e00008  jr          $ra
    ctx->pc = 0x683878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683878u;
        // 0x68387c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683880u;
}
