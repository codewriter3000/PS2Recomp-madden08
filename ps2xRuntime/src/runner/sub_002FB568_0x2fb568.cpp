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

// Function: sub_002FB568
// Address: 0x2fb568 - 0x2fb8a8
void sub_002FB568_0x2fb568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FB568_0x2fb568");
#endif

    switch (ctx->pc) {
        case 0x2fb568u: goto label_2fb568;
        case 0x2fb56cu: goto label_2fb56c;
        case 0x2fb570u: goto label_2fb570;
        case 0x2fb574u: goto label_2fb574;
        case 0x2fb578u: goto label_2fb578;
        case 0x2fb57cu: goto label_2fb57c;
        case 0x2fb580u: goto label_2fb580;
        case 0x2fb584u: goto label_2fb584;
        case 0x2fb588u: goto label_2fb588;
        case 0x2fb58cu: goto label_2fb58c;
        case 0x2fb590u: goto label_2fb590;
        case 0x2fb594u: goto label_2fb594;
        case 0x2fb598u: goto label_2fb598;
        case 0x2fb59cu: goto label_2fb59c;
        case 0x2fb5a0u: goto label_2fb5a0;
        case 0x2fb5a4u: goto label_2fb5a4;
        case 0x2fb5a8u: goto label_2fb5a8;
        case 0x2fb5acu: goto label_2fb5ac;
        case 0x2fb5b0u: goto label_2fb5b0;
        case 0x2fb5b4u: goto label_2fb5b4;
        case 0x2fb5b8u: goto label_2fb5b8;
        case 0x2fb5bcu: goto label_2fb5bc;
        case 0x2fb5c0u: goto label_2fb5c0;
        case 0x2fb5c4u: goto label_2fb5c4;
        case 0x2fb5c8u: goto label_2fb5c8;
        case 0x2fb5ccu: goto label_2fb5cc;
        case 0x2fb5d0u: goto label_2fb5d0;
        case 0x2fb5d4u: goto label_2fb5d4;
        case 0x2fb5d8u: goto label_2fb5d8;
        case 0x2fb5dcu: goto label_2fb5dc;
        case 0x2fb5e0u: goto label_2fb5e0;
        case 0x2fb5e4u: goto label_2fb5e4;
        case 0x2fb5e8u: goto label_2fb5e8;
        case 0x2fb5ecu: goto label_2fb5ec;
        case 0x2fb5f0u: goto label_2fb5f0;
        case 0x2fb5f4u: goto label_2fb5f4;
        case 0x2fb5f8u: goto label_2fb5f8;
        case 0x2fb5fcu: goto label_2fb5fc;
        case 0x2fb600u: goto label_2fb600;
        case 0x2fb604u: goto label_2fb604;
        case 0x2fb608u: goto label_2fb608;
        case 0x2fb60cu: goto label_2fb60c;
        case 0x2fb610u: goto label_2fb610;
        case 0x2fb614u: goto label_2fb614;
        case 0x2fb618u: goto label_2fb618;
        case 0x2fb61cu: goto label_2fb61c;
        case 0x2fb620u: goto label_2fb620;
        case 0x2fb624u: goto label_2fb624;
        case 0x2fb628u: goto label_2fb628;
        case 0x2fb62cu: goto label_2fb62c;
        case 0x2fb630u: goto label_2fb630;
        case 0x2fb634u: goto label_2fb634;
        case 0x2fb638u: goto label_2fb638;
        case 0x2fb63cu: goto label_2fb63c;
        case 0x2fb640u: goto label_2fb640;
        case 0x2fb644u: goto label_2fb644;
        case 0x2fb648u: goto label_2fb648;
        case 0x2fb64cu: goto label_2fb64c;
        case 0x2fb650u: goto label_2fb650;
        case 0x2fb654u: goto label_2fb654;
        case 0x2fb658u: goto label_2fb658;
        case 0x2fb65cu: goto label_2fb65c;
        case 0x2fb660u: goto label_2fb660;
        case 0x2fb664u: goto label_2fb664;
        case 0x2fb668u: goto label_2fb668;
        case 0x2fb66cu: goto label_2fb66c;
        case 0x2fb670u: goto label_2fb670;
        case 0x2fb674u: goto label_2fb674;
        case 0x2fb678u: goto label_2fb678;
        case 0x2fb67cu: goto label_2fb67c;
        case 0x2fb680u: goto label_2fb680;
        case 0x2fb684u: goto label_2fb684;
        case 0x2fb688u: goto label_2fb688;
        case 0x2fb68cu: goto label_2fb68c;
        case 0x2fb690u: goto label_2fb690;
        case 0x2fb694u: goto label_2fb694;
        case 0x2fb698u: goto label_2fb698;
        case 0x2fb69cu: goto label_2fb69c;
        case 0x2fb6a0u: goto label_2fb6a0;
        case 0x2fb6a4u: goto label_2fb6a4;
        case 0x2fb6a8u: goto label_2fb6a8;
        case 0x2fb6acu: goto label_2fb6ac;
        case 0x2fb6b0u: goto label_2fb6b0;
        case 0x2fb6b4u: goto label_2fb6b4;
        case 0x2fb6b8u: goto label_2fb6b8;
        case 0x2fb6bcu: goto label_2fb6bc;
        case 0x2fb6c0u: goto label_2fb6c0;
        case 0x2fb6c4u: goto label_2fb6c4;
        case 0x2fb6c8u: goto label_2fb6c8;
        case 0x2fb6ccu: goto label_2fb6cc;
        case 0x2fb6d0u: goto label_2fb6d0;
        case 0x2fb6d4u: goto label_2fb6d4;
        case 0x2fb6d8u: goto label_2fb6d8;
        case 0x2fb6dcu: goto label_2fb6dc;
        case 0x2fb6e0u: goto label_2fb6e0;
        case 0x2fb6e4u: goto label_2fb6e4;
        case 0x2fb6e8u: goto label_2fb6e8;
        case 0x2fb6ecu: goto label_2fb6ec;
        case 0x2fb6f0u: goto label_2fb6f0;
        case 0x2fb6f4u: goto label_2fb6f4;
        case 0x2fb6f8u: goto label_2fb6f8;
        case 0x2fb6fcu: goto label_2fb6fc;
        case 0x2fb700u: goto label_2fb700;
        case 0x2fb704u: goto label_2fb704;
        case 0x2fb708u: goto label_2fb708;
        case 0x2fb70cu: goto label_2fb70c;
        case 0x2fb710u: goto label_2fb710;
        case 0x2fb714u: goto label_2fb714;
        case 0x2fb718u: goto label_2fb718;
        case 0x2fb71cu: goto label_2fb71c;
        case 0x2fb720u: goto label_2fb720;
        case 0x2fb724u: goto label_2fb724;
        case 0x2fb728u: goto label_2fb728;
        case 0x2fb72cu: goto label_2fb72c;
        case 0x2fb730u: goto label_2fb730;
        case 0x2fb734u: goto label_2fb734;
        case 0x2fb738u: goto label_2fb738;
        case 0x2fb73cu: goto label_2fb73c;
        case 0x2fb740u: goto label_2fb740;
        case 0x2fb744u: goto label_2fb744;
        case 0x2fb748u: goto label_2fb748;
        case 0x2fb74cu: goto label_2fb74c;
        case 0x2fb750u: goto label_2fb750;
        case 0x2fb754u: goto label_2fb754;
        case 0x2fb758u: goto label_2fb758;
        case 0x2fb75cu: goto label_2fb75c;
        case 0x2fb760u: goto label_2fb760;
        case 0x2fb764u: goto label_2fb764;
        case 0x2fb768u: goto label_2fb768;
        case 0x2fb76cu: goto label_2fb76c;
        case 0x2fb770u: goto label_2fb770;
        case 0x2fb774u: goto label_2fb774;
        case 0x2fb778u: goto label_2fb778;
        case 0x2fb77cu: goto label_2fb77c;
        case 0x2fb780u: goto label_2fb780;
        case 0x2fb784u: goto label_2fb784;
        case 0x2fb788u: goto label_2fb788;
        case 0x2fb78cu: goto label_2fb78c;
        case 0x2fb790u: goto label_2fb790;
        case 0x2fb794u: goto label_2fb794;
        case 0x2fb798u: goto label_2fb798;
        case 0x2fb79cu: goto label_2fb79c;
        case 0x2fb7a0u: goto label_2fb7a0;
        case 0x2fb7a4u: goto label_2fb7a4;
        case 0x2fb7a8u: goto label_2fb7a8;
        case 0x2fb7acu: goto label_2fb7ac;
        case 0x2fb7b0u: goto label_2fb7b0;
        case 0x2fb7b4u: goto label_2fb7b4;
        case 0x2fb7b8u: goto label_2fb7b8;
        case 0x2fb7bcu: goto label_2fb7bc;
        case 0x2fb7c0u: goto label_2fb7c0;
        case 0x2fb7c4u: goto label_2fb7c4;
        case 0x2fb7c8u: goto label_2fb7c8;
        case 0x2fb7ccu: goto label_2fb7cc;
        case 0x2fb7d0u: goto label_2fb7d0;
        case 0x2fb7d4u: goto label_2fb7d4;
        case 0x2fb7d8u: goto label_2fb7d8;
        case 0x2fb7dcu: goto label_2fb7dc;
        case 0x2fb7e0u: goto label_2fb7e0;
        case 0x2fb7e4u: goto label_2fb7e4;
        case 0x2fb7e8u: goto label_2fb7e8;
        case 0x2fb7ecu: goto label_2fb7ec;
        case 0x2fb7f0u: goto label_2fb7f0;
        case 0x2fb7f4u: goto label_2fb7f4;
        case 0x2fb7f8u: goto label_2fb7f8;
        case 0x2fb7fcu: goto label_2fb7fc;
        case 0x2fb800u: goto label_2fb800;
        case 0x2fb804u: goto label_2fb804;
        case 0x2fb808u: goto label_2fb808;
        case 0x2fb80cu: goto label_2fb80c;
        case 0x2fb810u: goto label_2fb810;
        case 0x2fb814u: goto label_2fb814;
        case 0x2fb818u: goto label_2fb818;
        case 0x2fb81cu: goto label_2fb81c;
        case 0x2fb820u: goto label_2fb820;
        case 0x2fb824u: goto label_2fb824;
        case 0x2fb828u: goto label_2fb828;
        case 0x2fb82cu: goto label_2fb82c;
        case 0x2fb830u: goto label_2fb830;
        case 0x2fb834u: goto label_2fb834;
        case 0x2fb838u: goto label_2fb838;
        case 0x2fb83cu: goto label_2fb83c;
        case 0x2fb840u: goto label_2fb840;
        case 0x2fb844u: goto label_2fb844;
        case 0x2fb848u: goto label_2fb848;
        case 0x2fb84cu: goto label_2fb84c;
        case 0x2fb850u: goto label_2fb850;
        case 0x2fb854u: goto label_2fb854;
        case 0x2fb858u: goto label_2fb858;
        case 0x2fb85cu: goto label_2fb85c;
        case 0x2fb860u: goto label_2fb860;
        case 0x2fb864u: goto label_2fb864;
        case 0x2fb868u: goto label_2fb868;
        case 0x2fb86cu: goto label_2fb86c;
        case 0x2fb870u: goto label_2fb870;
        case 0x2fb874u: goto label_2fb874;
        case 0x2fb878u: goto label_2fb878;
        case 0x2fb87cu: goto label_2fb87c;
        case 0x2fb880u: goto label_2fb880;
        case 0x2fb884u: goto label_2fb884;
        case 0x2fb888u: goto label_2fb888;
        case 0x2fb88cu: goto label_2fb88c;
        case 0x2fb890u: goto label_2fb890;
        case 0x2fb894u: goto label_2fb894;
        case 0x2fb898u: goto label_2fb898;
        case 0x2fb89cu: goto label_2fb89c;
        case 0x2fb8a0u: goto label_2fb8a0;
        case 0x2fb8a4u: goto label_2fb8a4;
        default: break;
    }

    ctx->pc = 0x2fb568u;

