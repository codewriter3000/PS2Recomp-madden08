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

// Function: sub_0031C538
// Address: 0x31c538 - 0x31c8b0
void sub_0031C538_0x31c538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C538_0x31c538");
#endif

    switch (ctx->pc) {
        case 0x31c538u: goto label_31c538;
        case 0x31c53cu: goto label_31c53c;
        case 0x31c540u: goto label_31c540;
        case 0x31c544u: goto label_31c544;
        case 0x31c548u: goto label_31c548;
        case 0x31c54cu: goto label_31c54c;
        case 0x31c550u: goto label_31c550;
        case 0x31c554u: goto label_31c554;
        case 0x31c558u: goto label_31c558;
        case 0x31c55cu: goto label_31c55c;
        case 0x31c560u: goto label_31c560;
        case 0x31c564u: goto label_31c564;
        case 0x31c568u: goto label_31c568;
        case 0x31c56cu: goto label_31c56c;
        case 0x31c570u: goto label_31c570;
        case 0x31c574u: goto label_31c574;
        case 0x31c578u: goto label_31c578;
        case 0x31c57cu: goto label_31c57c;
        case 0x31c580u: goto label_31c580;
        case 0x31c584u: goto label_31c584;
        case 0x31c588u: goto label_31c588;
        case 0x31c58cu: goto label_31c58c;
        case 0x31c590u: goto label_31c590;
        case 0x31c594u: goto label_31c594;
        case 0x31c598u: goto label_31c598;
        case 0x31c59cu: goto label_31c59c;
        case 0x31c5a0u: goto label_31c5a0;
        case 0x31c5a4u: goto label_31c5a4;
        case 0x31c5a8u: goto label_31c5a8;
        case 0x31c5acu: goto label_31c5ac;
        case 0x31c5b0u: goto label_31c5b0;
        case 0x31c5b4u: goto label_31c5b4;
        case 0x31c5b8u: goto label_31c5b8;
        case 0x31c5bcu: goto label_31c5bc;
        case 0x31c5c0u: goto label_31c5c0;
        case 0x31c5c4u: goto label_31c5c4;
        case 0x31c5c8u: goto label_31c5c8;
        case 0x31c5ccu: goto label_31c5cc;
        case 0x31c5d0u: goto label_31c5d0;
        case 0x31c5d4u: goto label_31c5d4;
        case 0x31c5d8u: goto label_31c5d8;
        case 0x31c5dcu: goto label_31c5dc;
        case 0x31c5e0u: goto label_31c5e0;
        case 0x31c5e4u: goto label_31c5e4;
        case 0x31c5e8u: goto label_31c5e8;
        case 0x31c5ecu: goto label_31c5ec;
        case 0x31c5f0u: goto label_31c5f0;
        case 0x31c5f4u: goto label_31c5f4;
        case 0x31c5f8u: goto label_31c5f8;
        case 0x31c5fcu: goto label_31c5fc;
        case 0x31c600u: goto label_31c600;
        case 0x31c604u: goto label_31c604;
        case 0x31c608u: goto label_31c608;
        case 0x31c60cu: goto label_31c60c;
        case 0x31c610u: goto label_31c610;
        case 0x31c614u: goto label_31c614;
        case 0x31c618u: goto label_31c618;
        case 0x31c61cu: goto label_31c61c;
        case 0x31c620u: goto label_31c620;
        case 0x31c624u: goto label_31c624;
        case 0x31c628u: goto label_31c628;
        case 0x31c62cu: goto label_31c62c;
        case 0x31c630u: goto label_31c630;
        case 0x31c634u: goto label_31c634;
        case 0x31c638u: goto label_31c638;
        case 0x31c63cu: goto label_31c63c;
        case 0x31c640u: goto label_31c640;
        case 0x31c644u: goto label_31c644;
        case 0x31c648u: goto label_31c648;
        case 0x31c64cu: goto label_31c64c;
        case 0x31c650u: goto label_31c650;
        case 0x31c654u: goto label_31c654;
        case 0x31c658u: goto label_31c658;
        case 0x31c65cu: goto label_31c65c;
        case 0x31c660u: goto label_31c660;
        case 0x31c664u: goto label_31c664;
        case 0x31c668u: goto label_31c668;
        case 0x31c66cu: goto label_31c66c;
        case 0x31c670u: goto label_31c670;
        case 0x31c674u: goto label_31c674;
        case 0x31c678u: goto label_31c678;
        case 0x31c67cu: goto label_31c67c;
        case 0x31c680u: goto label_31c680;
        case 0x31c684u: goto label_31c684;
        case 0x31c688u: goto label_31c688;
        case 0x31c68cu: goto label_31c68c;
        case 0x31c690u: goto label_31c690;
        case 0x31c694u: goto label_31c694;
        case 0x31c698u: goto label_31c698;
        case 0x31c69cu: goto label_31c69c;
        case 0x31c6a0u: goto label_31c6a0;
        case 0x31c6a4u: goto label_31c6a4;
        case 0x31c6a8u: goto label_31c6a8;
        case 0x31c6acu: goto label_31c6ac;
        case 0x31c6b0u: goto label_31c6b0;
        case 0x31c6b4u: goto label_31c6b4;
        case 0x31c6b8u: goto label_31c6b8;
        case 0x31c6bcu: goto label_31c6bc;
        case 0x31c6c0u: goto label_31c6c0;
        case 0x31c6c4u: goto label_31c6c4;
        case 0x31c6c8u: goto label_31c6c8;
        case 0x31c6ccu: goto label_31c6cc;
        case 0x31c6d0u: goto label_31c6d0;
        case 0x31c6d4u: goto label_31c6d4;
        case 0x31c6d8u: goto label_31c6d8;
        case 0x31c6dcu: goto label_31c6dc;
        case 0x31c6e0u: goto label_31c6e0;
        case 0x31c6e4u: goto label_31c6e4;
        case 0x31c6e8u: goto label_31c6e8;
        case 0x31c6ecu: goto label_31c6ec;
        case 0x31c6f0u: goto label_31c6f0;
        case 0x31c6f4u: goto label_31c6f4;
        case 0x31c6f8u: goto label_31c6f8;
        case 0x31c6fcu: goto label_31c6fc;
        case 0x31c700u: goto label_31c700;
        case 0x31c704u: goto label_31c704;
        case 0x31c708u: goto label_31c708;
        case 0x31c70cu: goto label_31c70c;
        case 0x31c710u: goto label_31c710;
        case 0x31c714u: goto label_31c714;
        case 0x31c718u: goto label_31c718;
        case 0x31c71cu: goto label_31c71c;
        case 0x31c720u: goto label_31c720;
        case 0x31c724u: goto label_31c724;
        case 0x31c728u: goto label_31c728;
        case 0x31c72cu: goto label_31c72c;
        case 0x31c730u: goto label_31c730;
        case 0x31c734u: goto label_31c734;
        case 0x31c738u: goto label_31c738;
        case 0x31c73cu: goto label_31c73c;
        case 0x31c740u: goto label_31c740;
        case 0x31c744u: goto label_31c744;
        case 0x31c748u: goto label_31c748;
        case 0x31c74cu: goto label_31c74c;
        case 0x31c750u: goto label_31c750;
        case 0x31c754u: goto label_31c754;
        case 0x31c758u: goto label_31c758;
        case 0x31c75cu: goto label_31c75c;
        case 0x31c760u: goto label_31c760;
        case 0x31c764u: goto label_31c764;
        case 0x31c768u: goto label_31c768;
        case 0x31c76cu: goto label_31c76c;
        case 0x31c770u: goto label_31c770;
        case 0x31c774u: goto label_31c774;
        case 0x31c778u: goto label_31c778;
        case 0x31c77cu: goto label_31c77c;
        case 0x31c780u: goto label_31c780;
        case 0x31c784u: goto label_31c784;
        case 0x31c788u: goto label_31c788;
        case 0x31c78cu: goto label_31c78c;
        case 0x31c790u: goto label_31c790;
        case 0x31c794u: goto label_31c794;
        case 0x31c798u: goto label_31c798;
        case 0x31c79cu: goto label_31c79c;
        case 0x31c7a0u: goto label_31c7a0;
        case 0x31c7a4u: goto label_31c7a4;
        case 0x31c7a8u: goto label_31c7a8;
        case 0x31c7acu: goto label_31c7ac;
        case 0x31c7b0u: goto label_31c7b0;
        case 0x31c7b4u: goto label_31c7b4;
        case 0x31c7b8u: goto label_31c7b8;
        case 0x31c7bcu: goto label_31c7bc;
        case 0x31c7c0u: goto label_31c7c0;
        case 0x31c7c4u: goto label_31c7c4;
        case 0x31c7c8u: goto label_31c7c8;
        case 0x31c7ccu: goto label_31c7cc;
        case 0x31c7d0u: goto label_31c7d0;
        case 0x31c7d4u: goto label_31c7d4;
        case 0x31c7d8u: goto label_31c7d8;
        case 0x31c7dcu: goto label_31c7dc;
        case 0x31c7e0u: goto label_31c7e0;
        case 0x31c7e4u: goto label_31c7e4;
        case 0x31c7e8u: goto label_31c7e8;
        case 0x31c7ecu: goto label_31c7ec;
        case 0x31c7f0u: goto label_31c7f0;
        case 0x31c7f4u: goto label_31c7f4;
        case 0x31c7f8u: goto label_31c7f8;
        case 0x31c7fcu: goto label_31c7fc;
        case 0x31c800u: goto label_31c800;
        case 0x31c804u: goto label_31c804;
        case 0x31c808u: goto label_31c808;
        case 0x31c80cu: goto label_31c80c;
        case 0x31c810u: goto label_31c810;
        case 0x31c814u: goto label_31c814;
        case 0x31c818u: goto label_31c818;
        case 0x31c81cu: goto label_31c81c;
        case 0x31c820u: goto label_31c820;
        case 0x31c824u: goto label_31c824;
        case 0x31c828u: goto label_31c828;
        case 0x31c82cu: goto label_31c82c;
        case 0x31c830u: goto label_31c830;
        case 0x31c834u: goto label_31c834;
        case 0x31c838u: goto label_31c838;
        case 0x31c83cu: goto label_31c83c;
        case 0x31c840u: goto label_31c840;
        case 0x31c844u: goto label_31c844;
        case 0x31c848u: goto label_31c848;
        case 0x31c84cu: goto label_31c84c;
        case 0x31c850u: goto label_31c850;
        case 0x31c854u: goto label_31c854;
        case 0x31c858u: goto label_31c858;
        case 0x31c85cu: goto label_31c85c;
        case 0x31c860u: goto label_31c860;
        case 0x31c864u: goto label_31c864;
        case 0x31c868u: goto label_31c868;
        case 0x31c86cu: goto label_31c86c;
        case 0x31c870u: goto label_31c870;
        case 0x31c874u: goto label_31c874;
        case 0x31c878u: goto label_31c878;
        case 0x31c87cu: goto label_31c87c;
        case 0x31c880u: goto label_31c880;
        case 0x31c884u: goto label_31c884;
        case 0x31c888u: goto label_31c888;
        case 0x31c88cu: goto label_31c88c;
        case 0x31c890u: goto label_31c890;
        case 0x31c894u: goto label_31c894;
        case 0x31c898u: goto label_31c898;
        case 0x31c89cu: goto label_31c89c;
        case 0x31c8a0u: goto label_31c8a0;
        case 0x31c8a4u: goto label_31c8a4;
        case 0x31c8a8u: goto label_31c8a8;
        case 0x31c8acu: goto label_31c8ac;
        default: break;
    }

    ctx->pc = 0x31c538u;

