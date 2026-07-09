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

// Function: sub_001BF668
// Address: 0x1bf668 - 0x1bf910
void sub_001BF668_0x1bf668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF668_0x1bf668");
#endif

    switch (ctx->pc) {
        case 0x1bf680u: goto label_1bf680;
        case 0x1bf69cu: goto label_1bf69c;
        case 0x1bf6c0u: goto label_1bf6c0;
        case 0x1bf6dcu: goto label_1bf6dc;
        case 0x1bf6ecu: goto label_1bf6ec;
        case 0x1bf724u: goto label_1bf724;
        case 0x1bf730u: goto label_1bf730;
        case 0x1bf734u: goto label_1bf734;
        case 0x1bf74cu: goto label_1bf74c;
        case 0x1bf7d8u: goto label_1bf7d8;
        case 0x1bf7f0u: goto label_1bf7f0;
        case 0x1bf800u: goto label_1bf800;
        case 0x1bf81cu: goto label_1bf81c;
        case 0x1bf830u: goto label_1bf830;
        case 0x1bf854u: goto label_1bf854;
        case 0x1bf870u: goto label_1bf870;
        case 0x1bf894u: goto label_1bf894;
        case 0x1bf8b4u: goto label_1bf8b4;
        case 0x1bf8c8u: goto label_1bf8c8;
        case 0x1bf8dcu: goto label_1bf8dc;
        case 0x1bf8f0u: goto label_1bf8f0;
        default: break;
    }

    ctx->pc = 0x1bf668u;

    // 0x1bf668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bf668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bf66c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1bf66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1bf670: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1bf670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1bf674: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bf674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bf678: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1BF678u;
    SET_GPR_U32(ctx, 31, 0x1BF680u);
    ctx->pc = 0x1BF67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF678u;
    // 0x1bf67c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1BF678u, 0x1BF680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF680u;
label_1bf680:
    // 0x1bf680: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf684: 0x14430096  bne         $v0, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x1BF684u;
    {
        const bool branch_taken_0x1bf684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1BF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF684u;
        // 0x1bf688: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf684) {
            ctx->pc = 0x1BF8E0u;
            goto label_1bf8e0;
        }
    }
    ctx->pc = 0x1BF68Cu;
    // 0x1bf68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf690: 0x24a505f0  addiu       $a1, $a1, 0x5F0
    ctx->pc = 0x1bf690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
    // 0x1bf694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF694u;
    SET_GPR_U32(ctx, 31, 0x1BF69Cu);
    ctx->pc = 0x1BF698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF694u;
    // 0x1bf698: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF694u, 0x1BF69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF69Cu;
label_1bf69c:
    // 0x1bf69c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6a0: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1BF6A0u;
    {
        const bool branch_taken_0x1bf6a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6A0u;
        // 0x1bf6a4: 0xaf80d784  sw          $zero, -0x287C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956932), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6a0) {
            ctx->pc = 0x1BF7F0u;
            goto label_1bf7f0;
        }
    }
    ctx->pc = 0x1BF6A8u;
    // 0x1bf6a8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1bf6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bf6ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1bf6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1bf6b0: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1bf6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1bf6b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6b8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BF6B8u;
    SET_GPR_U32(ctx, 31, 0x1BF6C0u);
    ctx->pc = 0x1BF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF6B8u;
    // 0x1bf6bc: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BF6B8u, 0x1BF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF6C0u;
label_1bf6c0:
    // 0x1bf6c0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1bf6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bf6c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6cc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1bf6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bf6d0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1bf6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1bf6d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BF6D4u;
    SET_GPR_U32(ctx, 31, 0x1BF6DCu);
    ctx->pc = 0x1BF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF6D4u;
    // 0x1bf6d8: 0xaf82d784  sw          $v0, -0x287C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BF6D4u, 0x1BF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF6DCu;
label_1bf6dc:
    // 0x1bf6dc: 0x3c054e52  lui         $a1, 0x4E52
    ctx->pc = 0x1bf6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20050 << 16));
    // 0x1bf6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6e4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1BF6E4u;
    SET_GPR_U32(ctx, 31, 0x1BF6ECu);
    ctx->pc = 0x1BF6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF6E4u;
    // 0x1bf6e8: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1BF6E4u, 0x1BF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF6ECu;
