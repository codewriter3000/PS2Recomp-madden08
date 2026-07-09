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

// Function: FUN_00193058
// Address: 0x193058 - 0x1930fc
void FUN_00193058_0x193058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193058_0x193058");
#endif

    switch (ctx->pc) {
        case 0x193088u: goto label_193088;
        case 0x1930ccu: goto label_1930cc;
        default: break;
    }

    ctx->pc = 0x193058u;

    // 0x193058: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x193058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19305c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19305cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x193060: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x193060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x193064: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x193064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x193068: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19306c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19306cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x193070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193074: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x193074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193078: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19307c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x19307cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x193080: 0xc06498e  jal         func_192638
    ctx->pc = 0x193080u;
    SET_GPR_U32(ctx, 31, 0x193088u);
    ctx->pc = 0x193084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193080u;
    // 0x193084: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193080u, 0x193088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193088u;
label_193088:
    // 0x193088: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x193088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x19308c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19308cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193090: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x193090u;
    {
        const bool branch_taken_0x193090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193090u;
        // 0x193094: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193090) {
            ctx->pc = 0x1930E4u;
            goto label_1930e4;
        }
    }
    ctx->pc = 0x193098u;
    // 0x193098: 0x8f87d6d8  lw          $a3, -0x2928($gp)
    ctx->pc = 0x193098u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19309c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19309cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1930a0: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x1930a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1930a4: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1930A4u;
    {
        const bool branch_taken_0x1930a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1930A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930A4u;
        // 0x1930a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1930a4) {
            ctx->pc = 0x1930E4u;
            goto label_1930e4;
        }
    }
    ctx->pc = 0x1930ACu;
    // 0x1930ac: 0x8ce80004  lw          $t0, 0x4($a3)
    ctx->pc = 0x1930acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1930b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1930b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1930b4: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1930b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1930b8: 0x24a55a18  addiu       $a1, $a1, 0x5A18
    ctx->pc = 0x1930b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23064));
    // 0x1930bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1930bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1930c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1930C4u;
    SET_GPR_U32(ctx, 31, 0x1930CCu);
    ctx->pc = 0x1930C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1930C4u;
    // 0x1930c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1930C4u, 0x1930CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1930CCu;
label_1930cc:
    // 0x1930cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1930ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1930d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1930D0u;
    {
        const bool branch_taken_0x1930d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1930D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930D0u;
        // 0x1930d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1930d0) {
            ctx->pc = 0x1930E0u;
            goto label_1930e0;
        }
    }
    ctx->pc = 0x1930D8u;
    // 0x1930d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1930d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1930dc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1930dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_1930e0:
    // 0x1930e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1930e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1930e4:
    // 0x1930e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1930e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1930e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1930e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1930ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1930ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1930f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1930f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1930f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1930F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1930F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930F4u;
        // 0x1930f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1930F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1930FCu;
}
