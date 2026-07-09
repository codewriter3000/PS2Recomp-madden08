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

// Function: FUN_00650690
// Address: 0x650690 - 0x6507c8
void FUN_00650690_0x650690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00650690_0x650690");
#endif

    switch (ctx->pc) {
        case 0x6506c0u: goto label_6506c0;
        case 0x650708u: goto label_650708;
        case 0x650718u: goto label_650718;
        case 0x650730u: goto label_650730;
        case 0x650794u: goto label_650794;
        case 0x6507acu: goto label_6507ac;
        default: break;
    }

    ctx->pc = 0x650690u;

    // 0x650690: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x650690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x650694: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x650694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x650698: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x650698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65069c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x65069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6506a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6506a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6506a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6506a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6506a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6506a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6506ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6506acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6506b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6506b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6506b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6506b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6506b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6506B8u;
    SET_GPR_U32(ctx, 31, 0x6506C0u);
    ctx->pc = 0x6506BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6506B8u;
    // 0x6506bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6506B8u, 0x6506C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6506C0u;
label_6506c0:
    // 0x6506c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6506c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6506c4: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x6506c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6506c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6506c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6506cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6506ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6506d0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6506d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6506d4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6506d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6506d8: 0x12200034  beqz        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6506D8u;
    {
        const bool branch_taken_0x6506d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6506DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6506D8u;
        // 0x6506dc: 0xafa80014  sw          $t0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6506d8) {
            ctx->pc = 0x6507ACu;
            goto label_6507ac;
        }
    }
    ctx->pc = 0x6506E0u;
    // 0x6506e0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6506e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6506e4: 0xae28000c  sw          $t0, 0xC($s1)
    ctx->pc = 0x6506e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 8));
    // 0x6506e8: 0x24a57e48  addiu       $a1, $a1, 0x7E48
    ctx->pc = 0x6506e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32328));
    // 0x6506ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6506ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6506f0: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x6506f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
    // 0x6506f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6506f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6506f8: 0xae280004  sw          $t0, 0x4($s1)
    ctx->pc = 0x6506f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
    // 0x6506fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6506fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650700: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x650700u;
    SET_GPR_U32(ctx, 31, 0x650708u);
    ctx->pc = 0x650704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650700u;
    // 0x650704: 0xae280008  sw          $t0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650700u, 0x650708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650708u;
label_650708:
    // 0x650708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65070c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x65070Cu;
    {
        const bool branch_taken_0x65070c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65070Cu;
        // 0x650710: 0x3c12008c  lui         $s2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65070c) {
            ctx->pc = 0x650750u;
            goto label_650750;
        }
    }
    ctx->pc = 0x650714u;
    // 0x650714: 0x0  nop
    ctx->pc = 0x650714u;
    // NOP
label_650718:
    // 0x650718: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65071c: 0x26457e88  addiu       $a1, $s2, 0x7E88
    ctx->pc = 0x65071cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32392));
    // 0x650720: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x650720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650724: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x650724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x650728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x650728u;
    SET_GPR_U32(ctx, 31, 0x650730u);
    ctx->pc = 0x65072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650728u;
    // 0x65072c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650728u, 0x650730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650730u;
label_650730:
    // 0x650730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x650730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650734: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x650734u;
    {
        const bool branch_taken_0x650734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x650738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650734u;
        // 0x650738: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650734) {
            ctx->pc = 0x650750u;
            goto label_650750;
        }
    }
    ctx->pc = 0x65073Cu;
    // 0x65073c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x65073cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x650740: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x650740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x650744: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x650744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x650748: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x650748u;
    {
        const bool branch_taken_0x650748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650748u;
        // 0x65074c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650748) {
            ctx->pc = 0x650718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650718;
        }
    }
    ctx->pc = 0x650750u;
label_650750:
    // 0x650750: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x650750u;
    {
        const bool branch_taken_0x650750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x650754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650750u;
        // 0x650754: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650750) {
            ctx->pc = 0x650774u;
            goto label_650774;
        }
    }
    ctx->pc = 0x650758u;
    // 0x650758: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x650758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x65075c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65075Cu;
    {
        const bool branch_taken_0x65075c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x650760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65075Cu;
        // 0x650760: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65075c) {
            ctx->pc = 0x650774u;
            goto label_650774;
        }
    }
    ctx->pc = 0x650764u;
    // 0x650764: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x650764u;
    {
        const bool branch_taken_0x650764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x650768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650764u;
        // 0x650768: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650764) {
            ctx->pc = 0x650774u;
            goto label_650774;
        }
    }
    ctx->pc = 0x65076Cu;
    // 0x65076c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65076Cu;
    {
        const bool branch_taken_0x65076c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x650770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65076Cu;
        // 0x650770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65076c) {
            ctx->pc = 0x65077Cu;
            goto label_65077c;
        }
    }
    ctx->pc = 0x650774u;
label_650774:
    // 0x650774: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x650774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x650778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x650778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65077c:
    // 0x65077c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65077Cu;
    {
        const bool branch_taken_0x65077c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x650780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65077Cu;
        // 0x650780: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65077c) {
            ctx->pc = 0x65079Cu;
            goto label_65079c;
        }
    }
    ctx->pc = 0x650784u;
    // 0x650784: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x650784u;
    {
        const bool branch_taken_0x650784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650784u;
        // 0x650788: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650784) {
            ctx->pc = 0x6507ACu;
            goto label_6507ac;
        }
    }
    ctx->pc = 0x65078Cu;
    // 0x65078c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65078Cu;
    SET_GPR_U32(ctx, 31, 0x650794u);
    ctx->pc = 0x650790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65078Cu;
    // 0x650790: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65078Cu, 0x650794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650794u;
label_650794:
    // 0x650794: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x650794u;
    {
        const bool branch_taken_0x650794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650794u;
        // 0x650798: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650794) {
            ctx->pc = 0x6507ACu;
            goto label_6507ac;
        }
    }
    ctx->pc = 0x65079Cu;
label_65079c:
    // 0x65079c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65079Cu;
    {
        const bool branch_taken_0x65079c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6507A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65079Cu;
        // 0x6507a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65079c) {
            ctx->pc = 0x6507B0u;
            goto label_6507b0;
        }
    }
    ctx->pc = 0x6507A4u;
    // 0x6507a4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6507A4u;
    SET_GPR_U32(ctx, 31, 0x6507ACu);
    ctx->pc = 0x6507A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6507A4u;
    // 0x6507a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6507A4u, 0x6507ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6507ACu;
label_6507ac:
    // 0x6507ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6507acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6507b0:
    // 0x6507b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6507b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6507b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6507b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6507b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6507b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6507bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6507bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6507c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6507C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6507C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6507C0u;
        // 0x6507c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6507C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6507C8u;
}