label_1bf6ec:
    // 0x1bf6ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6f0: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1BF6F0u;
    {
        const bool branch_taken_0x1bf6f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6F0u;
        // 0x1bf6f4: 0x3c054e52  lui         $a1, 0x4E52 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20050 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6f0) {
            ctx->pc = 0x1BF7F4u;
            goto label_1bf7f4;
        }
    }
    ctx->pc = 0x1BF6F8u;
    // 0x1bf6f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bf6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf6fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf700: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf704: 0x24a50618  addiu       $a1, $a1, 0x618
    ctx->pc = 0x1bf704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1560));
    // 0x1bf708: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1bf708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1bf70c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf710: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bf710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bf714: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bf714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf718: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1bf718u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bf71c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF71Cu;
    SET_GPR_U32(ctx, 31, 0x1BF724u);
    ctx->pc = 0x1BF720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF71Cu;
    // 0x1bf720: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF71Cu, 0x1BF724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF724u;
label_1bf724:
    // 0x1bf724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf728: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BF728u;
    {
        const bool branch_taken_0x1bf728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF728u;
        // 0x1bf72c: 0x3c110012  lui         $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf728) {
            ctx->pc = 0x1BF794u;
            goto label_1bf794;
        }
    }
    ctx->pc = 0x1BF730u;
label_1bf730:
    // 0x1bf730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf734:
    // 0x1bf734: 0x26250648  addiu       $a1, $s1, 0x648
    ctx->pc = 0x1bf734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1608));
    // 0x1bf738: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bf738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf73c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1bf73cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1bf740: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1bf740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1bf744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF744u;
    SET_GPR_U32(ctx, 31, 0x1BF74Cu);
    ctx->pc = 0x1BF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF744u;
    // 0x1bf748: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF744u, 0x1BF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF74Cu;
label_1bf74c:
    // 0x1bf74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf750: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BF750u;
    {
        const bool branch_taken_0x1bf750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF750u;
        // 0x1bf754: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf750) {
            ctx->pc = 0x1BF794u;
            goto label_1bf794;
        }
    }
    ctx->pc = 0x1BF758u;
    // 0x1bf758: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1bf758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bf75c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1bf75cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bf760: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BF760u;
    {
        const bool branch_taken_0x1bf760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF760u;
        // 0x1bf764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf760) {
            ctx->pc = 0x1BF734u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bf734;
        }
    }
    ctx->pc = 0x1BF768u;
    // 0x1bf768: 0x8f84d784  lw          $a0, -0x287C($gp)
    ctx->pc = 0x1bf768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
    // 0x1bf76c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1bf76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1bf770: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1bf770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bf774: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bf774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bf778: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1bf778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1bf77c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1bf77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1bf780: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1bf780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf784: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1bf784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1bf788: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bf788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bf78c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1BF78Cu;
    {
        const bool branch_taken_0x1bf78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF78Cu;
        // 0x1bf790: 0xa0430004  sb          $v1, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf78c) {
            ctx->pc = 0x1BF730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bf730;
        }
    }
    ctx->pc = 0x1BF794u;
label_1bf794:
    // 0x1bf794: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF794u;
    {
        const bool branch_taken_0x1bf794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF794u;
        // 0x1bf798: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf794) {
            ctx->pc = 0x1BF7B8u;
            goto label_1bf7b8;
        }
    }
    ctx->pc = 0x1BF79Cu;
    // 0x1bf79c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bf79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bf7a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF7A0u;
    {
        const bool branch_taken_0x1bf7a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7A0u;
        // 0x1bf7a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7a0) {
            ctx->pc = 0x1BF7B8u;
            goto label_1bf7b8;
        }
    }
    ctx->pc = 0x1BF7A8u;
    // 0x1bf7a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF7A8u;
    {
        const bool branch_taken_0x1bf7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7A8u;
        // 0x1bf7ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7a8) {
            ctx->pc = 0x1BF7B8u;
            goto label_1bf7b8;
        }
    }
    ctx->pc = 0x1BF7B0u;
    // 0x1bf7b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF7B0u;
    {
        const bool branch_taken_0x1bf7b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BF7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7B0u;
        // 0x1bf7b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7b0) {
            ctx->pc = 0x1BF7C0u;
            goto label_1bf7c0;
        }
    }
    ctx->pc = 0x1BF7B8u;
