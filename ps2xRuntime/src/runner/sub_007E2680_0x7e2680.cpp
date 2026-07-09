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

// Function: sub_007E2680
// Address: 0x7e2680 - 0x7e28e0
void sub_007E2680_0x7e2680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E2680_0x7e2680");
#endif

    switch (ctx->pc) {
        case 0x7e2750u: goto label_7e2750;
        case 0x7e2764u: goto label_7e2764;
        case 0x7e276cu: goto label_7e276c;
        case 0x7e2788u: goto label_7e2788;
        case 0x7e27c0u: goto label_7e27c0;
        case 0x7e2824u: goto label_7e2824;
        case 0x7e283cu: goto label_7e283c;
        case 0x7e2850u: goto label_7e2850;
        case 0x7e286cu: goto label_7e286c;
        case 0x7e2884u: goto label_7e2884;
        default: break;
    }

    ctx->pc = 0x7e2680u;

    // 0x7e2680: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7e2680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7e2684: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7e2684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7e2688: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7e2688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7e268c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e268cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2690: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7e2690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7e2694: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7e2694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7e2698: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7e2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7e269c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7e269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7e26a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7e26a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7e26a4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7e26a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7e26a8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7e26a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7e26ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e26acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e26b0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7e26b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e26b4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7e26b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e26b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7e26b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7e26bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E26BCu;
    {
        const bool branch_taken_0x7e26bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e26bc) {
            ctx->pc = 0x7E26C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E26BCu;
            // 0x7e26c0: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E26DCu;
            goto label_7e26dc;
        }
    }
    ctx->pc = 0x7E26C4u;
    // 0x7e26c4: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7e26c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e26c8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7e26c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e26cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7e26ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7e26d0: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x7E26D0u;
    {
        const bool branch_taken_0x7e26d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E26D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E26D0u;
        // 0x7e26d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e26d0) {
            ctx->pc = 0x7E2894u;
            goto label_7e2894;
        }
    }
    ctx->pc = 0x7E26D8u;
    // 0x7e26d8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7e26d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7e26dc:
    // 0x7e26dc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x7e26dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7e26e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E26E0u;
    {
        const bool branch_taken_0x7e26e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E26E0u;
        // 0x7e26e4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e26e0) {
            ctx->pc = 0x7E2728u;
            goto label_7e2728;
        }
    }
    ctx->pc = 0x7E26E8u;
    // 0x7e26e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e26e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7e26ec: 0x24421260  addiu       $v0, $v0, 0x1260
    ctx->pc = 0x7e26ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4704));
    // 0x7e26f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e26f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e26f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e26f8: 0x800008  jr          $a0
    ctx->pc = 0x7E26F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E2700u: goto label_7e2700;
            case 0x7E2708u: goto label_7e2708;
            case 0x7E2710u: goto label_7e2710;
            case 0x7E2718u: goto label_7e2718;
            case 0x7E2720u: goto label_7e2720;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E26F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E2700u;
label_7e2700:
    // 0x7e2700: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7E2700u;
    {
        const bool branch_taken_0x7e2700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2700u;
        // 0x7e2704: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2700) {
            ctx->pc = 0x7E272Cu;
            goto label_7e272c;
        }
    }
    ctx->pc = 0x7E2708u;
label_7e2708:
    // 0x7e2708: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7E2708u;
    {
        const bool branch_taken_0x7e2708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2708u;
        // 0x7e270c: 0x24130008  addiu       $s3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2708) {
            ctx->pc = 0x7E272Cu;
            goto label_7e272c;
        }
    }
    ctx->pc = 0x7E2710u;
label_7e2710:
    // 0x7e2710: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E2710u;
    {
        const bool branch_taken_0x7e2710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2710u;
        // 0x7e2714: 0x24130010  addiu       $s3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2710) {
            ctx->pc = 0x7E272Cu;
            goto label_7e272c;
        }
    }
    ctx->pc = 0x7E2718u;
label_7e2718:
    // 0x7e2718: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E2718u;
    {
        const bool branch_taken_0x7e2718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2718u;
        // 0x7e271c: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2718) {
            ctx->pc = 0x7E272Cu;
            goto label_7e272c;
        }
    }
    ctx->pc = 0x7E2720u;
label_7e2720:
    // 0x7e2720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E2720u;
    {
        const bool branch_taken_0x7e2720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2720u;
        // 0x7e2724: 0x24130020  addiu       $s3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2720) {
            ctx->pc = 0x7E272Cu;
            goto label_7e272c;
        }
    }
    ctx->pc = 0x7E2728u;
