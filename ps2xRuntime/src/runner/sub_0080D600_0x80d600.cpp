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

// Function: sub_0080D600
// Address: 0x80d600 - 0x80d8f8
void sub_0080D600_0x80d600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080D600_0x80d600");
#endif

    switch (ctx->pc) {
        case 0x80d600u: goto label_80d600;
        case 0x80d604u: goto label_80d604;
        case 0x80d608u: goto label_80d608;
        case 0x80d60cu: goto label_80d60c;
        case 0x80d610u: goto label_80d610;
        case 0x80d614u: goto label_80d614;
        case 0x80d618u: goto label_80d618;
        case 0x80d61cu: goto label_80d61c;
        case 0x80d620u: goto label_80d620;
        case 0x80d624u: goto label_80d624;
        case 0x80d628u: goto label_80d628;
        case 0x80d62cu: goto label_80d62c;
        case 0x80d630u: goto label_80d630;
        case 0x80d634u: goto label_80d634;
        case 0x80d638u: goto label_80d638;
        case 0x80d63cu: goto label_80d63c;
        case 0x80d640u: goto label_80d640;
        case 0x80d644u: goto label_80d644;
        case 0x80d648u: goto label_80d648;
        case 0x80d64cu: goto label_80d64c;
        case 0x80d650u: goto label_80d650;
        case 0x80d654u: goto label_80d654;
        case 0x80d658u: goto label_80d658;
        case 0x80d65cu: goto label_80d65c;
        case 0x80d660u: goto label_80d660;
        case 0x80d664u: goto label_80d664;
        case 0x80d668u: goto label_80d668;
        case 0x80d66cu: goto label_80d66c;
        case 0x80d670u: goto label_80d670;
        case 0x80d674u: goto label_80d674;
        case 0x80d678u: goto label_80d678;
        case 0x80d67cu: goto label_80d67c;
        case 0x80d680u: goto label_80d680;
        case 0x80d684u: goto label_80d684;
        case 0x80d688u: goto label_80d688;
        case 0x80d68cu: goto label_80d68c;
        case 0x80d690u: goto label_80d690;
        case 0x80d694u: goto label_80d694;
        case 0x80d698u: goto label_80d698;
        case 0x80d69cu: goto label_80d69c;
        case 0x80d6a0u: goto label_80d6a0;
        case 0x80d6a4u: goto label_80d6a4;
        case 0x80d6a8u: goto label_80d6a8;
        case 0x80d6acu: goto label_80d6ac;
        case 0x80d6b0u: goto label_80d6b0;
        case 0x80d6b4u: goto label_80d6b4;
        case 0x80d6b8u: goto label_80d6b8;
        case 0x80d6bcu: goto label_80d6bc;
        case 0x80d6c0u: goto label_80d6c0;
        case 0x80d6c4u: goto label_80d6c4;
        case 0x80d6c8u: goto label_80d6c8;
        case 0x80d6ccu: goto label_80d6cc;
        case 0x80d6d0u: goto label_80d6d0;
        case 0x80d6d4u: goto label_80d6d4;
        case 0x80d6d8u: goto label_80d6d8;
        case 0x80d6dcu: goto label_80d6dc;
        case 0x80d6e0u: goto label_80d6e0;
        case 0x80d6e4u: goto label_80d6e4;
        case 0x80d6e8u: goto label_80d6e8;
        case 0x80d6ecu: goto label_80d6ec;
        case 0x80d6f0u: goto label_80d6f0;
        case 0x80d6f4u: goto label_80d6f4;
        case 0x80d6f8u: goto label_80d6f8;
        case 0x80d6fcu: goto label_80d6fc;
        case 0x80d700u: goto label_80d700;
        case 0x80d704u: goto label_80d704;
        case 0x80d708u: goto label_80d708;
        case 0x80d70cu: goto label_80d70c;
        case 0x80d710u: goto label_80d710;
        case 0x80d714u: goto label_80d714;
        case 0x80d718u: goto label_80d718;
        case 0x80d71cu: goto label_80d71c;
        case 0x80d720u: goto label_80d720;
        case 0x80d724u: goto label_80d724;
        case 0x80d728u: goto label_80d728;
        case 0x80d72cu: goto label_80d72c;
        case 0x80d730u: goto label_80d730;
        case 0x80d734u: goto label_80d734;
        case 0x80d738u: goto label_80d738;
        case 0x80d73cu: goto label_80d73c;
        case 0x80d740u: goto label_80d740;
        case 0x80d744u: goto label_80d744;
        case 0x80d748u: goto label_80d748;
        case 0x80d74cu: goto label_80d74c;
        case 0x80d750u: goto label_80d750;
        case 0x80d754u: goto label_80d754;
        case 0x80d758u: goto label_80d758;
        case 0x80d75cu: goto label_80d75c;
        case 0x80d760u: goto label_80d760;
        case 0x80d764u: goto label_80d764;
        case 0x80d768u: goto label_80d768;
        case 0x80d76cu: goto label_80d76c;
        case 0x80d770u: goto label_80d770;
        case 0x80d774u: goto label_80d774;
        case 0x80d778u: goto label_80d778;
        case 0x80d77cu: goto label_80d77c;
        case 0x80d780u: goto label_80d780;
        case 0x80d784u: goto label_80d784;
        case 0x80d788u: goto label_80d788;
        case 0x80d78cu: goto label_80d78c;
        case 0x80d790u: goto label_80d790;
        case 0x80d794u: goto label_80d794;
        case 0x80d798u: goto label_80d798;
        case 0x80d79cu: goto label_80d79c;
        case 0x80d7a0u: goto label_80d7a0;
        case 0x80d7a4u: goto label_80d7a4;
        case 0x80d7a8u: goto label_80d7a8;
        case 0x80d7acu: goto label_80d7ac;
        case 0x80d7b0u: goto label_80d7b0;
        case 0x80d7b4u: goto label_80d7b4;
        case 0x80d7b8u: goto label_80d7b8;
        case 0x80d7bcu: goto label_80d7bc;
        case 0x80d7c0u: goto label_80d7c0;
        case 0x80d7c4u: goto label_80d7c4;
        case 0x80d7c8u: goto label_80d7c8;
        case 0x80d7ccu: goto label_80d7cc;
        case 0x80d7d0u: goto label_80d7d0;
        case 0x80d7d4u: goto label_80d7d4;
        case 0x80d7d8u: goto label_80d7d8;
        case 0x80d7dcu: goto label_80d7dc;
        case 0x80d7e0u: goto label_80d7e0;
        case 0x80d7e4u: goto label_80d7e4;
        case 0x80d7e8u: goto label_80d7e8;
        case 0x80d7ecu: goto label_80d7ec;
        case 0x80d7f0u: goto label_80d7f0;
        case 0x80d7f4u: goto label_80d7f4;
        case 0x80d7f8u: goto label_80d7f8;
        case 0x80d7fcu: goto label_80d7fc;
        case 0x80d800u: goto label_80d800;
        case 0x80d804u: goto label_80d804;
        case 0x80d808u: goto label_80d808;
        case 0x80d80cu: goto label_80d80c;
        case 0x80d810u: goto label_80d810;
        case 0x80d814u: goto label_80d814;
        case 0x80d818u: goto label_80d818;
        case 0x80d81cu: goto label_80d81c;
        case 0x80d820u: goto label_80d820;
        case 0x80d824u: goto label_80d824;
        case 0x80d828u: goto label_80d828;
        case 0x80d82cu: goto label_80d82c;
        case 0x80d830u: goto label_80d830;
        case 0x80d834u: goto label_80d834;
        case 0x80d838u: goto label_80d838;
        case 0x80d83cu: goto label_80d83c;
        case 0x80d840u: goto label_80d840;
        case 0x80d844u: goto label_80d844;
        case 0x80d848u: goto label_80d848;
        case 0x80d84cu: goto label_80d84c;
        case 0x80d850u: goto label_80d850;
        case 0x80d854u: goto label_80d854;
        case 0x80d858u: goto label_80d858;
        case 0x80d85cu: goto label_80d85c;
        case 0x80d860u: goto label_80d860;
        case 0x80d864u: goto label_80d864;
        case 0x80d868u: goto label_80d868;
        case 0x80d86cu: goto label_80d86c;
        case 0x80d870u: goto label_80d870;
        case 0x80d874u: goto label_80d874;
        case 0x80d878u: goto label_80d878;
        case 0x80d87cu: goto label_80d87c;
        case 0x80d880u: goto label_80d880;
        case 0x80d884u: goto label_80d884;
        case 0x80d888u: goto label_80d888;
        case 0x80d88cu: goto label_80d88c;
        case 0x80d890u: goto label_80d890;
        case 0x80d894u: goto label_80d894;
        case 0x80d898u: goto label_80d898;
        case 0x80d89cu: goto label_80d89c;
        case 0x80d8a0u: goto label_80d8a0;
        case 0x80d8a4u: goto label_80d8a4;
        case 0x80d8a8u: goto label_80d8a8;
        case 0x80d8acu: goto label_80d8ac;
        case 0x80d8b0u: goto label_80d8b0;
        case 0x80d8b4u: goto label_80d8b4;
        case 0x80d8b8u: goto label_80d8b8;
        case 0x80d8bcu: goto label_80d8bc;
        case 0x80d8c0u: goto label_80d8c0;
        case 0x80d8c4u: goto label_80d8c4;
        case 0x80d8c8u: goto label_80d8c8;
        case 0x80d8ccu: goto label_80d8cc;
        case 0x80d8d0u: goto label_80d8d0;
        case 0x80d8d4u: goto label_80d8d4;
        case 0x80d8d8u: goto label_80d8d8;
        case 0x80d8dcu: goto label_80d8dc;
        case 0x80d8e0u: goto label_80d8e0;
        case 0x80d8e4u: goto label_80d8e4;
        case 0x80d8e8u: goto label_80d8e8;
        case 0x80d8ecu: goto label_80d8ec;
        case 0x80d8f0u: goto label_80d8f0;
        case 0x80d8f4u: goto label_80d8f4;
        default: break;
    }

    ctx->pc = 0x80d600u;

