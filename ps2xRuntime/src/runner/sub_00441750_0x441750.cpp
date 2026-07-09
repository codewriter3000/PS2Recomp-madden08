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

// Function: sub_00441750
// Address: 0x441750 - 0x4418c8
void sub_00441750_0x441750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441750_0x441750");
#endif

    switch (ctx->pc) {
        case 0x441794u: goto label_441794;
        case 0x4417b0u: goto label_4417b0;
        case 0x4417ccu: goto label_4417cc;
        case 0x4417e8u: goto label_4417e8;
        case 0x441804u: goto label_441804;
        case 0x441820u: goto label_441820;
        case 0x44183cu: goto label_44183c;
        case 0x441858u: goto label_441858;
        case 0x441874u: goto label_441874;
        case 0x441890u: goto label_441890;
        case 0x4418acu: goto label_4418ac;
        default: break;
    }

    ctx->pc = 0x441750u;

    // 0x441750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x441754: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x441754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x441758: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x441758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x44175c: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x44175Cu;
    {
        const bool branch_taken_0x44175c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x441760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44175Cu;
        // 0x441760: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44175c) {
            ctx->pc = 0x4418B4u;
            goto label_4418b4;
        }
    }
    ctx->pc = 0x441764u;
    // 0x441764: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441768: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x441768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x44176c: 0x2442df30  addiu       $v0, $v0, -0x20D0
    ctx->pc = 0x44176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958896));
    // 0x441770: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x441770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x441774: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x441774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x441778: 0x800008  jr          $a0
    ctx->pc = 0x441778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x441780u: goto label_441780;
            case 0x44179Cu: goto label_44179c;
            case 0x4417B8u: goto label_4417b8;
            case 0x4417D4u: goto label_4417d4;
            case 0x4417F0u: goto label_4417f0;
            case 0x44180Cu: goto label_44180c;
            case 0x441828u: goto label_441828;
            case 0x441844u: goto label_441844;
            case 0x441860u: goto label_441860;
            case 0x44187Cu: goto label_44187c;
            case 0x441898u: goto label_441898;
            case 0x4418B4u: goto label_4418b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441778u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x441780u;
label_441780:
    // 0x441780: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x441780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441784: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x441784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441788: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x441788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44178c: 0xc110566  jal         func_441598
    ctx->pc = 0x44178Cu;
    SET_GPR_U32(ctx, 31, 0x441794u);
    ctx->pc = 0x441790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44178Cu;
    // 0x441790: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441598u, 0x44178Cu, 0x441794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441794u;