label_2fb568:
    // 0x2fb568: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2fb568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2fb56c:
    // 0x2fb56c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2fb56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2fb570:
    // 0x2fb570: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2fb570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2fb574:
    // 0x2fb574: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2fb574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fb578:
    // 0x2fb578: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2fb578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2fb57c:
    // 0x2fb57c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2fb57cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fb580:
    // 0x2fb580: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2fb580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2fb584:
    // 0x2fb584: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2fb584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2fb588:
    // 0x2fb588: 0x8e700048  lw          $s0, 0x48($s3)
    ctx->pc = 0x2fb588u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_2fb58c:
    // 0x2fb58c: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x2fb58cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fb590:
    // 0x2fb590: 0xc0bcea8  jal         func_2F3AA0
label_2fb594:
    if (ctx->pc == 0x2FB594u) {
        ctx->pc = 0x2FB594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB590u;
        // 0x2fb594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB598u;
        goto label_2fb598;
    }
    ctx->pc = 0x2FB590u;
    SET_GPR_U32(ctx, 31, 0x2FB598u);
    ctx->pc = 0x2FB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB590u;
    // 0x2fb594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AA0u, 0x2FB590u, 0x2FB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB598u;
label_2fb598:
    // 0x2fb598: 0x8e05006c  lw          $a1, 0x6C($s0)
    ctx->pc = 0x2fb598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_2fb59c:
    // 0x2fb59c: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x2fb59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_2fb5a0:
    // 0x2fb5a0: 0x544000b8  bnel        $v0, $zero, . + 4 + (0xB8 << 2)
