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

// Function: sub_0038F520
// Address: 0x38f520 - 0x38f790
void sub_0038F520_0x38f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F520_0x38f520");
#endif

    switch (ctx->pc) {
        case 0x38f520u: goto label_38f520;
        case 0x38f524u: goto label_38f524;
        case 0x38f528u: goto label_38f528;
        case 0x38f52cu: goto label_38f52c;
        case 0x38f530u: goto label_38f530;
        case 0x38f534u: goto label_38f534;
        case 0x38f538u: goto label_38f538;
        case 0x38f53cu: goto label_38f53c;
        case 0x38f540u: goto label_38f540;
        case 0x38f544u: goto label_38f544;
        case 0x38f548u: goto label_38f548;
        case 0x38f54cu: goto label_38f54c;
        case 0x38f550u: goto label_38f550;
        case 0x38f554u: goto label_38f554;
        case 0x38f558u: goto label_38f558;
        case 0x38f55cu: goto label_38f55c;
        case 0x38f560u: goto label_38f560;
        case 0x38f564u: goto label_38f564;
        case 0x38f568u: goto label_38f568;
        case 0x38f56cu: goto label_38f56c;
        case 0x38f570u: goto label_38f570;
        case 0x38f574u: goto label_38f574;
        case 0x38f578u: goto label_38f578;
        case 0x38f57cu: goto label_38f57c;
        case 0x38f580u: goto label_38f580;
        case 0x38f584u: goto label_38f584;
        case 0x38f588u: goto label_38f588;
        case 0x38f58cu: goto label_38f58c;
        case 0x38f590u: goto label_38f590;
        case 0x38f594u: goto label_38f594;
        case 0x38f598u: goto label_38f598;
        case 0x38f59cu: goto label_38f59c;
        case 0x38f5a0u: goto label_38f5a0;
        case 0x38f5a4u: goto label_38f5a4;
        case 0x38f5a8u: goto label_38f5a8;
        case 0x38f5acu: goto label_38f5ac;
        case 0x38f5b0u: goto label_38f5b0;
        case 0x38f5b4u: goto label_38f5b4;
        case 0x38f5b8u: goto label_38f5b8;
        case 0x38f5bcu: goto label_38f5bc;
        case 0x38f5c0u: goto label_38f5c0;
        case 0x38f5c4u: goto label_38f5c4;
        case 0x38f5c8u: goto label_38f5c8;
        case 0x38f5ccu: goto label_38f5cc;
        case 0x38f5d0u: goto label_38f5d0;
        case 0x38f5d4u: goto label_38f5d4;
        case 0x38f5d8u: goto label_38f5d8;
        case 0x38f5dcu: goto label_38f5dc;
        case 0x38f5e0u: goto label_38f5e0;
        case 0x38f5e4u: goto label_38f5e4;
        case 0x38f5e8u: goto label_38f5e8;
        case 0x38f5ecu: goto label_38f5ec;
        case 0x38f5f0u: goto label_38f5f0;
        case 0x38f5f4u: goto label_38f5f4;
        case 0x38f5f8u: goto label_38f5f8;
        case 0x38f5fcu: goto label_38f5fc;
        case 0x38f600u: goto label_38f600;
        case 0x38f604u: goto label_38f604;
        case 0x38f608u: goto label_38f608;
        case 0x38f60cu: goto label_38f60c;
        case 0x38f610u: goto label_38f610;
        case 0x38f614u: goto label_38f614;
        case 0x38f618u: goto label_38f618;
        case 0x38f61cu: goto label_38f61c;
        case 0x38f620u: goto label_38f620;
        case 0x38f624u: goto label_38f624;
        case 0x38f628u: goto label_38f628;
        case 0x38f62cu: goto label_38f62c;
        case 0x38f630u: goto label_38f630;
        case 0x38f634u: goto label_38f634;
        case 0x38f638u: goto label_38f638;
        case 0x38f63cu: goto label_38f63c;
        case 0x38f640u: goto label_38f640;
        case 0x38f644u: goto label_38f644;
        case 0x38f648u: goto label_38f648;
        case 0x38f64cu: goto label_38f64c;
        case 0x38f650u: goto label_38f650;
        case 0x38f654u: goto label_38f654;
        case 0x38f658u: goto label_38f658;
        case 0x38f65cu: goto label_38f65c;
        case 0x38f660u: goto label_38f660;
        case 0x38f664u: goto label_38f664;
        case 0x38f668u: goto label_38f668;
        case 0x38f66cu: goto label_38f66c;
        case 0x38f670u: goto label_38f670;
        case 0x38f674u: goto label_38f674;
        case 0x38f678u: goto label_38f678;
        case 0x38f67cu: goto label_38f67c;
        case 0x38f680u: goto label_38f680;
        case 0x38f684u: goto label_38f684;
        case 0x38f688u: goto label_38f688;
        case 0x38f68cu: goto label_38f68c;
        case 0x38f690u: goto label_38f690;
        case 0x38f694u: goto label_38f694;
        case 0x38f698u: goto label_38f698;
        case 0x38f69cu: goto label_38f69c;
        case 0x38f6a0u: goto label_38f6a0;
        case 0x38f6a4u: goto label_38f6a4;
        case 0x38f6a8u: goto label_38f6a8;
        case 0x38f6acu: goto label_38f6ac;
        case 0x38f6b0u: goto label_38f6b0;
        case 0x38f6b4u: goto label_38f6b4;
        case 0x38f6b8u: goto label_38f6b8;
        case 0x38f6bcu: goto label_38f6bc;
        case 0x38f6c0u: goto label_38f6c0;
        case 0x38f6c4u: goto label_38f6c4;
        case 0x38f6c8u: goto label_38f6c8;
        case 0x38f6ccu: goto label_38f6cc;
        case 0x38f6d0u: goto label_38f6d0;
        case 0x38f6d4u: goto label_38f6d4;
        case 0x38f6d8u: goto label_38f6d8;
        case 0x38f6dcu: goto label_38f6dc;
        case 0x38f6e0u: goto label_38f6e0;
        case 0x38f6e4u: goto label_38f6e4;
        case 0x38f6e8u: goto label_38f6e8;
        case 0x38f6ecu: goto label_38f6ec;
        case 0x38f6f0u: goto label_38f6f0;
        case 0x38f6f4u: goto label_38f6f4;
        case 0x38f6f8u: goto label_38f6f8;
        case 0x38f6fcu: goto label_38f6fc;
        case 0x38f700u: goto label_38f700;
        case 0x38f704u: goto label_38f704;
        case 0x38f708u: goto label_38f708;
        case 0x38f70cu: goto label_38f70c;
        case 0x38f710u: goto label_38f710;
        case 0x38f714u: goto label_38f714;
        case 0x38f718u: goto label_38f718;
        case 0x38f71cu: goto label_38f71c;
        case 0x38f720u: goto label_38f720;
        case 0x38f724u: goto label_38f724;
        case 0x38f728u: goto label_38f728;
        case 0x38f72cu: goto label_38f72c;
        case 0x38f730u: goto label_38f730;
        case 0x38f734u: goto label_38f734;
        case 0x38f738u: goto label_38f738;
        case 0x38f73cu: goto label_38f73c;
        case 0x38f740u: goto label_38f740;
        case 0x38f744u: goto label_38f744;
        case 0x38f748u: goto label_38f748;
        case 0x38f74cu: goto label_38f74c;
        case 0x38f750u: goto label_38f750;
        case 0x38f754u: goto label_38f754;
        case 0x38f758u: goto label_38f758;
        case 0x38f75cu: goto label_38f75c;
        case 0x38f760u: goto label_38f760;
        case 0x38f764u: goto label_38f764;
        case 0x38f768u: goto label_38f768;
        case 0x38f76cu: goto label_38f76c;
        case 0x38f770u: goto label_38f770;
        case 0x38f774u: goto label_38f774;
        case 0x38f778u: goto label_38f778;
        case 0x38f77cu: goto label_38f77c;
        case 0x38f780u: goto label_38f780;
        case 0x38f784u: goto label_38f784;
        case 0x38f788u: goto label_38f788;
        case 0x38f78cu: goto label_38f78c;
        default: break;
    }

    ctx->pc = 0x38f520u;