label_80d600:
    // 0x80d600: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x80d600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_80d604:
    // 0x80d604: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x80d604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_80d608:
    // 0x80d608: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x80d608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_80d60c:
    // 0x80d60c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80d60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d610:
    // 0x80d610: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x80d610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_80d614:
    // 0x80d614: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x80d614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d618:
    // 0x80d618: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x80d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_80d61c:
    // 0x80d61c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x80d61cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80d620:
    // 0x80d620: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x80d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_80d624:
    // 0x80d624: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80d624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d628:
    // 0x80d628: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x80d628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_80d62c:
    // 0x80d62c: 0x30f5ffff  andi        $s5, $a3, 0xFFFF
    ctx->pc = 0x80d62cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_80d630:
    // 0x80d630: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x80d630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_80d634:
    // 0x80d634: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80d634u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d638:
    // 0x80d638: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x80d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_80d63c:
    // 0x80d63c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x80d63cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_80d640:
    // 0x80d640: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x80d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_80d644:
    // 0x80d644: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x80d644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_80d648:
    // 0x80d648: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x80d648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_80d64c:
    // 0x80d64c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x80d64cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_80d650:
    // 0x80d650: 0x8ee20008  lw          $v0, 0x8($s7)
    ctx->pc = 0x80d650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_80d654:
    // 0x80d654: 0x10460012  beq         $v0, $a2, . + 4 + (0x12 << 2)
