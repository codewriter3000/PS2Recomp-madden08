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

// Function: sub_002EF490
// Address: 0x2ef490 - 0x2ef760
void sub_002EF490_0x2ef490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF490_0x2ef490");
#endif

    switch (ctx->pc) {
        case 0x2ef490u: goto label_2ef490;
        case 0x2ef494u: goto label_2ef494;
        case 0x2ef498u: goto label_2ef498;
        case 0x2ef49cu: goto label_2ef49c;
        case 0x2ef4a0u: goto label_2ef4a0;
        case 0x2ef4a4u: goto label_2ef4a4;
        case 0x2ef4a8u: goto label_2ef4a8;
        case 0x2ef4acu: goto label_2ef4ac;
        case 0x2ef4b0u: goto label_2ef4b0;
        case 0x2ef4b4u: goto label_2ef4b4;
        case 0x2ef4b8u: goto label_2ef4b8;
        case 0x2ef4bcu: goto label_2ef4bc;
        case 0x2ef4c0u: goto label_2ef4c0;
        case 0x2ef4c4u: goto label_2ef4c4;
        case 0x2ef4c8u: goto label_2ef4c8;
        case 0x2ef4ccu: goto label_2ef4cc;
        case 0x2ef4d0u: goto label_2ef4d0;
        case 0x2ef4d4u: goto label_2ef4d4;
        case 0x2ef4d8u: goto label_2ef4d8;
        case 0x2ef4dcu: goto label_2ef4dc;
        case 0x2ef4e0u: goto label_2ef4e0;
        case 0x2ef4e4u: goto label_2ef4e4;
        case 0x2ef4e8u: goto label_2ef4e8;
        case 0x2ef4ecu: goto label_2ef4ec;
        case 0x2ef4f0u: goto label_2ef4f0;
        case 0x2ef4f4u: goto label_2ef4f4;
        case 0x2ef4f8u: goto label_2ef4f8;
        case 0x2ef4fcu: goto label_2ef4fc;
        case 0x2ef500u: goto label_2ef500;
        case 0x2ef504u: goto label_2ef504;
        case 0x2ef508u: goto label_2ef508;
        case 0x2ef50cu: goto label_2ef50c;
        case 0x2ef510u: goto label_2ef510;
        case 0x2ef514u: goto label_2ef514;
        case 0x2ef518u: goto label_2ef518;
        case 0x2ef51cu: goto label_2ef51c;
        case 0x2ef520u: goto label_2ef520;
        case 0x2ef524u: goto label_2ef524;
        case 0x2ef528u: goto label_2ef528;
        case 0x2ef52cu: goto label_2ef52c;
        case 0x2ef530u: goto label_2ef530;
        case 0x2ef534u: goto label_2ef534;
        case 0x2ef538u: goto label_2ef538;
        case 0x2ef53cu: goto label_2ef53c;
        case 0x2ef540u: goto label_2ef540;
        case 0x2ef544u: goto label_2ef544;
        case 0x2ef548u: goto label_2ef548;
        case 0x2ef54cu: goto label_2ef54c;
        case 0x2ef550u: goto label_2ef550;
        case 0x2ef554u: goto label_2ef554;
        case 0x2ef558u: goto label_2ef558;
        case 0x2ef55cu: goto label_2ef55c;
        case 0x2ef560u: goto label_2ef560;
        case 0x2ef564u: goto label_2ef564;
        case 0x2ef568u: goto label_2ef568;
        case 0x2ef56cu: goto label_2ef56c;
        case 0x2ef570u: goto label_2ef570;
        case 0x2ef574u: goto label_2ef574;
        case 0x2ef578u: goto label_2ef578;
        case 0x2ef57cu: goto label_2ef57c;
        case 0x2ef580u: goto label_2ef580;
        case 0x2ef584u: goto label_2ef584;
        case 0x2ef588u: goto label_2ef588;
        case 0x2ef58cu: goto label_2ef58c;
        case 0x2ef590u: goto label_2ef590;
        case 0x2ef594u: goto label_2ef594;
        case 0x2ef598u: goto label_2ef598;
        case 0x2ef59cu: goto label_2ef59c;
        case 0x2ef5a0u: goto label_2ef5a0;
        case 0x2ef5a4u: goto label_2ef5a4;
        case 0x2ef5a8u: goto label_2ef5a8;
        case 0x2ef5acu: goto label_2ef5ac;
        case 0x2ef5b0u: goto label_2ef5b0;
        case 0x2ef5b4u: goto label_2ef5b4;
        case 0x2ef5b8u: goto label_2ef5b8;
        case 0x2ef5bcu: goto label_2ef5bc;
        case 0x2ef5c0u: goto label_2ef5c0;
        case 0x2ef5c4u: goto label_2ef5c4;
        case 0x2ef5c8u: goto label_2ef5c8;
        case 0x2ef5ccu: goto label_2ef5cc;
        case 0x2ef5d0u: goto label_2ef5d0;
        case 0x2ef5d4u: goto label_2ef5d4;
        case 0x2ef5d8u: goto label_2ef5d8;
        case 0x2ef5dcu: goto label_2ef5dc;
        case 0x2ef5e0u: goto label_2ef5e0;
        case 0x2ef5e4u: goto label_2ef5e4;
        case 0x2ef5e8u: goto label_2ef5e8;
        case 0x2ef5ecu: goto label_2ef5ec;
        case 0x2ef5f0u: goto label_2ef5f0;
        case 0x2ef5f4u: goto label_2ef5f4;
        case 0x2ef5f8u: goto label_2ef5f8;
        case 0x2ef5fcu: goto label_2ef5fc;
        case 0x2ef600u: goto label_2ef600;
        case 0x2ef604u: goto label_2ef604;
        case 0x2ef608u: goto label_2ef608;
        case 0x2ef60cu: goto label_2ef60c;
        case 0x2ef610u: goto label_2ef610;
        case 0x2ef614u: goto label_2ef614;
        case 0x2ef618u: goto label_2ef618;
        case 0x2ef61cu: goto label_2ef61c;
        case 0x2ef620u: goto label_2ef620;
        case 0x2ef624u: goto label_2ef624;
        case 0x2ef628u: goto label_2ef628;
        case 0x2ef62cu: goto label_2ef62c;
        case 0x2ef630u: goto label_2ef630;
        case 0x2ef634u: goto label_2ef634;
        case 0x2ef638u: goto label_2ef638;
        case 0x2ef63cu: goto label_2ef63c;
        case 0x2ef640u: goto label_2ef640;
        case 0x2ef644u: goto label_2ef644;
        case 0x2ef648u: goto label_2ef648;
        case 0x2ef64cu: goto label_2ef64c;
        case 0x2ef650u: goto label_2ef650;
        case 0x2ef654u: goto label_2ef654;
        case 0x2ef658u: goto label_2ef658;
        case 0x2ef65cu: goto label_2ef65c;
        case 0x2ef660u: goto label_2ef660;
        case 0x2ef664u: goto label_2ef664;
        case 0x2ef668u: goto label_2ef668;
        case 0x2ef66cu: goto label_2ef66c;
        case 0x2ef670u: goto label_2ef670;
        case 0x2ef674u: goto label_2ef674;
        case 0x2ef678u: goto label_2ef678;
        case 0x2ef67cu: goto label_2ef67c;
        case 0x2ef680u: goto label_2ef680;
        case 0x2ef684u: goto label_2ef684;
        case 0x2ef688u: goto label_2ef688;
        case 0x2ef68cu: goto label_2ef68c;
        case 0x2ef690u: goto label_2ef690;
        case 0x2ef694u: goto label_2ef694;
        case 0x2ef698u: goto label_2ef698;
        case 0x2ef69cu: goto label_2ef69c;
        case 0x2ef6a0u: goto label_2ef6a0;
        case 0x2ef6a4u: goto label_2ef6a4;
        case 0x2ef6a8u: goto label_2ef6a8;
        case 0x2ef6acu: goto label_2ef6ac;
        case 0x2ef6b0u: goto label_2ef6b0;
        case 0x2ef6b4u: goto label_2ef6b4;
        case 0x2ef6b8u: goto label_2ef6b8;
        case 0x2ef6bcu: goto label_2ef6bc;
        case 0x2ef6c0u: goto label_2ef6c0;
        case 0x2ef6c4u: goto label_2ef6c4;
        case 0x2ef6c8u: goto label_2ef6c8;
        case 0x2ef6ccu: goto label_2ef6cc;
        case 0x2ef6d0u: goto label_2ef6d0;
        case 0x2ef6d4u: goto label_2ef6d4;
        case 0x2ef6d8u: goto label_2ef6d8;
        case 0x2ef6dcu: goto label_2ef6dc;
        case 0x2ef6e0u: goto label_2ef6e0;
        case 0x2ef6e4u: goto label_2ef6e4;
        case 0x2ef6e8u: goto label_2ef6e8;
        case 0x2ef6ecu: goto label_2ef6ec;
        case 0x2ef6f0u: goto label_2ef6f0;
        case 0x2ef6f4u: goto label_2ef6f4;
        case 0x2ef6f8u: goto label_2ef6f8;
        case 0x2ef6fcu: goto label_2ef6fc;
        case 0x2ef700u: goto label_2ef700;
        case 0x2ef704u: goto label_2ef704;
        case 0x2ef708u: goto label_2ef708;
        case 0x2ef70cu: goto label_2ef70c;
        case 0x2ef710u: goto label_2ef710;
        case 0x2ef714u: goto label_2ef714;
        case 0x2ef718u: goto label_2ef718;
        case 0x2ef71cu: goto label_2ef71c;
        case 0x2ef720u: goto label_2ef720;
        case 0x2ef724u: goto label_2ef724;
        case 0x2ef728u: goto label_2ef728;
        case 0x2ef72cu: goto label_2ef72c;
        case 0x2ef730u: goto label_2ef730;
        case 0x2ef734u: goto label_2ef734;
        case 0x2ef738u: goto label_2ef738;
        case 0x2ef73cu: goto label_2ef73c;
        case 0x2ef740u: goto label_2ef740;
        case 0x2ef744u: goto label_2ef744;
        case 0x2ef748u: goto label_2ef748;
        case 0x2ef74cu: goto label_2ef74c;
        case 0x2ef750u: goto label_2ef750;
        case 0x2ef754u: goto label_2ef754;
        case 0x2ef758u: goto label_2ef758;
        case 0x2ef75cu: goto label_2ef75c;
        default: break;
    }

    ctx->pc = 0x2ef490u;