label_7e2728:
    // 0x7e2728: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7e2728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e272c:
    // 0x7e272c: 0x96500000  lhu         $s0, 0x0($s2)
    ctx->pc = 0x7e272cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e2730: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7e2730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7e2734: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7e2734u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e2738: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7e2738u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e273c: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x7e273cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7e2740: 0x2138018  mult        $s0, $s0, $s3
    ctx->pc = 0x7e2740u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7e2744: 0x1080c3  sra         $s0, $s0, 3
    ctx->pc = 0x7e2744u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 3));
    // 0x7e2748: 0xc1f868e  jal         func_7E1A38
    ctx->pc = 0x7E2748u;
    SET_GPR_U32(ctx, 31, 0x7E2750u);
    ctx->pc = 0x7E274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2748u;
    // 0x7e274c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A38u, 0x7E2748u, 0x7E2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2750u;
label_7e2750:
    // 0x7e2750: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7e2750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2754: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x7e2754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7e2758: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7e2758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e275c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E275Cu;
    SET_GPR_U32(ctx, 31, 0x7E2764u);
    ctx->pc = 0x7E2760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E275Cu;
    // 0x7e2760: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E275Cu, 0x7E2764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2764u;
label_7e2764:
    // 0x7e2764: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E2764u;
    SET_GPR_U32(ctx, 31, 0x7E276Cu);
    ctx->pc = 0x7E2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2764u;
    // 0x7e2768: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E2764u, 0x7E276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E276Cu;
label_7e276c:
    // 0x7e276c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7e276cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e2770: 0x3c3102b  sltu        $v0, $fp, $v1
    ctx->pc = 0x7e2770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e2774: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E2774u;
    {
        const bool branch_taken_0x7e2774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2774u;
        // 0x7e2778: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2774) {
            ctx->pc = 0x7E27A4u;
            goto label_7e27a4;
        }
    }
    ctx->pc = 0x7E277Cu;
    // 0x7e277c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7e277cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2780: 0x1e1040  sll         $v0, $fp, 1
    ctx->pc = 0x7e2780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
    // 0x7e2784: 0x0  nop
    ctx->pc = 0x7e2784u;
    // NOP
label_7e2788:
    // 0x7e2788: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x7e2788u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e278c: 0x3c4182b  sltu        $v1, $fp, $a0
    ctx->pc = 0x7e278cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7e2790: 0x0  nop
    ctx->pc = 0x7e2790u;
    // NOP
    // 0x7e2794: 0x0  nop
    ctx->pc = 0x7e2794u;
    // NOP
    // 0x7e2798: 0x0  nop
    ctx->pc = 0x7e2798u;
    // NOP
    // 0x7e279c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E279Cu;
    {
        const bool branch_taken_0x7e279c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E27A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E279Cu;
        // 0x7e27a0: 0x1e1040  sll         $v0, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e279c) {
            ctx->pc = 0x7E2788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2788;
        }
    }
    ctx->pc = 0x7E27A4u;
label_7e27a4:
    // 0x7e27a4: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x7e27a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e27a8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7e27a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e27ac: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x7e27acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e27b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E27B0u;
    {
        const bool branch_taken_0x7e27b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E27B0u;
        // 0x7e27b4: 0x96480000  lhu         $t0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e27b0) {
            ctx->pc = 0x7E27DCu;
            goto label_7e27dc;
        }
    }
    ctx->pc = 0x7E27B8u;
    // 0x7e27b8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7e27b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e27bc: 0x161040  sll         $v0, $s6, 1
    ctx->pc = 0x7e27bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
label_7e27c0:
    // 0x7e27c0: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x7e27c0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e27c4: 0x2c4182b  sltu        $v1, $s6, $a0
    ctx->pc = 0x7e27c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7e27c8: 0x0  nop
    ctx->pc = 0x7e27c8u;
    // NOP
    // 0x7e27cc: 0x0  nop
    ctx->pc = 0x7e27ccu;
    // NOP
    // 0x7e27d0: 0x0  nop
    ctx->pc = 0x7e27d0u;
    // NOP
    // 0x7e27d4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E27D4u;
    {
        const bool branch_taken_0x7e27d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E27D4u;
        // 0x7e27d8: 0x161040  sll         $v0, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e27d4) {
            ctx->pc = 0x7E27C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e27c0;
        }
    }
    ctx->pc = 0x7E27DCu;