label_2fb5a4:
    if (ctx->pc == 0x2FB5A4u) {
        ctx->pc = 0x2FB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5A0u;
        // 0x2fb5a4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB5A8u;
        goto label_2fb5a8;
    }
    ctx->pc = 0x2FB5A0u;
    {
        const bool branch_taken_0x2fb5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb5a0) {
            ctx->pc = 0x2FB5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB5A0u;
            // 0x2fb5a4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB884u;
            goto label_2fb884;
        }
    }
    ctx->pc = 0x2FB5A8u;
label_2fb5a8:
    // 0x2fb5a8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2fb5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2fb5ac:
    // 0x2fb5ac: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2fb5b0:
    if (ctx->pc == 0x2FB5B0u) {
        ctx->pc = 0x2FB5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5ACu;
        // 0x2fb5b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB5B4u;
        goto label_2fb5b4;
    }
    ctx->pc = 0x2FB5ACu;
    {
        const bool branch_taken_0x2fb5ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5ACu;
        // 0x2fb5b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb5ac) {
            ctx->pc = 0x2FB5CCu;
            goto label_2fb5cc;
        }
    }
    ctx->pc = 0x2FB5B4u;
label_2fb5b4:
    // 0x2fb5b4: 0x24421c18  addiu       $v0, $v0, 0x1C18
    ctx->pc = 0x2fb5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7192));
