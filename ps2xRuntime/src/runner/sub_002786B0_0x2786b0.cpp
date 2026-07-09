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

// Function: sub_002786B0
// Address: 0x2786b0 - 0x278790
void sub_002786B0_0x2786b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002786B0_0x2786b0");
#endif

    switch (ctx->pc) {
        case 0x2786d4u: goto label_2786d4;
        case 0x2786e0u: goto label_2786e0;
        case 0x2786fcu: goto label_2786fc;
        case 0x27870cu: goto label_27870c;
        case 0x278738u: goto label_278738;
        case 0x278770u: goto label_278770;
        default: break;
    }

    ctx->pc = 0x2786b0u;

    // 0x2786b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2786b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2786b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2786b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2786b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2786b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2786bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2786bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2786c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2786c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2786c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2786c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2786c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2786c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2786cc: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x2786CCu;
    SET_GPR_U32(ctx, 31, 0x2786D4u);
    ctx->pc = 0x2786D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2786CCu;
    // 0x2786d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x2786CCu, 0x2786D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2786D4u;
label_2786d4:
    // 0x2786d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2786d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2786d8: 0xc09e2e4  jal         func_278B90
    ctx->pc = 0x2786D8u;
    SET_GPR_U32(ctx, 31, 0x2786E0u);
    ctx->pc = 0x2786DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2786D8u;
    // 0x2786dc: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B90u, 0x2786D8u, 0x2786E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2786E0u;
label_2786e0:
    // 0x2786e0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2786e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2786e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2786e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2786e8: 0x24a50068  addiu       $a1, $a1, 0x68
    ctx->pc = 0x2786e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x2786ec: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2786ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2786f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2786f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2786f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2786F4u;
    SET_GPR_U32(ctx, 31, 0x2786FCu);
    ctx->pc = 0x2786F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2786F4u;
    // 0x2786f8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2786F4u, 0x2786FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2786FCu;
label_2786fc:
    // 0x2786fc: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2786FCu;
    {
        const bool branch_taken_0x2786fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2786FCu;
        // 0x278700: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2786fc) {
            ctx->pc = 0x278768u;
            goto label_278768;
        }
    }
    ctx->pc = 0x278704u;
    // 0x278704: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x278704u;
    SET_GPR_U32(ctx, 31, 0x27870Cu);
    ctx->pc = 0x278708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278704u;
    // 0x278708: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x278704u, 0x27870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27870Cu;
label_27870c:
    // 0x27870c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x27870Cu;
    {
        const bool branch_taken_0x27870c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27870Cu;
        // 0x278710: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27870c) {
            ctx->pc = 0x278768u;
            goto label_278768;
        }
    }
    ctx->pc = 0x278714u;
    // 0x278714: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x278714u;
    {
        const bool branch_taken_0x278714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278714u;
        // 0x278718: 0x8f83f13c  lw          $v1, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278714) {
            ctx->pc = 0x278768u;
            goto label_278768;
        }
    }
    ctx->pc = 0x27871Cu;
    // 0x27871c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27871cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278720: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x278720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x278724: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x278724u;
    {
        const bool branch_taken_0x278724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278724u;
        // 0x278728: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278724) {
            ctx->pc = 0x278768u;
            goto label_278768;
        }
    }
    ctx->pc = 0x27872Cu;
    // 0x27872c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x27872cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x278730: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x278730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x278734: 0x0  nop
    ctx->pc = 0x278734u;
    // NOP
label_278738:
    // 0x278738: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x278738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x27873c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27873cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x278740: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x278740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x278744: 0x54860002  bnel        $a0, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x278744u;
    {
        const bool branch_taken_0x278744 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x278744) {
            ctx->pc = 0x278748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278744u;
            // 0x278748: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278750u;
            goto label_278750;
        }
    }
    ctx->pc = 0x27874Cu;
    // 0x27874c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27874cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_278750:
    // 0x278750: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x278750u;
    {
        const bool branch_taken_0x278750 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x278754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278750u;
        // 0x278754: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278750) {
            ctx->pc = 0x278768u;
            goto label_278768;
        }
    }
    ctx->pc = 0x278758u;
    // 0x278758: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x278758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x27875c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x27875cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x278760: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x278760u;
    {
        const bool branch_taken_0x278760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x278760) {
            ctx->pc = 0x278764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278760u;
            // 0x278764: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_278738;
        }
    }
    ctx->pc = 0x278768u;
label_278768:
    // 0x278768: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278768u;
    SET_GPR_U32(ctx, 31, 0x278770u);
    ctx->pc = 0x27876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278768u;
    // 0x27876c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278768u, 0x278770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278770u;
label_278770:
    // 0x278770: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x278770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278774: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x278774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278778: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x278778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27877c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27877cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x278780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278784: 0x3e00008  jr          $ra
    ctx->pc = 0x278784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278784u;
        // 0x278788: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27878Cu;
    // 0x27878c: 0x0  nop
    ctx->pc = 0x27878cu;
    // NOP
}