label_31c538:
    // 0x31c538: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x31c538u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_31c53c:
    // 0x31c53c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x31c53cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c540:
    // 0x31c540: 0x8d022c88  lw          $v0, 0x2C88($t0)
    ctx->pc = 0x31c540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11400)));
label_31c544:
    // 0x31c544: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31c548:
    // 0x31c548: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x31c548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_31c54c:
    // 0x31c54c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31c54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31c550:
    // 0x31c550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c554:
    // 0x31c554: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x31c554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_31c558:
    // 0x31c558: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_31c55c:
    if (ctx->pc == 0x31C55Cu) {
        ctx->pc = 0x31C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C558u;
        // 0x31c55c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C560u;
        goto label_31c560;
    }
    ctx->pc = 0x31C558u;
    {
        const bool branch_taken_0x31c558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C558u;
        // 0x31c55c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c558) {
            ctx->pc = 0x31C564u;
            goto label_31c564;
        }
    }
    ctx->pc = 0x31C560u;
label_31c560:
    // 0x31c560: 0xad032c88  sw          $v1, 0x2C88($t0)
    ctx->pc = 0x31c560u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11400), GPR_U32(ctx, 3));
label_31c564:
    // 0x31c564: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31c564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31c568:
    // 0x31c568: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x31c568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_31c56c:
    // 0x31c56c: 0x8c832c84  lw          $v1, 0x2C84($a0)
    ctx->pc = 0x31c56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11396)));