label_80d658:
    if (ctx->pc == 0x80D658u) {
        ctx->pc = 0x80D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D654u;
        // 0x80d658: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D65Cu;
        goto label_80d65c;
    }
    ctx->pc = 0x80D654u;
    {
        const bool branch_taken_0x80d654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x80D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D654u;
        // 0x80d658: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d654) {
            ctx->pc = 0x80D6A0u;
            goto label_80d6a0;
        }
    }
    ctx->pc = 0x80D65Cu;
label_80d65c:
    // 0x80d65c: 0x2c4200ff  sltiu       $v0, $v0, 0xFF
    ctx->pc = 0x80d65cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
label_80d660:
    // 0x80d660: 0x1000000c  b           . + 4 + (0xC << 2)
label_80d664:
    if (ctx->pc == 0x80D664u) {
        ctx->pc = 0x80D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D660u;
        // 0x80d664: 0x8ef1000c  lw          $s1, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D668u;
        goto label_80d668;
    }
    ctx->pc = 0x80D660u;
    {
        const bool branch_taken_0x80d660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D660u;
        // 0x80d664: 0x8ef1000c  lw          $s1, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d660) {
            ctx->pc = 0x80D694u;
            goto label_80d694;
        }
    }
    ctx->pc = 0x80D668u;