label_2ef490:
    // 0x2ef490: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2ef490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2ef494:
    // 0x2ef494: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2ef494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2ef498:
    // 0x2ef498: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2ef498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2ef49c:
    // 0x2ef49c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ef49cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ef4a0:
    // 0x2ef4a0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2ef4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2ef4a4:
    // 0x2ef4a4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2ef4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2ef4a8:
    // 0x2ef4a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2ef4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2ef4ac:
    // 0x2ef4ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ef4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2ef4b0:
    // 0x2ef4b0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2ef4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2ef4b4:
    // 0x2ef4b4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2ef4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2ef4b8:
    // 0x2ef4b8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2ef4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2ef4bc:
    // 0x2ef4bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ef4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ef4c0:
    // 0x2ef4c0: 0x8e710004  lw          $s1, 0x4($s3)
    ctx->pc = 0x2ef4c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ef4c4:
    // 0x2ef4c4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2ef4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ef4c8:
    // 0x2ef4c8: 0x12220094  beq         $s1, $v0, . + 4 + (0x94 << 2)
label_2ef4cc:
    if (ctx->pc == 0x2EF4CCu) {
        ctx->pc = 0x2EF4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4C8u;
        // 0x2ef4cc: 0x3c1e0097  lui         $fp, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF4D0u;
        goto label_2ef4d0;
    }
    ctx->pc = 0x2EF4C8u;
    {
        const bool branch_taken_0x2ef4c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EF4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4C8u;
        // 0x2ef4cc: 0x3c1e0097  lui         $fp, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef4c8) {
            ctx->pc = 0x2EF71Cu;
            goto label_2ef71c;
        }
    }
    ctx->pc = 0x2EF4D0u;
