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

// Function: sub_005C2668
// Address: 0x5c2668 - 0x5c2798
void sub_005C2668_0x5c2668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C2668_0x5c2668");
#endif

    switch (ctx->pc) {
        case 0x5c26b0u: goto label_5c26b0;
        case 0x5c26c0u: goto label_5c26c0;
        case 0x5c26d0u: goto label_5c26d0;
        case 0x5c26f0u: goto label_5c26f0;
        case 0x5c2700u: goto label_5c2700;
        case 0x5c275cu: goto label_5c275c;
        default: break;
    }

    ctx->pc = 0x5c2668u;

    // 0x5c2668: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5c2668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5c266c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c266cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c2670: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c2670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c2674: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c2674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2678: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c2678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c267c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5c267cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c2680: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c2680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c2684: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c2684u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2688: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5c2688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5c268c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5c268cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2690: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5c2690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5c2694: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x5c2694u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x5c2698: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5c2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5c269c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5c269cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c26a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c26a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c26a4: 0x24171000  addiu       $s7, $zero, 0x1000
    ctx->pc = 0x5c26a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5c26a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c26a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c26ac: 0x0  nop
    ctx->pc = 0x5c26acu;
    // NOP
label_5c26b0:
    // 0x5c26b0: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x5C26B0u;
    {
        const bool branch_taken_0x5c26b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C26B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C26B0u;
        // 0x5c26b4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c26b0) {
            ctx->pc = 0x5C272Cu;
            goto label_5c272c;
        }
    }
    ctx->pc = 0x5C26B8u;
    // 0x5c26b8: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x5C26B8u;
    SET_GPR_U32(ctx, 31, 0x5C26C0u);
    ctx->pc = 0x5C26BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C26B8u;
    // 0x5c26bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x5C26B8u, 0x5C26C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C26C0u;
label_5c26c0:
    // 0x5c26c0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5C26C0u;
    {
        const bool branch_taken_0x5c26c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C26C0u;
        // 0x5c26c4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c26c0) {
            ctx->pc = 0x5C272Cu;
            goto label_5c272c;
        }
    }
    ctx->pc = 0x5C26C8u;
    // 0x5c26c8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C26C8u;
    SET_GPR_U32(ctx, 31, 0x5C26D0u);
    ctx->pc = 0x5C26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C26C8u;
    // 0x5c26cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C26C8u, 0x5C26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C26D0u;
label_5c26d0:
    // 0x5c26d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c26d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c26d4: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c26d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x5c26d8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x5c26d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x5c26dc: 0x14570013  bne         $v0, $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x5C26DCu;
    {
        const bool branch_taken_0x5c26dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x5C26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C26DCu;
        // 0x5c26e0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c26dc) {
            ctx->pc = 0x5C272Cu;
            goto label_5c272c;
        }
    }
    ctx->pc = 0x5C26E4u;
    // 0x5c26e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c26e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c26e8: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x5C26E8u;
    SET_GPR_U32(ctx, 31, 0x5C26F0u);
    ctx->pc = 0x5C26ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C26E8u;
    // 0x5c26ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x5C26E8u, 0x5C26F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C26F0u;
label_5c26f0:
    // 0x5c26f0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C26F0u;
    {
        const bool branch_taken_0x5c26f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c26f0) {
            ctx->pc = 0x5C26F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C26F0u;
            // 0x5c26f4: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2714u;
            goto label_5c2714;
        }
    }
    ctx->pc = 0x5C26F8u;
    // 0x5c26f8: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x5C26F8u;
    SET_GPR_U32(ctx, 31, 0x5C2700u);
    ctx->pc = 0x5C26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C26F8u;
    // 0x5c26fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x5C26F8u, 0x5C2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2700u;
label_5c2700:
    // 0x5c2700: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x5c2700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x5c2704: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C2704u;
    {
        const bool branch_taken_0x5c2704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2704) {
            ctx->pc = 0x5C2708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2704u;
            // 0x5c2708: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2714u;
            goto label_5c2714;
        }
    }
    ctx->pc = 0x5C270Cu;
    // 0x5c270c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C270Cu;
    {
        const bool branch_taken_0x5c270c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C270Cu;
        // 0x5c2710: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c270c) {
            ctx->pc = 0x5C2728u;
            goto label_5c2728;
        }
    }
    ctx->pc = 0x5C2714u;
label_5c2714:
    // 0x5c2714: 0x551824  and         $v1, $v0, $s5
    ctx->pc = 0x5c2714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x5c2718: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5c2718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5c271c: 0x751826  xor         $v1, $v1, $s5
    ctx->pc = 0x5c271cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 21));
    // 0x5c2720: 0x2c2980b  movn        $s3, $s6, $v0
    ctx->pc = 0x5c2720u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 22));
    // 0x5c2724: 0x2c3a00a  movz        $s4, $s6, $v1
    ctx->pc = 0x5c2724u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 22));
label_5c2728:
    // 0x5c2728: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c2728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c272c:
    // 0x5c272c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c272cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c2730: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x5c2730u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c2734: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x5C2734u;
    {
        const bool branch_taken_0x5c2734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2734) {
            ctx->pc = 0x5C26B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c26b0;
        }
    }
    ctx->pc = 0x5C273Cu;
    // 0x5c273c: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x5C273Cu;
    {
        const bool branch_taken_0x5c273c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C273Cu;
        // 0x5c2740: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c273c) {
            ctx->pc = 0x5C2768u;
            goto label_5c2768;
        }
    }
    ctx->pc = 0x5C2744u;
    // 0x5c2744: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C2744u;
    {
        const bool branch_taken_0x5c2744 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2744u;
        // 0x5c2748: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2744) {
            ctx->pc = 0x5C276Cu;
            goto label_5c276c;
        }
    }
    ctx->pc = 0x5C274Cu;
    // 0x5c274c: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C274Cu;
    {
        const bool branch_taken_0x5c274c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c274c) {
            ctx->pc = 0x5C276Cu;
            goto label_5c276c;
        }
    }
    ctx->pc = 0x5C2754u;
    // 0x5c2754: 0xc158706  jal         func_561C18
    ctx->pc = 0x5C2754u;
    SET_GPR_U32(ctx, 31, 0x5C275Cu);
    ctx->pc = 0x561C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C18u, 0x5C2754u, 0x5C275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C275Cu;
label_5c275c:
    // 0x5c275c: 0x2842012d  slti        $v0, $v0, 0x12D
    ctx->pc = 0x5c275cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x5c2760: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x5c2760u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5c2764: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c2764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5c2768:
    // 0x5c2768: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c2768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5c276c:
    // 0x5c276c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c276cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c2770: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c2770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c2774: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c2774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c2778: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c2778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c277c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5c277cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2780: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5c2780u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2784: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5c2784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c2788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c278c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C278Cu;
        // 0x5c2790: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2794u;
    // 0x5c2794: 0x0  nop
    ctx->pc = 0x5c2794u;
    // NOP
}