label_31c570:
    // 0x31c570: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31c570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31c574:
    // 0x31c574: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x31c574u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31c578:
    // 0x31c578: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x31c578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_31c57c:
    // 0x31c57c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x31c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31c580:
    // 0x31c580: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x31c580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_31c584:
    // 0x31c584: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x31c584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_31c588:
    // 0x31c588: 0xa0f809  jalr        $a1
label_31c58c:
    if (ctx->pc == 0x31C58Cu) {
        ctx->pc = 0x31C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C588u;
        // 0x31c58c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C590u;
        goto label_31c590;
    }
    ctx->pc = 0x31C588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31C590u);
        ctx->pc = 0x31C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C588u;
        // 0x31c58c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C588u, 0x31C590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C590u;
label_31c590:
    // 0x31c590: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31c590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31c594:
    // 0x31c594: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c598:
    // 0x31c598: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c59c:
    // 0x31c59c: 0x60f809  jalr        $v1
label_31c5a0:
    if (ctx->pc == 0x31C5A0u) {
        ctx->pc = 0x31C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C59Cu;
        // 0x31c5a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C5A4u;
        goto label_31c5a4;
    }
    ctx->pc = 0x31C59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C5A4u);
        ctx->pc = 0x31C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C59Cu;
        // 0x31c5a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C59Cu, 0x31C5A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C5A4u;
label_31c5a4:
    // 0x31c5a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31c5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c5a8:
    // 0x31c5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c5ac:
    // 0x31c5ac: 0x3e00008  jr          $ra
label_31c5b0:
    if (ctx->pc == 0x31C5B0u) {
        ctx->pc = 0x31C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C5ACu;
        // 0x31c5b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C5B4u;
        goto label_31c5b4;
    }
    ctx->pc = 0x31C5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C5ACu;
        // 0x31c5b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C5B4u;
label_31c5b4:
    // 0x31c5b4: 0x0  nop
    ctx->pc = 0x31c5b4u;
    // NOP
