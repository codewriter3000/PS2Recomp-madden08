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

// Function: sub_00320660
// Address: 0x320660 - 0x3207f0
void sub_00320660_0x320660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00320660_0x320660");
#endif

    switch (ctx->pc) {
        case 0x320660u: goto label_320660;
        case 0x320664u: goto label_320664;
        case 0x320668u: goto label_320668;
        case 0x32066cu: goto label_32066c;
        case 0x320670u: goto label_320670;
        case 0x320674u: goto label_320674;
        case 0x320678u: goto label_320678;
        case 0x32067cu: goto label_32067c;
        case 0x320680u: goto label_320680;
        case 0x320684u: goto label_320684;
        case 0x320688u: goto label_320688;
        case 0x32068cu: goto label_32068c;
        case 0x320690u: goto label_320690;
        case 0x320694u: goto label_320694;
        case 0x320698u: goto label_320698;
        case 0x32069cu: goto label_32069c;
        case 0x3206a0u: goto label_3206a0;
        case 0x3206a4u: goto label_3206a4;
        case 0x3206a8u: goto label_3206a8;
        case 0x3206acu: goto label_3206ac;
        case 0x3206b0u: goto label_3206b0;
        case 0x3206b4u: goto label_3206b4;
        case 0x3206b8u: goto label_3206b8;
        case 0x3206bcu: goto label_3206bc;
        case 0x3206c0u: goto label_3206c0;
        case 0x3206c4u: goto label_3206c4;
        case 0x3206c8u: goto label_3206c8;
        case 0x3206ccu: goto label_3206cc;
        case 0x3206d0u: goto label_3206d0;
        case 0x3206d4u: goto label_3206d4;
        case 0x3206d8u: goto label_3206d8;
        case 0x3206dcu: goto label_3206dc;
        case 0x3206e0u: goto label_3206e0;
        case 0x3206e4u: goto label_3206e4;
        case 0x3206e8u: goto label_3206e8;
        case 0x3206ecu: goto label_3206ec;
        case 0x3206f0u: goto label_3206f0;
        case 0x3206f4u: goto label_3206f4;
        case 0x3206f8u: goto label_3206f8;
        case 0x3206fcu: goto label_3206fc;
        case 0x320700u: goto label_320700;
        case 0x320704u: goto label_320704;
        case 0x320708u: goto label_320708;
        case 0x32070cu: goto label_32070c;
        case 0x320710u: goto label_320710;
        case 0x320714u: goto label_320714;
        case 0x320718u: goto label_320718;
        case 0x32071cu: goto label_32071c;
        case 0x320720u: goto label_320720;
        case 0x320724u: goto label_320724;
        case 0x320728u: goto label_320728;
        case 0x32072cu: goto label_32072c;
        case 0x320730u: goto label_320730;
        case 0x320734u: goto label_320734;
        case 0x320738u: goto label_320738;
        case 0x32073cu: goto label_32073c;
        case 0x320740u: goto label_320740;
        case 0x320744u: goto label_320744;
        case 0x320748u: goto label_320748;
        case 0x32074cu: goto label_32074c;
        case 0x320750u: goto label_320750;
        case 0x320754u: goto label_320754;
        case 0x320758u: goto label_320758;
        case 0x32075cu: goto label_32075c;
        case 0x320760u: goto label_320760;
        case 0x320764u: goto label_320764;
        case 0x320768u: goto label_320768;
        case 0x32076cu: goto label_32076c;
        case 0x320770u: goto label_320770;
        case 0x320774u: goto label_320774;
        case 0x320778u: goto label_320778;
        case 0x32077cu: goto label_32077c;
        case 0x320780u: goto label_320780;
        case 0x320784u: goto label_320784;
        case 0x320788u: goto label_320788;
        case 0x32078cu: goto label_32078c;
        case 0x320790u: goto label_320790;
        case 0x320794u: goto label_320794;
        case 0x320798u: goto label_320798;
        case 0x32079cu: goto label_32079c;
        case 0x3207a0u: goto label_3207a0;
        case 0x3207a4u: goto label_3207a4;
        case 0x3207a8u: goto label_3207a8;
        case 0x3207acu: goto label_3207ac;
        case 0x3207b0u: goto label_3207b0;
        case 0x3207b4u: goto label_3207b4;
        case 0x3207b8u: goto label_3207b8;
        case 0x3207bcu: goto label_3207bc;
        case 0x3207c0u: goto label_3207c0;
        case 0x3207c4u: goto label_3207c4;
        case 0x3207c8u: goto label_3207c8;
        case 0x3207ccu: goto label_3207cc;
        case 0x3207d0u: goto label_3207d0;
        case 0x3207d4u: goto label_3207d4;
        case 0x3207d8u: goto label_3207d8;
        case 0x3207dcu: goto label_3207dc;
        case 0x3207e0u: goto label_3207e0;
        case 0x3207e4u: goto label_3207e4;
        case 0x3207e8u: goto label_3207e8;
        case 0x3207ecu: goto label_3207ec;
        default: break;
    }

    ctx->pc = 0x320660u;