label_38f520:
    // 0x38f520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38f520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38f524:
    // 0x38f524: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38f524u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38f528:
    // 0x38f528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38f528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38f52c:
    // 0x38f52c: 0x24c60f68  addiu       $a2, $a2, 0xF68
    ctx->pc = 0x38f52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3944));
label_38f530:
    // 0x38f530: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38f530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f534:
    // 0x38f534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f538:
    // 0x38f538: 0xc0e3caa  jal         func_38F2A8
label_38f53c:
    if (ctx->pc == 0x38F53Cu) {
        ctx->pc = 0x38F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F538u;
        // 0x38f53c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F540u;
        goto label_38f540;
    }
    ctx->pc = 0x38F538u;
    SET_GPR_U32(ctx, 31, 0x38F540u);
    ctx->pc = 0x38F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F538u;
    // 0x38f53c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38F538u, 0x38F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F540u;
label_38f540:
    // 0x38f540: 0xc0de5be  jal         func_3796F8
label_38f544:
    if (ctx->pc == 0x38F544u) {
        ctx->pc = 0x38F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F540u;
        // 0x38f544: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F548u;
        goto label_38f548;
    }
    ctx->pc = 0x38F540u;
    SET_GPR_U32(ctx, 31, 0x38F548u);
    ctx->pc = 0x38F544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F540u;
    // 0x38f544: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3796F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3796F8u, 0x38F540u, 0x38F548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F548u;
