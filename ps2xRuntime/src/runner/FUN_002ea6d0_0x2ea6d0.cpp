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

// Function: FUN_002ea6d0
// Address: 0x2ea6d0 - 0x2ea828
void FUN_002ea6d0_0x2ea6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ea6d0_0x2ea6d0");
#endif

    switch (ctx->pc) {
        case 0x2ea6d0u: goto label_2ea6d0;
        case 0x2ea6d4u: goto label_2ea6d4;
        case 0x2ea6d8u: goto label_2ea6d8;
        case 0x2ea6dcu: goto label_2ea6dc;
        case 0x2ea6e0u: goto label_2ea6e0;
        case 0x2ea6e4u: goto label_2ea6e4;
        case 0x2ea6e8u: goto label_2ea6e8;
        case 0x2ea6ecu: goto label_2ea6ec;
        case 0x2ea6f0u: goto label_2ea6f0;
        case 0x2ea6f4u: goto label_2ea6f4;
        case 0x2ea6f8u: goto label_2ea6f8;
        case 0x2ea6fcu: goto label_2ea6fc;
        case 0x2ea700u: goto label_2ea700;
        case 0x2ea704u: goto label_2ea704;
        case 0x2ea708u: goto label_2ea708;
        case 0x2ea70cu: goto label_2ea70c;
        case 0x2ea710u: goto label_2ea710;
        case 0x2ea714u: goto label_2ea714;
        case 0x2ea718u: goto label_2ea718;
        case 0x2ea71cu: goto label_2ea71c;
        case 0x2ea720u: goto label_2ea720;
        case 0x2ea724u: goto label_2ea724;
        case 0x2ea728u: goto label_2ea728;
        case 0x2ea72cu: goto label_2ea72c;
        case 0x2ea730u: goto label_2ea730;
        case 0x2ea734u: goto label_2ea734;
        case 0x2ea738u: goto label_2ea738;
        case 0x2ea73cu: goto label_2ea73c;
        case 0x2ea740u: goto label_2ea740;
        case 0x2ea744u: goto label_2ea744;
        case 0x2ea748u: goto label_2ea748;
        case 0x2ea74cu: goto label_2ea74c;
        case 0x2ea750u: goto label_2ea750;
        case 0x2ea754u: goto label_2ea754;
        case 0x2ea758u: goto label_2ea758;
        case 0x2ea75cu: goto label_2ea75c;
        case 0x2ea760u: goto label_2ea760;
        case 0x2ea764u: goto label_2ea764;
        case 0x2ea768u: goto label_2ea768;
        case 0x2ea76cu: goto label_2ea76c;
        case 0x2ea770u: goto label_2ea770;
        case 0x2ea774u: goto label_2ea774;
        case 0x2ea778u: goto label_2ea778;
        case 0x2ea77cu: goto label_2ea77c;
        case 0x2ea780u: goto label_2ea780;
        case 0x2ea784u: goto label_2ea784;
        case 0x2ea788u: goto label_2ea788;
        case 0x2ea78cu: goto label_2ea78c;
        case 0x2ea790u: goto label_2ea790;
        case 0x2ea794u: goto label_2ea794;
        case 0x2ea798u: goto label_2ea798;
        case 0x2ea79cu: goto label_2ea79c;
        case 0x2ea7a0u: goto label_2ea7a0;
        case 0x2ea7a4u: goto label_2ea7a4;
        case 0x2ea7a8u: goto label_2ea7a8;
        case 0x2ea7acu: goto label_2ea7ac;
        case 0x2ea7b0u: goto label_2ea7b0;
        case 0x2ea7b4u: goto label_2ea7b4;
        case 0x2ea7b8u: goto label_2ea7b8;
        case 0x2ea7bcu: goto label_2ea7bc;
        case 0x2ea7c0u: goto label_2ea7c0;
        case 0x2ea7c4u: goto label_2ea7c4;
        case 0x2ea7c8u: goto label_2ea7c8;
        case 0x2ea7ccu: goto label_2ea7cc;
        case 0x2ea7d0u: goto label_2ea7d0;
        case 0x2ea7d4u: goto label_2ea7d4;
        case 0x2ea7d8u: goto label_2ea7d8;
        case 0x2ea7dcu: goto label_2ea7dc;
        case 0x2ea7e0u: goto label_2ea7e0;
        case 0x2ea7e4u: goto label_2ea7e4;
        case 0x2ea7e8u: goto label_2ea7e8;
        case 0x2ea7ecu: goto label_2ea7ec;
        case 0x2ea7f0u: goto label_2ea7f0;
        case 0x2ea7f4u: goto label_2ea7f4;
        case 0x2ea7f8u: goto label_2ea7f8;
        case 0x2ea7fcu: goto label_2ea7fc;
        case 0x2ea800u: goto label_2ea800;
        case 0x2ea804u: goto label_2ea804;
        case 0x2ea808u: goto label_2ea808;
        case 0x2ea80cu: goto label_2ea80c;
        case 0x2ea810u: goto label_2ea810;
        case 0x2ea814u: goto label_2ea814;
        case 0x2ea818u: goto label_2ea818;
        case 0x2ea81cu: goto label_2ea81c;
        case 0x2ea820u: goto label_2ea820;
        case 0x2ea824u: goto label_2ea824;
        default: break;
    }

    ctx->pc = 0x2ea6d0u;

