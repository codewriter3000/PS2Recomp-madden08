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

// Function: sub_0031F500
// Address: 0x31f500 - 0x31f668
void sub_0031F500_0x31f500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F500_0x31f500");
#endif

    switch (ctx->pc) {
        case 0x31f500u: goto label_31f500;
        case 0x31f504u: goto label_31f504;
        case 0x31f508u: goto label_31f508;
        case 0x31f50cu: goto label_31f50c;
        case 0x31f510u: goto label_31f510;
        case 0x31f514u: goto label_31f514;
        case 0x31f518u: goto label_31f518;
        case 0x31f51cu: goto label_31f51c;
        case 0x31f520u: goto label_31f520;
        case 0x31f524u: goto label_31f524;
        case 0x31f528u: goto label_31f528;
        case 0x31f52cu: goto label_31f52c;
        case 0x31f530u: goto label_31f530;
        case 0x31f534u: goto label_31f534;
        case 0x31f538u: goto label_31f538;
        case 0x31f53cu: goto label_31f53c;
        case 0x31f540u: goto label_31f540;
        case 0x31f544u: goto label_31f544;
        case 0x31f548u: goto label_31f548;
        case 0x31f54cu: goto label_31f54c;
        case 0x31f550u: goto label_31f550;
        case 0x31f554u: goto label_31f554;
        case 0x31f558u: goto label_31f558;
        case 0x31f55cu: goto label_31f55c;
        case 0x31f560u: goto label_31f560;
        case 0x31f564u: goto label_31f564;
        case 0x31f568u: goto label_31f568;
        case 0x31f56cu: goto label_31f56c;
        case 0x31f570u: goto label_31f570;
        case 0x31f574u: goto label_31f574;
        case 0x31f578u: goto label_31f578;
        case 0x31f57cu: goto label_31f57c;
        case 0x31f580u: goto label_31f580;
        case 0x31f584u: goto label_31f584;
        case 0x31f588u: goto label_31f588;
        case 0x31f58cu: goto label_31f58c;
        case 0x31f590u: goto label_31f590;
        case 0x31f594u: goto label_31f594;
        case 0x31f598u: goto label_31f598;
        case 0x31f59cu: goto label_31f59c;
        case 0x31f5a0u: goto label_31f5a0;
        case 0x31f5a4u: goto label_31f5a4;
        case 0x31f5a8u: goto label_31f5a8;
        case 0x31f5acu: goto label_31f5ac;
        case 0x31f5b0u: goto label_31f5b0;
        case 0x31f5b4u: goto label_31f5b4;
        case 0x31f5b8u: goto label_31f5b8;
        case 0x31f5bcu: goto label_31f5bc;
        case 0x31f5c0u: goto label_31f5c0;
        case 0x31f5c4u: goto label_31f5c4;
        case 0x31f5c8u: goto label_31f5c8;
        case 0x31f5ccu: goto label_31f5cc;
        case 0x31f5d0u: goto label_31f5d0;
        case 0x31f5d4u: goto label_31f5d4;
        case 0x31f5d8u: goto label_31f5d8;
        case 0x31f5dcu: goto label_31f5dc;
        case 0x31f5e0u: goto label_31f5e0;
        case 0x31f5e4u: goto label_31f5e4;
        case 0x31f5e8u: goto label_31f5e8;
        case 0x31f5ecu: goto label_31f5ec;
        case 0x31f5f0u: goto label_31f5f0;
        case 0x31f5f4u: goto label_31f5f4;
        case 0x31f5f8u: goto label_31f5f8;
        case 0x31f5fcu: goto label_31f5fc;
        case 0x31f600u: goto label_31f600;
        case 0x31f604u: goto label_31f604;
        case 0x31f608u: goto label_31f608;
        case 0x31f60cu: goto label_31f60c;
        case 0x31f610u: goto label_31f610;
        case 0x31f614u: goto label_31f614;
        case 0x31f618u: goto label_31f618;
        case 0x31f61cu: goto label_31f61c;
        case 0x31f620u: goto label_31f620;
        case 0x31f624u: goto label_31f624;
        case 0x31f628u: goto label_31f628;
        case 0x31f62cu: goto label_31f62c;
        case 0x31f630u: goto label_31f630;
        case 0x31f634u: goto label_31f634;
        case 0x31f638u: goto label_31f638;
        case 0x31f63cu: goto label_31f63c;
        case 0x31f640u: goto label_31f640;
        case 0x31f644u: goto label_31f644;
        case 0x31f648u: goto label_31f648;
        case 0x31f64cu: goto label_31f64c;
        case 0x31f650u: goto label_31f650;
        case 0x31f654u: goto label_31f654;
        case 0x31f658u: goto label_31f658;
        case 0x31f65cu: goto label_31f65c;
        case 0x31f660u: goto label_31f660;
        case 0x31f664u: goto label_31f664;
        default: break;
    }

    ctx->pc = 0x31f500u;