label_38f548:
    // 0x38f548: 0xc0de62a  jal         func_3798A8
label_38f54c:
    if (ctx->pc == 0x38F54Cu) {
        ctx->pc = 0x38F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F548u;
        // 0x38f54c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F550u;
        goto label_38f550;
    }
    ctx->pc = 0x38F548u;
    SET_GPR_U32(ctx, 31, 0x38F550u);
    ctx->pc = 0x38F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F548u;
    // 0x38f54c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798A8u, 0x38F548u, 0x38F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F550u;
label_38f550:
    // 0x38f550: 0xc0de49e  jal         func_379278
label_38f554:
    if (ctx->pc == 0x38F554u) {
        ctx->pc = 0x38F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F550u;
        // 0x38f554: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F558u;
        goto label_38f558;
    }
    ctx->pc = 0x38F550u;
    SET_GPR_U32(ctx, 31, 0x38F558u);
    ctx->pc = 0x38F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F550u;
    // 0x38f554: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379278u, 0x38F550u, 0x38F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F558u;
label_38f558:
    // 0x38f558: 0xc11715c  jal         func_45C570
label_38f55c:
    if (ctx->pc == 0x38F55Cu) {
        ctx->pc = 0x38F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F558u;
        // 0x38f55c: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F560u;
        goto label_38f560;
    }
    ctx->pc = 0x38F558u;
    SET_GPR_U32(ctx, 31, 0x38F560u);
    ctx->pc = 0x38F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F558u;
    // 0x38f55c: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x38F558u, 0x38F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F560u;
label_38f560:
    // 0x38f560: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38f560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38f564:
    // 0x38f564: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38f564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38f568:
    // 0x38f568: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38f568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38f56c:
    // 0x38f56c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x38f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_38f570:
    // 0x38f570: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38f570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38f574:
    // 0x38f574: 0x2463db80  addiu       $v1, $v1, -0x2480
    ctx->pc = 0x38f574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957952));