label_80d668:
    // 0x80d668: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x80d668u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80d66c:
    // 0x80d66c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x80d66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_80d670:
    // 0x80d670: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x80d670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
label_80d674:
    // 0x80d674: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x80d674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80d678:
    // 0x80d678: 0x10860009  beq         $a0, $a2, . + 4 + (0x9 << 2)
label_80d67c:
    if (ctx->pc == 0x80D67Cu) {
        ctx->pc = 0x80D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D678u;
        // 0x80d67c: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D680u;
        goto label_80d680;
    }
    ctx->pc = 0x80D678u;
    {
        const bool branch_taken_0x80d678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x80D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D678u;
        // 0x80d67c: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d678) {
            ctx->pc = 0x80D6A0u;
            goto label_80d6a0;
        }
    }
    ctx->pc = 0x80D680u;
label_80d680:
    // 0x80d680: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x80d680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_80d684:
    // 0x80d684: 0x2e0300fe  sltiu       $v1, $s0, 0xFE
    ctx->pc = 0x80d684u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)254) ? 1 : 0);
label_80d688:
    // 0x80d688: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
label_80d68c:
    if (ctx->pc == 0x80D68Cu) {
        ctx->pc = 0x80D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D688u;
        // 0x80d68c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D690u;
        goto label_80d690;
    }
    ctx->pc = 0x80D688u;
    {
        const bool branch_taken_0x80d688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D688u;
        // 0x80d68c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d688) {
            ctx->pc = 0x80D7D4u;
            goto label_80d7d4;
        }
    }
    ctx->pc = 0x80D690u;
label_80d690:
    // 0x80d690: 0x2c8200ff  sltiu       $v0, $a0, 0xFF
    ctx->pc = 0x80d690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
label_80d694:
    // 0x80d694: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_80d698:
    if (ctx->pc == 0x80D698u) {
        ctx->pc = 0x80D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D694u;
        // 0x80d698: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D69Cu;
        goto label_80d69c;
    }
    ctx->pc = 0x80D694u;
    {
        const bool branch_taken_0x80d694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D694u;
        // 0x80d698: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d694) {
            ctx->pc = 0x80D668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d668;
        }
    }
    ctx->pc = 0x80D69Cu;
label_80d69c:
    // 0x80d69c: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x80d69cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80d6a0:
    // 0x80d6a0: 0x16800088  bnez        $s4, . + 4 + (0x88 << 2)
label_80d6a4:
    if (ctx->pc == 0x80D6A4u) {
        ctx->pc = 0x80D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6A0u;
        // 0x80d6a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D6A8u;
        goto label_80d6a8;
    }
    ctx->pc = 0x80D6A0u;
    {
        const bool branch_taken_0x80d6a0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6A0u;
        // 0x80d6a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d6a0) {
            ctx->pc = 0x80D8C4u;
            goto label_80d8c4;
        }
    }
    ctx->pc = 0x80D6A8u;
label_80d6a8:
    // 0x80d6a8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x80d6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_80d6ac:
    // 0x80d6ac: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x80d6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_80d6b0:
    // 0x80d6b0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x80d6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_80d6b4:
    // 0x80d6b4: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80d6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80d6b8:
    // 0x80d6b8: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x80d6b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_80d6bc:
    // 0x80d6bc: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x80d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_80d6c0:
    // 0x80d6c0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x80d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80d6c4:
    // 0x80d6c4: 0x29942  srl         $s3, $v0, 5
    ctx->pc = 0x80d6c4u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
label_80d6c8:
    // 0x80d6c8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_80d6cc:
    if (ctx->pc == 0x80D6CCu) {
        ctx->pc = 0x80D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6C8u;
        // 0x80d6cc: 0x138880  sll         $s1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D6D0u;
        goto label_80d6d0;
    }
    ctx->pc = 0x80D6C8u;
    {
        const bool branch_taken_0x80d6c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6C8u;
        // 0x80d6cc: 0x138880  sll         $s1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d6c8) {
            ctx->pc = 0x80D6E8u;
            goto label_80d6e8;
        }
    }
    ctx->pc = 0x80D6D0u;
label_80d6d0:
    // 0x80d6d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80d6d4:
    // 0x80d6d4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x80d6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_80d6d8:
    // 0x80d6d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x80d6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80d6dc:
    // 0x80d6dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x80d6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_80d6e0:
    // 0x80d6e0: 0xa0f809  jalr        $a1