label_31f500:
    // 0x31f500: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x31f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_31f504:
    // 0x31f504: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x31f504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_31f508:
    // 0x31f508: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_31f50c:
    // 0x31f50c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x31f50cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f510:
    // 0x31f510: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x31f510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_31f514:
    // 0x31f514: 0x2869821  addu        $s3, $s4, $a2
    ctx->pc = 0x31f514u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
label_31f518:
    // 0x31f518: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x31f518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_31f51c:
    // 0x31f51c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31f51cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31f520:
    // 0x31f520: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x31f520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_31f524:
    // 0x31f524: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x31f524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_31f528:
    // 0x31f528: 0x18c00003  blez        $a2, . + 4 + (0x3 << 2)
label_31f52c:
    if (ctx->pc == 0x31F52Cu) {
        ctx->pc = 0x31F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F528u;
        // 0x31f52c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F530u;
        goto label_31f530;
    }
    ctx->pc = 0x31F528u;
    {
        const bool branch_taken_0x31f528 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x31F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F528u;
        // 0x31f52c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f528) {
            ctx->pc = 0x31F538u;
            goto label_31f538;
        }
    }
    ctx->pc = 0x31F530u;
label_31f530:
    // 0x31f530: 0x5e600014  bgtzl       $s3, . + 4 + (0x14 << 2)
label_31f534:
    if (ctx->pc == 0x31F534u) {
        ctx->pc = 0x31F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F530u;
        // 0x31f534: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F538u;
        goto label_31f538;
    }
    ctx->pc = 0x31F530u;
    {
        const bool branch_taken_0x31f530 = (GPR_S32(ctx, 19) > 0);
        if (branch_taken_0x31f530) {
            ctx->pc = 0x31F534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F530u;
            // 0x31f534: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F584u;
            goto label_31f584;
        }
    }
    ctx->pc = 0x31F538u;
label_31f538:
    // 0x31f538: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x31f538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_31f53c:
    // 0x31f53c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f53cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f540:
    // 0x31f540: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31f540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31f544:
    // 0x31f544: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31f544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31f548:
    // 0x31f548: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31f54c:
    if (ctx->pc == 0x31F54Cu) {
        ctx->pc = 0x31F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F548u;
        // 0x31f54c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F550u;
        goto label_31f550;
    }
    ctx->pc = 0x31F548u;
    {
        const bool branch_taken_0x31f548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F548u;
        // 0x31f54c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f548) {
            ctx->pc = 0x31F564u;
            goto label_31f564;
        }
    }
    ctx->pc = 0x31F550u;
label_31f550:
    // 0x31f550: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31f550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31f554:
    // 0x31f554: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31f554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31f558:
    // 0x31f558: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31f558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31f55c:
    // 0x31f55c: 0xa0f809  jalr        $a1
label_31f560:
    if (ctx->pc == 0x31F560u) {
        ctx->pc = 0x31F564u;
        goto label_31f564;
    }
    ctx->pc = 0x31F55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31F564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F55Cu, 0x31F564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31F564u;
label_31f564:
    // 0x31f564: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31f564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31f568:
    // 0x31f568: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31f568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f56c:
    // 0x31f56c: 0x24a42cc8  addiu       $a0, $a1, 0x2CC8
    ctx->pc = 0x31f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_31f570:
    // 0x31f570: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x31f570u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