label_38f578:
    // 0x38f578: 0x24c6dba0  addiu       $a2, $a2, -0x2460
    ctx->pc = 0x38f578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957984));
label_38f57c:
    // 0x38f57c: 0x2484db40  addiu       $a0, $a0, -0x24C0
    ctx->pc = 0x38f57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957888));
label_38f580:
    // 0x38f580: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x38f580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
label_38f584:
    // 0x38f584: 0x2442db60  addiu       $v0, $v0, -0x24A0
    ctx->pc = 0x38f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957920));
label_38f588:
    // 0x38f588: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x38f588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_38f58c:
    // 0x38f58c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x38f58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_38f590:
    // 0x38f590: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x38f590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_38f594:
    // 0x38f594: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x38f594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_38f598:
    // 0x38f598: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x38f598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_38f59c:
    // 0x38f59c: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x38f59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_38f5a0:
    // 0x38f5a0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x38f5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_38f5a4:
    // 0x38f5a4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x38f5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_38f5a8:
    // 0x38f5a8: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x38f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
label_38f5ac:
    // 0x38f5ac: 0xc115ad6  jal         func_456B58
label_38f5b0:
    if (ctx->pc == 0x38F5B0u) {
        ctx->pc = 0x38F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F5ACu;
        // 0x38f5b0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F5B4u;
        goto label_38f5b4;
    }
    ctx->pc = 0x38F5ACu;
    SET_GPR_U32(ctx, 31, 0x38F5B4u);
    ctx->pc = 0x38F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F5ACu;
    // 0x38f5b0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38F5ACu, 0x38F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F5B4u;
label_38f5b4:
    // 0x38f5b4: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x38f5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_38f5b8:
    // 0x38f5b8: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x38f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38f5bc:
    // 0x38f5bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38f5c0:
    // 0x38f5c0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x38f5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_38f5c4:
    // 0x38f5c4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x38f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_38f5c8:
    // 0x38f5c8: 0x40f809  jalr        $v0
label_38f5cc:
    if (ctx->pc == 0x38F5CCu) {
        ctx->pc = 0x38F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F5C8u;
        // 0x38f5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F5D0u;
        goto label_38f5d0;
    }
    ctx->pc = 0x38F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F5D0u);
        ctx->pc = 0x38F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F5C8u;
        // 0x38f5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F5C8u, 0x38F5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F5D0u;
label_38f5d0:
    // 0x38f5d0: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x38f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_38f5d4:
    // 0x38f5d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38f5d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f5d8:
    // 0x38f5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f5dc:
    // 0x38f5dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38f5dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f5e0:
    // 0x38f5e0: 0x3e00008  jr          $ra
label_38f5e4:
    if (ctx->pc == 0x38F5E4u) {
        ctx->pc = 0x38F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F5E0u;
        // 0x38f5e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F5E8u;
        goto label_38f5e8;
    }
    ctx->pc = 0x38F5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F5E0u;
        // 0x38f5e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F5E8u;
label_38f5e8:
    // 0x38f5e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38f5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38f5ec:
    // 0x38f5ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38f5f0:
    // 0x38f5f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38f5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38f5f4:
    // 0x38f5f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38f5f8:
    // 0x38f5f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38f5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38f5fc:
    // 0x38f5fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38f5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f600:
    // 0x38f600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f604:
    // 0x38f604: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38f604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38f608:
    // 0x38f608: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38f608u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38f60c:
    // 0x38f60c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38f60cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38f610:
    // 0x38f610: 0x2442db80  addiu       $v0, $v0, -0x2480
    ctx->pc = 0x38f610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957952));
label_38f614:
    // 0x38f614: 0x2463db60  addiu       $v1, $v1, -0x24A0
    ctx->pc = 0x38f614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957920));
label_38f618:
    // 0x38f618: 0x2484db40  addiu       $a0, $a0, -0x24C0
    ctx->pc = 0x38f618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957888));