label_2ef4d0:
    // 0x2ef4d0: 0x27b70001  addiu       $s7, $sp, 0x1
    ctx->pc = 0x2ef4d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_2ef4d4:
    // 0x2ef4d4: 0x27d43148  addiu       $s4, $fp, 0x3148
    ctx->pc = 0x2ef4d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
label_2ef4d8:
    // 0x2ef4d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ef4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ef4dc:
    // 0x2ef4dc: 0x0  nop
    ctx->pc = 0x2ef4dcu;
    // NOP
label_2ef4e0:
    // 0x2ef4e0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_2ef4e4:
    if (ctx->pc == 0x2EF4E4u) {
        ctx->pc = 0x2EF4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4E0u;
        // 0x2ef4e4: 0x8e750008  lw          $s5, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF4E8u;
        goto label_2ef4e8;
    }
    ctx->pc = 0x2EF4E0u;
    {
        const bool branch_taken_0x2ef4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4E0u;
        // 0x2ef4e4: 0x8e750008  lw          $s5, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef4e0) {
            ctx->pc = 0x2EF5A4u;
            goto label_2ef5a4;
        }
    }
    ctx->pc = 0x2EF4E8u;
label_2ef4e8:
    // 0x2ef4e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2ef4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ef4ec:
    // 0x2ef4ec: 0xae82003c  sw          $v0, 0x3C($s4)
    ctx->pc = 0x2ef4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 2));
label_2ef4f0:
    // 0x2ef4f0: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x2ef4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ef4f4:
    // 0x2ef4f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ef4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ef4f8:
    // 0x2ef4f8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2ef4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2ef4fc:
    // 0x2ef4fc: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