label_31c5b8:
    // 0x31c5b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31c5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31c5bc:
    // 0x31c5bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31c5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31c5c0:
    // 0x31c5c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31c5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31c5c4:
    // 0x31c5c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31c5c8:
    // 0x31c5c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31c5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31c5cc:
    // 0x31c5cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c5ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c5d0:
    // 0x31c5d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31c5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31c5d4:
    // 0x31c5d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31c5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31c5d8:
    // 0x31c5d8: 0xc0c7122  jal         func_31C488
label_31c5dc:
    if (ctx->pc == 0x31C5DCu) {
        ctx->pc = 0x31C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C5D8u;
        // 0x31c5dc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C5E0u;
        goto label_31c5e0;
    }
    ctx->pc = 0x31C5D8u;
    SET_GPR_U32(ctx, 31, 0x31C5E0u);
    ctx->pc = 0x31C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C5D8u;
    // 0x31c5dc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C488u, 0x31C5D8u, 0x31C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C5E0u;
label_31c5e0:
    // 0x31c5e0: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x31c5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_31c5e4:
    // 0x31c5e4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31c5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31c5e8:
    // 0x31c5e8: 0x8cc32c84  lw          $v1, 0x2C84($a2)
    ctx->pc = 0x31c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 11396)));
label_31c5ec:
    // 0x31c5ec: 0x8ca22c88  lw          $v0, 0x2C88($a1)
    ctx->pc = 0x31c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11400)));
label_31c5f0:
    // 0x31c5f0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31c5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31c5f4:
    // 0x31c5f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_31c5f8:
    // 0x31c5f8: 0xaca02c88  sw          $zero, 0x2C88($a1)
    ctx->pc = 0x31c5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 11400), GPR_U32(ctx, 0));
label_31c5fc:
    // 0x31c5fc: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x31c5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c600:
    // 0x31c600: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31c600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31c604:
    // 0x31c604: 0xacc32c84  sw          $v1, 0x2C84($a2)
    ctx->pc = 0x31c604u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 11396), GPR_U32(ctx, 3));
label_31c608:
    // 0x31c608: 0x8482000a  lh          $v0, 0xA($a0)
    ctx->pc = 0x31c608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_31c60c:
    // 0x31c60c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c610:
    // 0x31c610: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31c614:
    if (ctx->pc == 0x31C614u) {
        ctx->pc = 0x31C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C610u;
        // 0x31c614: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C618u;
        goto label_31c618;
    }
    ctx->pc = 0x31C610u;
    {
        const bool branch_taken_0x31c610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C610u;
        // 0x31c614: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c610) {
            ctx->pc = 0x31C640u;
            goto label_31c640;
        }
    }
    ctx->pc = 0x31C618u;
label_31c618:
    // 0x31c618: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x31c618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_31c61c:
    // 0x31c61c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x31c61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_31c620:
    // 0x31c620: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x31c620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_31c624:
    // 0x31c624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31c624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c628:
    // 0x31c628: 0x24a50290  addiu       $a1, $a1, 0x290
    ctx->pc = 0x31c628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 656));
label_31c62c:
    // 0x31c62c: 0xc0c66ce  jal         func_319B38
label_31c630:
    if (ctx->pc == 0x31C630u) {
        ctx->pc = 0x31C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C62Cu;
        // 0x31c630: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C634u;
        goto label_31c634;
    }
    ctx->pc = 0x31C62Cu;
    SET_GPR_U32(ctx, 31, 0x31C634u);
    ctx->pc = 0x31C630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C62Cu;
    // 0x31c630: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x31C62Cu, 0x31C634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C634u;
label_31c634:
    // 0x31c634: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31c634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31c638:
    // 0x31c638: 0xc0c714e  jal         func_31C538
label_31c63c:
    if (ctx->pc == 0x31C63Cu) {
        ctx->pc = 0x31C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C638u;
        // 0x31c63c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C640u;
        goto label_31c640;
    }
    ctx->pc = 0x31C638u;
    SET_GPR_U32(ctx, 31, 0x31C640u);
    ctx->pc = 0x31C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C638u;
    // 0x31c63c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    goto label_31c538;
    ctx->pc = 0x31C640u;
label_31c640:
    // 0x31c640: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x31c640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c644:
    // 0x31c644: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x31c644u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_31c648:
    // 0x31c648: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x31c648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_31c64c:
    // 0x31c64c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_31c650:
    if (ctx->pc == 0x31C650u) {
        ctx->pc = 0x31C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C64Cu;
        // 0x31c650: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C654u;
        goto label_31c654;
    }
    ctx->pc = 0x31C64Cu;
    {
        const bool branch_taken_0x31c64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C64Cu;
        // 0x31c650: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c64c) {
            ctx->pc = 0x31C668u;
            goto label_31c668;
        }
    }
    ctx->pc = 0x31C654u;
label_31c654:
    // 0x31c654: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31c654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31c658:
    // 0x31c658: 0x8c4543dc  lw          $a1, 0x43DC($v0)
    ctx->pc = 0x31c658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_31c65c:
    // 0x31c65c: 0xc0c714e  jal         func_31C538
