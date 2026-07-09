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

// Function: FUN_006d2678
// Address: 0x6d2678 - 0x6d2798
void FUN_006d2678_0x6d2678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2678_0x6d2678");
#endif

    switch (ctx->pc) {
        case 0x6d26bcu: goto label_6d26bc;
        case 0x6d26e0u: goto label_6d26e0;
        case 0x6d26e8u: goto label_6d26e8;
        case 0x6d2708u: goto label_6d2708;
        case 0x6d2724u: goto label_6d2724;
        case 0x6d273cu: goto label_6d273c;
        case 0x6d2754u: goto label_6d2754;
        case 0x6d2764u: goto label_6d2764;
        case 0x6d2774u: goto label_6d2774;
        default: break;
    }

    ctx->pc = 0x6d2678u;

    // 0x6d2678: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6d2678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6d267c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6d267cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6d2680: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6d2680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6d2684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d2684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2688: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6d2688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6d268c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6d268cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2690: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6d2690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6d2694: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6d2694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2698: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6d2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6d269c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6d269cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d26a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6d26a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6d26a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d26a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d26a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d26a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d26ac: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6d26acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6d26b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6d26b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6d26b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D26B4u;
    SET_GPR_U32(ctx, 31, 0x6D26BCu);
    ctx->pc = 0x6D26B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D26B4u;
    // 0x6d26b8: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D26B4u, 0x6D26BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D26BCu;
label_6d26bc:
    // 0x6d26bc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6d26bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6d26c0: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d26c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d26c4: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6d26c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6d26c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d26c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d26cc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6d26ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6d26d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6d26d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d26d4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6d26d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6d26d8: 0xc1b4932  jal         func_6D24C8
    ctx->pc = 0x6D26D8u;
    SET_GPR_U32(ctx, 31, 0x6D26E0u);
    ctx->pc = 0x6D26DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D26D8u;
    // 0x6d26dc: 0xa4510024  sh          $s1, 0x24($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D24C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D24C8u, 0x6D26D8u, 0x6D26E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D26E0u;
label_6d26e0:
    // 0x6d26e0: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6D26E0u;
    SET_GPR_U32(ctx, 31, 0x6D26E8u);
    ctx->pc = 0x6D26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D26E0u;
    // 0x6d26e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6D26E0u, 0x6D26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D26E8u;
label_6d26e8:
    // 0x6d26e8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6d26e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d26ec: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d26ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d26f0: 0x24a59a78  addiu       $a1, $a1, -0x6588
    ctx->pc = 0x6d26f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941304));
    // 0x6d26f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d26f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d26f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d26f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d26fc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x6d26fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x6d2700: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2700u;
    SET_GPR_U32(ctx, 31, 0x6D2708u);
    ctx->pc = 0x6D2704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2700u;
    // 0x6d2704: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2700u, 0x6D2708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2708u;
label_6d2708:
    // 0x6d2708: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d2708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d270c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x6d270cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2710: 0x24a59a98  addiu       $a1, $a1, -0x6568
    ctx->pc = 0x6d2710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941336));
    // 0x6d2714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d2714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2718: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d2718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d271c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D271Cu;
    SET_GPR_U32(ctx, 31, 0x6D2724u);
    ctx->pc = 0x6D2720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D271Cu;
    // 0x6d2720: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D271Cu, 0x6D2724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2724u;
label_6d2724:
    // 0x6d2724: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6D2724u;
    {
        const bool branch_taken_0x6d2724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2724u;
        // 0x6d2728: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2724) {
            ctx->pc = 0x6D2778u;
            goto label_6d2778;
        }
    }
    ctx->pc = 0x6D272Cu;
    // 0x6d272c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x6d272cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6d2730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d2730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2734: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x6D2734u;
    SET_GPR_U32(ctx, 31, 0x6D273Cu);
    ctx->pc = 0x6D2738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2734u;
    // 0x6d2738: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x6D2734u, 0x6D273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D273Cu;
label_6d273c:
    // 0x6d273c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x6d273cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2740: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d2740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2744: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x6d2744u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x6d2748: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d2748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d274c: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x6D274Cu;
    SET_GPR_U32(ctx, 31, 0x6D2754u);
    ctx->pc = 0x6D2750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D274Cu;
    // 0x6d2750: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x6D274Cu, 0x6D2754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2754u;
label_6d2754:
    // 0x6d2754: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6d2754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2758: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d2758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d275c: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x6D275Cu;
    SET_GPR_U32(ctx, 31, 0x6D2764u);
    ctx->pc = 0x6D2760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D275Cu;
    // 0x6d2760: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x6D275Cu, 0x6D2764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2764u;
label_6d2764:
    // 0x6d2764: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d2764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2768: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6d2768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d276c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D276Cu;
    SET_GPR_U32(ctx, 31, 0x6D2774u);
    ctx->pc = 0x6D2770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D276Cu;
    // 0x6d2770: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D276Cu, 0x6D2774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2774u;
label_6d2774:
    // 0x6d2774: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6d2774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_6d2778:
    // 0x6d2778: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6d2778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d277c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6d277cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d2780: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6d2780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d2784: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6d2784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d2788: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6d2788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d278c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6d278cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2790: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2790u;
        // 0x6d2794: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2798u;
}