label_2ef500:
    if (ctx->pc == 0x2EF500u) {
        ctx->pc = 0x2EF500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4FCu;
        // 0x2ef500: 0x3c160097  lui         $s6, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF504u;
        goto label_2ef504;
    }
    ctx->pc = 0x2EF4FCu;
    {
        const bool branch_taken_0x2ef4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4FCu;
        // 0x2ef500: 0x3c160097  lui         $s6, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef4fc) {
            ctx->pc = 0x2EF6A0u;
            goto label_2ef6a0;
        }
    }
    ctx->pc = 0x2EF504u;
label_2ef504:
    // 0x2ef504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ef504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ef508:
    // 0x2ef508: 0xc0ca38c  jal         func_328E30
label_2ef50c:
    if (ctx->pc == 0x2EF50Cu) {
        ctx->pc = 0x2EF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF508u;
        // 0x2ef50c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF510u;
        goto label_2ef510;
    }
    ctx->pc = 0x2EF508u;
    SET_GPR_U32(ctx, 31, 0x2EF510u);
    ctx->pc = 0x2EF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF508u;
    // 0x2ef50c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2EF508u, 0x2EF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF510u;
label_2ef510:
    // 0x2ef510: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2ef510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2ef514:
    // 0x2ef514: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2ef518:
    if (ctx->pc == 0x2EF518u) {
        ctx->pc = 0x2EF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF514u;
        // 0x2ef518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF51Cu;
        goto label_2ef51c;
    }
    ctx->pc = 0x2EF514u;
    {
        const bool branch_taken_0x2ef514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF514u;
        // 0x2ef518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef514) {
            ctx->pc = 0x2EF528u;
            goto label_2ef528;
        }
    }
    ctx->pc = 0x2EF51Cu;
label_2ef51c:
    // 0x2ef51c: 0xc0ca3f4  jal         func_328FD0
label_2ef520:
    if (ctx->pc == 0x2EF520u) {
        ctx->pc = 0x2EF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF51Cu;
        // 0x2ef520: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF524u;
        goto label_2ef524;
    }
    ctx->pc = 0x2EF51Cu;
    SET_GPR_U32(ctx, 31, 0x2EF524u);
    ctx->pc = 0x2EF520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF51Cu;
    // 0x2ef520: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2EF51Cu, 0x2EF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF524u;
label_2ef524:
    // 0x2ef524: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x2ef524u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_2ef528:
    // 0x2ef528: 0x1640005e  bnez        $s2, . + 4 + (0x5E << 2)
label_2ef52c:
    if (ctx->pc == 0x2EF52Cu) {
        ctx->pc = 0x2EF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF528u;
        // 0x2ef52c: 0x8fc23148  lw          $v0, 0x3148($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF530u;
        goto label_2ef530;
    }
    ctx->pc = 0x2EF528u;
    {
        const bool branch_taken_0x2ef528 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF528u;
        // 0x2ef52c: 0x8fc23148  lw          $v0, 0x3148($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef528) {
            ctx->pc = 0x2EF6A4u;
            goto label_2ef6a4;
        }
    }
    ctx->pc = 0x2EF530u;
label_2ef530:
    // 0x2ef530: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ef530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ef534:
    // 0x2ef534: 0x481000a  bgez        $a0, . + 4 + (0xA << 2)
label_2ef538:
    if (ctx->pc == 0x2EF538u) {
        ctx->pc = 0x2EF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF534u;
        // 0x2ef538: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF53Cu;
        goto label_2ef53c;
    }
    ctx->pc = 0x2EF534u;
    {
        const bool branch_taken_0x2ef534 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x2EF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF534u;
        // 0x2ef538: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef534) {
            ctx->pc = 0x2EF560u;
            goto label_2ef560;
        }
    }
    ctx->pc = 0x2EF53Cu;
label_2ef53c:
    // 0x2ef53c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ef53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ef540:
    // 0x2ef540: 0x8c420048  lw          $v0, 0x48($v0)
    ctx->pc = 0x2ef540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2ef544:
    // 0x2ef544: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2ef548:
    if (ctx->pc == 0x2EF548u) {
        ctx->pc = 0x2EF54Cu;
        goto label_2ef54c;
    }
    ctx->pc = 0x2EF544u;
    {
        const bool branch_taken_0x2ef544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef544) {
            ctx->pc = 0x2EF560u;
            goto label_2ef560;
        }
    }
    ctx->pc = 0x2EF54Cu;
label_2ef54c:
    // 0x2ef54c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x2ef54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2ef550:
    // 0x2ef550: 0x41023  negu        $v0, $a0
    ctx->pc = 0x2ef550u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_2ef554:
    // 0x2ef554: 0x14430053  bne         $v0, $v1, . + 4 + (0x53 << 2)