label_31c660:
    if (ctx->pc == 0x31C660u) {
        ctx->pc = 0x31C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C65Cu;
        // 0x31c660: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C664u;
        goto label_31c664;
    }
    ctx->pc = 0x31C65Cu;
    SET_GPR_U32(ctx, 31, 0x31C664u);
    ctx->pc = 0x31C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C65Cu;
    // 0x31c660: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    goto label_31c538;
    ctx->pc = 0x31C664u;
label_31c664:
    // 0x31c664: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x31c664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c668:
    // 0x31c668: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x31c668u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_31c66c:
    // 0x31c66c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x31c66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_31c670:
    // 0x31c670: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_31c674:
    if (ctx->pc == 0x31C674u) {
        ctx->pc = 0x31C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C670u;
        // 0x31c674: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C678u;
        goto label_31c678;
    }
    ctx->pc = 0x31C670u;
    {
        const bool branch_taken_0x31c670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C670u;
        // 0x31c674: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c670) {
            ctx->pc = 0x31C6CCu;
            goto label_31c6cc;
        }
    }
    ctx->pc = 0x31C678u;
label_31c678:
    // 0x31c678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31c678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31c67c:
    // 0x31c67c: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x31c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_31c680:
    // 0x31c680: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31c680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c684:
    // 0x31c684: 0x24500280  addiu       $s0, $v0, 0x280
    ctx->pc = 0x31c684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 640));
label_31c688:
    // 0x31c688: 0xc0c66ce  jal         func_319B38
label_31c68c:
    if (ctx->pc == 0x31C68Cu) {
        ctx->pc = 0x31C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C688u;
        // 0x31c68c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C690u;
        goto label_31c690;
    }
    ctx->pc = 0x31C688u;
    SET_GPR_U32(ctx, 31, 0x31C690u);
    ctx->pc = 0x31C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C688u;
    // 0x31c68c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x31C688u, 0x31C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C690u;
label_31c690:
    // 0x31c690: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31c694:
    // 0x31c694: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
label_31c698:
    if (ctx->pc == 0x31C698u) {
        ctx->pc = 0x31C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C694u;
        // 0x31c698: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C69Cu;
        goto label_31c69c;
    }
    ctx->pc = 0x31C694u;
    {
        const bool branch_taken_0x31c694 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c694) {
            ctx->pc = 0x31C698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C694u;
            // 0x31c698: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C6B0u;
            goto label_31c6b0;
        }
    }
    ctx->pc = 0x31C69Cu;
label_31c69c:
    // 0x31c69c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x31c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31c6a0:
    // 0x31c6a0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31c6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31c6a4:
    // 0x31c6a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_31c6a8:
    if (ctx->pc == 0x31C6A8u) {
        ctx->pc = 0x31C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6A4u;
        // 0x31c6a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C6ACu;
        goto label_31c6ac;
    }
    ctx->pc = 0x31C6A4u;
    {
        const bool branch_taken_0x31c6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6A4u;
        // 0x31c6a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c6a4) {
            ctx->pc = 0x31C6C4u;
            goto label_31c6c4;
        }
    }
    ctx->pc = 0x31C6ACu;
label_31c6ac:
    // 0x31c6ac: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x31c6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_31c6b0:
    // 0x31c6b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31c6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31c6b4:
    // 0x31c6b4: 0xc0c66ce  jal         func_319B38
label_31c6b8:
    if (ctx->pc == 0x31C6B8u) {
        ctx->pc = 0x31C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6B4u;
        // 0x31c6b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C6BCu;
        goto label_31c6bc;
    }
    ctx->pc = 0x31C6B4u;
    SET_GPR_U32(ctx, 31, 0x31C6BCu);
    ctx->pc = 0x31C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C6B4u;
    // 0x31c6b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x31C6B4u, 0x31C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C6BCu;
label_31c6bc:
    // 0x31c6bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31c6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31c6c0:
    // 0x31c6c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31c6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31c6c4:
    // 0x31c6c4: 0xc0c714e  jal         func_31C538
label_31c6c8:
    if (ctx->pc == 0x31C6C8u) {
        ctx->pc = 0x31C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6C4u;
        // 0x31c6c8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C6CCu;
        goto label_31c6cc;
    }
    ctx->pc = 0x31C6C4u;
    SET_GPR_U32(ctx, 31, 0x31C6CCu);
    ctx->pc = 0x31C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C6C4u;
    // 0x31c6c8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    goto label_31c538;
    ctx->pc = 0x31C6CCu;
label_31c6cc:
    // 0x31c6cc: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x31c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c6d0:
    // 0x31c6d0: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x31c6d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_31c6d4:
    // 0x31c6d4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x31c6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_31c6d8:
    // 0x31c6d8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_31c6dc:
    if (ctx->pc == 0x31C6DCu) {
        ctx->pc = 0x31C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6D8u;
        // 0x31c6dc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C6E0u;
        goto label_31c6e0;
    }
    ctx->pc = 0x31C6D8u;
    {
        const bool branch_taken_0x31c6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6D8u;
        // 0x31c6dc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c6d8) {
            ctx->pc = 0x31C73Cu;
            goto label_31c73c;
        }
    }
    ctx->pc = 0x31C6E0u;
