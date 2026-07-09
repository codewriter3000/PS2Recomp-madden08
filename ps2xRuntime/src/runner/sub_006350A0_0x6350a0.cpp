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

// Function: sub_006350A0
// Address: 0x6350a0 - 0x635230
void sub_006350A0_0x6350a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006350A0_0x6350a0");
#endif

    switch (ctx->pc) {
        case 0x6350c4u: goto label_6350c4;
        case 0x6350d8u: goto label_6350d8;
        case 0x6350e8u: goto label_6350e8;
        case 0x6350f8u: goto label_6350f8;
        case 0x635108u: goto label_635108;
        case 0x635118u: goto label_635118;
        case 0x635120u: goto label_635120;
        case 0x635130u: goto label_635130;
        case 0x635140u: goto label_635140;
        case 0x635158u: goto label_635158;
        case 0x635188u: goto label_635188;
        case 0x635190u: goto label_635190;
        case 0x635198u: goto label_635198;
        case 0x6351a8u: goto label_6351a8;
        case 0x6351b8u: goto label_6351b8;
        case 0x6351c8u: goto label_6351c8;
        case 0x6351d8u: goto label_6351d8;
        case 0x6351e0u: goto label_6351e0;
        case 0x6351e8u: goto label_6351e8;
        case 0x6351f8u: goto label_6351f8;
        case 0x635200u: goto label_635200;
        case 0x635208u: goto label_635208;
        default: break;
    }

    ctx->pc = 0x6350a0u;

    // 0x6350a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6350a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6350a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6350a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6350a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6350a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6350ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6350acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6350b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6350b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6350b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6350b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6350b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6350b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6350bc: 0xc18ce90  jal         func_633A40
    ctx->pc = 0x6350BCu;
    SET_GPR_U32(ctx, 31, 0x6350C4u);
    ctx->pc = 0x6350C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6350BCu;
    // 0x6350c0: 0x3c13008c  lui         $s3, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633A40u, 0x6350BCu, 0x6350C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6350C4u;
label_6350c4:
    // 0x6350c4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6350c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6350c8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x6350c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6350cc: 0x24a52268  addiu       $a1, $a1, 0x2268
    ctx->pc = 0x6350ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8808));
    // 0x6350d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6350D0u;
    SET_GPR_U32(ctx, 31, 0x6350D8u);
    ctx->pc = 0x6350D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6350D0u;
    // 0x6350d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6350D0u, 0x6350D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6350D8u;
label_6350d8:
    // 0x6350d8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6350d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x6350dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6350dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6350e0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6350E0u;
    SET_GPR_U32(ctx, 31, 0x6350E8u);
    ctx->pc = 0x6350E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6350E0u;
    // 0x6350e4: 0x34a54154  ori         $a1, $a1, 0x4154 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6350E0u, 0x6350E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6350E8u;
label_6350e8:
    // 0x6350e8: 0x3c055050  lui         $a1, 0x5050
    ctx->pc = 0x6350e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20560 << 16));
    // 0x6350ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6350ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6350f0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6350F0u;
    SET_GPR_U32(ctx, 31, 0x6350F8u);
    ctx->pc = 0x6350F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6350F0u;
    // 0x6350f4: 0x34a55341  ori         $a1, $a1, 0x5341 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21313);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6350F0u, 0x6350F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6350F8u;
label_6350f8:
    // 0x6350f8: 0x3c055341  lui         $a1, 0x5341
    ctx->pc = 0x6350f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
    // 0x6350fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6350fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635100: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x635100u;
    SET_GPR_U32(ctx, 31, 0x635108u);
    ctx->pc = 0x635104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635100u;
    // 0x635104: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x635100u, 0x635108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635108u;
label_635108:
    // 0x635108: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x635108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x63510c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635110: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x635110u;
    SET_GPR_U32(ctx, 31, 0x635118u);
    ctx->pc = 0x635114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635110u;
    // 0x635114: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x635110u, 0x635118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635118u;
label_635118:
    // 0x635118: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x635118u;
    SET_GPR_U32(ctx, 31, 0x635120u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x635118u, 0x635120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635120u;
label_635120:
    // 0x635120: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635128: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635128u;
    SET_GPR_U32(ctx, 31, 0x635130u);
    ctx->pc = 0x63512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635128u;
    // 0x63512c: 0x24a526e0  addiu       $a1, $a1, 0x26E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635128u, 0x635130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635130u;
label_635130:
    // 0x635130: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x635130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x635134: 0x24718fe9  addiu       $s1, $v1, -0x7017
    ctx->pc = 0x635134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938601));
    // 0x635138: 0x2632ffff  addiu       $s2, $s1, -0x1
    ctx->pc = 0x635138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x63513c: 0x103040  sll         $a2, $s0, 1
    ctx->pc = 0x63513cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_635140:
    // 0x635140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635144: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x635144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x635148: 0x26652710  addiu       $a1, $s3, 0x2710
    ctx->pc = 0x635148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 10000));
    // 0x63514c: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x63514cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x635150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635150u;
    SET_GPR_U32(ctx, 31, 0x635158u);
    ctx->pc = 0x635154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635150u;
    // 0x635154: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635150u, 0x635158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635158u;