label_2ef558:
    if (ctx->pc == 0x2EF558u) {
        ctx->pc = 0x2EF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF554u;
        // 0x2ef558: 0x8fc23148  lw          $v0, 0x3148($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF55Cu;
        goto label_2ef55c;
    }
    ctx->pc = 0x2EF554u;
    {
        const bool branch_taken_0x2ef554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF554u;
        // 0x2ef558: 0x8fc23148  lw          $v0, 0x3148($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef554) {
            ctx->pc = 0x2EF6A4u;
            goto label_2ef6a4;
        }
    }
    ctx->pc = 0x2EF55Cu;
label_2ef55c:
    // 0x2ef55c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ef55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ef560:
    // 0x2ef560: 0xc0b71a8  jal         func_2DC6A0
label_2ef564:
    if (ctx->pc == 0x2EF564u) {
        ctx->pc = 0x2EF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF560u;
        // 0x2ef564: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF568u;
        goto label_2ef568;
    }
    ctx->pc = 0x2EF560u;
    SET_GPR_U32(ctx, 31, 0x2EF568u);
    ctx->pc = 0x2EF564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF560u;
    // 0x2ef564: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2EF560u, 0x2EF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF568u;
label_2ef568:
    // 0x2ef568: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x2ef568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ef56c:
    // 0x2ef56c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ef56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ef570:
    // 0x2ef570: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x2ef570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ef574:
    // 0x2ef574: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ef574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ef578:
    // 0x2ef578: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ef578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ef57c:
    // 0x2ef57c: 0xc0b77c4  jal         func_2DDF10
label_2ef580:
    if (ctx->pc == 0x2EF580u) {
        ctx->pc = 0x2EF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF57Cu;
        // 0x2ef580: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF584u;
        goto label_2ef584;
    }
    ctx->pc = 0x2EF57Cu;
    SET_GPR_U32(ctx, 31, 0x2EF584u);
    ctx->pc = 0x2EF580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF57Cu;
    // 0x2ef580: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2EF57Cu, 0x2EF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF584u;
label_2ef584:
    // 0x2ef584: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ef584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ef588:
    // 0x2ef588: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ef588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ef58c:
    // 0x2ef58c: 0xc0b71b2  jal         func_2DC6C8
label_2ef590:
    if (ctx->pc == 0x2EF590u) {
        ctx->pc = 0x2EF590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF58Cu;
        // 0x2ef590: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF594u;
        goto label_2ef594;
    }
    ctx->pc = 0x2EF58Cu;
    SET_GPR_U32(ctx, 31, 0x2EF594u);
    ctx->pc = 0x2EF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF58Cu;
    // 0x2ef590: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2EF58Cu, 0x2EF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF594u;
label_2ef594:
    // 0x2ef594: 0xc0bbcca  jal         func_2EF328
label_2ef598:
    if (ctx->pc == 0x2EF598u) {
        ctx->pc = 0x2EF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF594u;
        // 0x2ef598: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF59Cu;
        goto label_2ef59c;
    }
    ctx->pc = 0x2EF594u;
    SET_GPR_U32(ctx, 31, 0x2EF59Cu);
    ctx->pc = 0x2EF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF594u;
    // 0x2ef598: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF328u, 0x2EF594u, 0x2EF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF59Cu;
label_2ef59c:
    // 0x2ef59c: 0x10000041  b           . + 4 + (0x41 << 2)
label_2ef5a0:
    if (ctx->pc == 0x2EF5A0u) {
        ctx->pc = 0x2EF5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF59Cu;
        // 0x2ef5a0: 0x8fc23148  lw          $v0, 0x3148($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF5A4u;
        goto label_2ef5a4;
    }
    ctx->pc = 0x2EF59Cu;
    {
        const bool branch_taken_0x2ef59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF59Cu;
        // 0x2ef5a0: 0x8fc23148  lw          $v0, 0x3148($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef59c) {
            ctx->pc = 0x2EF6A4u;
            goto label_2ef6a4;
        }
    }
    ctx->pc = 0x2EF5A4u;
label_2ef5a4:
    // 0x2ef5a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ef5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ef5a8:
    // 0x2ef5a8: 0x1443003d  bne         $v0, $v1, . + 4 + (0x3D << 2)
label_2ef5ac:
    if (ctx->pc == 0x2EF5ACu) {
        ctx->pc = 0x2EF5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF5A8u;
        // 0x2ef5ac: 0x3c160097  lui         $s6, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF5B0u;
        goto label_2ef5b0;
    }
    ctx->pc = 0x2EF5A8u;
    {
        const bool branch_taken_0x2ef5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EF5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF5A8u;
        // 0x2ef5ac: 0x3c160097  lui         $s6, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef5a8) {
            ctx->pc = 0x2EF6A0u;
            goto label_2ef6a0;
        }
    }
    ctx->pc = 0x2EF5B0u;