label_1bf7b8:
    // 0x1bf7b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf7bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bf7c0:
    // 0x1bf7c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF7C0u;
    {
        const bool branch_taken_0x1bf7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7C0u;
        // 0x1bf7c4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7c0) {
            ctx->pc = 0x1BF7E0u;
            goto label_1bf7e0;
        }
    }
    ctx->pc = 0x1BF7C8u;
    // 0x1bf7c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF7C8u;
    {
        const bool branch_taken_0x1bf7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7C8u;
        // 0x1bf7cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7c8) {
            ctx->pc = 0x1BF7F0u;
            goto label_1bf7f0;
        }
    }
    ctx->pc = 0x1BF7D0u;
    // 0x1bf7d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BF7D0u;
    SET_GPR_U32(ctx, 31, 0x1BF7D8u);
    ctx->pc = 0x1BF7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7D0u;
    // 0x1bf7d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BF7D0u, 0x1BF7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7D8u;
label_1bf7d8:
    // 0x1bf7d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF7D8u;
    {
        const bool branch_taken_0x1bf7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7D8u;
        // 0x1bf7dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7d8) {
            ctx->pc = 0x1BF7F0u;
            goto label_1bf7f0;
        }
    }
    ctx->pc = 0x1BF7E0u;
label_1bf7e0:
    // 0x1bf7e0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF7E0u;
    {
        const bool branch_taken_0x1bf7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf7e0) {
            ctx->pc = 0x1BF7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF7E0u;
            // 0x1bf7e4: 0x3c054e52  lui         $a1, 0x4E52 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20050 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF7F4u;
            goto label_1bf7f4;
        }
    }
    ctx->pc = 0x1BF7E8u;
    // 0x1bf7e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BF7E8u;
    SET_GPR_U32(ctx, 31, 0x1BF7F0u);
    ctx->pc = 0x1BF7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7E8u;
    // 0x1bf7ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BF7E8u, 0x1BF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7F0u;
label_1bf7f0:
    // 0x1bf7f0: 0x3c054e52  lui         $a1, 0x4E52
    ctx->pc = 0x1bf7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20050 << 16));
label_1bf7f4:
    // 0x1bf7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7f8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1BF7F8u;
    SET_GPR_U32(ctx, 31, 0x1BF800u);
    ctx->pc = 0x1BF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7F8u;
    // 0x1bf7fc: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1BF7F8u, 0x1BF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF800u;
label_1bf800:
    // 0x1bf800: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BF800u;
    {
        const bool branch_taken_0x1bf800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf800) {
            ctx->pc = 0x1BF830u;
            goto label_1bf830;
        }
    }
    ctx->pc = 0x1BF808u;
    // 0x1bf808: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF808u;
    {
        const bool branch_taken_0x1bf808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF808u;
        // 0x1bf80c: 0x3c054e52  lui         $a1, 0x4E52 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20050 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf808) {
            ctx->pc = 0x1BF824u;
            goto label_1bf824;
        }
    }
    ctx->pc = 0x1BF810u;
    // 0x1bf810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf814: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1BF814u;
    SET_GPR_U32(ctx, 31, 0x1BF81Cu);
    ctx->pc = 0x1BF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF814u;
    // 0x1bf818: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1BF814u, 0x1BF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF81Cu;
label_1bf81c:
    // 0x1bf81c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF81Cu;
    {
        const bool branch_taken_0x1bf81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF81Cu;
        // 0x1bf820: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf81c) {
            ctx->pc = 0x1BF830u;
            goto label_1bf830;
        }
    }
    ctx->pc = 0x1BF824u;
label_1bf824:
    // 0x1bf824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf828: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1BF828u;
    SET_GPR_U32(ctx, 31, 0x1BF830u);
    ctx->pc = 0x1BF82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF828u;
    // 0x1bf82c: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1BF828u, 0x1BF830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF830u;
label_1bf830:
    // 0x1bf830: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1BF830u;
    {
        const bool branch_taken_0x1bf830 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF830u;
        // 0x1bf834: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf830) {
            ctx->pc = 0x1BF8F8u;
            goto label_1bf8f8;
        }
    }
    ctx->pc = 0x1BF838u;
    // 0x1bf838: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1bf838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1bf83c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1bf83cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1bf840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf844: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1bf844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1bf848: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1bf848u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1bf84c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1BF84Cu;
    SET_GPR_U32(ctx, 31, 0x1BF854u);
    ctx->pc = 0x1BF850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF84Cu;
    // 0x1bf850: 0x2411000d  addiu       $s1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1BF84Cu, 0x1BF854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF854u;