label_2ea6d0:
    // 0x2ea6d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ea6d4:
    // 0x2ea6d4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ea6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ea6d8:
    // 0x2ea6d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ea6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ea6dc:
    // 0x2ea6dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ea6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ea6e0:
    // 0x2ea6e0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2ea6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2ea6e4:
    // 0x2ea6e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ea6e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ea6e8:
    // 0x2ea6e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ea6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ea6ec:
    // 0x2ea6ec: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2ea6f0:
    if (ctx->pc == 0x2EA6F0u) {
        ctx->pc = 0x2EA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA6ECu;
        // 0x2ea6f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA6F4u;
        goto label_2ea6f4;
    }
    ctx->pc = 0x2EA6ECu;
    {
        const bool branch_taken_0x2ea6ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA6ECu;
        // 0x2ea6f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea6ec) {
            ctx->pc = 0x2EA778u;
            goto label_2ea778;
        }
    }
    ctx->pc = 0x2EA6F4u;
label_2ea6f4:
    // 0x2ea6f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ea6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea6f8:
    // 0x2ea6f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea6fc:
    // 0x2ea6fc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2ea6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2ea700:
    // 0x2ea700: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ea700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ea704:
    // 0x2ea704: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ea704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ea708:
    // 0x2ea708: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ea708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ea70c:
    // 0x2ea70c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2ea70cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2ea710:
    // 0x2ea710: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ea710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ea714:
    // 0x2ea714: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ea714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ea718:
    // 0x2ea718: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ea718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ea71c:
    // 0x2ea71c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ea71cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ea720:
    // 0x2ea720: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ea724:
    if (ctx->pc == 0x2EA724u) {
        ctx->pc = 0x2EA724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA720u;
        // 0x2ea724: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA728u;
        goto label_2ea728;
    }
    ctx->pc = 0x2EA720u;
    {
        const bool branch_taken_0x2ea720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea720) {
            ctx->pc = 0x2EA724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA720u;
            // 0x2ea724: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA73Cu;
            goto label_2ea73c;
        }
    }
    ctx->pc = 0x2EA728u;
label_2ea728:
    // 0x2ea728: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ea728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ea72c:
    // 0x2ea72c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ea72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ea730:
    // 0x2ea730: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ea730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ea734:
    // 0x2ea734: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ea738:
    if (ctx->pc == 0x2EA738u) {
        ctx->pc = 0x2EA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA734u;
        // 0x2ea738: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA73Cu;
        goto label_2ea73c;
    }
    ctx->pc = 0x2EA734u;
    {
        const bool branch_taken_0x2ea734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA734u;
        // 0x2ea738: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea734) {
            ctx->pc = 0x2EA750u;
            goto label_2ea750;
        }
    }
    ctx->pc = 0x2EA73Cu;