label_80d6e4:
    if (ctx->pc == 0x80D6E4u) {
        ctx->pc = 0x80D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6E0u;
        // 0x80d6e4: 0xafbe0008  sw          $fp, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D6E8u;
        goto label_80d6e8;
    }
    ctx->pc = 0x80D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80D6E8u);
        ctx->pc = 0x80D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6E0u;
        // 0x80d6e4: 0xafbe0008  sw          $fp, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D6E0u, 0x80D6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80D6E8u;
label_80d6e8:
    // 0x80d6e8: 0x26d6004c  addiu       $s6, $s6, 0x4C
    ctx->pc = 0x80d6e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 76));
label_80d6ec:
    // 0x80d6ec: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x80d6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80d6f0:
    // 0x80d6f0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x80d6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_80d6f4:
    // 0x80d6f4: 0xc1fdd66  jal         func_7F7598
label_80d6f8:
    if (ctx->pc == 0x80D6F8u) {
        ctx->pc = 0x80D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D6F4u;
        // 0x80d6f8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D6FCu;
        goto label_80d6fc;
    }
    ctx->pc = 0x80D6F4u;
    SET_GPR_U32(ctx, 31, 0x80D6FCu);
    ctx->pc = 0x80D6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D6F4u;
    // 0x80d6f8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x80D6F4u, 0x80D6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D6FCu;
label_80d6fc:
    // 0x80d6fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x80d6fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80d700:
    // 0x80d700: 0x1680003e  bnez        $s4, . + 4 + (0x3E << 2)
label_80d704:
    if (ctx->pc == 0x80D704u) {
        ctx->pc = 0x80D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D700u;
        // 0x80d704: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D708u;
        goto label_80d708;
    }
    ctx->pc = 0x80D700u;
    {
        const bool branch_taken_0x80d700 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D700u;
        // 0x80d704: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d700) {
            ctx->pc = 0x80D7FCu;
            goto label_80d7fc;
        }
    }
    ctx->pc = 0x80D708u;
label_80d708:
    // 0x80d708: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d70c:
    // 0x80d70c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x80d70cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_80d710:
    // 0x80d710: 0x132140  sll         $a0, $s3, 5
    ctx->pc = 0x80d710u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
label_80d714:
    // 0x80d714: 0xac510020  sw          $s1, 0x20($v0)
    ctx->pc = 0x80d714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 17));
label_80d718:
    // 0x80d718: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x80d718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_80d71c:
    // 0x80d71c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d720:
    // 0x80d720: 0xa4550042  sh          $s5, 0x42($v0)
    ctx->pc = 0x80d720u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 66), (uint16_t)GPR_U32(ctx, 21));
label_80d724:
    // 0x80d724: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d728:
    // 0x80d728: 0xa4750040  sh          $s5, 0x40($v1)
    ctx->pc = 0x80d728u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 21));
label_80d72c:
    // 0x80d72c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d730:
    // 0x80d730: 0xa4400044  sh          $zero, 0x44($v0)
    ctx->pc = 0x80d730u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 0));
label_80d734:
    // 0x80d734: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d738:
    // 0x80d738: 0xa4600046  sh          $zero, 0x46($v1)
    ctx->pc = 0x80d738u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 0));
label_80d73c:
    // 0x80d73c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d740:
    // 0x80d740: 0xa4450048  sh          $a1, 0x48($v0)
    ctx->pc = 0x80d740u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 5));
label_80d744:
    // 0x80d744: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d748:
    // 0x80d748: 0xa070004a  sb          $s0, 0x4A($v1)
    ctx->pc = 0x80d748u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 74), (uint8_t)GPR_U32(ctx, 16));
label_80d74c:
    // 0x80d74c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d750:
    // 0x80d750: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x80d750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
label_80d754:
    // 0x80d754: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d758:
    // 0x80d758: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x80d758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
label_80d75c:
    // 0x80d75c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d760:
    // 0x80d760: 0xac5e001c  sw          $fp, 0x1C($v0)
    ctx->pc = 0x80d760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 30));