label_2fb5b8:
    // 0x2fb5b8: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_2fb5bc:
    if (ctx->pc == 0x2FB5BCu) {
        ctx->pc = 0x2FB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5B8u;
        // 0x2fb5bc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB5C0u;
        goto label_2fb5c0;
    }
    ctx->pc = 0x2FB5B8u;
    {
        const bool branch_taken_0x2fb5b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5B8u;
        // 0x2fb5bc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb5b8) {
            ctx->pc = 0x2FB5CCu;
            goto label_2fb5cc;
        }
    }
    ctx->pc = 0x2FB5C0u;
label_2fb5c0:
    // 0x2fb5c0: 0x8c4330a4  lw          $v1, 0x30A4($v0)
    ctx->pc = 0x2fb5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12452)));
label_2fb5c4:
    // 0x2fb5c4: 0x60f809  jalr        $v1
label_2fb5c8:
    if (ctx->pc == 0x2FB5C8u) {
        ctx->pc = 0x2FB5CCu;
        goto label_2fb5cc;
    }
    ctx->pc = 0x2FB5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB5CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB5C4u, 0x2FB5CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB5CCu;
label_2fb5cc:
    // 0x2fb5cc: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x2fb5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fb5d0:
    // 0x2fb5d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fb5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fb5d4:
    // 0x2fb5d4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2fb5d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2fb5d8:
    // 0x2fb5d8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x2fb5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2fb5dc:
    // 0x2fb5dc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2fb5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fb5e0:
    // 0x2fb5e0: 0x24632cc8  addiu       $v1, $v1, 0x2CC8
    ctx->pc = 0x2fb5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2fb5e4:
    // 0x2fb5e4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2fb5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2fb5e8:
    // 0x2fb5e8: 0x14a30012  bne         $a1, $v1, . + 4 + (0x12 << 2)
label_2fb5ec:
    if (ctx->pc == 0x2FB5ECu) {
        ctx->pc = 0x2FB5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5E8u;
        // 0x2fb5ec: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB5F0u;
        goto label_2fb5f0;
    }
    ctx->pc = 0x2FB5E8u;
    {
        const bool branch_taken_0x2fb5e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FB5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB5E8u;
        // 0x2fb5ec: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb5e8) {
            ctx->pc = 0x2FB634u;
            goto label_2fb634;
        }
    }
    ctx->pc = 0x2FB5F0u;
label_2fb5f0:
    // 0x2fb5f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fb5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fb5f4:
    // 0x2fb5f4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2fb5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2fb5f8:
    // 0x2fb5f8: 0x24421c18  addiu       $v0, $v0, 0x1C18
    ctx->pc = 0x2fb5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7192));
label_2fb5fc:
    // 0x2fb5fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2fb5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fb600:
    // 0x2fb600: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_2fb604:
    if (ctx->pc == 0x2FB604u) {
        ctx->pc = 0x2FB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB600u;
        // 0x2fb604: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB608u;
        goto label_2fb608;
    }
    ctx->pc = 0x2FB600u;
    {
        const bool branch_taken_0x2fb600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2FB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB600u;
        // 0x2fb604: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb600) {
            ctx->pc = 0x2FB628u;
            goto label_2fb628;
        }
    }
    ctx->pc = 0x2FB608u;
label_2fb608:
    // 0x2fb608: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x2fb608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_2fb60c:
    // 0x2fb60c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fb60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fb610:
    // 0x2fb610: 0xc6010050  lwc1        $f1, 0x50($s0)
    ctx->pc = 0x2fb610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb614:
    // 0x2fb614: 0xc6020054  lwc1        $f2, 0x54($s0)
    ctx->pc = 0x2fb614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2fb618:
    // 0x2fb618: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x2fb618u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_2fb61c:
    // 0x2fb61c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x2fb61cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_2fb620:
    // 0x2fb620: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x2fb620u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_2fb624:
    // 0x2fb624: 0xe602005c  swc1        $f2, 0x5C($s0)
    ctx->pc = 0x2fb624u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
label_2fb628:
    // 0x2fb628: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x2fb628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_2fb62c:
    // 0x2fb62c: 0x10000092  b           . + 4 + (0x92 << 2)