label_31c6e0:
    // 0x31c6e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31c6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31c6e4:
    // 0x31c6e4: 0xc0c81fc  jal         func_3207F0
label_31c6e8:
    if (ctx->pc == 0x31C6E8u) {
        ctx->pc = 0x31C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6E4u;
        // 0x31c6e8: 0x24a5bd40  addiu       $a1, $a1, -0x42C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C6ECu;
        goto label_31c6ec;
    }
    ctx->pc = 0x31C6E4u;
    SET_GPR_U32(ctx, 31, 0x31C6ECu);
    ctx->pc = 0x31C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C6E4u;
    // 0x31c6e8: 0x24a5bd40  addiu       $a1, $a1, -0x42C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31C6E4u, 0x31C6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C6ECu;
label_31c6ec:
    // 0x31c6ec: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x31c6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_31c6f0:
    // 0x31c6f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31c6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31c6f4:
    // 0x31c6f4: 0xc0c66ce  jal         func_319B38
label_31c6f8:
    if (ctx->pc == 0x31C6F8u) {
        ctx->pc = 0x31C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6F4u;
        // 0x31c6f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C6FCu;
        goto label_31c6fc;
    }
    ctx->pc = 0x31C6F4u;
    SET_GPR_U32(ctx, 31, 0x31C6FCu);
    ctx->pc = 0x31C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C6F4u;
    // 0x31c6f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x31C6F4u, 0x31C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C6FCu;
label_31c6fc:
    // 0x31c6fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31c6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31c700:
    // 0x31c700: 0xc0c714e  jal         func_31C538
label_31c704:
    if (ctx->pc == 0x31C704u) {
        ctx->pc = 0x31C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C700u;
        // 0x31c704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C708u;
        goto label_31c708;
    }
    ctx->pc = 0x31C700u;
    SET_GPR_U32(ctx, 31, 0x31C708u);
    ctx->pc = 0x31C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C700u;
    // 0x31c704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    goto label_31c538;
    ctx->pc = 0x31C708u;
label_31c708:
    // 0x31c708: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x31c708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_31c70c:
    // 0x31c70c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31c70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31c710:
    // 0x31c710: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31c710u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31c714:
    // 0x31c714: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31c718:
    // 0x31c718: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31c718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31c71c:
    // 0x31c71c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31c720:
    if (ctx->pc == 0x31C720u) {
        ctx->pc = 0x31C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C71Cu;
        // 0x31c720: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C724u;
        goto label_31c724;
    }
    ctx->pc = 0x31C71Cu;
    {
        const bool branch_taken_0x31c71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C71Cu;
        // 0x31c720: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c71c) {
            ctx->pc = 0x31C738u;
            goto label_31c738;
        }
    }
    ctx->pc = 0x31C724u;
label_31c724:
    // 0x31c724: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31c728:
    // 0x31c728: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31c728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31c72c:
    // 0x31c72c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31c730:
    // 0x31c730: 0xa0f809  jalr        $a1
label_31c734:
    if (ctx->pc == 0x31C734u) {
        ctx->pc = 0x31C738u;
        goto label_31c738;
    }
    ctx->pc = 0x31C730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31C738u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C730u, 0x31C738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C738u;
label_31c738:
    // 0x31c738: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x31c738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c73c:
    // 0x31c73c: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x31c73cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_31c740:
    // 0x31c740: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x31c740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_31c744:
    // 0x31c744: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_31c748:
    if (ctx->pc == 0x31C748u) {
        ctx->pc = 0x31C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C744u;
        // 0x31c748: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C74Cu;
        goto label_31c74c;
    }
    ctx->pc = 0x31C744u;
    {
        const bool branch_taken_0x31c744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C744u;
        // 0x31c748: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c744) {
            ctx->pc = 0x31C7B0u;
            goto label_31c7b0;
        }
    }
    ctx->pc = 0x31C74Cu;
label_31c74c:
    // 0x31c74c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31c74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31c750:
    // 0x31c750: 0xc0c81fc  jal         func_3207F0
label_31c754:
    if (ctx->pc == 0x31C754u) {
        ctx->pc = 0x31C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C750u;
        // 0x31c754: 0x24a5bd48  addiu       $a1, $a1, -0x42B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C758u;
        goto label_31c758;
    }
    ctx->pc = 0x31C750u;
    SET_GPR_U32(ctx, 31, 0x31C758u);
    ctx->pc = 0x31C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C750u;
    // 0x31c754: 0x24a5bd48  addiu       $a1, $a1, -0x42B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31C750u, 0x31C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C758u;
label_31c758:
    // 0x31c758: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x31c758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_31c75c:
    // 0x31c75c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31c75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31c760:
    // 0x31c760: 0xc0c66ce  jal         func_319B38
label_31c764:
    if (ctx->pc == 0x31C764u) {
        ctx->pc = 0x31C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C760u;
        // 0x31c764: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C768u;
        goto label_31c768;
    }
    ctx->pc = 0x31C760u;
    SET_GPR_U32(ctx, 31, 0x31C768u);
    ctx->pc = 0x31C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C760u;
    // 0x31c764: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x31C760u, 0x31C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C768u;