label_80d764:
    // 0x80d764: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80d764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80d768:
    // 0x80d768: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d76c:
    // 0x80d76c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x80d76cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_80d770:
    // 0x80d770: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d774:
    // 0x80d774: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x80d774u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_80d778:
    // 0x80d778: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d77c:
    // 0x80d77c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x80d77cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_80d780:
    // 0x80d780: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d784:
    // 0x80d784: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x80d784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_80d788:
    // 0x80d788: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d78c:
    // 0x80d78c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x80d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_80d790:
    // 0x80d790: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
label_80d794:
    if (ctx->pc == 0x80D794u) {
        ctx->pc = 0x80D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D790u;
        // 0x80d794: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D798u;
        goto label_80d798;
    }
    ctx->pc = 0x80D790u;
    {
        const bool branch_taken_0x80d790 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D790u;
        // 0x80d794: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d790) {
            ctx->pc = 0x80D7F8u;
            goto label_80d7f8;
        }
    }
    ctx->pc = 0x80D798u;
label_80d798:
    // 0x80d798: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x80d798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d79c:
    // 0x80d79c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x80d79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80d7a0:
    // 0x80d7a0: 0x8cc50020  lw          $a1, 0x20($a2)
    ctx->pc = 0x80d7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_80d7a4:
    // 0x80d7a4: 0xb50018  mult        $zero, $a1, $s5
    ctx->pc = 0x80d7a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_80d7a8:
    // 0x80d7a8: 0x2812  mflo        $a1
    ctx->pc = 0x80d7a8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_80d7ac:
    // 0x80d7ac: 0xc1fdd66  jal         func_7F7598
label_80d7b0:
    if (ctx->pc == 0x80D7B0u) {
        ctx->pc = 0x80D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7ACu;
        // 0x80d7b0: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D7B4u;
        goto label_80d7b4;
    }
    ctx->pc = 0x80D7ACu;
    SET_GPR_U32(ctx, 31, 0x80D7B4u);
    ctx->pc = 0x80D7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D7ACu;
    // 0x80d7b0: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x80D7ACu, 0x80D7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D7B4u;
label_80d7b4:
    // 0x80d7b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x80d7b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80d7b8:
    // 0x80d7b8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
label_80d7bc:
    if (ctx->pc == 0x80D7BCu) {
        ctx->pc = 0x80D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7B8u;
        // 0x80d7bc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D7C0u;
        goto label_80d7c0;
    }
    ctx->pc = 0x80D7B8u;
    {
        const bool branch_taken_0x80d7b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7B8u;
        // 0x80d7bc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d7b8) {
            ctx->pc = 0x80D7DCu;
            goto label_80d7dc;
        }
    }
    ctx->pc = 0x80D7C0u;
label_80d7c0:
    // 0x80d7c0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x80d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80d7c4:
    // 0x80d7c4: 0xc1fdda8  jal         func_7F76A0
label_80d7c8:
    if (ctx->pc == 0x80D7C8u) {
        ctx->pc = 0x80D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7C4u;
        // 0x80d7c8: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D7CCu;
        goto label_80d7cc;
    }
    ctx->pc = 0x80D7C4u;
    SET_GPR_U32(ctx, 31, 0x80D7CCu);
    ctx->pc = 0x80D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D7C4u;
    // 0x80d7c8: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80D7C4u, 0x80D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D7CCu;
label_80d7cc:
    // 0x80d7cc: 0x1000000b  b           . + 4 + (0xB << 2)
label_80d7d0:
    if (ctx->pc == 0x80D7D0u) {
        ctx->pc = 0x80D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7CCu;
        // 0x80d7d0: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D7D4u;
        goto label_80d7d4;
    }
    ctx->pc = 0x80D7CCu;
    {
        const bool branch_taken_0x80d7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7CCu;
        // 0x80d7d0: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d7cc) {
            ctx->pc = 0x80D7FCu;
            goto label_80d7fc;
        }
    }
    ctx->pc = 0x80D7D4u;
label_80d7d4:
    // 0x80d7d4: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_80d7d8:
    if (ctx->pc == 0x80D7D8u) {
        ctx->pc = 0x80D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7D4u;
        // 0x80d7d8: 0x2414002f  addiu       $s4, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D7DCu;
        goto label_80d7dc;
    }
    ctx->pc = 0x80D7D4u;
    {
        const bool branch_taken_0x80d7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7D4u;
        // 0x80d7d8: 0x2414002f  addiu       $s4, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d7d4) {
            ctx->pc = 0x80D6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d6a0;
        }
    }
    ctx->pc = 0x80D7DCu;