label_2fb630:
    if (ctx->pc == 0x2FB630u) {
        ctx->pc = 0x2FB630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB62Cu;
        // 0x2fb630: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB634u;
        goto label_2fb634;
    }
    ctx->pc = 0x2FB62Cu;
    {
        const bool branch_taken_0x2fb62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB62Cu;
        // 0x2fb630: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb62c) {
            ctx->pc = 0x2FB878u;
            goto label_2fb878;
        }
    }
    ctx->pc = 0x2FB634u;
label_2fb634:
    // 0x2fb634: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2fb634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2fb638:
    // 0x2fb638: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2fb638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_2fb63c:
    // 0x2fb63c: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x2fb63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_2fb640:
    // 0x2fb640: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2fb640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_2fb644:
    // 0x2fb644: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x2fb644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2fb648:
    // 0x2fb648: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2fb648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_2fb64c:
    // 0x2fb64c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x2fb64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2fb650:
    // 0x2fb650: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2fb650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_2fb654:
    // 0x2fb654: 0xc6000060  lwc1        $f0, 0x60($s0)
    ctx->pc = 0x2fb654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb658:
    // 0x2fb658: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x2fb658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_2fb65c:
    // 0x2fb65c: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x2fb65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2fb660:
    // 0x2fb660: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_2fb664:
    if (ctx->pc == 0x2FB664u) {
        ctx->pc = 0x2FB664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB660u;
        // 0x2fb664: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB668u;
        goto label_2fb668;
    }
    ctx->pc = 0x2FB660u;
    {
        const bool branch_taken_0x2fb660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb660) {
            ctx->pc = 0x2FB664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB660u;
            // 0x2fb664: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB680u;
            goto label_2fb680;
        }
    }
    ctx->pc = 0x2FB668u;
label_2fb668:
    // 0x2fb668: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2fb668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fb66c:
    // 0x2fb66c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2fb66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2fb670:
    // 0x2fb670: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_2fb674:
    if (ctx->pc == 0x2FB674u) {
        ctx->pc = 0x2FB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB670u;
        // 0x2fb674: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB678u;
        goto label_2fb678;
    }
    ctx->pc = 0x2FB670u;
    {
        const bool branch_taken_0x2fb670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fb670) {
            ctx->pc = 0x2FB674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB670u;
            // 0x2fb674: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB680u;
            goto label_2fb680;
        }
    }
    ctx->pc = 0x2FB678u;
label_2fb678:
    // 0x2fb678: 0x10000002  b           . + 4 + (0x2 << 2)
label_2fb67c:
    if (ctx->pc == 0x2FB67Cu) {
        ctx->pc = 0x2FB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB678u;
        // 0x2fb67c: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB680u;
        goto label_2fb680;
    }
    ctx->pc = 0x2FB678u;
    {
        const bool branch_taken_0x2fb678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB678u;
        // 0x2fb67c: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb678) {
            ctx->pc = 0x2FB684u;
            goto label_2fb684;
        }
    }
    ctx->pc = 0x2FB680u;
label_2fb680:
    // 0x2fb680: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x2fb680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_2fb684:
    // 0x2fb684: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2fb684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2fb688:
    // 0x2fb688: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2fb688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_2fb68c:
    // 0x2fb68c: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x2fb68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2fb690:
    // 0x2fb690: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_2fb694:
    if (ctx->pc == 0x2FB694u) {
        ctx->pc = 0x2FB694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB690u;
        // 0x2fb694: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB698u;
        goto label_2fb698;
    }
    ctx->pc = 0x2FB690u;
    {
        const bool branch_taken_0x2fb690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb690) {
            ctx->pc = 0x2FB694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB690u;
            // 0x2fb694: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB6B4u;
            goto label_2fb6b4;
        }
    }
    ctx->pc = 0x2FB698u;
label_2fb698:
    // 0x2fb698: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2fb698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fb69c:
    // 0x2fb69c: 0x24e22cc8  addiu       $v0, $a3, 0x2CC8
    ctx->pc = 0x2fb69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_2fb6a0:
    // 0x2fb6a0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_2fb6a4:
    if (ctx->pc == 0x2FB6A4u) {
        ctx->pc = 0x2FB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB6A0u;
        // 0x2fb6a4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB6A8u;
        goto label_2fb6a8;
    }
    ctx->pc = 0x2FB6A0u;
    {
        const bool branch_taken_0x2fb6a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB6A0u;
        // 0x2fb6a4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb6a0) {
            ctx->pc = 0x2FB6B0u;
            goto label_2fb6b0;
        }
    }
    ctx->pc = 0x2FB6A8u;
label_2fb6a8:
    // 0x2fb6a8: 0x1000000b  b           . + 4 + (0xB << 2)
label_2fb6ac:
    if (ctx->pc == 0x2FB6ACu) {
        ctx->pc = 0x2FB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB6A8u;
        // 0x2fb6ac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB6B0u;
        goto label_2fb6b0;
    }
    ctx->pc = 0x2FB6A8u;
    {
        const bool branch_taken_0x2fb6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB6A8u;
        // 0x2fb6ac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb6a8) {
            ctx->pc = 0x2FB6D8u;
            goto label_2fb6d8;
        }
    }
    ctx->pc = 0x2FB6B0u;