label_31f574:
    // 0x31f574: 0x94a32cc8  lhu         $v1, 0x2CC8($a1)
    ctx->pc = 0x31f574u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_31f578:
    // 0x31f578: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31f578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31f57c:
    // 0x31f57c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_31f580:
    if (ctx->pc == 0x31F580u) {
        ctx->pc = 0x31F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F57Cu;
        // 0x31f580: 0xa4a32cc8  sh          $v1, 0x2CC8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F584u;
        goto label_31f584;
    }
    ctx->pc = 0x31F57Cu;
    {
        const bool branch_taken_0x31f57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F57Cu;
        // 0x31f580: 0xa4a32cc8  sh          $v1, 0x2CC8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f57c) {
            ctx->pc = 0x31F634u;
            goto label_31f634;
        }
    }
    ctx->pc = 0x31F584u;
label_31f584:
    // 0x31f584: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x31f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_31f588:
    // 0x31f588: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x31f588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_31f58c:
    // 0x31f58c: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x31f58cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_31f590:
    // 0x31f590: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x31f590u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_31f594:
    // 0x31f594: 0x265182a  slt         $v1, $s3, $a1
    ctx->pc = 0x31f594u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_31f598:
    // 0x31f598: 0x1680000b  bnez        $s4, . + 4 + (0xB << 2)
label_31f59c:
    if (ctx->pc == 0x31F59Cu) {
        ctx->pc = 0x31F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F598u;
        // 0x31f59c: 0xa3980a  movz        $s3, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F5A0u;
        goto label_31f5a0;
    }
    ctx->pc = 0x31F598u;
    {
        const bool branch_taken_0x31f598 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F598u;
        // 0x31f59c: 0xa3980a  movz        $s3, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f598) {
            ctx->pc = 0x31F5C8u;
            goto label_31f5c8;
        }
    }
    ctx->pc = 0x31F5A0u;
label_31f5a0:
    // 0x31f5a0: 0xb39023  subu        $s2, $a1, $s3
    ctx->pc = 0x31f5a0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_31f5a4:
    // 0x31f5a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31f5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31f5a8:
    // 0x31f5a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x31f5a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31f5ac:
    // 0x31f5ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31f5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31f5b0:
    // 0x31f5b0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x31f5b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31f5b4:
    // 0x31f5b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f5b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f5b8:
    // 0x31f5b8: 0xc0c8198  jal         func_320660
label_31f5bc:
    if (ctx->pc == 0x31F5BCu) {
        ctx->pc = 0x31F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5B8u;
        // 0x31f5bc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F5C0u;
        goto label_31f5c0;
    }
    ctx->pc = 0x31F5B8u;
    SET_GPR_U32(ctx, 31, 0x31F5C0u);
    ctx->pc = 0x31F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F5B8u;
    // 0x31f5bc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F5B8u, 0x31F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F5C0u;
label_31f5c0:
    // 0x31f5c0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_31f5c4:
    if (ctx->pc == 0x31F5C4u) {
        ctx->pc = 0x31F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5C0u;
        // 0x31f5c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F5C8u;
        goto label_31f5c8;
    }
    ctx->pc = 0x31F5C0u;
    {
        const bool branch_taken_0x31f5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5C0u;
        // 0x31f5c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f5c0) {
            ctx->pc = 0x31F634u;
            goto label_31f634;
        }
    }
    ctx->pc = 0x31F5C8u;
label_31f5c8:
    // 0x31f5c8: 0x12650012  beq         $s3, $a1, . + 4 + (0x12 << 2)
label_31f5cc:
    if (ctx->pc == 0x31F5CCu) {
        ctx->pc = 0x31F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5C8u;
        // 0x31f5cc: 0xb38023  subu        $s0, $a1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F5D0u;
        goto label_31f5d0;
    }
    ctx->pc = 0x31F5C8u;
    {
        const bool branch_taken_0x31f5c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 5));
        ctx->pc = 0x31F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5C8u;
        // 0x31f5cc: 0xb38023  subu        $s0, $a1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f5c8) {
            ctx->pc = 0x31F614u;
            goto label_31f614;
        }
    }
    ctx->pc = 0x31F5D0u;