label_80d7dc:
    // 0x80d7dc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d7e0:
    // 0x80d7e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80d7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d7e4:
    // 0x80d7e4: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x80d7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_80d7e8:
    // 0x80d7e8: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x80d7e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_80d7ec:
    // 0x80d7ec: 0x3012  mflo        $a2
    ctx->pc = 0x80d7ecu;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_80d7f0:
    // 0x80d7f0: 0xc1eb53a  jal         func_7AD4E8
label_80d7f4:
    if (ctx->pc == 0x80D7F4u) {
        ctx->pc = 0x80D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7F0u;
        // 0x80d7f4: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D7F8u;
        goto label_80d7f8;
    }
    ctx->pc = 0x80D7F0u;
    SET_GPR_U32(ctx, 31, 0x80D7F8u);
    ctx->pc = 0x80D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D7F0u;
    // 0x80d7f4: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80D7F0u, 0x80D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D7F8u;
label_80d7f8:
    // 0x80d7f8: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80d7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80d7fc:
    // 0x80d7fc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_80d800:
    if (ctx->pc == 0x80D800u) {
        ctx->pc = 0x80D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7FCu;
        // 0x80d800: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D804u;
        goto label_80d804;
    }
    ctx->pc = 0x80D7FCu;
    {
        const bool branch_taken_0x80d7fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D7FCu;
        // 0x80d800: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d7fc) {
            ctx->pc = 0x80D820u;
            goto label_80d820;
        }
    }
    ctx->pc = 0x80D804u;
label_80d804:
    // 0x80d804: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80d804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80d808:
    // 0x80d808: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80d808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80d80c:
    // 0x80d80c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x80d80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_80d810:
    // 0x80d810: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x80d810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_80d814:
    // 0x80d814: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x80d814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80d818:
    // 0x80d818: 0xa0f809  jalr        $a1
label_80d81c:
    if (ctx->pc == 0x80D81Cu) {
        ctx->pc = 0x80D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D818u;
        // 0x80d81c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D820u;
        goto label_80d820;
    }
    ctx->pc = 0x80D818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80D820u);
        ctx->pc = 0x80D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D818u;
        // 0x80d81c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D818u, 0x80D820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80D820u;
label_80d820:
    // 0x80d820: 0x16800028  bnez        $s4, . + 4 + (0x28 << 2)
label_80d824:
    if (ctx->pc == 0x80D824u) {
        ctx->pc = 0x80D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D820u;
        // 0x80d824: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D828u;
        goto label_80d828;
    }
    ctx->pc = 0x80D820u;
    {
        const bool branch_taken_0x80d820 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D820u;
        // 0x80d824: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d820) {
            ctx->pc = 0x80D8C4u;
            goto label_80d8c4;
        }
    }
    ctx->pc = 0x80D828u;
label_80d828:
    // 0x80d828: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x80d828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d82c:
    // 0x80d82c: 0xc2033e8  jal         func_80CFA0
label_80d830:
    if (ctx->pc == 0x80D830u) {
        ctx->pc = 0x80D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D82Cu;
        // 0x80d830: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D834u;
        goto label_80d834;
    }
    ctx->pc = 0x80D82Cu;
    SET_GPR_U32(ctx, 31, 0x80D834u);
    ctx->pc = 0x80D830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D82Cu;
    // 0x80d830: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80CFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80CFA0u, 0x80D82Cu, 0x80D834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D834u;
label_80d834:
    // 0x80d834: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x80d834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_80d838:
    // 0x80d838: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_80d83c:
    if (ctx->pc == 0x80D83Cu) {
        ctx->pc = 0x80D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D838u;
        // 0x80d83c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D840u;
        goto label_80d840;
    }
    ctx->pc = 0x80D838u;
    {
        const bool branch_taken_0x80d838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D838u;
        // 0x80d83c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d838) {
            ctx->pc = 0x80D848u;
            goto label_80d848;
        }
    }
    ctx->pc = 0x80D840u;
label_80d840:
    // 0x80d840: 0x10000014  b           . + 4 + (0x14 << 2)