label_2fb6b0:
    // 0x2fb6b0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2fb6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2fb6b4:
    // 0x2fb6b4: 0x4420008  bltzl       $v0, . + 4 + (0x8 << 2)
label_2fb6b8:
    if (ctx->pc == 0x2FB6B8u) {
        ctx->pc = 0x2FB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB6B4u;
        // 0x2fb6b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB6BCu;
        goto label_2fb6bc;
    }
    ctx->pc = 0x2FB6B4u;
    {
        const bool branch_taken_0x2fb6b4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2fb6b4) {
            ctx->pc = 0x2FB6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB6B4u;
            // 0x2fb6b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB6D8u;
            goto label_2fb6d8;
        }
    }
    ctx->pc = 0x2FB6BCu;
label_2fb6bc:
    // 0x2fb6bc: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x2fb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_2fb6c0:
    // 0x2fb6c0: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x2fb6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_2fb6c4:
    // 0x2fb6c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fb6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fb6c8:
    // 0x2fb6c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fb6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2fb6cc:
    // 0x2fb6cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2fb6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fb6d0:
    // 0x2fb6d0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2fb6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2fb6d4:
    // 0x2fb6d4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2fb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2fb6d8:
    // 0x2fb6d8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2fb6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2fb6dc:
    // 0x2fb6dc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2fb6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2fb6e0:
    // 0x2fb6e0: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x2fb6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_2fb6e4:
    // 0x2fb6e4: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x2fb6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb6e8:
    // 0x2fb6e8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x2fb6e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_2fb6ec:
    // 0x2fb6ec: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x2fb6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb6f0:
    // 0x2fb6f0: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x2fb6f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_2fb6f4:
    // 0x2fb6f4: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x2fb6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb6f8:
    // 0x2fb6f8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x2fb6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_2fb6fc:
    // 0x2fb6fc: 0xc601005c  lwc1        $f1, 0x5C($s0)
    ctx->pc = 0x2fb6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb700:
    // 0x2fb700: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x2fb700u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_2fb704:
    // 0x2fb704: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x2fb704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2fb708:
    // 0x2fb708: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2fb708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_2fb70c:
    // 0x2fb70c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2fb70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2fb710:
    // 0x2fb710: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2fb710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_2fb714:
    // 0x2fb714: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x2fb714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_2fb718:
    // 0x2fb718: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x2fb718u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_2fb71c:
    // 0x2fb71c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fb71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2fb720:
    // 0x2fb720: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2fb720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_2fb724:
    // 0x2fb724: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x2fb724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_2fb728:
    // 0x2fb728: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x2fb728u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_2fb72c:
    // 0x2fb72c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2fb72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2fb730:
    // 0x2fb730: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x2fb730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
label_2fb734:
    // 0x2fb734: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2fb734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_2fb738:
    // 0x2fb738: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x2fb738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_2fb73c:
    // 0x2fb73c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2fb73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2fb740:
    // 0x2fb740: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x2fb740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_2fb744:
    // 0x2fb744: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x2fb744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2fb748:
    // 0x2fb748: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2fb74c:
    if (ctx->pc == 0x2FB74Cu) {
        ctx->pc = 0x2FB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB748u;
        // 0x2fb74c: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB750u;
        goto label_2fb750;
    }
    ctx->pc = 0x2FB748u;
    {
        const bool branch_taken_0x2fb748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb748) {
            ctx->pc = 0x2FB74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB748u;
            // 0x2fb74c: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB768u;
            goto label_2fb768;
        }
    }
    ctx->pc = 0x2FB750u;
label_2fb750:
    // 0x2fb750: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2fb750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2fb754:
    // 0x2fb754: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2fb754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_2fb758:
    // 0x2fb758: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x2fb758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_2fb75c:
    // 0x2fb75c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x2fb75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_2fb760:
    // 0x2fb760: 0x1000000b  b           . + 4 + (0xB << 2)
label_2fb764:
    if (ctx->pc == 0x2FB764u) {
        ctx->pc = 0x2FB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB760u;
        // 0x2fb764: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB768u;
        goto label_2fb768;
    }
    ctx->pc = 0x2FB760u;
    {
        const bool branch_taken_0x2fb760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB760u;
        // 0x2fb764: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb760) {
            ctx->pc = 0x2FB790u;
            goto label_2fb790;
        }
    }
    ctx->pc = 0x2FB768u;
