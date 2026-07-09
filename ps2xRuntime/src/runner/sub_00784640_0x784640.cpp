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

// Function: sub_00784640
// Address: 0x784640 - 0x784788
void sub_00784640_0x784640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00784640_0x784640");
#endif

    switch (ctx->pc) {
        case 0x784640u: goto label_784640;
        case 0x784644u: goto label_784644;
        case 0x784648u: goto label_784648;
        case 0x78464cu: goto label_78464c;
        case 0x784650u: goto label_784650;
        case 0x784654u: goto label_784654;
        case 0x784658u: goto label_784658;
        case 0x78465cu: goto label_78465c;
        case 0x784660u: goto label_784660;
        case 0x784664u: goto label_784664;
        case 0x784668u: goto label_784668;
        case 0x78466cu: goto label_78466c;
        case 0x784670u: goto label_784670;
        case 0x784674u: goto label_784674;
        case 0x784678u: goto label_784678;
        case 0x78467cu: goto label_78467c;
        case 0x784680u: goto label_784680;
        case 0x784684u: goto label_784684;
        case 0x784688u: goto label_784688;
        case 0x78468cu: goto label_78468c;
        case 0x784690u: goto label_784690;
        case 0x784694u: goto label_784694;
        case 0x784698u: goto label_784698;
        case 0x78469cu: goto label_78469c;
        case 0x7846a0u: goto label_7846a0;
        case 0x7846a4u: goto label_7846a4;
        case 0x7846a8u: goto label_7846a8;
        case 0x7846acu: goto label_7846ac;
        case 0x7846b0u: goto label_7846b0;
        case 0x7846b4u: goto label_7846b4;
        case 0x7846b8u: goto label_7846b8;
        case 0x7846bcu: goto label_7846bc;
        case 0x7846c0u: goto label_7846c0;
        case 0x7846c4u: goto label_7846c4;
        case 0x7846c8u: goto label_7846c8;
        case 0x7846ccu: goto label_7846cc;
        case 0x7846d0u: goto label_7846d0;
        case 0x7846d4u: goto label_7846d4;
        case 0x7846d8u: goto label_7846d8;
        case 0x7846dcu: goto label_7846dc;
        case 0x7846e0u: goto label_7846e0;
        case 0x7846e4u: goto label_7846e4;
        case 0x7846e8u: goto label_7846e8;
        case 0x7846ecu: goto label_7846ec;
        case 0x7846f0u: goto label_7846f0;
        case 0x7846f4u: goto label_7846f4;
        case 0x7846f8u: goto label_7846f8;
        case 0x7846fcu: goto label_7846fc;
        case 0x784700u: goto label_784700;
        case 0x784704u: goto label_784704;
        case 0x784708u: goto label_784708;
        case 0x78470cu: goto label_78470c;
        case 0x784710u: goto label_784710;
        case 0x784714u: goto label_784714;
        case 0x784718u: goto label_784718;
        case 0x78471cu: goto label_78471c;
        case 0x784720u: goto label_784720;
        case 0x784724u: goto label_784724;
        case 0x784728u: goto label_784728;
        case 0x78472cu: goto label_78472c;
        case 0x784730u: goto label_784730;
        case 0x784734u: goto label_784734;
        case 0x784738u: goto label_784738;
        case 0x78473cu: goto label_78473c;
        case 0x784740u: goto label_784740;
        case 0x784744u: goto label_784744;
        case 0x784748u: goto label_784748;
        case 0x78474cu: goto label_78474c;
        case 0x784750u: goto label_784750;
        case 0x784754u: goto label_784754;
        case 0x784758u: goto label_784758;
        case 0x78475cu: goto label_78475c;
        case 0x784760u: goto label_784760;
        case 0x784764u: goto label_784764;
        case 0x784768u: goto label_784768;
        case 0x78476cu: goto label_78476c;
        case 0x784770u: goto label_784770;
        case 0x784774u: goto label_784774;
        case 0x784778u: goto label_784778;
        case 0x78477cu: goto label_78477c;
        case 0x784780u: goto label_784780;
        case 0x784784u: goto label_784784;
        default: break;
    }

    ctx->pc = 0x784640u;

label_784640:
    // 0x784640: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x784640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_784644:
    // 0x784644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x784644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_784648:
    // 0x784648: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x784648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_78464c:
    // 0x78464c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x78464cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_784650:
    // 0x784650: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x784650u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_784654:
    // 0x784654: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x784654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_784658:
    // 0x784658: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x784658u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_78465c:
    // 0x78465c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x78465cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_784660:
    // 0x784660: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x784660u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_784664:
    // 0x784664: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x784664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_784668:
    // 0x784668: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x784668u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78466c:
    // 0x78466c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x78466cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_784670:
    // 0x784670: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x784670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_784674:
    // 0x784674: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x784674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_784678:
    // 0x784678: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x784678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_78467c:
    // 0x78467c: 0x12a00036  beqz        $s5, . + 4 + (0x36 << 2)