label_320660:
    // 0x320660: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x320660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_320664:
    // 0x320664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x320664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_320668:
    // 0x320668: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x320668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_32066c:
    // 0x32066c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x32066cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_320670:
    // 0x320670: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x320670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_320674:
    // 0x320674: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x320674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_320678:
    // 0x320678: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x320678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32067c:
    // 0x32067c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x32067cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_320680:
    // 0x320680: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x320680u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_320684:
    // 0x320684: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x320684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_320688:
    // 0x320688: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x320688u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_32068c:
    // 0x32068c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_320690:
    // 0x320690: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x320690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_320694:
    // 0x320694: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x320694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_320698:
    // 0x320698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x320698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32069c:
    // 0x32069c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x32069cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3206a0:
    // 0x3206a0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x3206a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3206a4:
    // 0x3206a4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_3206a8:
    if (ctx->pc == 0x3206A8u) {
        ctx->pc = 0x3206A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206A4u;
        // 0x3206a8: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3206ACu;
        goto label_3206ac;
    }
    ctx->pc = 0x3206A4u;
    {
        const bool branch_taken_0x3206a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3206A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206A4u;
        // 0x3206a8: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3206a4) {
            ctx->pc = 0x3206F4u;
            goto label_3206f4;
        }
    }
    ctx->pc = 0x3206ACu;
label_3206ac:
    // 0x3206ac: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x3206acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_3206b0:
    // 0x3206b0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x3206b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3206b4:
    // 0x3206b4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_3206b8:
    if (ctx->pc == 0x3206B8u) {
        ctx->pc = 0x3206B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206B4u;
        // 0x3206b8: 0x8e330000  lw          $s3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3206BCu;
        goto label_3206bc;
    }
    ctx->pc = 0x3206B4u;
    {
        const bool branch_taken_0x3206b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3206b4) {
            ctx->pc = 0x3206B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3206B4u;
            // 0x3206b8: 0x8e330000  lw          $s3, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3206F8u;
            goto label_3206f8;
        }
    }
    ctx->pc = 0x3206BCu;
label_3206bc:
    // 0x3206bc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_3206c0:
    if (ctx->pc == 0x3206C0u) {
        ctx->pc = 0x3206C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206BCu;
        // 0x3206c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3206C4u;
        goto label_3206c4;
    }
    ctx->pc = 0x3206BCu;
    {
        const bool branch_taken_0x3206bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3206C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206BCu;
        // 0x3206c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3206bc) {
            ctx->pc = 0x3206D0u;
            goto label_3206d0;
        }
    }
    ctx->pc = 0x3206C4u;
label_3206c4:
    // 0x3206c4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3206c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3206c8:
    // 0x3206c8: 0xc1eb592  jal         func_7AD648
label_3206cc:
    if (ctx->pc == 0x3206CCu) {
        ctx->pc = 0x3206CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206C8u;
        // 0x3206cc: 0x922821  addu        $a1, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3206D0u;
        goto label_3206d0;
    }
    ctx->pc = 0x3206C8u;
    SET_GPR_U32(ctx, 31, 0x3206D0u);
    ctx->pc = 0x3206CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3206C8u;
    // 0x3206cc: 0x922821  addu        $a1, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3206C8u, 0x3206D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3206D0u;
label_3206d0:
    // 0x3206d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3206d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3206d4:
    // 0x3206d4: 0xa4540002  sh          $s4, 0x2($v0)
    ctx->pc = 0x3206d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 20));