label_31c768:
    // 0x31c768: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31c768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31c76c:
    // 0x31c76c: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
label_31c770:
    if (ctx->pc == 0x31C770u) {
        ctx->pc = 0x31C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C76Cu;
        // 0x31c770: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C774u;
        goto label_31c774;
    }
    ctx->pc = 0x31C76Cu;
    {
        const bool branch_taken_0x31c76c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C76Cu;
        // 0x31c770: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c76c) {
            ctx->pc = 0x31C778u;
            goto label_31c778;
        }
    }
    ctx->pc = 0x31C774u;
label_31c774:
    // 0x31c774: 0x8c4543dc  lw          $a1, 0x43DC($v0)
    ctx->pc = 0x31c774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_31c778:
    // 0x31c778: 0xc0c714e  jal         func_31C538
label_31c77c:
    if (ctx->pc == 0x31C77Cu) {
        ctx->pc = 0x31C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C778u;
        // 0x31c77c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C780u;
        goto label_31c780;
    }
    ctx->pc = 0x31C778u;
    SET_GPR_U32(ctx, 31, 0x31C780u);
    ctx->pc = 0x31C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C778u;
    // 0x31c77c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    goto label_31c538;
    ctx->pc = 0x31C780u;
label_31c780:
    // 0x31c780: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x31c780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_31c784:
    // 0x31c784: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31c784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31c788:
    // 0x31c788: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31c788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31c78c:
    // 0x31c78c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31c790:
    // 0x31c790: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31c790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31c794:
    // 0x31c794: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31c798:
    if (ctx->pc == 0x31C798u) {
        ctx->pc = 0x31C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C794u;
        // 0x31c798: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C79Cu;
        goto label_31c79c;
    }
    ctx->pc = 0x31C794u;
    {
        const bool branch_taken_0x31c794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C794u;
        // 0x31c798: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c794) {
            ctx->pc = 0x31C7B0u;
            goto label_31c7b0;
        }
    }
    ctx->pc = 0x31C79Cu;
label_31c79c:
    // 0x31c79c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31c7a0:
    // 0x31c7a0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31c7a4:
    // 0x31c7a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31c7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31c7a8:
    // 0x31c7a8: 0xa0f809  jalr        $a1
label_31c7ac:
    if (ctx->pc == 0x31C7ACu) {
        ctx->pc = 0x31C7B0u;
        goto label_31c7b0;
    }
    ctx->pc = 0x31C7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31C7B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C7A8u, 0x31C7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C7B0u;
label_31c7b0:
    // 0x31c7b0: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x31c7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c7b4:
    // 0x31c7b4: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x31c7b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_31c7b8:
    // 0x31c7b8: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x31c7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_31c7bc:
    // 0x31c7bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_31c7c0:
    if (ctx->pc == 0x31C7C0u) {
        ctx->pc = 0x31C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7BCu;
        // 0x31c7c0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C7C4u;
        goto label_31c7c4;
    }
    ctx->pc = 0x31C7BCu;
    {
        const bool branch_taken_0x31c7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7BCu;
        // 0x31c7c0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c7bc) {
            ctx->pc = 0x31C7D0u;
            goto label_31c7d0;
        }
    }
    ctx->pc = 0x31C7C4u;
label_31c7c4:
    // 0x31c7c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31c7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31c7c8:
    // 0x31c7c8: 0xc0c714e  jal         func_31C538
label_31c7cc:
    if (ctx->pc == 0x31C7CCu) {
        ctx->pc = 0x31C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7C8u;
        // 0x31c7cc: 0x8c452c6c  lw          $a1, 0x2C6C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C7D0u;
        goto label_31c7d0;
    }
    ctx->pc = 0x31C7C8u;
    SET_GPR_U32(ctx, 31, 0x31C7D0u);
    ctx->pc = 0x31C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C7C8u;
    // 0x31c7cc: 0x8c452c6c  lw          $a1, 0x2C6C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    goto label_31c538;
    ctx->pc = 0x31C7D0u;
label_31c7d0:
    // 0x31c7d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31c7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31c7d4:
    // 0x31c7d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31c7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31c7d8:
    // 0x31c7d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31c7d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31c7dc:
    // 0x31c7dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31c7dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c7e0:
    // 0x31c7e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31c7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31c7e4:
    // 0x31c7e4: 0x3e00008  jr          $ra
label_31c7e8:
    if (ctx->pc == 0x31C7E8u) {
        ctx->pc = 0x31C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7E4u;
        // 0x31c7e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C7ECu;
        goto label_31c7ec;
    }
    ctx->pc = 0x31C7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C7E4u;
        // 0x31c7e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C7ECu;
label_31c7ec:
    // 0x31c7ec: 0x0  nop
    ctx->pc = 0x31c7ecu;
    // NOP
