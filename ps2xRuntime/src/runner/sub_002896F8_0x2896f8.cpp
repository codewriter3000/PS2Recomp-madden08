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

// Function: sub_002896F8
// Address: 0x2896f8 - 0x289800
void sub_002896F8_0x2896f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002896F8_0x2896f8");
#endif

    switch (ctx->pc) {
        case 0x289724u: goto label_289724;
        case 0x28974cu: goto label_28974c;
        case 0x289760u: goto label_289760;
        case 0x289778u: goto label_289778;
        case 0x289788u: goto label_289788;
        case 0x2897c8u: goto label_2897c8;
        default: break;
    }

    ctx->pc = 0x2896f8u;

    // 0x2896f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2896f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2896fc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2896fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x289700: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x289700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x289704: 0x24a55520  addiu       $a1, $a1, 0x5520
    ctx->pc = 0x289704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21792));
    // 0x289708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x289708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28970c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x289710: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x289710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x289714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289718: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x289718u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x28971c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28971Cu;
    SET_GPR_U32(ctx, 31, 0x289724u);
    ctx->pc = 0x289720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28971Cu;
    // 0x289720: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28971Cu, 0x289724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289724u;
label_289724:
    // 0x289724: 0x8f83f7cc  lw          $v1, -0x834($gp)
    ctx->pc = 0x289724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965196)));
    // 0x289728: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x289728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28972c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28972Cu;
    {
        const bool branch_taken_0x28972c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x289730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28972Cu;
        // 0x289730: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28972c) {
            ctx->pc = 0x289744u;
            goto label_289744;
        }
    }
    ctx->pc = 0x289734u;
    // 0x289734: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289734u;
    {
        const bool branch_taken_0x289734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x289738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289734u;
        // 0x289738: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289734) {
            ctx->pc = 0x289744u;
            goto label_289744;
        }
    }
    ctx->pc = 0x28973Cu;
    // 0x28973c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x28973Cu;
    {
        const bool branch_taken_0x28973c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x289740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28973Cu;
        // 0x289740: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28973c) {
            ctx->pc = 0x2897E8u;
            goto label_2897e8;
        }
    }
    ctx->pc = 0x289744u;
label_289744:
    // 0x289744: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x289744u;
    SET_GPR_U32(ctx, 31, 0x28974Cu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x289744u, 0x28974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28974Cu;
label_28974c:
    // 0x28974c: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x28974cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x289750: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x289750u;
    {
        const bool branch_taken_0x289750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x289754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289750u;
        // 0x289754: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289750) {
            ctx->pc = 0x289770u;
            goto label_289770;
        }
    }
    ctx->pc = 0x289758u;
    // 0x289758: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x289758u;
    SET_GPR_U32(ctx, 31, 0x289760u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x289758u, 0x289760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289760u;
label_289760:
    // 0x289760: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x289760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x289764: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x289764u;
    {
        const bool branch_taken_0x289764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x289764) {
            ctx->pc = 0x289768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289764u;
            // 0x289768: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2897A8u;
            goto label_2897a8;
        }
    }
    ctx->pc = 0x28976Cu;
    // 0x28976c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28976cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_289770:
    // 0x289770: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x289770u;
    SET_GPR_U32(ctx, 31, 0x289778u);
    ctx->pc = 0x289774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289770u;
    // 0x289774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x289770u, 0x289778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289778u;
label_289778:
    // 0x289778: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x289778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28977c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289780: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x289780u;
    SET_GPR_U32(ctx, 31, 0x289788u);
    ctx->pc = 0x289784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289780u;
    // 0x289784: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x289780u, 0x289788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289788u;
label_289788:
    // 0x289788: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x289788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28978c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28978cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289790: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x289790u;
    {
        const bool branch_taken_0x289790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x289790) {
            ctx->pc = 0x289794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289790u;
            // 0x289794: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2897E8u;
            goto label_2897e8;
        }
    }
    ctx->pc = 0x289798u;
    // 0x289798: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x289798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x28979c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x28979cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2897a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2897A0u;
    {
        const bool branch_taken_0x2897a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2897A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2897A0u;
        // 0x2897a4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2897a0) {
            ctx->pc = 0x2897E0u;
            goto label_2897e0;
        }
    }
    ctx->pc = 0x2897A8u;
label_2897a8:
    // 0x2897a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2897a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2897ac: 0x24a55790  addiu       $a1, $a1, 0x5790
    ctx->pc = 0x2897acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22416));
    // 0x2897b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2897b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2897b4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2897b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2897b8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2897b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2897bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2897bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2897c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2897C0u;
    SET_GPR_U32(ctx, 31, 0x2897C8u);
    ctx->pc = 0x2897C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2897C0u;
    // 0x2897c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2897C0u, 0x2897C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2897C8u;
label_2897c8:
    // 0x2897c8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2897c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2897cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2897ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2897d0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2897D0u;
    {
        const bool branch_taken_0x2897d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2897D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2897D0u;
        // 0x2897d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2897d0) {
            ctx->pc = 0x2897E8u;
            goto label_2897e8;
        }
    }
    ctx->pc = 0x2897D8u;
    // 0x2897d8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2897d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2897dc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x2897dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2897e0:
    // 0x2897e0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x2897e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x2897e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2897e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2897e8:
    // 0x2897e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2897e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2897ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2897ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2897f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2897f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2897f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2897F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2897F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2897F4u;
        // 0x2897f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2897F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2897FCu;
    // 0x2897fc: 0x0  nop
    ctx->pc = 0x2897fcu;
    // NOP
}