label_635158:
    // 0x635158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x635158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63515c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x63515cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x635160: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x635160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x635164: 0x2e030015  sltiu       $v1, $s0, 0x15
    ctx->pc = 0x635164u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x635168: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x635168u;
    {
        const bool branch_taken_0x635168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635168u;
        // 0x63516c: 0x103040  sll         $a2, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635168) {
            ctx->pc = 0x635140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635140;
        }
    }
    ctx->pc = 0x635170u;
    // 0x635170: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x635170u;
    {
        const bool branch_taken_0x635170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x635170) {
            ctx->pc = 0x635188u;
            goto label_635188;
        }
    }
    ctx->pc = 0x635178u;
    // 0x635178: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63517c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635180u;
    SET_GPR_U32(ctx, 31, 0x635188u);
    ctx->pc = 0x635184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635180u;
    // 0x635184: 0x24a52748  addiu       $a1, $a1, 0x2748 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635180u, 0x635188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635188u;
label_635188:
    // 0x635188: 0xc18d180  jal         func_634600
    ctx->pc = 0x635188u;
    SET_GPR_U32(ctx, 31, 0x635190u);
    ctx->pc = 0x63518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635188u;
    // 0x63518c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634600u, 0x635188u, 0x635190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635190u;
label_635190:
    // 0x635190: 0xc18d180  jal         func_634600
    ctx->pc = 0x635190u;
    SET_GPR_U32(ctx, 31, 0x635198u);
    ctx->pc = 0x635194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635190u;
    // 0x635194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634600u, 0x635190u, 0x635198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635198u;
label_635198:
    // 0x635198: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x635198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x63519c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6351a0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6351A0u;
    SET_GPR_U32(ctx, 31, 0x6351A8u);
    ctx->pc = 0x6351A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6351A0u;
    // 0x6351a4: 0x34a54154  ori         $a1, $a1, 0x4154 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6351A0u, 0x6351A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351A8u;
label_6351a8:
    // 0x6351a8: 0x3c055050  lui         $a1, 0x5050
    ctx->pc = 0x6351a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20560 << 16));
    // 0x6351ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6351acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6351b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6351B0u;
    SET_GPR_U32(ctx, 31, 0x6351B8u);
    ctx->pc = 0x6351B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6351B0u;
    // 0x6351b4: 0x34a55341  ori         $a1, $a1, 0x5341 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21313);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6351B0u, 0x6351B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351B8u;
label_6351b8:
    // 0x6351b8: 0x3c055341  lui         $a1, 0x5341
    ctx->pc = 0x6351b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
    // 0x6351bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6351bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6351c0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6351C0u;
    SET_GPR_U32(ctx, 31, 0x6351C8u);
    ctx->pc = 0x6351C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6351C0u;
    // 0x6351c4: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6351C0u, 0x6351C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351C8u;
label_6351c8:
    // 0x6351c8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6351c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x6351cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6351ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6351d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6351D0u;
    SET_GPR_U32(ctx, 31, 0x6351D8u);
    ctx->pc = 0x6351D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6351D0u;
    // 0x6351d4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6351D0u, 0x6351D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351D8u;
label_6351d8:
    // 0x6351d8: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x6351D8u;
    SET_GPR_U32(ctx, 31, 0x6351E0u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x6351D8u, 0x6351E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351E0u;
label_6351e0:
    // 0x6351e0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6351E0u;
    SET_GPR_U32(ctx, 31, 0x6351E8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6351E0u, 0x6351E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351E8u;
label_6351e8:
    // 0x6351e8: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x6351e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x6351ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6351ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6351f0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6351F0u;
    SET_GPR_U32(ctx, 31, 0x6351F8u);
    ctx->pc = 0x6351F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6351F0u;
    // 0x6351f4: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6351F0u, 0x6351F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6351F8u;
label_6351f8:
    // 0x6351f8: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x6351F8u;
    SET_GPR_U32(ctx, 31, 0x635200u);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x6351F8u, 0x635200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635200u;
label_635200:
    // 0x635200: 0xc18d4f6  jal         func_6353D8
    ctx->pc = 0x635200u;
    SET_GPR_U32(ctx, 31, 0x635208u);
    ctx->pc = 0x6353D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6353D8u, 0x635200u, 0x635208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635208u;
label_635208:
    // 0x635208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x635208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63520c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x63520cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x635210: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x635210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x635214: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x635214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x635218: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x635218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63521c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63521cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x635220: 0xa3839eac  sb          $v1, -0x6154($gp)
    ctx->pc = 0x635220u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942380), (uint8_t)GPR_U32(ctx, 3));
    // 0x635224: 0x3e00008  jr          $ra
    ctx->pc = 0x635224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635224u;
        // 0x635228: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63522Cu;
    // 0x63522c: 0x0  nop
    ctx->pc = 0x63522cu;
    // NOP
}