label_2fb768:
    // 0x2fb768: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2fb768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_2fb76c:
    // 0x2fb76c: 0x8e030068  lw          $v1, 0x68($s0)
    ctx->pc = 0x2fb76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2fb770:
    // 0x2fb770: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2fb770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2fb774:
    // 0x2fb774: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x2fb774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_2fb778:
    // 0x2fb778: 0x8e030068  lw          $v1, 0x68($s0)
    ctx->pc = 0x2fb778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2fb77c:
    // 0x2fb77c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x2fb77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_2fb780:
    // 0x2fb780: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x2fb780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_2fb784:
    // 0x2fb784: 0x8e030068  lw          $v1, 0x68($s0)
    ctx->pc = 0x2fb784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2fb788:
    // 0x2fb788: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2fb788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2fb78c:
    // 0x2fb78c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x2fb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_2fb790:
    // 0x2fb790: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fb790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fb794:
    // 0x2fb794: 0x8c6230a0  lw          $v0, 0x30A0($v1)
    ctx->pc = 0x2fb794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12448)));
label_2fb798:
    // 0x2fb798: 0x40f809  jalr        $v0
label_2fb79c:
    if (ctx->pc == 0x2FB79Cu) {
        ctx->pc = 0x2FB79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB798u;
        // 0x2fb79c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB7A0u;
        goto label_2fb7a0;
    }
    ctx->pc = 0x2FB798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FB7A0u);
        ctx->pc = 0x2FB79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB798u;
        // 0x2fb79c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB798u, 0x2FB7A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB7A0u;
label_2fb7a0:
    // 0x2fb7a0: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2fb7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2fb7a4:
    // 0x2fb7a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2fb7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fb7a8:
    // 0x2fb7a8: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
label_2fb7ac:
    if (ctx->pc == 0x2FB7ACu) {
        ctx->pc = 0x2FB7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7A8u;
        // 0x2fb7ac: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB7B0u;
        goto label_2fb7b0;
    }
    ctx->pc = 0x2FB7A8u;
    {
        const bool branch_taken_0x2fb7a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2FB7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7A8u;
        // 0x2fb7ac: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb7a8) {
            ctx->pc = 0x2FB828u;
            goto label_2fb828;
        }
    }
    ctx->pc = 0x2FB7B0u;
label_2fb7b0:
    // 0x2fb7b0: 0xc6030058  lwc1        $f3, 0x58($s0)
    ctx->pc = 0x2fb7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fb7b4:
    // 0x2fb7b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fb7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2fb7b8:
    // 0x2fb7b8: 0xc6010050  lwc1        $f1, 0x50($s0)
    ctx->pc = 0x2fb7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb7bc:
    // 0x2fb7bc: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x2fb7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2fb7c0:
    // 0x2fb7c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x2fb7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb7c4:
    // 0x2fb7c4: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x2fb7c4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_2fb7c8:
    // 0x2fb7c8: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
label_2fb7cc:
    if (ctx->pc == 0x2FB7CCu) {
        ctx->pc = 0x2FB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7C8u;
        // 0x2fb7cc: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB7D0u;
        goto label_2fb7d0;
    }
    ctx->pc = 0x2FB7C8u;
    {
        const bool branch_taken_0x2fb7c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7C8u;
        // 0x2fb7cc: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb7c8) {
            ctx->pc = 0x2FB800u;
            goto label_2fb800;
        }
    }
    ctx->pc = 0x2FB7D0u;
label_2fb7d0:
    // 0x2fb7d0: 0x46031301  sub.s       $f12, $f2, $f3
    ctx->pc = 0x2fb7d0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
label_2fb7d4:
    // 0x2fb7d4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2fb7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_2fb7d8:
    // 0x2fb7d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fb7d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fb7dc:
    // 0x2fb7dc: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x2fb7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb7e0:
    // 0x2fb7e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fb7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fb7e4:
    // 0x2fb7e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fb7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb7e8:
    // 0x2fb7e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fb7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb7ec:
    // 0x2fb7ec: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x2fb7ecu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_2fb7f0:
    // 0x2fb7f0: 0xc0bf168  jal         func_2FC5A0
label_2fb7f4:
    if (ctx->pc == 0x2FB7F4u) {
        ctx->pc = 0x2FB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7F0u;
        // 0x2fb7f4: 0x460c0b01  sub.s       $f12, $f1, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB7F8u;
        goto label_2fb7f8;
    }
    ctx->pc = 0x2FB7F0u;
    SET_GPR_U32(ctx, 31, 0x2FB7F8u);
    ctx->pc = 0x2FB7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB7F0u;
    // 0x2fb7f4: 0x460c0b01  sub.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2FB7F0u, 0x2FB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7F8u;
label_2fb7f8:
    // 0x2fb7f8: 0x1000000c  b           . + 4 + (0xC << 2)
label_2fb7fc:
    if (ctx->pc == 0x2FB7FCu) {
        ctx->pc = 0x2FB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7F8u;
        // 0x2fb7fc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB800u;
        goto label_2fb800;
    }
    ctx->pc = 0x2FB7F8u;
    {
        const bool branch_taken_0x2fb7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7F8u;
        // 0x2fb7fc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb7f8) {
            ctx->pc = 0x2FB82Cu;
            goto label_2fb82c;
        }
    }
    ctx->pc = 0x2FB800u;