label_441794:
    // 0x441794: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x441794u;
    {
        const bool branch_taken_0x441794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441794u;
        // 0x441798: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441794) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x44179Cu;
label_44179c:
    // 0x44179c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44179cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417a0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4417a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417a4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4417a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417a8: 0xc1104c6  jal         func_441318
    ctx->pc = 0x4417A8u;
    SET_GPR_U32(ctx, 31, 0x4417B0u);
    ctx->pc = 0x4417ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4417A8u;
    // 0x4417ac: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441318u, 0x4417A8u, 0x4417B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4417B0u;
label_4417b0:
    // 0x4417b0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4417B0u;
    {
        const bool branch_taken_0x4417b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4417B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4417B0u;
        // 0x4417b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4417b0) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x4417B8u;
label_4417b8:
    // 0x4417b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4417b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4417bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417c0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4417c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417c4: 0xc1105cc  jal         func_441730
    ctx->pc = 0x4417C4u;
    SET_GPR_U32(ctx, 31, 0x4417CCu);
    ctx->pc = 0x4417C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4417C4u;
    // 0x4417c8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441730u, 0x4417C4u, 0x4417CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4417CCu;
label_4417cc:
    // 0x4417cc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4417CCu;
    {
        const bool branch_taken_0x4417cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4417D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4417CCu;
        // 0x4417d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4417cc) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x4417D4u;
label_4417d4:
    // 0x4417d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4417d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417d8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4417d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417dc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4417dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417e0: 0xc1a4546  jal         func_691518
    ctx->pc = 0x4417E0u;
    SET_GPR_U32(ctx, 31, 0x4417E8u);
    ctx->pc = 0x4417E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4417E0u;
    // 0x4417e4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691518u, 0x4417E0u, 0x4417E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4417E8u;
label_4417e8:
    // 0x4417e8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4417E8u;
    {
        const bool branch_taken_0x4417e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4417ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4417E8u;
        // 0x4417ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4417e8) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x4417F0u;
label_4417f0:
    // 0x4417f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4417f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4417f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417f8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4417f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4417fc: 0xc1a5e7e  jal         func_6979F8
    ctx->pc = 0x4417FCu;
    SET_GPR_U32(ctx, 31, 0x441804u);
    ctx->pc = 0x441800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4417FCu;
    // 0x441800: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6979F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6979F8u, 0x4417FCu, 0x441804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441804u;
label_441804:
    // 0x441804: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x441804u;
    {
        const bool branch_taken_0x441804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441804u;
        // 0x441808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441804) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x44180Cu;
label_44180c:
    // 0x44180c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44180cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441810: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x441810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441814: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x441814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441818: 0xc1a5cbe  jal         func_6972F8
    ctx->pc = 0x441818u;
    SET_GPR_U32(ctx, 31, 0x441820u);
    ctx->pc = 0x44181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441818u;
    // 0x44181c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6972F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6972F8u, 0x441818u, 0x441820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441820u;
label_441820:
    // 0x441820: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x441820u;
    {
        const bool branch_taken_0x441820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441820u;
        // 0x441824: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441820) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x441828u;
label_441828:
    // 0x441828: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x441828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44182c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x44182cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441830: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x441830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441834: 0xc1106de  jal         func_441B78
    ctx->pc = 0x441834u;
    SET_GPR_U32(ctx, 31, 0x44183Cu);
    ctx->pc = 0x441838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441834u;
    // 0x441838: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441B78u, 0x441834u, 0x44183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44183Cu;
label_44183c:
    // 0x44183c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x44183Cu;
    {
        const bool branch_taken_0x44183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44183Cu;
        // 0x441840: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44183c) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x441844u;
label_441844:
    // 0x441844: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x441844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441848: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x441848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44184c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x44184cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441850: 0xc1a5e1e  jal         func_697878
    ctx->pc = 0x441850u;
    SET_GPR_U32(ctx, 31, 0x441858u);
    ctx->pc = 0x441854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441850u;
    // 0x441854: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697878u, 0x441850u, 0x441858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441858u;
label_441858:
    // 0x441858: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x441858u;
    {
        const bool branch_taken_0x441858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441858u;
        // 0x44185c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441858) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x441860u;
label_441860:
    // 0x441860: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x441860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441864: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x441864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441868: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x441868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44186c: 0xc11038c  jal         func_440E30
    ctx->pc = 0x44186Cu;
    SET_GPR_U32(ctx, 31, 0x441874u);
    ctx->pc = 0x441870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44186Cu;
    // 0x441870: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440E30u, 0x44186Cu, 0x441874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441874u;
label_441874:
    // 0x441874: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x441874u;
    {
        const bool branch_taken_0x441874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441874u;
        // 0x441878: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441874) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x44187Cu;
label_44187c:
    // 0x44187c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44187cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441880: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x441880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441884: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x441884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441888: 0xc110480  jal         func_441200
    ctx->pc = 0x441888u;
    SET_GPR_U32(ctx, 31, 0x441890u);
    ctx->pc = 0x44188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441888u;
    // 0x44188c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441200u, 0x441888u, 0x441890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441890u;
label_441890:
    // 0x441890: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x441890u;
    {
        const bool branch_taken_0x441890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441890u;
        // 0x441894: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441890) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x441898u;
label_441898:
    // 0x441898: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x441898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44189c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x44189cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4418a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4418a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4418a4: 0xc110058  jal         func_440160
    ctx->pc = 0x4418A4u;
    SET_GPR_U32(ctx, 31, 0x4418ACu);
    ctx->pc = 0x4418A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4418A4u;
    // 0x4418a8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440160u, 0x4418A4u, 0x4418ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4418ACu;
label_4418ac:
    // 0x4418ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4418ACu;
    {
        const bool branch_taken_0x4418ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4418B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4418ACu;
        // 0x4418b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4418ac) {
            ctx->pc = 0x4418BCu;
            goto label_4418bc;
        }
    }
    ctx->pc = 0x4418B4u;
label_4418b4:
    // 0x4418b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4418b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4418b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4418b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4418bc:
    // 0x4418bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4418BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4418C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4418BCu;
        // 0x4418c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4418BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4418C4u;
    // 0x4418c4: 0x0  nop
    ctx->pc = 0x4418c4u;
    // NOP
}