label_2ea73c:
    // 0x2ea73c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ea73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ea740:
    // 0x2ea740: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ea740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ea744:
    // 0x2ea744: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ea744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ea748:
    // 0x2ea748: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ea748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ea74c:
    // 0x2ea74c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ea74cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ea750:
    // 0x2ea750: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2ea750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ea754:
    // 0x2ea754: 0xc0c9d22  jal         func_327488
label_2ea758:
    if (ctx->pc == 0x2EA758u) {
        ctx->pc = 0x2EA758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA754u;
        // 0x2ea758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA75Cu;
        goto label_2ea75c;
    }
    ctx->pc = 0x2EA754u;
    SET_GPR_U32(ctx, 31, 0x2EA75Cu);
    ctx->pc = 0x2EA758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA754u;
    // 0x2ea758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2EA754u, 0x2EA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA75Cu;
label_2ea75c:
    // 0x2ea75c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2ea760:
    if (ctx->pc == 0x2EA760u) {
        ctx->pc = 0x2EA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA75Cu;
        // 0x2ea760: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA764u;
        goto label_2ea764;
    }
    ctx->pc = 0x2EA75Cu;
    {
        const bool branch_taken_0x2ea75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA75Cu;
        // 0x2ea760: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea75c) {
            ctx->pc = 0x2EA798u;
            goto label_2ea798;
        }
    }
    ctx->pc = 0x2EA764u;
label_2ea764:
    // 0x2ea764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ea768:
    // 0x2ea768: 0xc0c7c90  jal         func_31F240
label_2ea76c:
    if (ctx->pc == 0x2EA76Cu) {
        ctx->pc = 0x2EA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA768u;
        // 0x2ea76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA770u;
        goto label_2ea770;
    }
    ctx->pc = 0x2EA768u;
    SET_GPR_U32(ctx, 31, 0x2EA770u);
    ctx->pc = 0x2EA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA768u;
    // 0x2ea76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2EA768u, 0x2EA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA770u;
label_2ea770:
    // 0x2ea770: 0x10000009  b           . + 4 + (0x9 << 2)
label_2ea774:
    if (ctx->pc == 0x2EA774u) {
        ctx->pc = 0x2EA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA770u;
        // 0x2ea774: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA778u;
        goto label_2ea778;
    }
    ctx->pc = 0x2EA770u;
    {
        const bool branch_taken_0x2ea770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA770u;
        // 0x2ea774: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea770) {
            ctx->pc = 0x2EA798u;
            goto label_2ea798;
        }
    }
    ctx->pc = 0x2EA778u;
label_2ea778:
    // 0x2ea778: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ea778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ea77c:
    // 0x2ea77c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ea77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ea780:
    // 0x2ea780: 0x40f809  jalr        $v0
label_2ea784:
    if (ctx->pc == 0x2EA784u) {
        ctx->pc = 0x2EA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA780u;
        // 0x2ea784: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA788u;
        goto label_2ea788;
    }
    ctx->pc = 0x2EA780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EA788u);
        ctx->pc = 0x2EA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA780u;
        // 0x2ea784: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA780u, 0x2EA788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA788u;
label_2ea788:
    // 0x2ea788: 0xc0c4dba  jal         func_3136E8
label_2ea78c:
    if (ctx->pc == 0x2EA78Cu) {
        ctx->pc = 0x2EA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA788u;
        // 0x2ea78c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA790u;
        goto label_2ea790;
    }
    ctx->pc = 0x2EA788u;
    SET_GPR_U32(ctx, 31, 0x2EA790u);
    ctx->pc = 0x2EA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA788u;
    // 0x2ea78c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2EA788u, 0x2EA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA790u;