label_1bf854:
    // 0x1bf854: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF854u;
    {
        const bool branch_taken_0x1bf854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1BF858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF854u;
        // 0x1bf858: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf854) {
            ctx->pc = 0x1BF874u;
            goto label_1bf874;
        }
    }
    ctx->pc = 0x1BF85Cu;
    // 0x1bf85c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1bf85cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1bf860: 0x24a50688  addiu       $a1, $a1, 0x688
    ctx->pc = 0x1bf860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1672));
    // 0x1bf864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf868: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF868u;
    SET_GPR_U32(ctx, 31, 0x1BF870u);
    ctx->pc = 0x1BF86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF868u;
    // 0x1bf86c: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF868u, 0x1BF870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF870u;
label_1bf870:
    // 0x1bf870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf874:
    // 0x1bf874: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BF874u;
    {
        const bool branch_taken_0x1bf874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF874u;
        // 0x1bf878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf874) {
            ctx->pc = 0x1BF8F8u;
            goto label_1bf8f8;
        }
    }
    ctx->pc = 0x1BF87Cu;
    // 0x1bf87c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1bf87cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1bf880: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1bf880u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1bf884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf888: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1bf888u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1bf88c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1BF88Cu;
    SET_GPR_U32(ctx, 31, 0x1BF894u);
    ctx->pc = 0x1BF890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF88Cu;
    // 0x1bf890: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1BF88Cu, 0x1BF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF894u;
label_1bf894:
    // 0x1bf894: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF894u;
    {
        const bool branch_taken_0x1bf894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1BF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF894u;
        // 0x1bf898: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf894) {
            ctx->pc = 0x1BF8B8u;
            goto label_1bf8b8;
        }
    }
    ctx->pc = 0x1BF89Cu;
    // 0x1bf89c: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1bf89cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1bf8a0: 0x24a506b8  addiu       $a1, $a1, 0x6B8
    ctx->pc = 0x1bf8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
    // 0x1bf8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8a8: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x1bf8a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x1bf8ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF8ACu;
    SET_GPR_U32(ctx, 31, 0x1BF8B4u);
    ctx->pc = 0x1BF8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF8ACu;
    // 0x1bf8b0: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF8ACu, 0x1BF8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF8B4u;
label_1bf8b4:
    // 0x1bf8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf8b8:
    // 0x1bf8b8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BF8B8u;
    {
        const bool branch_taken_0x1bf8b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8B8u;
        // 0x1bf8bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8b8) {
            ctx->pc = 0x1BF8F8u;
            goto label_1bf8f8;
        }
    }
    ctx->pc = 0x1BF8C0u;
    // 0x1bf8c0: 0xc06fd66  jal         func_1BF598
    ctx->pc = 0x1BF8C0u;
    SET_GPR_U32(ctx, 31, 0x1BF8C8u);
    ctx->pc = 0x1BF598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF598u, 0x1BF8C0u, 0x1BF8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF8C8u;
label_1bf8c8:
    // 0x1bf8c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf8c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8cc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BF8CCu;
    {
        const bool branch_taken_0x1bf8cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8CCu;
        // 0x1bf8d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8cc) {
            ctx->pc = 0x1BF8F8u;
            goto label_1bf8f8;
        }
    }
    ctx->pc = 0x1BF8D4u;
    // 0x1bf8d4: 0xc06f9c2  jal         func_1BE708
    ctx->pc = 0x1BF8D4u;
    SET_GPR_U32(ctx, 31, 0x1BF8DCu);
    ctx->pc = 0x1BE708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE708u, 0x1BF8D4u, 0x1BF8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF8DCu;
label_1bf8dc:
    // 0x1bf8dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf8e0:
    // 0x1bf8e0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF8E0u;
    {
        const bool branch_taken_0x1bf8e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8E0u;
        // 0x1bf8e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8e0) {
            ctx->pc = 0x1BF8F8u;
            goto label_1bf8f8;
        }
    }
    ctx->pc = 0x1BF8E8u;
    // 0x1bf8e8: 0xc06ff66  jal         func_1BFD98
    ctx->pc = 0x1BF8E8u;
    SET_GPR_U32(ctx, 31, 0x1BF8F0u);
    ctx->pc = 0x1BFD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFD98u, 0x1BF8E8u, 0x1BF8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF8F0u;
label_1bf8f0:
    // 0x1bf8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bf8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bf8f8:
    // 0x1bf8f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1bf8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bf8fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1bf8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bf900: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bf900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf904: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF904u;
        // 0x1bf908: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF90Cu;
    // 0x1bf90c: 0x0  nop
    ctx->pc = 0x1bf90cu;
    // NOP
}