label_784680:
    if (ctx->pc == 0x784680u) {
        ctx->pc = 0x784680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78467Cu;
        // 0x784680: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784684u;
        goto label_784684;
    }
    ctx->pc = 0x78467Cu;
    {
        const bool branch_taken_0x78467c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x784680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78467Cu;
        // 0x784680: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78467c) {
            ctx->pc = 0x784758u;
            goto label_784758;
        }
    }
    ctx->pc = 0x784684u;
label_784684:
    // 0x784684: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x784684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_784688:
    // 0x784688: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
label_78468c:
    if (ctx->pc == 0x78468Cu) {
        ctx->pc = 0x78468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784688u;
        // 0x78468c: 0x26a80008  addiu       $t0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784690u;
        goto label_784690;
    }
    ctx->pc = 0x784688u;
    {
        const bool branch_taken_0x784688 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x78468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784688u;
        // 0x78468c: 0x26a80008  addiu       $t0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784688) {
            ctx->pc = 0x7846BCu;
            goto label_7846bc;
        }
    }
    ctx->pc = 0x784690u;
label_784690:
    // 0x784690: 0x2281023  subu        $v0, $s1, $t0
    ctx->pc = 0x784690u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
label_784694:
    // 0x784694: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x784694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_784698:
    // 0x784698: 0x23103  sra         $a2, $v0, 4
    ctx->pc = 0x784698u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 4));
label_78469c:
    // 0x78469c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x78469cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_7846a0:
    // 0x7846a0: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x7846a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7846a4:
    // 0x7846a4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x7846a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_7846a8:
    // 0x7846a8: 0x2491ffff  addiu       $s1, $a0, -0x1
    ctx->pc = 0x7846a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7846ac:
    // 0x7846ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7846acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7846b0:
    // 0x7846b0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x7846b0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_7846b4:
    // 0x7846b4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7846b8:
    if (ctx->pc == 0x7846B8u) {
        ctx->pc = 0x7846B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7846B4u;
        // 0x7846b8: 0xa2300b  movn        $a2, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7846BCu;
        goto label_7846bc;
    }
    ctx->pc = 0x7846B4u;
    {
        const bool branch_taken_0x7846b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7846B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7846B4u;
        // 0x7846b8: 0xa2300b  movn        $a2, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7846b4) {
            ctx->pc = 0x7846C0u;
            goto label_7846c0;
        }
    }
    ctx->pc = 0x7846BCu;
label_7846bc:
    // 0x7846bc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7846bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_7846c0:
    // 0x7846c0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x7846c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_7846c4:
    // 0x7846c4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7846c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7846c8:
    // 0x7846c8: 0x482821  addu        $a1, $v0, $t0
    ctx->pc = 0x7846c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_7846cc:
    // 0x7846cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7846ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7846d0:
    // 0x7846d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7846d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7846d4:
    // 0x7846d4: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
label_7846d8:
    if (ctx->pc == 0x7846D8u) {
        ctx->pc = 0x7846D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7846D4u;
        // 0x7846d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7846DCu;
        goto label_7846dc;
    }
    ctx->pc = 0x7846D4u;
    {
        const bool branch_taken_0x7846d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7846D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7846D4u;
        // 0x7846d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7846d4) {
            ctx->pc = 0x784758u;
            goto label_784758;
        }
    }
    ctx->pc = 0x7846DCu;
label_7846dc:
    // 0x7846dc: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7846dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_7846e0:
    // 0x7846e0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x7846e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
label_7846e4:
    // 0x7846e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7846e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7846e8:
    // 0x7846e8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7846e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7846ec:
    // 0x7846ec: 0x0  nop
    ctx->pc = 0x7846ecu;
    // NOP
label_7846f0:
    // 0x7846f0: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_7846f4:
    if (ctx->pc == 0x7846F4u) {
        ctx->pc = 0x7846F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7846F0u;
        // 0x7846f4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7846F8u;
        goto label_7846f8;
    }
    ctx->pc = 0x7846F0u;
    {
        const bool branch_taken_0x7846f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7846f0) {
            ctx->pc = 0x7846F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7846F0u;
            // 0x7846f4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78474Cu;
            goto label_78474c;
        }
    }
    ctx->pc = 0x7846F8u;
label_7846f8:
    // 0x7846f8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7846f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7846fc:
    // 0x7846fc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7846fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_784700:
    // 0x784700: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_784704:
    if (ctx->pc == 0x784704u) {
        ctx->pc = 0x784704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784700u;
        // 0x784704: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784708u;
        goto label_784708;
    }
    ctx->pc = 0x784700u;
    {
        const bool branch_taken_0x784700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x784700) {
            ctx->pc = 0x784704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784700u;
            // 0x784704: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78474Cu;
            goto label_78474c;
        }
    }
    ctx->pc = 0x784708u;