label_80d844:
    if (ctx->pc == 0x80D844u) {
        ctx->pc = 0x80D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D840u;
        // 0x80d844: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D848u;
        goto label_80d848;
    }
    ctx->pc = 0x80D840u;
    {
        const bool branch_taken_0x80d840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D840u;
        // 0x80d844: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d840) {
            ctx->pc = 0x80D894u;
            goto label_80d894;
        }
    }
    ctx->pc = 0x80D848u;
label_80d848:
    // 0x80d848: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x80d848u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_80d84c:
    // 0x80d84c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d850:
    // 0x80d850: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80d850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_80d854:
    // 0x80d854: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x80d854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80d858:
    // 0x80d858: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
label_80d85c:
    if (ctx->pc == 0x80D85Cu) {
        ctx->pc = 0x80D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D858u;
        // 0x80d85c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D860u;
        goto label_80d860;
    }
    ctx->pc = 0x80D858u;
    {
        const bool branch_taken_0x80d858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x80d858) {
            ctx->pc = 0x80D85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D858u;
            // 0x80d85c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D894u;
            goto label_80d894;
        }
    }
    ctx->pc = 0x80D860u;
label_80d860:
    // 0x80d860: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x80d860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d864:
    // 0x80d864: 0x0  nop
    ctx->pc = 0x80d864u;
    // NOP
label_80d868:
    // 0x80d868: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x80d868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_80d86c:
    // 0x80d86c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x80d86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80d870:
    // 0x80d870: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x80d870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_80d874:
    // 0x80d874: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d878:
    // 0x80d878: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x80d878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80d87c:
    // 0x80d87c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x80d87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_80d880:
    // 0x80d880: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_80d884:
    if (ctx->pc == 0x80D884u) {
        ctx->pc = 0x80D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D880u;
        // 0x80d884: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D888u;
        goto label_80d888;
    }
    ctx->pc = 0x80D880u;
    {
        const bool branch_taken_0x80d880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D880u;
        // 0x80d884: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d880) {
            ctx->pc = 0x80D868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d868;
        }
    }
    ctx->pc = 0x80D888u;
label_80d888:
    // 0x80d888: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d88c:
    // 0x80d88c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_80d890:
    // 0x80d890: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x80d890u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_80d894:
    // 0x80d894: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80d894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d898:
    // 0x80d898: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80d898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d89c:
    // 0x80d89c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x80d89cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_80d8a0:
    // 0x80d8a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x80d8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80d8a4:
    // 0x80d8a4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x80d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_80d8a8:
    // 0x80d8a8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x80d8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80d8ac:
    // 0x80d8ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80d8b0:
    // 0x80d8b0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x80d8b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_80d8b4:
    // 0x80d8b4: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x80d8b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_80d8b8:
    // 0x80d8b8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_80d8bc:
    if (ctx->pc == 0x80D8BCu) {
        ctx->pc = 0x80D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D8B8u;
        // 0x80d8bc: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D8C0u;
        goto label_80d8c0;
    }
    ctx->pc = 0x80D8B8u;
    {
        const bool branch_taken_0x80d8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D8B8u;
        // 0x80d8bc: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d8b8) {
            ctx->pc = 0x80D8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d8a0;
        }
    }
    ctx->pc = 0x80D8C0u;
label_80d8c0:
    // 0x80d8c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x80d8c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80d8c4:
    // 0x80d8c4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x80d8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_80d8c8:
    // 0x80d8c8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x80d8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_80d8cc:
    // 0x80d8cc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x80d8ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_80d8d0:
    // 0x80d8d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x80d8d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80d8d4:
    // 0x80d8d4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x80d8d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_80d8d8:
    // 0x80d8d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x80d8d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_80d8dc:
    // 0x80d8dc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x80d8dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80d8e0:
    // 0x80d8e0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x80d8e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80d8e4:
    // 0x80d8e4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x80d8e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80d8e8:
    // 0x80d8e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x80d8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_80d8ec:
    // 0x80d8ec: 0x3e00008  jr          $ra
label_80d8f0:
    if (ctx->pc == 0x80D8F0u) {
        ctx->pc = 0x80D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D8ECu;
        // 0x80d8f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D8F4u;
        goto label_80d8f4;
    }
    ctx->pc = 0x80D8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D8ECu;
        // 0x80d8f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80D8F4u;
label_80d8f4:
    // 0x80d8f4: 0x0  nop
    ctx->pc = 0x80d8f4u;
    // NOP
}
