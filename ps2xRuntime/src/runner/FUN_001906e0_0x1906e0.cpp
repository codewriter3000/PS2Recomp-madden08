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

// Function: FUN_001906e0
// Address: 0x1906e0 - 0x190808
void FUN_001906e0_0x1906e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001906e0_0x1906e0");
#endif

    switch (ctx->pc) {
        case 0x190730u: goto label_190730;
        case 0x190750u: goto label_190750;
        case 0x190758u: goto label_190758;
        case 0x190768u: goto label_190768;
        case 0x190778u: goto label_190778;
        case 0x190794u: goto label_190794;
        case 0x1907acu: goto label_1907ac;
        case 0x1907d4u: goto label_1907d4;
        case 0x1907e0u: goto label_1907e0;
        case 0x1907ecu: goto label_1907ec;
        default: break;
    }

    ctx->pc = 0x1906e0u;

    // 0x1906e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1906e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1906e4: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x1906e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1906e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1906e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1906ec: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1906ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1906f0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1906f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1906f4: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x1906f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x1906f8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1906f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1906fc: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x1906fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190700: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x190700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x190704: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x190704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x190708: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x190708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19070c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x19070cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x190710: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x190710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x190714: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x190714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x190718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19071c: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x19071cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x190720: 0xa7a80000  sh          $t0, 0x0($sp)
    ctx->pc = 0x190720u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x190724: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x190724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x190728: 0xc18f208  jal         func_63C820
    ctx->pc = 0x190728u;
    SET_GPR_U32(ctx, 31, 0x190730u);
    ctx->pc = 0x19072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190728u;
    // 0x19072c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x190728u, 0x190730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190730u;
label_190730:
    // 0x190730: 0x8f86d6c0  lw          $a2, -0x2940($gp)
    ctx->pc = 0x190730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190734: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190738: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x190738u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x19073c: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x19073cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x190740: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x190740u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190744: 0x24a54488  addiu       $a1, $a1, 0x4488
    ctx->pc = 0x190744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17544));
    // 0x190748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190748u;
    SET_GPR_U32(ctx, 31, 0x190750u);
    ctx->pc = 0x19074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190748u;
    // 0x19074c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190748u, 0x190750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190750u;
label_190750:
    // 0x190750: 0xc064110  jal         func_190440
    ctx->pc = 0x190750u;
    SET_GPR_U32(ctx, 31, 0x190758u);
    ctx->pc = 0x190754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190750u;
    // 0x190754: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190440u, 0x190750u, 0x190758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190758u;
label_190758:
    // 0x190758: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x190758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x19075c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19075cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190760: 0xc06413a  jal         func_1904E8
    ctx->pc = 0x190760u;
    SET_GPR_U32(ctx, 31, 0x190768u);
    ctx->pc = 0x190764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190760u;
    // 0x190764: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1904E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1904E8u, 0x190760u, 0x190768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190768u;
label_190768:
    // 0x190768: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x190768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19076c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19076cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190770: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x190770u;
    SET_GPR_U32(ctx, 31, 0x190778u);
    ctx->pc = 0x190774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190770u;
    // 0x190774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x190770u, 0x190778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190778u;
label_190778:
    // 0x190778: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x190778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19077c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19077cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190780: 0x8f86d6c0  lw          $a2, -0x2940($gp)
    ctx->pc = 0x190780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190784: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x190784u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190788: 0x24a544d8  addiu       $a1, $a1, 0x44D8
    ctx->pc = 0x190788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17624));
    // 0x19078c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19078Cu;
    SET_GPR_U32(ctx, 31, 0x190794u);
    ctx->pc = 0x190790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19078Cu;
    // 0x190790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19078Cu, 0x190794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190794u;
label_190794:
    // 0x190794: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x190794u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190798: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19079c: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x19079cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x1907a0: 0x24a54510  addiu       $a1, $a1, 0x4510
    ctx->pc = 0x1907a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17680));
    // 0x1907a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1907A4u;
    SET_GPR_U32(ctx, 31, 0x1907ACu);
    ctx->pc = 0x1907A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1907A4u;
    // 0x1907a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1907A4u, 0x1907ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907ACu;
label_1907ac:
    // 0x1907ac: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x1907acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1907b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1907b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1907b4: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x1907b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x1907b8: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x1907b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1907bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1907bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1907c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1907c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1907c4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1907c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1907c8: 0x24a54538  addiu       $a1, $a1, 0x4538
    ctx->pc = 0x1907c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17720));
    // 0x1907cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1907CCu;
    SET_GPR_U32(ctx, 31, 0x1907D4u);
    ctx->pc = 0x1907D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1907CCu;
    // 0x1907d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1907CCu, 0x1907D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907D4u;
label_1907d4:
    // 0x1907d4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1907d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1907d8: 0xc064168  jal         func_1905A0
    ctx->pc = 0x1907D8u;
    SET_GPR_U32(ctx, 31, 0x1907E0u);
    ctx->pc = 0x1907DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1907D8u;
    // 0x1907dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1905A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1905A0u, 0x1907D8u, 0x1907E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907E0u;
label_1907e0:
    // 0x1907e0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1907e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1907e4: 0xc064196  jal         func_190658
    ctx->pc = 0x1907E4u;
    SET_GPR_U32(ctx, 31, 0x1907ECu);
    ctx->pc = 0x1907E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1907E4u;
    // 0x1907e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190658u, 0x1907E4u, 0x1907ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907ECu;
label_1907ec:
    // 0x1907ec: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1907ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1907f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1907f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1907f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1907f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1907f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1907f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1907fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1907fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190800: 0x3e00008  jr          $ra
    ctx->pc = 0x190800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190800u;
        // 0x190804: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190808u;
}