label_784708:
    // 0x784708: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x784708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_78470c:
    // 0x78470c: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_784710:
    if (ctx->pc == 0x784710u) {
        ctx->pc = 0x784714u;
        goto label_784714;
    }
    ctx->pc = 0x78470Cu;
    {
        const bool branch_taken_0x78470c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78470c) {
            ctx->pc = 0x784740u;
            goto label_784740;
        }
    }
    ctx->pc = 0x784714u;
label_784714:
    // 0x784714: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x784714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_784718:
    // 0x784718: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_78471c:
    if (ctx->pc == 0x78471Cu) {
        ctx->pc = 0x78471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784718u;
        // 0x78471c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784720u;
        goto label_784720;
    }
    ctx->pc = 0x784718u;
    {
        const bool branch_taken_0x784718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784718u;
        // 0x78471c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784718) {
            ctx->pc = 0x784748u;
            goto label_784748;
        }
    }
    ctx->pc = 0x784720u;
label_784720:
    // 0x784720: 0x40f809  jalr        $v0
label_784724:
    if (ctx->pc == 0x784724u) {
        ctx->pc = 0x784724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784720u;
        // 0x784724: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784728u;
        goto label_784728;
    }
    ctx->pc = 0x784720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784728u);
        ctx->pc = 0x784724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784720u;
        // 0x784724: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784720u, 0x784728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784728u;
label_784728:
    // 0x784728: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_78472c:
    if (ctx->pc == 0x78472Cu) {
        ctx->pc = 0x78472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784728u;
        // 0x78472c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784730u;
        goto label_784730;
    }
    ctx->pc = 0x784728u;
    {
        const bool branch_taken_0x784728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x784728) {
            ctx->pc = 0x78472Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784728u;
            // 0x78472c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78474Cu;
            goto label_78474c;
        }
    }
    ctx->pc = 0x784730u;
label_784730:
    // 0x784730: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
label_784734:
    if (ctx->pc == 0x784734u) {
        ctx->pc = 0x784734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784730u;
        // 0x784734: 0x8e130008  lw          $s3, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784738u;
        goto label_784738;
    }
    ctx->pc = 0x784730u;
    {
        const bool branch_taken_0x784730 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x784730) {
            ctx->pc = 0x784734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784730u;
            // 0x784734: 0x8e130008  lw          $s3, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784738u;
            goto label_784738;
        }
    }
    ctx->pc = 0x784738u;
label_784738:
    // 0x784738: 0x10000007  b           . + 4 + (0x7 << 2)
label_78473c:
    if (ctx->pc == 0x78473Cu) {
        ctx->pc = 0x78473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784738u;
        // 0x78473c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784740u;
        goto label_784740;
    }
    ctx->pc = 0x784738u;
    {
        const bool branch_taken_0x784738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784738u;
        // 0x78473c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784738) {
            ctx->pc = 0x784758u;
            goto label_784758;
        }
    }
    ctx->pc = 0x784740u;
label_784740:
    // 0x784740: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
label_784744:
    if (ctx->pc == 0x784744u) {
        ctx->pc = 0x784744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784740u;
        // 0x784744: 0x8e130008  lw          $s3, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784748u;
        goto label_784748;
    }
    ctx->pc = 0x784740u;
    {
        const bool branch_taken_0x784740 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x784740) {
            ctx->pc = 0x784744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784740u;
            // 0x784744: 0x8e130008  lw          $s3, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784748u;
            goto label_784748;
        }
    }
    ctx->pc = 0x784748u;
label_784748:
    // 0x784748: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x784748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_78474c:
    // 0x78474c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78474cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_784750:
    // 0x784750: 0x1452ffe7  bne         $v0, $s2, . + 4 + (-0x19 << 2)
label_784754:
    if (ctx->pc == 0x784754u) {
        ctx->pc = 0x784754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784750u;
        // 0x784754: 0x222102b  sltu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x784758u;
        goto label_784758;
    }
    ctx->pc = 0x784750u;
    {
        const bool branch_taken_0x784750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x784754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784750u;
        // 0x784754: 0x222102b  sltu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x784750) {
            ctx->pc = 0x7846F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7846f0;
        }
    }
    ctx->pc = 0x784758u;
label_784758:
    // 0x784758: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x784758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_78475c:
    // 0x78475c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x78475cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_784760:
    // 0x784760: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x784760u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_784764:
    // 0x784764: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x784764u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_784768:
    // 0x784768: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x784768u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_78476c:
    // 0x78476c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x78476cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_784770:
    // 0x784770: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x784770u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_784774:
    // 0x784774: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x784774u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_784778:
    // 0x784778: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784778u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78477c:
    // 0x78477c: 0x3e00008  jr          $ra
label_784780:
    if (ctx->pc == 0x784780u) {
        ctx->pc = 0x784780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78477Cu;
        // 0x784780: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784784u;
        goto label_784784;
    }
    ctx->pc = 0x78477Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78477Cu;
        // 0x784780: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78477Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784784u;
label_784784:
    // 0x784784: 0x0  nop
    ctx->pc = 0x784784u;
    // NOP
}