label_38f61c:
    // 0x38f61c: 0x24c6daf0  addiu       $a2, $a2, -0x2510
    ctx->pc = 0x38f61cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957808));
label_38f620:
    // 0x38f620: 0x24e7dba0  addiu       $a3, $a3, -0x2460
    ctx->pc = 0x38f620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957984));
label_38f624:
    // 0x38f624: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x38f624u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38f628:
    // 0x38f628: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38f628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38f62c:
    // 0x38f62c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38f62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38f630:
    // 0x38f630: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x38f630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_38f634:
    // 0x38f634: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x38f634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_38f638:
    // 0x38f638: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x38f638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_38f63c:
    // 0x38f63c: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
label_38f640:
    if (ctx->pc == 0x38F640u) {
        ctx->pc = 0x38F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F63Cu;
        // 0x38f640: 0xae070004  sw          $a3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F644u;
        goto label_38f644;
    }
    ctx->pc = 0x38F63Cu;
    {
        const bool branch_taken_0x38f63c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F63Cu;
        // 0x38f640: 0xae070004  sw          $a3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f63c) {
            ctx->pc = 0x38F668u;
            goto label_38f668;
        }
    }
    ctx->pc = 0x38F644u;
label_38f644:
    // 0x38f644: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x38f644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_38f648:
    // 0x38f648: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38f648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38f64c:
    // 0x38f64c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38f64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38f650:
    // 0x38f650: 0x60f809  jalr        $v1
label_38f654:
    if (ctx->pc == 0x38F654u) {
        ctx->pc = 0x38F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F650u;
        // 0x38f654: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F658u;
        goto label_38f658;
    }
    ctx->pc = 0x38F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F658u);
        ctx->pc = 0x38F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F650u;
        // 0x38f654: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F650u, 0x38F658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F658u;
label_38f658:
    // 0x38f658: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x38f658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38f65c:
    // 0x38f65c: 0xc115d5a  jal         func_457568
label_38f660:
    if (ctx->pc == 0x38F660u) {
        ctx->pc = 0x38F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F65Cu;
        // 0x38f660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F664u;
        goto label_38f664;
    }
    ctx->pc = 0x38F65Cu;
    SET_GPR_U32(ctx, 31, 0x38F664u);
    ctx->pc = 0x38F660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F65Cu;
    // 0x38f660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38F65Cu, 0x38F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F664u;
label_38f664:
    // 0x38f664: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x38f664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_38f668:
    // 0x38f668: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x38f668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_38f66c:
    // 0x38f66c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_38f670:
    if (ctx->pc == 0x38F670u) {
        ctx->pc = 0x38F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F66Cu;
        // 0x38f670: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F674u;
        goto label_38f674;
    }
    ctx->pc = 0x38F66Cu;
    {
        const bool branch_taken_0x38f66c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f66c) {
            ctx->pc = 0x38F670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F66Cu;
            // 0x38f670: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F69Cu;
            goto label_38f69c;
        }
    }
    ctx->pc = 0x38F674u;
label_38f674:
    // 0x38f674: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38f674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38f678:
    // 0x38f678: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38f678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38f67c:
    // 0x38f67c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38f680:
    // 0x38f680: 0x60f809  jalr        $v1
label_38f684:
    if (ctx->pc == 0x38F684u) {
        ctx->pc = 0x38F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F680u;
        // 0x38f684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F688u;
        goto label_38f688;
    }
    ctx->pc = 0x38F680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F688u);
        ctx->pc = 0x38F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F680u;
        // 0x38f684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F680u, 0x38F688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F688u;
label_38f688:
    // 0x38f688: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x38f688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_38f68c:
    // 0x38f68c: 0xc115d5a  jal         func_457568
