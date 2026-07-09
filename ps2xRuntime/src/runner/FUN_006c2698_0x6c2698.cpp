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

// Function: FUN_006c2698
// Address: 0x6c2698 - 0x6c2860
void FUN_006c2698_0x6c2698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2698_0x6c2698");
#endif

    switch (ctx->pc) {
        case 0x6c26dcu: goto label_6c26dc;
        case 0x6c26f8u: goto label_6c26f8;
        case 0x6c2714u: goto label_6c2714;
        case 0x6c2730u: goto label_6c2730;
        case 0x6c274cu: goto label_6c274c;
        case 0x6c2768u: goto label_6c2768;
        case 0x6c2784u: goto label_6c2784;
        case 0x6c27a0u: goto label_6c27a0;
        case 0x6c27bcu: goto label_6c27bc;
        case 0x6c27d8u: goto label_6c27d8;
        case 0x6c27f4u: goto label_6c27f4;
        case 0x6c2810u: goto label_6c2810;
        case 0x6c282cu: goto label_6c282c;
        case 0x6c2848u: goto label_6c2848;
        default: break;
    }

    ctx->pc = 0x6c2698u;

    // 0x6c2698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c2698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c269c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6c269cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c26a0: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x6c26a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c26a4: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x6C26A4u;
    {
        const bool branch_taken_0x6c26a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C26A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C26A4u;
        // 0x6c26a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c26a4) {
            ctx->pc = 0x6C2850u;
            goto label_6c2850;
        }
    }
    ctx->pc = 0x6C26ACu;
    // 0x6c26ac: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c26acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c26b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c26b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c26b4: 0x24426030  addiu       $v0, $v0, 0x6030
    ctx->pc = 0x6c26b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24624));
    // 0x6c26b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c26b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c26bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c26bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c26c0: 0x800008  jr          $a0
    ctx->pc = 0x6C26C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C26C8u: goto label_6c26c8;
            case 0x6C26E4u: goto label_6c26e4;
            case 0x6C2700u: goto label_6c2700;
            case 0x6C271Cu: goto label_6c271c;
            case 0x6C2738u: goto label_6c2738;
            case 0x6C2754u: goto label_6c2754;
            case 0x6C2770u: goto label_6c2770;
            case 0x6C278Cu: goto label_6c278c;
            case 0x6C27A8u: goto label_6c27a8;
            case 0x6C27C4u: goto label_6c27c4;
            case 0x6C27E0u: goto label_6c27e0;
            case 0x6C27FCu: goto label_6c27fc;
            case 0x6C2818u: goto label_6c2818;
            case 0x6C2834u: goto label_6c2834;
            case 0x6C2850u: goto label_6c2850;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C26C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C26C8u;
label_6c26c8:
    // 0x6c26c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c26c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c26cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c26ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c26d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c26d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c26d4: 0xc0990fa  jal         func_2643E8
    ctx->pc = 0x6C26D4u;
    SET_GPR_U32(ctx, 31, 0x6C26DCu);
    ctx->pc = 0x6C26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C26D4u;
    // 0x6c26d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2643E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2643E8u, 0x6C26D4u, 0x6C26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C26DCu;