label_3206d8:
    // 0x3206d8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3206d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3206dc:
    // 0x3206dc: 0x12e00038  beqz        $s7, . + 4 + (0x38 << 2)
label_3206e0:
    if (ctx->pc == 0x3206E0u) {
        ctx->pc = 0x3206E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206DCu;
        // 0x3206e0: 0xa4600006  sh          $zero, 0x6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3206E4u;
        goto label_3206e4;
    }
    ctx->pc = 0x3206DCu;
    {
        const bool branch_taken_0x3206dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3206E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206DCu;
        // 0x3206e0: 0xa4600006  sh          $zero, 0x6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3206dc) {
            ctx->pc = 0x3207C0u;
            goto label_3207c0;
        }
    }
    ctx->pc = 0x3206E4u;
label_3206e4:
    // 0x3206e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3206e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3206e8:
    // 0x3206e8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x3206e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_3206ec:
    // 0x3206ec: 0x10000034  b           . + 4 + (0x34 << 2)
label_3206f0:
    if (ctx->pc == 0x3206F0u) {
        ctx->pc = 0x3206F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206ECu;
        // 0x3206f0: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3206F4u;
        goto label_3206f4;
    }
    ctx->pc = 0x3206ECu;
    {
        const bool branch_taken_0x3206ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3206F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206ECu;
        // 0x3206f0: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3206ec) {
            ctx->pc = 0x3207C0u;
            goto label_3207c0;
        }
    }
    ctx->pc = 0x3206F4u;
label_3206f4:
    // 0x3206f4: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x3206f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3206f8:
    // 0x3206f8: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
label_3206fc:
    if (ctx->pc == 0x3206FCu) {
        ctx->pc = 0x3206FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206F8u;
        // 0x3206fc: 0x26750008  addiu       $s5, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320700u;
        goto label_320700;
    }
    ctx->pc = 0x3206F8u;
    {
        const bool branch_taken_0x3206f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3206FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3206F8u;
        // 0x3206fc: 0x26750008  addiu       $s5, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3206f8) {
            ctx->pc = 0x320780u;
            goto label_320780;
        }
    }
    ctx->pc = 0x320700u;
label_320700:
    // 0x320700: 0x580c2  srl         $s0, $a1, 3
    ctx->pc = 0x320700u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_320704:
    // 0x320704: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x320704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_320708:
    // 0x320708: 0xb08021  addu        $s0, $a1, $s0
    ctx->pc = 0x320708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_32070c:
    // 0x32070c: 0x8c442cd4  lw          $a0, 0x2CD4($v0)
    ctx->pc = 0x32070cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_320710:
    // 0x320710: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x320710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_320714:
    // 0x320714: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x320714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_320718:
    // 0x320718: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x320718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_32071c:
    // 0x32071c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32071cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_320720:
    // 0x320720: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x320720u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
label_320724:
    // 0x320724: 0x40f809  jalr        $v0
label_320728:
    if (ctx->pc == 0x320728u) {
        ctx->pc = 0x320728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320724u;
        // 0x320728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32072Cu;
        goto label_32072c;
    }
    ctx->pc = 0x320724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32072Cu);
        ctx->pc = 0x320728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320724u;
        // 0x320728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320724u, 0x32072Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32072Cu;
label_32072c:
    // 0x32072c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x32072cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_320730:
    // 0x320730: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x320730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_320734:
    // 0x320734: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x320734u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_320738:
    // 0x320738: 0x2610fff7  addiu       $s0, $s0, -0x9
    ctx->pc = 0x320738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_32073c:
    // 0x32073c: 0x2b22821  addu        $a1, $s5, $s2
    ctx->pc = 0x32073cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_320740:
    // 0x320740: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x320740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_320744:
    // 0x320744: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x320744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_320748:
    // 0x320748: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x320748u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
label_32074c:
    // 0x32074c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x32074cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_320750:
    // 0x320750: 0xa4740002  sh          $s4, 0x2($v1)
    ctx->pc = 0x320750u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 20));
label_320754:
    // 0x320754: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x320754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_320758:
    // 0x320758: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x320758u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
label_32075c:
    // 0x32075c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x32075cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_320760:
    // 0x320760: 0xc1eb55c  jal         func_7AD570