label_2fb800:
    // 0x2fb800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fb800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb804:
    // 0x2fb804: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
label_2fb808:
    if (ctx->pc == 0x2FB808u) {
        ctx->pc = 0x2FB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB804u;
        // 0x2fb808: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB80Cu;
        goto label_2fb80c;
    }
    ctx->pc = 0x2FB804u;
    {
        const bool branch_taken_0x2fb804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB804u;
        // 0x2fb808: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb804) {
            ctx->pc = 0x2FB82Cu;
            goto label_2fb82c;
        }
    }
    ctx->pc = 0x2FB80Cu;
label_2fb80c:
    // 0x2fb80c: 0xc66c001c  lwc1        $f12, 0x1C($s3)
    ctx->pc = 0x2fb80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2fb810:
    // 0x2fb810: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fb810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fb814:
    // 0x2fb814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fb814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb818:
    // 0x2fb818: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fb818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb81c:
    // 0x2fb81c: 0x46036300  add.s       $f12, $f12, $f3
    ctx->pc = 0x2fb81cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
label_2fb820:
    // 0x2fb820: 0xc0bf168  jal         func_2FC5A0
label_2fb824:
    if (ctx->pc == 0x2FB824u) {
        ctx->pc = 0x2FB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB820u;
        // 0x2fb824: 0x46026301  sub.s       $f12, $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB828u;
        goto label_2fb828;
    }
    ctx->pc = 0x2FB820u;
    SET_GPR_U32(ctx, 31, 0x2FB828u);
    ctx->pc = 0x2FB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB820u;
    // 0x2fb824: 0x46026301  sub.s       $f12, $f12, $f2 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2FB820u, 0x2FB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB828u;
label_2fb828:
    // 0x2fb828: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x2fb828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb82c:
    // 0x2fb82c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2fb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2fb830:
    // 0x2fb830: 0xe6010050  swc1        $f1, 0x50($s0)
    ctx->pc = 0x2fb830u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
label_2fb834:
    // 0x2fb834: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x2fb834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb838:
    // 0x2fb838: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x2fb838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_2fb83c:
    // 0x2fb83c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x2fb83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb840:
    // 0x2fb840: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x2fb840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_2fb844:
    // 0x2fb844: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x2fb844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb848:
    // 0x2fb848: 0xe600005c  swc1        $f0, 0x5C($s0)
    ctx->pc = 0x2fb848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
label_2fb84c:
    // 0x2fb84c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2fb84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2fb850:
    // 0x2fb850: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2fb850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fb854:
    // 0x2fb854: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2fb858:
    if (ctx->pc == 0x2FB858u) {
        ctx->pc = 0x2FB858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB854u;
        // 0x2fb858: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB85Cu;
        goto label_2fb85c;
    }
    ctx->pc = 0x2FB854u;
    {
        const bool branch_taken_0x2fb854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB854u;
        // 0x2fb858: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb854) {
            ctx->pc = 0x2FB860u;
            goto label_2fb860;
        }
    }
    ctx->pc = 0x2FB85Cu;
label_2fb85c:
    // 0x2fb85c: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x2fb85cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
label_2fb860:
    // 0x2fb860: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x2fb860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb864:
    // 0x2fb864: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x2fb864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
label_2fb868:
    // 0x2fb868: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x2fb868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fb86c:
    // 0x2fb86c: 0xe6010048  swc1        $f1, 0x48($s0)
    ctx->pc = 0x2fb86cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
label_2fb870:
    // 0x2fb870: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x2fb870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fb874:
    // 0x2fb874: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x2fb874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
label_2fb878:
    // 0x2fb878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fb878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb87c:
    // 0x2fb87c: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x2fb87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_2fb880:
    // 0x2fb880: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2fb880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2fb884:
    // 0x2fb884: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2fb884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2fb888:
    // 0x2fb888: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2fb888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fb88c:
    // 0x2fb88c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2fb88cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fb890:
    // 0x2fb890: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2fb890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2fb894:
    // 0x2fb894: 0x3e00008  jr          $ra
label_2fb898:
    if (ctx->pc == 0x2FB898u) {
        ctx->pc = 0x2FB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB894u;
        // 0x2fb898: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB89Cu;
        goto label_2fb89c;
    }
    ctx->pc = 0x2FB894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB894u;
        // 0x2fb898: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB89Cu;
label_2fb89c:
    // 0x2fb89c: 0x0  nop
    ctx->pc = 0x2fb89cu;
    // NOP
label_2fb8a0:
    // 0x2fb8a0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2fb8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2fb8a4:
    // 0x2fb8a4: 0x0  nop
    ctx->pc = 0x2fb8a4u;
    // NOP
}