label_7e27dc:
    // 0x7e27dc: 0x3d32018  mult        $a0, $fp, $s3
    ctx->pc = 0x7e27dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7e27e0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7e27e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e27e4: 0x1134018  mult        $t0, $t0, $s3
    ctx->pc = 0x7e27e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7e27e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e27e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e27ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7e27ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e27f0: 0xc4382a  slt         $a3, $a2, $a0
    ctx->pc = 0x7e27f0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7e27f4: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x7e27f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x7e27f8: 0x87100b  movn        $v0, $a0, $a3
    ctx->pc = 0x7e27f8u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7e27fc: 0xc8302a  slt         $a2, $a2, $t0
    ctx->pc = 0x7e27fcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7e2800: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7e2800u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7e2804: 0x25030007  addiu       $v1, $t0, 0x7
    ctx->pc = 0x7e2804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x7e2808: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x7e2808u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e280c: 0x106180b  movn        $v1, $t0, $a2
    ctx->pc = 0x7e280cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
    // 0x7e2810: 0x2d78018  mult        $s0, $s6, $s7
    ctx->pc = 0x7e2810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7e2814: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x7e2814u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x7e2818: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x7e2818u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7e281c: 0xc1f868e  jal         func_7E1A38
    ctx->pc = 0x7E281Cu;
    SET_GPR_U32(ctx, 31, 0x7E2824u);
    ctx->pc = 0x7E2820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E281Cu;
    // 0x7e2820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A38u, 0x7E281Cu, 0x7E2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2824u;
label_7e2824:
    // 0x7e2824: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7e2824u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2828: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e2828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e282c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e282cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2830: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e2830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2834: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7E2834u;
    SET_GPR_U32(ctx, 31, 0x7E283Cu);
    ctx->pc = 0x7E2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2834u;
    // 0x7e2838: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7E2834u, 0x7E283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E283Cu;
label_7e283c:
    // 0x7e283c: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x7e283cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e2840: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7E2840u;
    {
        const bool branch_taken_0x7e2840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2840u;
        // 0x7e2844: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2840) {
            ctx->pc = 0x7E287Cu;
            goto label_7e287c;
        }
    }
    ctx->pc = 0x7E2848u;
    // 0x7e2848: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x7e2848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e284c: 0x0  nop
    ctx->pc = 0x7e284cu;
    // NOP
label_7e2850:
    // 0x7e2850: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x7e2850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7e2854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e2854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2858: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7e2858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e285c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7e285cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7e2860: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x7e2860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x7e2864: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E2864u;
    SET_GPR_U32(ctx, 31, 0x7E286Cu);
    ctx->pc = 0x7E2868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2864u;
    // 0x7e2868: 0x2178021  addu        $s0, $s0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E2864u, 0x7E286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E286Cu;
label_7e286c:
    // 0x7e286c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7e286cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e2870: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7e2870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e2874: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E2874u;
    {
        const bool branch_taken_0x7e2874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2874u;
        // 0x7e2878: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2874) {
            ctx->pc = 0x7E2850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2850;
        }
    }
    ctx->pc = 0x7E287Cu;
label_7e287c:
    // 0x7e287c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E287Cu;
    SET_GPR_U32(ctx, 31, 0x7E2884u);
    ctx->pc = 0x7E2880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E287Cu;
    // 0x7e2880: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E287Cu, 0x7E2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2884u;
label_7e2884:
    // 0x7e2884: 0xa6560002  sh          $s6, 0x2($s2)
    ctx->pc = 0x7e2884u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 22));
    // 0x7e2888: 0xae55000c  sw          $s5, 0xC($s2)
    ctx->pc = 0x7e2888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 21));
    // 0x7e288c: 0xa65e0000  sh          $fp, 0x0($s2)
    ctx->pc = 0x7e288cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 30));
    // 0x7e2890: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7e2890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e2894:
    // 0x7e2894: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7e2894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e2898: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7e2898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e289c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7e289cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e28a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7e28a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e28a4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7e28a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e28a8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7e28a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e28ac: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7e28acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e28b0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7e28b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e28b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e28b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e28b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E28B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E28BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E28B8u;
        // 0x7e28bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E28B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E28C0u;
    // 0x7e28c0: 0x0  nop
    ctx->pc = 0x7e28c0u;
    // NOP
    // 0x7e28c4: 0x0  nop
    ctx->pc = 0x7e28c4u;
    // NOP
    // 0x7e28c8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7e28c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e28cc: 0x0  nop
    ctx->pc = 0x7e28ccu;
    // NOP
    // 0x7e28d0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7e28d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7e28d4: 0x0  nop
    ctx->pc = 0x7e28d4u;
    // NOP
    // 0x7e28d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7e28d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7e28dc: 0x0  nop
    ctx->pc = 0x7e28dcu;
    // NOP
}