label_2ef5b0:
    // 0x2ef5b0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2ef5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ef5b4:
    // 0x2ef5b4: 0x26d23148  addiu       $s2, $s6, 0x3148
    ctx->pc = 0x2ef5b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 12616));
label_2ef5b8:
    // 0x2ef5b8: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x2ef5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2ef5bc:
    // 0x2ef5bc: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x2ef5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
label_2ef5c0:
    // 0x2ef5c0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ef5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ef5c4:
    // 0x2ef5c4: 0x2442316c  addiu       $v0, $v0, 0x316C
    ctx->pc = 0x2ef5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12652));
label_2ef5c8:
    // 0x2ef5c8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2ef5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ef5cc:
    // 0x2ef5cc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ef5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ef5d0:
    // 0x2ef5d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ef5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ef5d4:
    // 0x2ef5d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ef5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ef5d8:
    // 0x2ef5d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ef5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ef5dc:
    // 0x2ef5dc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ef5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ef5e0:
    // 0x2ef5e0: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x2ef5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
label_2ef5e4:
    // 0x2ef5e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ef5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ef5e8:
    // 0x2ef5e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ef5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ef5ec:
    // 0x2ef5ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ef5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ef5f0:
    // 0x2ef5f0: 0x60f809  jalr        $v1
label_2ef5f4:
    if (ctx->pc == 0x2EF5F4u) {
        ctx->pc = 0x2EF5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF5F0u;
        // 0x2ef5f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF5F8u;
        goto label_2ef5f8;
    }
    ctx->pc = 0x2EF5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EF5F8u);
        ctx->pc = 0x2EF5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF5F0u;
        // 0x2ef5f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF5F0u, 0x2EF5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF5F8u;
label_2ef5f8:
    // 0x2ef5f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ef5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ef5fc:
    // 0x2ef5fc: 0xc0b71a8  jal         func_2DC6A0
label_2ef600:
    if (ctx->pc == 0x2EF600u) {
        ctx->pc = 0x2EF600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF5FCu;
        // 0x2ef600: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF604u;
        goto label_2ef604;
    }
    ctx->pc = 0x2EF5FCu;
    SET_GPR_U32(ctx, 31, 0x2EF604u);
    ctx->pc = 0x2EF600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF5FCu;
    // 0x2ef600: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2EF5FCu, 0x2EF604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF604u;
label_2ef604:
    // 0x2ef604: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x2ef604u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ef608:
    // 0x2ef608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ef608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ef60c:
    // 0x2ef60c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2ef60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ef610:
    // 0x2ef610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ef610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ef614:
    // 0x2ef614: 0xc0b7014  jal         func_2DC050
label_2ef618:
    if (ctx->pc == 0x2EF618u) {
        ctx->pc = 0x2EF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF614u;
        // 0x2ef618: 0x8e26000c  lw          $a2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF61Cu;
        goto label_2ef61c;
    }
    ctx->pc = 0x2EF614u;
    SET_GPR_U32(ctx, 31, 0x2EF61Cu);
    ctx->pc = 0x2EF618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF614u;
    // 0x2ef618: 0x8e26000c  lw          $a2, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2EF614u, 0x2EF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF61Cu;
label_2ef61c:
    // 0x2ef61c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ef61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ef620:
    // 0x2ef620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ef620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ef624:
    // 0x2ef624: 0xc0b71b2  jal         func_2DC6C8
label_2ef628:
    if (ctx->pc == 0x2EF628u) {
        ctx->pc = 0x2EF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF624u;
        // 0x2ef628: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF62Cu;
        goto label_2ef62c;
    }
    ctx->pc = 0x2EF624u;
    SET_GPR_U32(ctx, 31, 0x2EF62Cu);
    ctx->pc = 0x2EF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF624u;
    // 0x2ef628: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2EF624u, 0x2EF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF62Cu;
label_2ef62c:
    // 0x2ef62c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2ef62cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2ef630:
    // 0x2ef630: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2ef630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2ef634:
    // 0x2ef634: 0x2484316c  addiu       $a0, $a0, 0x316C
    ctx->pc = 0x2ef634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12652));
label_2ef638:
    // 0x2ef638: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2ef638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2ef63c:
    // 0x2ef63c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ef63cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ef640:
    // 0x2ef640: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ef644:
    // 0x2ef644: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2ef644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef648:
    // 0x2ef648: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2ef648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ef64c:
    // 0x2ef64c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ef64cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef650:
    // 0x2ef650: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2ef650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef654:
    // 0x2ef654: 0x40f809  jalr        $v0