label_2ea790:
    // 0x2ea790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ea790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea794:
    // 0x2ea794: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ea794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ea798:
    // 0x2ea798: 0x24514408  addiu       $s1, $v0, 0x4408
    ctx->pc = 0x2ea798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_2ea79c:
    // 0x2ea79c: 0x8e230290  lw          $v1, 0x290($s1)
    ctx->pc = 0x2ea79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 656)));
label_2ea7a0:
    // 0x2ea7a0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2ea7a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2ea7a4:
    // 0x2ea7a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ea7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ea7a8:
    // 0x2ea7a8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2ea7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2ea7ac:
    // 0x2ea7ac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ea7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ea7b0:
    // 0x2ea7b0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ea7b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ea7b4:
    // 0x2ea7b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea7b8:
    // 0x2ea7b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ea7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ea7bc:
    // 0x2ea7bc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ea7c0:
    if (ctx->pc == 0x2EA7C0u) {
        ctx->pc = 0x2EA7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA7BCu;
        // 0x2ea7c0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA7C4u;
        goto label_2ea7c4;
    }
    ctx->pc = 0x2EA7BCu;
    {
        const bool branch_taken_0x2ea7bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA7BCu;
        // 0x2ea7c0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea7bc) {
            ctx->pc = 0x2EA7D8u;
            goto label_2ea7d8;
        }
    }
    ctx->pc = 0x2EA7C4u;
label_2ea7c4:
    // 0x2ea7c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea7c8:
    // 0x2ea7c8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ea7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ea7cc:
    // 0x2ea7cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ea7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ea7d0:
    // 0x2ea7d0: 0xa0f809  jalr        $a1
label_2ea7d4:
    if (ctx->pc == 0x2EA7D4u) {
        ctx->pc = 0x2EA7D8u;
        goto label_2ea7d8;
    }
    ctx->pc = 0x2EA7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA7D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA7D0u, 0x2EA7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA7D8u;
label_2ea7d8:
    // 0x2ea7d8: 0x8e220290  lw          $v0, 0x290($s1)
    ctx->pc = 0x2ea7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 656)));
label_2ea7dc:
    // 0x2ea7dc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2ea7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2ea7e0:
    // 0x2ea7e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ea7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ea7e4:
    // 0x2ea7e4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2ea7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ea7e8:
    // 0x2ea7e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ea7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ea7ec:
    // 0x2ea7ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ea7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ea7f0:
    // 0x2ea7f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ea7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ea7f4:
    // 0x2ea7f4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2ea7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2ea7f8:
    // 0x2ea7f8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2ea7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2ea7fc:
    // 0x2ea7fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ea7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ea800:
    // 0x2ea800: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ea800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ea804:
    // 0x2ea804: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ea804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ea808:
    // 0x2ea808: 0x60f809  jalr        $v1
label_2ea80c:
    if (ctx->pc == 0x2EA80Cu) {
        ctx->pc = 0x2EA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA808u;
        // 0x2ea80c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA810u;
        goto label_2ea810;
    }
    ctx->pc = 0x2EA808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EA810u);
        ctx->pc = 0x2EA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA808u;
        // 0x2ea80c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA808u, 0x2EA810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA810u;
label_2ea810:
    // 0x2ea810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ea810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ea814:
    // 0x2ea814: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ea814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ea818:
    // 0x2ea818: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2ea818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ea81c:
    // 0x2ea81c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ea81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ea820:
    // 0x2ea820: 0x3e00008  jr          $ra
label_2ea824:
    if (ctx->pc == 0x2EA824u) {
        ctx->pc = 0x2EA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA820u;
        // 0x2ea824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA828u;
        goto label_fallthrough_0x2ea820;
    }
    ctx->pc = 0x2EA820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA820u;
        // 0x2ea824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ea820:
    ctx->pc = 0x2EA828u;
}