label_38f690:
    if (ctx->pc == 0x38F690u) {
        ctx->pc = 0x38F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F68Cu;
        // 0x38f690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F694u;
        goto label_38f694;
    }
    ctx->pc = 0x38F68Cu;
    SET_GPR_U32(ctx, 31, 0x38F694u);
    ctx->pc = 0x38F690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F68Cu;
    // 0x38f690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38F68Cu, 0x38F694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F694u;
label_38f694:
    // 0x38f694: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x38f694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_38f698:
    // 0x38f698: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x38f698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_38f69c:
    // 0x38f69c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_38f6a0:
    if (ctx->pc == 0x38F6A0u) {
        ctx->pc = 0x38F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F69Cu;
        // 0x38f6a0: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F6A4u;
        goto label_38f6a4;
    }
    ctx->pc = 0x38F69Cu;
    {
        const bool branch_taken_0x38f69c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f69c) {
            ctx->pc = 0x38F6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F69Cu;
            // 0x38f6a0: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F6CCu;
            goto label_38f6cc;
        }
    }
    ctx->pc = 0x38F6A4u;
label_38f6a4:
    // 0x38f6a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38f6a8:
    // 0x38f6a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38f6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38f6ac:
    // 0x38f6ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38f6b0:
    // 0x38f6b0: 0x60f809  jalr        $v1
label_38f6b4:
    if (ctx->pc == 0x38F6B4u) {
        ctx->pc = 0x38F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F6B0u;
        // 0x38f6b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F6B8u;
        goto label_38f6b8;
    }
    ctx->pc = 0x38F6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F6B8u);
        ctx->pc = 0x38F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F6B0u;
        // 0x38f6b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F6B0u, 0x38F6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F6B8u;
label_38f6b8:
    // 0x38f6b8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x38f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_38f6bc:
    // 0x38f6bc: 0xc115d5a  jal         func_457568
label_38f6c0:
    if (ctx->pc == 0x38F6C0u) {
        ctx->pc = 0x38F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F6BCu;
        // 0x38f6c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F6C4u;
        goto label_38f6c4;
    }
    ctx->pc = 0x38F6BCu;
    SET_GPR_U32(ctx, 31, 0x38F6C4u);
    ctx->pc = 0x38F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F6BCu;
    // 0x38f6c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38F6BCu, 0x38F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F6C4u;
label_38f6c4:
    // 0x38f6c4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x38f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_38f6c8:
    // 0x38f6c8: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x38f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_38f6cc:
    // 0x38f6cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38f6d0:
    if (ctx->pc == 0x38F6D0u) {
        ctx->pc = 0x38F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F6CCu;
        // 0x38f6d0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F6D4u;
        goto label_38f6d4;
    }
    ctx->pc = 0x38F6CCu;
    {
        const bool branch_taken_0x38f6cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f6cc) {
            ctx->pc = 0x38F6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F6CCu;
            // 0x38f6d0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F6E0u;
            goto label_38f6e0;
        }
    }
    ctx->pc = 0x38F6D4u;
label_38f6d4:
    // 0x38f6d4: 0xc115d3c  jal         func_4574F0
label_38f6d8:
    if (ctx->pc == 0x38F6D8u) {
        ctx->pc = 0x38F6DCu;
        goto label_38f6dc;
    }
    ctx->pc = 0x38F6D4u;
    SET_GPR_U32(ctx, 31, 0x38F6DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38F6D4u, 0x38F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F6DCu;
label_38f6dc:
    // 0x38f6dc: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x38f6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_38f6e0:
    // 0x38f6e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38f6e4:
    if (ctx->pc == 0x38F6E4u) {
        ctx->pc = 0x38F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F6E0u;
        // 0x38f6e4: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F6E8u;
        goto label_38f6e8;
    }
    ctx->pc = 0x38F6E0u;
    {
        const bool branch_taken_0x38f6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f6e0) {
            ctx->pc = 0x38F6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F6E0u;
            // 0x38f6e4: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F6F4u;
            goto label_38f6f4;
        }
    }
    ctx->pc = 0x38F6E8u;