label_6c26dc:
    // 0x6c26dc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6C26DCu;
    {
        const bool branch_taken_0x6c26dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C26DCu;
        // 0x6c26e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c26dc) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C26E4u;
label_6c26e4:
    // 0x6c26e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c26e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c26e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c26e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c26ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c26ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c26f0: 0xc099caa  jal         func_2672A8
    ctx->pc = 0x6C26F0u;
    SET_GPR_U32(ctx, 31, 0x6C26F8u);
    ctx->pc = 0x6C26F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C26F0u;
    // 0x6c26f4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2672A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2672A8u, 0x6C26F0u, 0x6C26F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C26F8u;
label_6c26f8:
    // 0x6c26f8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6C26F8u;
    {
        const bool branch_taken_0x6c26f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C26F8u;
        // 0x6c26fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c26f8) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2700u;
label_6c2700:
    // 0x6c2700: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c2700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2704: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2708: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c270c: 0xc099aa6  jal         func_266A98
    ctx->pc = 0x6C270Cu;
    SET_GPR_U32(ctx, 31, 0x6C2714u);
    ctx->pc = 0x6C2710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C270Cu;
    // 0x6c2710: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A98u, 0x6C270Cu, 0x6C2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2714u;
label_6c2714:
    // 0x6c2714: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6C2714u;
    {
        const bool branch_taken_0x6c2714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2714u;
        // 0x6c2718: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2714) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C271Cu;
label_6c271c:
    // 0x6c271c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c271cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2720: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2724: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2728: 0xc099d3e  jal         func_2674F8
    ctx->pc = 0x6C2728u;
    SET_GPR_U32(ctx, 31, 0x6C2730u);
    ctx->pc = 0x6C272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2728u;
    // 0x6c272c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2674F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2674F8u, 0x6C2728u, 0x6C2730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2730u;
label_6c2730:
    // 0x6c2730: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6C2730u;
    {
        const bool branch_taken_0x6c2730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2730u;
        // 0x6c2734: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2730) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2738u;
label_6c2738:
    // 0x6c2738: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c2738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c273c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c273cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2740: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2744: 0xc099bf4  jal         func_266FD0
    ctx->pc = 0x6C2744u;
    SET_GPR_U32(ctx, 31, 0x6C274Cu);
    ctx->pc = 0x6C2748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2744u;
    // 0x6c2748: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266FD0u, 0x6C2744u, 0x6C274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C274Cu;
label_6c274c:
    // 0x6c274c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6C274Cu;
    {
        const bool branch_taken_0x6c274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C274Cu;
        // 0x6c2750: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c274c) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2754u;
label_6c2754:
    // 0x6c2754: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c2754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2758: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c275c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c275cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2760: 0xc097fd2  jal         func_25FF48
    ctx->pc = 0x6C2760u;
    SET_GPR_U32(ctx, 31, 0x6C2768u);
    ctx->pc = 0x6C2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2760u;
    // 0x6c2764: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FF48u, 0x6C2760u, 0x6C2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2768u;
label_6c2768:
    // 0x6c2768: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6C2768u;
    {
        const bool branch_taken_0x6c2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2768u;
        // 0x6c276c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2768) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2770u;
label_6c2770:
    // 0x6c2770: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c2770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2774: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2778: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c277c: 0xc098c88  jal         func_263220
    ctx->pc = 0x6C277Cu;
    SET_GPR_U32(ctx, 31, 0x6C2784u);
    ctx->pc = 0x6C2780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C277Cu;
    // 0x6c2780: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263220u, 0x6C277Cu, 0x6C2784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2784u;
label_6c2784:
    // 0x6c2784: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6C2784u;
    {
        const bool branch_taken_0x6c2784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2784u;
        // 0x6c2788: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2784) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C278Cu;
label_6c278c:
    // 0x6c278c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c278cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2790: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2794: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2798: 0xc098f94  jal         func_263E50
    ctx->pc = 0x6C2798u;
    SET_GPR_U32(ctx, 31, 0x6C27A0u);
    ctx->pc = 0x6C279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2798u;
    // 0x6c279c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263E50u, 0x6C2798u, 0x6C27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C27A0u;
label_6c27a0:
    // 0x6c27a0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C27A0u;
    {
        const bool branch_taken_0x6c27a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C27A0u;
        // 0x6c27a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c27a0) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C27A8u;
label_6c27a8:
    // 0x6c27a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c27a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c27acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c27b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27b4: 0xc0981c0  jal         func_260700
    ctx->pc = 0x6C27B4u;
    SET_GPR_U32(ctx, 31, 0x6C27BCu);
    ctx->pc = 0x6C27B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C27B4u;
    // 0x6c27b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260700u, 0x6C27B4u, 0x6C27BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C27BCu;
label_6c27bc:
    // 0x6c27bc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6C27BCu;
    {
        const bool branch_taken_0x6c27bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C27BCu;
        // 0x6c27c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c27bc) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C27C4u;
label_6c27c4:
    // 0x6c27c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c27c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c27c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c27ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27d0: 0xc09cc0a  jal         func_273028
    ctx->pc = 0x6C27D0u;
    SET_GPR_U32(ctx, 31, 0x6C27D8u);
    ctx->pc = 0x6C27D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C27D0u;
    // 0x6c27d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273028u, 0x6C27D0u, 0x6C27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C27D8u;
label_6c27d8:
    // 0x6c27d8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6C27D8u;
    {
        const bool branch_taken_0x6c27d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C27D8u;
        // 0x6c27dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c27d8) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C27E0u;
label_6c27e0:
    // 0x6c27e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c27e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c27e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c27e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c27ec: 0xc09a172  jal         func_2685C8
    ctx->pc = 0x6C27ECu;
    SET_GPR_U32(ctx, 31, 0x6C27F4u);
    ctx->pc = 0x6C27F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C27ECu;
    // 0x6c27f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2685C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2685C8u, 0x6C27ECu, 0x6C27F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C27F4u;
label_6c27f4:
    // 0x6c27f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C27F4u;
    {
        const bool branch_taken_0x6c27f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C27F4u;
        // 0x6c27f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c27f4) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C27FCu;
label_6c27fc:
    // 0x6c27fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c27fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2800: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2804: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2808: 0xc09a4fa  jal         func_2693E8
    ctx->pc = 0x6C2808u;
    SET_GPR_U32(ctx, 31, 0x6C2810u);
    ctx->pc = 0x6C280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2808u;
    // 0x6c280c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2693E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2693E8u, 0x6C2808u, 0x6C2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2810u;
label_6c2810:
    // 0x6c2810: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6C2810u;
    {
        const bool branch_taken_0x6c2810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2810u;
        // 0x6c2814: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2810) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2818u;
label_6c2818:
    // 0x6c2818: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c2818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c281c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c281cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2820: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c2820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2824: 0xc08e680  jal         func_239A00
    ctx->pc = 0x6C2824u;
    SET_GPR_U32(ctx, 31, 0x6C282Cu);
    ctx->pc = 0x6C2828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2824u;
    // 0x6c2828: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239A00u, 0x6C2824u, 0x6C282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C282Cu;
label_6c282c:
    // 0x6c282c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C282Cu;
    {
        const bool branch_taken_0x6c282c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C282Cu;
        // 0x6c2830: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c282c) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2834u;
label_6c2834:
    // 0x6c2834: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c2834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2838: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c2838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c283c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2840: 0xc0aee60  jal         func_2BB980
    ctx->pc = 0x6C2840u;
    SET_GPR_U32(ctx, 31, 0x6C2848u);
    ctx->pc = 0x6C2844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2840u;
    // 0x6c2844: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB980u, 0x6C2840u, 0x6C2848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2848u;
label_6c2848:
    // 0x6c2848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C2848u;
    {
        const bool branch_taken_0x6c2848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2848u;
        // 0x6c284c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2848) {
            ctx->pc = 0x6C2858u;
            goto label_6c2858;
        }
    }
    ctx->pc = 0x6C2850u;
label_6c2850:
    // 0x6c2850: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c2850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c2854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c2858:
    // 0x6c2858: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2858u;
        // 0x6c285c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2860u;
}