label_320764:
    if (ctx->pc == 0x320764u) {
        ctx->pc = 0x320764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320760u;
        // 0x320764: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320768u;
        goto label_320768;
    }
    ctx->pc = 0x320760u;
    SET_GPR_U32(ctx, 31, 0x320768u);
    ctx->pc = 0x320764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320760u;
    // 0x320764: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x320760u, 0x320768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320768u;
label_320768:
    // 0x320768: 0x52e0000c  beql        $s7, $zero, . + 4 + (0xC << 2)
label_32076c:
    if (ctx->pc == 0x32076Cu) {
        ctx->pc = 0x32076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320768u;
        // 0x32076c: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320770u;
        goto label_320770;
    }
    ctx->pc = 0x320768u;
    {
        const bool branch_taken_0x320768 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x320768) {
            ctx->pc = 0x32076Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x320768u;
            // 0x32076c: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32079Cu;
            goto label_32079c;
        }
    }
    ctx->pc = 0x320770u;
label_320770:
    // 0x320770: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x320770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_320774:
    // 0x320774: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x320774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_320778:
    // 0x320778: 0x10000007  b           . + 4 + (0x7 << 2)
label_32077c:
    if (ctx->pc == 0x32077Cu) {
        ctx->pc = 0x32077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320778u;
        // 0x32077c: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320780u;
        goto label_320780;
    }
    ctx->pc = 0x320778u;
    {
        const bool branch_taken_0x320778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320778u;
        // 0x32077c: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320778) {
            ctx->pc = 0x320798u;
            goto label_320798;
        }
    }
    ctx->pc = 0x320780u;
label_320780:
    // 0x320780: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x320780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_320784:
    // 0x320784: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x320784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_320788:
    // 0x320788: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x320788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_32078c:
    // 0x32078c: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x32078cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_320790:
    // 0x320790: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x320790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_320794:
    // 0x320794: 0xa4822cc8  sh          $v0, 0x2CC8($a0)
    ctx->pc = 0x320794u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
label_320798:
    // 0x320798: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x320798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_32079c:
    // 0x32079c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x32079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3207a0:
    // 0x3207a0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3207a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3207a4:
    // 0x3207a4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3207a8:
    if (ctx->pc == 0x3207A8u) {
        ctx->pc = 0x3207A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3207A4u;
        // 0x3207a8: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3207ACu;
        goto label_3207ac;
    }
    ctx->pc = 0x3207A4u;
    {
        const bool branch_taken_0x3207a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3207A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3207A4u;
        // 0x3207a8: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3207a4) {
            ctx->pc = 0x3207C0u;
            goto label_3207c0;
        }
    }
    ctx->pc = 0x3207ACu;
label_3207ac:
    // 0x3207ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3207acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3207b0:
    // 0x3207b0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3207b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3207b4:
    // 0x3207b4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3207b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3207b8:
    // 0x3207b8: 0xa0f809  jalr        $a1
label_3207bc:
    if (ctx->pc == 0x3207BCu) {
        ctx->pc = 0x3207BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3207B8u;
        // 0x3207bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3207C0u;
        goto label_3207c0;
    }
    ctx->pc = 0x3207B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3207C0u);
        ctx->pc = 0x3207BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3207B8u;
        // 0x3207bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3207B8u, 0x3207C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3207C0u;
label_3207c0:
    // 0x3207c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3207c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3207c4:
    // 0x3207c4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3207c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3207c8:
    // 0x3207c8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3207c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3207cc:
    // 0x3207cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3207ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3207d0:
    // 0x3207d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3207d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3207d4:
    // 0x3207d4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3207d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3207d8:
    // 0x3207d8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3207d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3207dc:
    // 0x3207dc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3207dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3207e0:
    // 0x3207e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3207e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3207e4:
    // 0x3207e4: 0x3e00008  jr          $ra
label_3207e8:
    if (ctx->pc == 0x3207E8u) {
        ctx->pc = 0x3207E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3207E4u;
        // 0x3207e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3207ECu;
        goto label_3207ec;
    }
    ctx->pc = 0x3207E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3207E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3207E4u;
        // 0x3207e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3207E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3207ECu;
label_3207ec:
    // 0x3207ec: 0x0  nop
    ctx->pc = 0x3207ecu;
    // NOP
}