label_38f6e8:
    // 0x38f6e8: 0xc115d3c  jal         func_4574F0
label_38f6ec:
    if (ctx->pc == 0x38F6ECu) {
        ctx->pc = 0x38F6F0u;
        goto label_38f6f0;
    }
    ctx->pc = 0x38F6E8u;
    SET_GPR_U32(ctx, 31, 0x38F6F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38F6E8u, 0x38F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F6F0u;
label_38f6f0:
    // 0x38f6f0: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x38f6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_38f6f4:
    // 0x38f6f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38f6f8:
    if (ctx->pc == 0x38F6F8u) {
        ctx->pc = 0x38F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F6F4u;
        // 0x38f6f8: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F6FCu;
        goto label_38f6fc;
    }
    ctx->pc = 0x38F6F4u;
    {
        const bool branch_taken_0x38f6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f6f4) {
            ctx->pc = 0x38F6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F6F4u;
            // 0x38f6f8: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F708u;
            goto label_38f708;
        }
    }
    ctx->pc = 0x38F6FCu;
label_38f6fc:
    // 0x38f6fc: 0xc115d3c  jal         func_4574F0
label_38f700:
    if (ctx->pc == 0x38F700u) {
        ctx->pc = 0x38F704u;
        goto label_38f704;
    }
    ctx->pc = 0x38F6FCu;
    SET_GPR_U32(ctx, 31, 0x38F704u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38F6FCu, 0x38F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F704u;
label_38f704:
    // 0x38f704: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x38f704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38f708:
    // 0x38f708: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38f70c:
    if (ctx->pc == 0x38F70Cu) {
        ctx->pc = 0x38F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F708u;
        // 0x38f70c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F710u;
        goto label_38f710;
    }
    ctx->pc = 0x38F708u;
    {
        const bool branch_taken_0x38f708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f708) {
            ctx->pc = 0x38F70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F708u;
            // 0x38f70c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F71Cu;
            goto label_38f71c;
        }
    }
    ctx->pc = 0x38F710u;
label_38f710:
    // 0x38f710: 0xc115d3c  jal         func_4574F0
label_38f714:
    if (ctx->pc == 0x38F714u) {
        ctx->pc = 0x38F718u;
        goto label_38f718;
    }
    ctx->pc = 0x38F710u;
    SET_GPR_U32(ctx, 31, 0x38F718u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38F710u, 0x38F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F718u;
label_38f718:
    // 0x38f718: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x38f718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_38f71c:
    // 0x38f71c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38f720:
    if (ctx->pc == 0x38F720u) {
        ctx->pc = 0x38F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F71Cu;
        // 0x38f720: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F724u;
        goto label_38f724;
    }
    ctx->pc = 0x38F71Cu;
    {
        const bool branch_taken_0x38f71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f71c) {
            ctx->pc = 0x38F720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F71Cu;
            // 0x38f720: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F730u;
            goto label_38f730;
        }
    }
    ctx->pc = 0x38F724u;
label_38f724:
    // 0x38f724: 0xc115d3c  jal         func_4574F0
