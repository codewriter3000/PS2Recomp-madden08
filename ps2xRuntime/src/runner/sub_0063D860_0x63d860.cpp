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

// Function: sub_0063D860
// Address: 0x63d860 - 0x63d910
void sub_0063D860_0x63d860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063D860_0x63d860");
#endif

    switch (ctx->pc) {
        case 0x63d900u: goto label_63d900;
        default: break;
    }

    ctx->pc = 0x63d860u;

    // 0x63d860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x63d860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x63d864: 0x27829ff8  addiu       $v0, $gp, -0x6008
    ctx->pc = 0x63d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942712));
    // 0x63d868: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x63d868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x63d86c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x63d86cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x63d870: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x63d870u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x63d874: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x63d874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x63d878: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x63d878u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x63d87c: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x63d87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x63d880: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x63d880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x63d884: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x63d884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x63d888: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x63d888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x63d88c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x63d88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x63d890: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x63d890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x63d894: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x63d894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x63d898: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63D898u;
    {
        const bool branch_taken_0x63d898 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x63D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D898u;
        // 0x63d89c: 0xafa80014  sw          $t0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d898) {
            ctx->pc = 0x63D8BCu;
            goto label_63d8bc;
        }
    }
    ctx->pc = 0x63D8A0u;
    // 0x63d8a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63d8a4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x63d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63d8a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63d8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63d8ac: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x63d8acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x63d8b0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x63d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x63d8b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63D8B4u;
    {
        const bool branch_taken_0x63d8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D8B4u;
        // 0x63d8b8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d8b4) {
            ctx->pc = 0x63D8E8u;
            goto label_63d8e8;
        }
    }
    ctx->pc = 0x63D8BCu;
label_63d8bc:
    // 0x63d8bc: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63d8c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63d8c4: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63d8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63d8c8: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x63d8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x63d8cc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x63d8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x63d8d0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x63d8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x63d8d4: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x63d8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x63d8d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63d8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63d8dc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x63d8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x63d8e0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x63d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x63d8e4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x63d8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_63d8e8:
    // 0x63d8e8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x63d8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d8ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d8f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63d8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d8f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63d8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d8f8: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63D8F8u;
    SET_GPR_U32(ctx, 31, 0x63D900u);
    ctx->pc = 0x63D8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D8F8u;
    // 0x63d8fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63D8F8u, 0x63D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D900u;
label_63d900:
    // 0x63d900: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x63d900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63d904: 0x3e00008  jr          $ra
    ctx->pc = 0x63D904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D904u;
        // 0x63d908: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D90Cu;
    // 0x63d90c: 0x0  nop
    ctx->pc = 0x63d90cu;
    // NOP
}