label_2ef658:
    if (ctx->pc == 0x2EF658u) {
        ctx->pc = 0x2EF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF654u;
        // 0x2ef658: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF65Cu;
        goto label_2ef65c;
    }
    ctx->pc = 0x2EF654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EF65Cu);
        ctx->pc = 0x2EF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF654u;
        // 0x2ef658: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF654u, 0x2EF65Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF65Cu;
label_2ef65c:
    // 0x2ef65c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2ef65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2ef660:
    // 0x2ef660: 0x8ec43148  lw          $a0, 0x3148($s6)
    ctx->pc = 0x2ef660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12616)));
label_2ef664:
    // 0x2ef664: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ef664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ef668:
    // 0x2ef668: 0x1880000d  blez        $a0, . + 4 + (0xD << 2)
label_2ef66c:
    if (ctx->pc == 0x2EF66Cu) {
        ctx->pc = 0x2EF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF668u;
        // 0x2ef66c: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF670u;
        goto label_2ef670;
    }
    ctx->pc = 0x2EF668u;
    {
        const bool branch_taken_0x2ef668 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF668u;
        // 0x2ef66c: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef668) {
            ctx->pc = 0x2EF6A0u;
            goto label_2ef6a0;
        }
    }
    ctx->pc = 0x2EF670u;
label_2ef670:
    // 0x2ef670: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2ef670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ef674:
    // 0x2ef674: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ef674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ef678:
    // 0x2ef678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ef67c:
    // 0x2ef67c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ef67cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef680:
    // 0x2ef680: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ef680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ef684:
    // 0x2ef684: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ef684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef688:
    // 0x2ef688: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ef688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef68c:
    // 0x2ef68c: 0xa0f809  jalr        $a1
label_2ef690:
    if (ctx->pc == 0x2EF690u) {
        ctx->pc = 0x2EF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF68Cu;
        // 0x2ef690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF694u;
        goto label_2ef694;
    }
    ctx->pc = 0x2EF68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF694u);
        ctx->pc = 0x2EF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF68Cu;
        // 0x2ef690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF68Cu, 0x2EF694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF694u;
label_2ef694:
    // 0x2ef694: 0x8ec23148  lw          $v0, 0x3148($s6)
    ctx->pc = 0x2ef694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12616)));
label_2ef698:
    // 0x2ef698: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ef698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ef69c:
    // 0x2ef69c: 0xaec23148  sw          $v0, 0x3148($s6)
    ctx->pc = 0x2ef69cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12616), GPR_U32(ctx, 2));
label_2ef6a0:
    // 0x2ef6a0: 0x8fc23148  lw          $v0, 0x3148($fp)
    ctx->pc = 0x2ef6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12616)));
label_2ef6a4:
    // 0x2ef6a4: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_2ef6a8:
    if (ctx->pc == 0x2EF6A8u) {
        ctx->pc = 0x2EF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6A4u;
        // 0x2ef6a8: 0x27c33148  addiu       $v1, $fp, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF6ACu;
        goto label_2ef6ac;
    }
    ctx->pc = 0x2EF6A4u;
    {
        const bool branch_taken_0x2ef6a4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6A4u;
        // 0x2ef6a8: 0x27c33148  addiu       $v1, $fp, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef6a4) {
            ctx->pc = 0x2EF6DCu;
            goto label_2ef6dc;
        }
    }
    ctx->pc = 0x2EF6ACu;
label_2ef6ac:
    // 0x2ef6ac: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2ef6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ef6b0:
    // 0x2ef6b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ef6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ef6b4:
    // 0x2ef6b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ef6b8:
    // 0x2ef6b8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ef6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef6bc:
    // 0x2ef6bc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ef6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ef6c0:
    // 0x2ef6c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ef6c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef6c4:
    // 0x2ef6c4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ef6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef6c8:
    // 0x2ef6c8: 0xa0f809  jalr        $a1
label_2ef6cc:
    if (ctx->pc == 0x2EF6CCu) {
        ctx->pc = 0x2EF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6C8u;
        // 0x2ef6cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF6D0u;
        goto label_2ef6d0;
    }
    ctx->pc = 0x2EF6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF6D0u);
        ctx->pc = 0x2EF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6C8u;
        // 0x2ef6cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF6C8u, 0x2EF6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF6D0u;
label_2ef6d0:
    // 0x2ef6d0: 0x8ec23148  lw          $v0, 0x3148($s6)
    ctx->pc = 0x2ef6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12616)));
label_2ef6d4:
    // 0x2ef6d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ef6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ef6d8:
    // 0x2ef6d8: 0xaec23148  sw          $v0, 0x3148($s6)
    ctx->pc = 0x2ef6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12616), GPR_U32(ctx, 2));