label_31f5d0:
    // 0x31f5d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31f5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31f5d4:
    // 0x31f5d4: 0x2909021  addu        $s2, $s4, $s0
    ctx->pc = 0x31f5d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_31f5d8:
    // 0x31f5d8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x31f5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31f5dc:
    // 0x31f5dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31f5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31f5e0:
    // 0x31f5e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f5e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f5e4:
    // 0x31f5e4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x31f5e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_31f5e8:
    // 0x31f5e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x31f5e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f5ec:
    // 0x31f5ec: 0xc0c8198  jal         func_320660
label_31f5f0:
    if (ctx->pc == 0x31F5F0u) {
        ctx->pc = 0x31F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5ECu;
        // 0x31f5f0: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F5F4u;
        goto label_31f5f4;
    }
    ctx->pc = 0x31F5ECu;
    SET_GPR_U32(ctx, 31, 0x31F5F4u);
    ctx->pc = 0x31F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F5ECu;
    // 0x31f5f0: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F5ECu, 0x31F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F5F4u;
label_31f5f4:
    // 0x31f5f4: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x31f5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_31f5f8:
    // 0x31f5f8: 0x2332821  addu        $a1, $s1, $s3
    ctx->pc = 0x31f5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_31f5fc:
    // 0x31f5fc: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x31f5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_31f600:
    // 0x31f600: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x31f600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_31f604:
    // 0x31f604: 0xc1eb55c  jal         func_7AD570
label_31f608:
    if (ctx->pc == 0x31F608u) {
        ctx->pc = 0x31F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F604u;
        // 0x31f608: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F60Cu;
        goto label_31f60c;
    }
    ctx->pc = 0x31F604u;
    SET_GPR_U32(ctx, 31, 0x31F60Cu);
    ctx->pc = 0x31F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F604u;
    // 0x31f608: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31F604u, 0x31F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F60Cu;
label_31f60c:
    // 0x31f60c: 0x10000009  b           . + 4 + (0x9 << 2)
label_31f610:
    if (ctx->pc == 0x31F610u) {
        ctx->pc = 0x31F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F60Cu;
        // 0x31f610: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F614u;
        goto label_31f614;
    }
    ctx->pc = 0x31F60Cu;
    {
        const bool branch_taken_0x31f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F60Cu;
        // 0x31f610: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f60c) {
            ctx->pc = 0x31F634u;
            goto label_31f634;
        }
    }
    ctx->pc = 0x31F614u;
label_31f614:
    // 0x31f614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31f614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31f618:
    // 0x31f618: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31f618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_31f61c:
    // 0x31f61c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f61cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f620:
    // 0x31f620: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x31f620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_31f624:
    // 0x31f624: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f628:
    // 0x31f628: 0xc0c8198  jal         func_320660
label_31f62c:
    if (ctx->pc == 0x31F62Cu) {
        ctx->pc = 0x31F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F628u;
        // 0x31f62c: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F630u;
        goto label_31f630;
    }
    ctx->pc = 0x31F628u;
    SET_GPR_U32(ctx, 31, 0x31F630u);
    ctx->pc = 0x31F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F628u;
    // 0x31f62c: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F628u, 0x31F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F630u;
label_31f630:
    // 0x31f630: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x31f630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_31f634:
    // 0x31f634: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x31f634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31f638:
    // 0x31f638: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x31f638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31f63c:
    // 0x31f63c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x31f63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31f640:
    // 0x31f640: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31f640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31f644:
    // 0x31f644: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x31f644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31f648:
    // 0x31f648: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x31f648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31f64c:
    // 0x31f64c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31f650:
    // 0x31f650: 0x3e00008  jr          $ra
label_31f654:
    if (ctx->pc == 0x31F654u) {
        ctx->pc = 0x31F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F650u;
        // 0x31f654: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F658u;
        goto label_31f658;
    }
    ctx->pc = 0x31F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F650u;
        // 0x31f654: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F658u;
label_31f658:
    // 0x31f658: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x31f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_31f65c:
    // 0x31f65c: 0x0  nop
    ctx->pc = 0x31f65cu;
    // NOP
label_31f660:
    // 0x31f660: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x31f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_31f664:
    // 0x31f664: 0x0  nop
    ctx->pc = 0x31f664u;
    // NOP
}
