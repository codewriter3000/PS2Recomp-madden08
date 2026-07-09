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

// Function: FUN_00548700
// Address: 0x548700 - 0x5487c8
void FUN_00548700_0x548700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548700_0x548700");
#endif

    switch (ctx->pc) {
        case 0x548720u: goto label_548720;
        case 0x548740u: goto label_548740;
        case 0x548750u: goto label_548750;
        case 0x548760u: goto label_548760;
        case 0x548794u: goto label_548794;
        case 0x5487a8u: goto label_5487a8;
        default: break;
    }

    ctx->pc = 0x548700u;

    // 0x548700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x548700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x548704: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x548704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x548708: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x548708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54870c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x54870cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548710: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x548710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x548714: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x548714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x548718: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x548718u;
    SET_GPR_U32(ctx, 31, 0x548720u);
    ctx->pc = 0x54871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548718u;
    // 0x54871c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x548718u, 0x548720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548720u;
label_548720:
    // 0x548720: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x548720u;
    {
        const bool branch_taken_0x548720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548720u;
        // 0x548724: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548720) {
            ctx->pc = 0x5487B0u;
            goto label_5487b0;
        }
    }
    ctx->pc = 0x548728u;
    // 0x548728: 0x9202005a  lbu         $v0, 0x5A($s0)
    ctx->pc = 0x548728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 90)));
    // 0x54872c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x54872cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x548730: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x548730u;
    {
        const bool branch_taken_0x548730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548730u;
        // 0x548734: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548730) {
            ctx->pc = 0x5487B0u;
            goto label_5487b0;
        }
    }
    ctx->pc = 0x548738u;
    // 0x548738: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x548738u;
    SET_GPR_U32(ctx, 31, 0x548740u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x548738u, 0x548740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548740u;
label_548740:
    // 0x548740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x548740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548744: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x548744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548748: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x548748u;
    SET_GPR_U32(ctx, 31, 0x548750u);
    ctx->pc = 0x54874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548748u;
    // 0x54874c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x548748u, 0x548750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548750u;
label_548750:
    // 0x548750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x548750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548754: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x548754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548758: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x548758u;
    SET_GPR_U32(ctx, 31, 0x548760u);
    ctx->pc = 0x54875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548758u;
    // 0x54875c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x548758u, 0x548760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548760u;
label_548760:
    // 0x548760: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x548760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x548764: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x548764u;
    {
        const bool branch_taken_0x548764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x548768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548764u;
        // 0x548768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548764) {
            ctx->pc = 0x54877Cu;
            goto label_54877c;
        }
    }
    ctx->pc = 0x54876Cu;
    // 0x54876c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x54876cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x548770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548774: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x548774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x548778: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x548778u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_54877c:
    // 0x54877c: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x54877Cu;
    {
        const bool branch_taken_0x54877c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x548780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54877Cu;
        // 0x548780: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54877c) {
            ctx->pc = 0x5487B0u;
            goto label_5487b0;
        }
    }
    ctx->pc = 0x548784u;
    // 0x548784: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x548784u;
    {
        const bool branch_taken_0x548784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x548788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548784u;
        // 0x548788: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548784) {
            ctx->pc = 0x5487B4u;
            goto label_5487b4;
        }
    }
    ctx->pc = 0x54878Cu;
    // 0x54878c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x54878Cu;
    SET_GPR_U32(ctx, 31, 0x548794u);
    ctx->pc = 0x548790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54878Cu;
    // 0x548790: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x54878Cu, 0x548794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548794u;
label_548794:
    // 0x548794: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x548794u;
    {
        const bool branch_taken_0x548794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x548798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548794u;
        // 0x548798: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548794) {
            ctx->pc = 0x5487B0u;
            goto label_5487b0;
        }
    }
    ctx->pc = 0x54879Cu;
    // 0x54879c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x54879cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5487a0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5487A0u;
    SET_GPR_U32(ctx, 31, 0x5487A8u);
    ctx->pc = 0x5487A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5487A0u;
    // 0x5487a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5487A0u, 0x5487A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5487A8u;
label_5487a8:
    // 0x5487a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5487a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5487ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5487acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5487b0:
    // 0x5487b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5487b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5487b4:
    // 0x5487b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5487b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5487b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5487b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5487bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5487bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5487c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5487C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5487C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5487C0u;
        // 0x5487c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5487C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5487C8u;
}