label_2ef6dc:
    // 0x2ef6dc: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x2ef6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ef6e0:
    // 0x2ef6e0: 0xd5102b  sltu        $v0, $a2, $s5
    ctx->pc = 0x2ef6e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_2ef6e4:
    // 0x2ef6e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ef6e8:
    if (ctx->pc == 0x2EF6E8u) {
        ctx->pc = 0x2EF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6E4u;
        // 0x2ef6e8: 0x2a61023  subu        $v0, $s5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF6ECu;
        goto label_2ef6ec;
    }
    ctx->pc = 0x2EF6E4u;
    {
        const bool branch_taken_0x2ef6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6E4u;
        // 0x2ef6e8: 0x2a61023  subu        $v0, $s5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef6e4) {
            ctx->pc = 0x2EF6F0u;
            goto label_2ef6f0;
        }
    }
    ctx->pc = 0x2EF6ECu;
label_2ef6ec:
    // 0x2ef6ec: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x2ef6ecu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2ef6f0:
    // 0x2ef6f0: 0x8e6211a8  lw          $v0, 0x11A8($s3)
    ctx->pc = 0x2ef6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4520)));
label_2ef6f4:
    // 0x2ef6f4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2ef6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2ef6f8:
    // 0x2ef6f8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x2ef6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ef6fc:
    // 0x2ef6fc: 0x26230014  addiu       $v1, $s1, 0x14
    ctx->pc = 0x2ef6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_2ef700:
    // 0x2ef700: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2ef700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2ef704:
    // 0x2ef704: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ef704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ef708:
    // 0x2ef708: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2ef708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2ef70c:
    // 0x2ef70c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2ef70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2ef710:
    // 0x2ef710: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x2ef710u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_2ef714:
    // 0x2ef714: 0x5626ff72  bnel        $s1, $a2, . + 4 + (-0x8E << 2)
label_2ef718:
    if (ctx->pc == 0x2EF718u) {
        ctx->pc = 0x2EF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF714u;
        // 0x2ef718: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF71Cu;
        goto label_2ef71c;
    }
    ctx->pc = 0x2EF714u;
    {
        const bool branch_taken_0x2ef714 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        if (branch_taken_0x2ef714) {
            ctx->pc = 0x2EF718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF714u;
            // 0x2ef718: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef4e0;
        }
    }
    ctx->pc = 0x2EF71Cu;
label_2ef71c:
    // 0x2ef71c: 0xc0bbcca  jal         func_2EF328
label_2ef720:
    if (ctx->pc == 0x2EF720u) {
        ctx->pc = 0x2EF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF71Cu;
        // 0x2ef720: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF724u;
        goto label_2ef724;
    }
    ctx->pc = 0x2EF71Cu;
    SET_GPR_U32(ctx, 31, 0x2EF724u);
    ctx->pc = 0x2EF720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF71Cu;
    // 0x2ef720: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF328u, 0x2EF71Cu, 0x2EF724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF724u;
label_2ef724:
    // 0x2ef724: 0xc0bbe98  jal         func_2EFA60
label_2ef728:
    if (ctx->pc == 0x2EF728u) {
        ctx->pc = 0x2EF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF724u;
        // 0x2ef728: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF72Cu;
        goto label_2ef72c;
    }
    ctx->pc = 0x2EF724u;
    SET_GPR_U32(ctx, 31, 0x2EF72Cu);
    ctx->pc = 0x2EF728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF724u;
    // 0x2ef728: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFA60u, 0x2EF724u, 0x2EF72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF72Cu;
label_2ef72c:
    // 0x2ef72c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2ef72cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2ef730:
    // 0x2ef730: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2ef730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ef734:
    // 0x2ef734: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2ef734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ef738:
    // 0x2ef738: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2ef738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ef73c:
    // 0x2ef73c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2ef73cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ef740:
    // 0x2ef740: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ef740u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ef744:
    // 0x2ef744: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2ef744u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ef748:
    // 0x2ef748: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2ef748u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ef74c:
    // 0x2ef74c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2ef74cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ef750:
    // 0x2ef750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ef750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ef754:
    // 0x2ef754: 0x3e00008  jr          $ra
label_2ef758:
    if (ctx->pc == 0x2EF758u) {
        ctx->pc = 0x2EF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF754u;
        // 0x2ef758: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF75Cu;
        goto label_2ef75c;
    }
    ctx->pc = 0x2EF754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF754u;
        // 0x2ef758: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF75Cu;
label_2ef75c:
    // 0x2ef75c: 0x0  nop
    ctx->pc = 0x2ef75cu;
    // NOP
}