label_31c7f0:
    // 0x31c7f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31c7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31c7f4:
    // 0x31c7f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31c7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31c7f8:
    // 0x31c7f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31c7f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31c7fc:
    // 0x31c7fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31c7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31c800:
    // 0x31c800: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31c804:
    // 0x31c804: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31c804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31c808:
    // 0x31c808: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31c808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c80c:
    // 0x31c80c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x31c80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_31c810:
    // 0x31c810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c814:
    // 0x31c814: 0xc0c7128  jal         func_31C4A0
label_31c818:
    if (ctx->pc == 0x31C818u) {
        ctx->pc = 0x31C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C814u;
        // 0x31c818: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C81Cu;
        goto label_31c81c;
    }
    ctx->pc = 0x31C814u;
    SET_GPR_U32(ctx, 31, 0x31C81Cu);
    ctx->pc = 0x31C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C814u;
    // 0x31c818: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C4A0u, 0x31C814u, 0x31C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C81Cu;
label_31c81c:
    // 0x31c81c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31c820:
    // 0x31c820: 0x8c622c88  lw          $v0, 0x2C88($v1)
    ctx->pc = 0x31c820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11400)));
label_31c824:
    // 0x31c824: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
label_31c828:
    if (ctx->pc == 0x31C828u) {
        ctx->pc = 0x31C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C824u;
        // 0x31c828: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C82Cu;
        goto label_31c82c;
    }
    ctx->pc = 0x31C824u;
    {
        const bool branch_taken_0x31c824 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x31C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C824u;
        // 0x31c828: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c824) {
            ctx->pc = 0x31C874u;
            goto label_31c874;
        }
    }
    ctx->pc = 0x31C82Cu;
label_31c82c:
    // 0x31c82c: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x31c82cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_31c830:
    // 0x31c830: 0x8e232c84  lw          $v1, 0x2C84($s1)
    ctx->pc = 0x31c830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
label_31c834:
    // 0x31c834: 0x0  nop
    ctx->pc = 0x31c834u;
    // NOP
label_31c838:
    // 0x31c838: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31c838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_31c83c:
    // 0x31c83c: 0x8e8443dc  lw          $a0, 0x43DC($s4)
    ctx->pc = 0x31c83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
label_31c840:
    // 0x31c840: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31c840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_31c844:
    // 0x31c844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31c844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31c848:
    // 0x31c848: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x31c848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31c84c:
    // 0x31c84c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_31c850:
    // 0x31c850: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x31c850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31c854:
    // 0x31c854: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x31c854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_31c858:
    // 0x31c858: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x31c858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_31c85c:
    // 0x31c85c: 0xa0f809  jalr        $a1
label_31c860:
    if (ctx->pc == 0x31C860u) {
        ctx->pc = 0x31C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C85Cu;
        // 0x31c860: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C864u;
        goto label_31c864;
    }
    ctx->pc = 0x31C85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31C864u);
        ctx->pc = 0x31C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C85Cu;
        // 0x31c860: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C85Cu, 0x31C864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C864u;
label_31c864:
    // 0x31c864: 0x8e422c88  lw          $v0, 0x2C88($s2)
    ctx->pc = 0x31c864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11400)));
label_31c868:
    // 0x31c868: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x31c868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31c86c:
    // 0x31c86c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_31c870:
    if (ctx->pc == 0x31C870u) {
        ctx->pc = 0x31C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C86Cu;
        // 0x31c870: 0x8e232c84  lw          $v1, 0x2C84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C874u;
        goto label_31c874;
    }
    ctx->pc = 0x31C86Cu;
    {
        const bool branch_taken_0x31c86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C86Cu;
        // 0x31c870: 0x8e232c84  lw          $v1, 0x2C84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c86c) {
            ctx->pc = 0x31C838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31c838;
        }
    }
    ctx->pc = 0x31C874u;
label_31c874:
    // 0x31c874: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x31c874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_31c878:
    // 0x31c878: 0x8e222c84  lw          $v0, 0x2C84($s1)
    ctx->pc = 0x31c878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
label_31c87c:
    // 0x31c87c: 0xae232c84  sw          $v1, 0x2C84($s1)
    ctx->pc = 0x31c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11396), GPR_U32(ctx, 3));
label_31c880:
    // 0x31c880: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x31c880u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31c884:
    // 0x31c884: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31c884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31c888:
    // 0x31c888: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x31c888u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_31c88c:
    // 0x31c88c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31c88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31c890:
    // 0x31c890: 0xae422c88  sw          $v0, 0x2C88($s2)
    ctx->pc = 0x31c890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11400), GPR_U32(ctx, 2));
label_31c894:
    // 0x31c894: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31c894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31c898:
    // 0x31c898: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31c898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c89c:
    // 0x31c89c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x31c89cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c8a0:
    // 0x31c8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c8a4:
    // 0x31c8a4: 0x3e00008  jr          $ra
label_31c8a8:
    if (ctx->pc == 0x31C8A8u) {
        ctx->pc = 0x31C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C8A4u;
        // 0x31c8a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C8ACu;
        goto label_31c8ac;
    }
    ctx->pc = 0x31C8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C8A4u;
        // 0x31c8a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C8ACu;
label_31c8ac:
    // 0x31c8ac: 0x0  nop
    ctx->pc = 0x31c8acu;
    // NOP
}
