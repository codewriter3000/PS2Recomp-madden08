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

// Function: FUN_006ae508
// Address: 0x6ae508 - 0x6ae708
void FUN_006ae508_0x6ae508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ae508_0x6ae508");
#endif

    switch (ctx->pc) {
        case 0x6ae54cu: goto label_6ae54c;
        case 0x6ae568u: goto label_6ae568;
        case 0x6ae584u: goto label_6ae584;
        case 0x6ae5a0u: goto label_6ae5a0;
        case 0x6ae5bcu: goto label_6ae5bc;
        case 0x6ae5d8u: goto label_6ae5d8;
        case 0x6ae5f4u: goto label_6ae5f4;
        case 0x6ae610u: goto label_6ae610;
        case 0x6ae62cu: goto label_6ae62c;
        case 0x6ae648u: goto label_6ae648;
        case 0x6ae664u: goto label_6ae664;
        case 0x6ae680u: goto label_6ae680;
        case 0x6ae69cu: goto label_6ae69c;
        case 0x6ae6b8u: goto label_6ae6b8;
        case 0x6ae6d4u: goto label_6ae6d4;
        case 0x6ae6f0u: goto label_6ae6f0;
        default: break;
    }

    ctx->pc = 0x6ae508u;

    // 0x6ae508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ae508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ae50c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6ae50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ae510: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6ae510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6ae514: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x6AE514u;
    {
        const bool branch_taken_0x6ae514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE514u;
        // 0x6ae518: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae514) {
            ctx->pc = 0x6AE6F8u;
            goto label_6ae6f8;
        }
    }
    ctx->pc = 0x6AE51Cu;
    // 0x6ae51c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ae51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ae520: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ae520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ae524: 0x24423990  addiu       $v0, $v0, 0x3990
    ctx->pc = 0x6ae524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14736));
    // 0x6ae528: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ae528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ae52c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ae52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ae530: 0x800008  jr          $a0
    ctx->pc = 0x6AE530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6AE538u: goto label_6ae538;
            case 0x6AE554u: goto label_6ae554;
            case 0x6AE570u: goto label_6ae570;
            case 0x6AE58Cu: goto label_6ae58c;
            case 0x6AE5A8u: goto label_6ae5a8;
            case 0x6AE5C4u: goto label_6ae5c4;
            case 0x6AE5E0u: goto label_6ae5e0;
            case 0x6AE5FCu: goto label_6ae5fc;
            case 0x6AE618u: goto label_6ae618;
            case 0x6AE634u: goto label_6ae634;
            case 0x6AE650u: goto label_6ae650;
            case 0x6AE66Cu: goto label_6ae66c;
            case 0x6AE688u: goto label_6ae688;
            case 0x6AE6A4u: goto label_6ae6a4;
            case 0x6AE6C0u: goto label_6ae6c0;
            case 0x6AE6DCu: goto label_6ae6dc;
            case 0x6AE6F8u: goto label_6ae6f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6AE538u;
label_6ae538:
    // 0x6ae538: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae53c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae540: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae544: 0xc1b5b22  jal         func_6D6C88
    ctx->pc = 0x6AE544u;
    SET_GPR_U32(ctx, 31, 0x6AE54Cu);
    ctx->pc = 0x6AE548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE544u;
    // 0x6ae548: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6C88u, 0x6AE544u, 0x6AE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE54Cu;