label_38f728:
    if (ctx->pc == 0x38F728u) {
        ctx->pc = 0x38F72Cu;
        goto label_38f72c;
    }
    ctx->pc = 0x38F724u;
    SET_GPR_U32(ctx, 31, 0x38F72Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38F724u, 0x38F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F72Cu;
label_38f72c:
    // 0x38f72c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38f72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38f730:
    // 0x38f730: 0xc117162  jal         func_45C588
label_38f734:
    if (ctx->pc == 0x38F734u) {
        ctx->pc = 0x38F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F730u;
        // 0x38f734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F738u;
        goto label_38f738;
    }
    ctx->pc = 0x38F730u;
    SET_GPR_U32(ctx, 31, 0x38F738u);
    ctx->pc = 0x38F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F730u;
    // 0x38f734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x38F730u, 0x38F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F738u;
label_38f738:
    // 0x38f738: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x38f738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_38f73c:
    // 0x38f73c: 0xc0de4a4  jal         func_379290
label_38f740:
    if (ctx->pc == 0x38F740u) {
        ctx->pc = 0x38F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F73Cu;
        // 0x38f740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F744u;
        goto label_38f744;
    }
    ctx->pc = 0x38F73Cu;
    SET_GPR_U32(ctx, 31, 0x38F744u);
    ctx->pc = 0x38F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F73Cu;
    // 0x38f740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379290u, 0x38F73Cu, 0x38F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F744u;
label_38f744:
    // 0x38f744: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x38f744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_38f748:
    // 0x38f748: 0xc0de630  jal         func_3798C0
label_38f74c:
    if (ctx->pc == 0x38F74Cu) {
        ctx->pc = 0x38F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F748u;
        // 0x38f74c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F750u;
        goto label_38f750;
    }
    ctx->pc = 0x38F748u;
    SET_GPR_U32(ctx, 31, 0x38F750u);
    ctx->pc = 0x38F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F748u;
    // 0x38f74c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798C0u, 0x38F748u, 0x38F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F750u;
label_38f750:
    // 0x38f750: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38f750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38f754:
    // 0x38f754: 0xc0de5c4  jal         func_379710
label_38f758:
    if (ctx->pc == 0x38F758u) {
        ctx->pc = 0x38F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F754u;
        // 0x38f758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F75Cu;
        goto label_38f75c;
    }
    ctx->pc = 0x38F754u;
    SET_GPR_U32(ctx, 31, 0x38F75Cu);
    ctx->pc = 0x38F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F754u;
    // 0x38f758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379710u, 0x38F754u, 0x38F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F75Cu;
label_38f75c:
    // 0x38f75c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f760:
    // 0x38f760: 0xc0e3ccc  jal         func_38F330
label_38f764:
    if (ctx->pc == 0x38F764u) {
        ctx->pc = 0x38F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F760u;
        // 0x38f764: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F768u;
        goto label_38f768;
    }
    ctx->pc = 0x38F760u;
    SET_GPR_U32(ctx, 31, 0x38F768u);
    ctx->pc = 0x38F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F760u;
    // 0x38f764: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38F760u, 0x38F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F768u;
label_38f768:
    // 0x38f768: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38f768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38f76c:
    // 0x38f76c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38f770:
    if (ctx->pc == 0x38F770u) {
        ctx->pc = 0x38F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F76Cu;
        // 0x38f770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F774u;
        goto label_38f774;
    }
    ctx->pc = 0x38F76Cu;
    {
        const bool branch_taken_0x38f76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38f76c) {
            ctx->pc = 0x38F770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F76Cu;
            // 0x38f770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F780u;
            goto label_38f780;
        }
    }
    ctx->pc = 0x38F774u;
label_38f774:
    // 0x38f774: 0xc115cfa  jal         func_4573E8
label_38f778:
    if (ctx->pc == 0x38F778u) {
        ctx->pc = 0x38F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F774u;
        // 0x38f778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F77Cu;
        goto label_38f77c;
    }
    ctx->pc = 0x38F774u;
    SET_GPR_U32(ctx, 31, 0x38F77Cu);
    ctx->pc = 0x38F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F774u;
    // 0x38f778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38F774u, 0x38F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F77Cu;
label_38f77c:
    // 0x38f77c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38f77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38f780:
    // 0x38f780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38f780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f784:
    // 0x38f784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f788:
    // 0x38f788: 0x3e00008  jr          $ra
label_38f78c:
    if (ctx->pc == 0x38F78Cu) {
        ctx->pc = 0x38F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F788u;
        // 0x38f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F790u;
        goto label_fallthrough_0x38f788;
    }
    ctx->pc = 0x38F788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F788u;
        // 0x38f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38f788:
    ctx->pc = 0x38F790u;
}