label_6ae54c:
    // 0x6ae54c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6AE54Cu;
    {
        const bool branch_taken_0x6ae54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE54Cu;
        // 0x6ae550: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae54c) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE554u;
label_6ae554:
    // 0x6ae554: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae558: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae55c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae560: 0xc1b3820  jal         func_6CE080
    ctx->pc = 0x6AE560u;
    SET_GPR_U32(ctx, 31, 0x6AE568u);
    ctx->pc = 0x6AE564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE560u;
    // 0x6ae564: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE080u, 0x6AE560u, 0x6AE568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE568u;
label_6ae568:
    // 0x6ae568: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6AE568u;
    {
        const bool branch_taken_0x6ae568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE568u;
        // 0x6ae56c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae568) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE570u;
label_6ae570:
    // 0x6ae570: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae574: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae578: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae57c: 0xc1ab83e  jal         func_6AE0F8
    ctx->pc = 0x6AE57Cu;
    SET_GPR_U32(ctx, 31, 0x6AE584u);
    ctx->pc = 0x6AE580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE57Cu;
    // 0x6ae580: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE0F8u, 0x6AE57Cu, 0x6AE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE584u;
label_6ae584:
    // 0x6ae584: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6AE584u;
    {
        const bool branch_taken_0x6ae584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE584u;
        // 0x6ae588: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae584) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE58Cu;
label_6ae58c:
    // 0x6ae58c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae590: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae594: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae598: 0xc1b389a  jal         func_6CE268
    ctx->pc = 0x6AE598u;
    SET_GPR_U32(ctx, 31, 0x6AE5A0u);
    ctx->pc = 0x6AE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE598u;
    // 0x6ae59c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE268u, 0x6AE598u, 0x6AE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE5A0u;
label_6ae5a0:
    // 0x6ae5a0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6AE5A0u;
    {
        const bool branch_taken_0x6ae5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE5A0u;
        // 0x6ae5a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae5a0) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE5A8u;
label_6ae5a8:
    // 0x6ae5a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5b4: 0xc1b38e8  jal         func_6CE3A0
    ctx->pc = 0x6AE5B4u;
    SET_GPR_U32(ctx, 31, 0x6AE5BCu);
    ctx->pc = 0x6AE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE5B4u;
    // 0x6ae5b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE3A0u, 0x6AE5B4u, 0x6AE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE5BCu;
label_6ae5bc:
    // 0x6ae5bc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6AE5BCu;
    {
        const bool branch_taken_0x6ae5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE5BCu;
        // 0x6ae5c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae5bc) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE5C4u;
label_6ae5c4:
    // 0x6ae5c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5d0: 0xc1a9846  jal         func_6A6118
    ctx->pc = 0x6AE5D0u;
    SET_GPR_U32(ctx, 31, 0x6AE5D8u);
    ctx->pc = 0x6AE5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE5D0u;
    // 0x6ae5d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6118u, 0x6AE5D0u, 0x6AE5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE5D8u;
label_6ae5d8:
    // 0x6ae5d8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6AE5D8u;
    {
        const bool branch_taken_0x6ae5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE5D8u;
        // 0x6ae5dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae5d8) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE5E0u;
label_6ae5e0:
    // 0x6ae5e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae5ec: 0xc1b3b7e  jal         func_6CEDF8
    ctx->pc = 0x6AE5ECu;
    SET_GPR_U32(ctx, 31, 0x6AE5F4u);
    ctx->pc = 0x6AE5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE5ECu;
    // 0x6ae5f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEDF8u, 0x6AE5ECu, 0x6AE5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE5F4u;
label_6ae5f4:
    // 0x6ae5f4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6AE5F4u;
    {
        const bool branch_taken_0x6ae5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE5F4u;
        // 0x6ae5f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae5f4) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE5FCu;
label_6ae5fc:
    // 0x6ae5fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae600: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae604: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae608: 0xc0a4a76  jal         func_2929D8
    ctx->pc = 0x6AE608u;
    SET_GPR_U32(ctx, 31, 0x6AE610u);
    ctx->pc = 0x6AE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE608u;
    // 0x6ae60c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2929D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2929D8u, 0x6AE608u, 0x6AE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE610u;
label_6ae610:
    // 0x6ae610: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6AE610u;
    {
        const bool branch_taken_0x6ae610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE610u;
        // 0x6ae614: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae610) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE618u;
label_6ae618:
    // 0x6ae618: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae61c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae620: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae624: 0xc10e8a8  jal         func_43A2A0
    ctx->pc = 0x6AE624u;
    SET_GPR_U32(ctx, 31, 0x6AE62Cu);
    ctx->pc = 0x6AE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE624u;
    // 0x6ae628: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A2A0u, 0x6AE624u, 0x6AE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE62Cu;
label_6ae62c:
    // 0x6ae62c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6AE62Cu;
    {
        const bool branch_taken_0x6ae62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE62Cu;
        // 0x6ae630: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae62c) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE634u;
label_6ae634:
    // 0x6ae634: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae638: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae63c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae640: 0xc1a7878  jal         func_69E1E0
    ctx->pc = 0x6AE640u;
    SET_GPR_U32(ctx, 31, 0x6AE648u);
    ctx->pc = 0x6AE644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE640u;
    // 0x6ae644: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E1E0u, 0x6AE640u, 0x6AE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE648u;
label_6ae648:
    // 0x6ae648: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6AE648u;
    {
        const bool branch_taken_0x6ae648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE648u;
        // 0x6ae64c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae648) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE650u;
label_6ae650:
    // 0x6ae650: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae654: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae658: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae65c: 0xc1a66ba  jal         func_699AE8
    ctx->pc = 0x6AE65Cu;
    SET_GPR_U32(ctx, 31, 0x6AE664u);
    ctx->pc = 0x6AE660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE65Cu;
    // 0x6ae660: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699AE8u, 0x6AE65Cu, 0x6AE664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE664u;
label_6ae664:
    // 0x6ae664: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6AE664u;
    {
        const bool branch_taken_0x6ae664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE664u;
        // 0x6ae668: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae664) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE66Cu;
label_6ae66c:
    // 0x6ae66c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae670: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae674: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae678: 0xc1b3a32  jal         func_6CE8C8
    ctx->pc = 0x6AE678u;
    SET_GPR_U32(ctx, 31, 0x6AE680u);
    ctx->pc = 0x6AE67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE678u;
    // 0x6ae67c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE8C8u, 0x6AE678u, 0x6AE680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE680u;
label_6ae680:
    // 0x6ae680: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6AE680u;
    {
        const bool branch_taken_0x6ae680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE680u;
        // 0x6ae684: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae680) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE688u;
label_6ae688:
    // 0x6ae688: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae68c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae690: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae694: 0xc1b6b48  jal         func_6DAD20
    ctx->pc = 0x6AE694u;
    SET_GPR_U32(ctx, 31, 0x6AE69Cu);
    ctx->pc = 0x6AE698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE694u;
    // 0x6ae698: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAD20u, 0x6AE694u, 0x6AE69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE69Cu;
label_6ae69c:
    // 0x6ae69c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6AE69Cu;
    {
        const bool branch_taken_0x6ae69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE69Cu;
        // 0x6ae6a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae69c) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE6A4u;
label_6ae6a4:
    // 0x6ae6a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6a8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6ac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6b0: 0xc1b36e2  jal         func_6CDB88
    ctx->pc = 0x6AE6B0u;
    SET_GPR_U32(ctx, 31, 0x6AE6B8u);
    ctx->pc = 0x6AE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE6B0u;
    // 0x6ae6b4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDB88u, 0x6AE6B0u, 0x6AE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE6B8u;
label_6ae6b8:
    // 0x6ae6b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6AE6B8u;
    {
        const bool branch_taken_0x6ae6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE6B8u;
        // 0x6ae6bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae6b8) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE6C0u;
label_6ae6c0:
    // 0x6ae6c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6c8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6cc: 0xc1157ce  jal         func_455F38
    ctx->pc = 0x6AE6CCu;
    SET_GPR_U32(ctx, 31, 0x6AE6D4u);
    ctx->pc = 0x6AE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE6CCu;
    // 0x6ae6d0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x455F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455F38u, 0x6AE6CCu, 0x6AE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE6D4u;
label_6ae6d4:
    // 0x6ae6d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6AE6D4u;
    {
        const bool branch_taken_0x6ae6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE6D4u;
        // 0x6ae6d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae6d4) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE6DCu;
label_6ae6dc:
    // 0x6ae6dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ae6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6ae6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6e4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6ae6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6e8: 0xc11553a  jal         func_4554E8
    ctx->pc = 0x6AE6E8u;
    SET_GPR_U32(ctx, 31, 0x6AE6F0u);
    ctx->pc = 0x6AE6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE6E8u;
    // 0x6ae6ec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4554E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4554E8u, 0x6AE6E8u, 0x6AE6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE6F0u;
label_6ae6f0:
    // 0x6ae6f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AE6F0u;
    {
        const bool branch_taken_0x6ae6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE6F0u;
        // 0x6ae6f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae6f0) {
            ctx->pc = 0x6AE700u;
            goto label_6ae700;
        }
    }
    ctx->pc = 0x6AE6F8u;
label_6ae6f8:
    // 0x6ae6f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ae6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ae6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ae700:
    // 0x6ae700: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE700u;
        // 0x6ae704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE708u;
}
