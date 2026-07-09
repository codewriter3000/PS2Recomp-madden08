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

// Function: sub_00391628
// Address: 0x391628 - 0x391768
void sub_00391628_0x391628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391628_0x391628");
#endif

    switch (ctx->pc) {
        case 0x391628u: goto label_391628;
        case 0x39162cu: goto label_39162c;
        case 0x391630u: goto label_391630;
        case 0x391634u: goto label_391634;
        case 0x391638u: goto label_391638;
        case 0x39163cu: goto label_39163c;
        case 0x391640u: goto label_391640;
        case 0x391644u: goto label_391644;
        case 0x391648u: goto label_391648;
        case 0x39164cu: goto label_39164c;
        case 0x391650u: goto label_391650;
        case 0x391654u: goto label_391654;
        case 0x391658u: goto label_391658;
        case 0x39165cu: goto label_39165c;
        case 0x391660u: goto label_391660;
        case 0x391664u: goto label_391664;
        case 0x391668u: goto label_391668;
        case 0x39166cu: goto label_39166c;
        case 0x391670u: goto label_391670;
        case 0x391674u: goto label_391674;
        case 0x391678u: goto label_391678;
        case 0x39167cu: goto label_39167c;
        case 0x391680u: goto label_391680;
        case 0x391684u: goto label_391684;
        case 0x391688u: goto label_391688;
        case 0x39168cu: goto label_39168c;
        case 0x391690u: goto label_391690;
        case 0x391694u: goto label_391694;
        case 0x391698u: goto label_391698;
        case 0x39169cu: goto label_39169c;
        case 0x3916a0u: goto label_3916a0;
        case 0x3916a4u: goto label_3916a4;
        case 0x3916a8u: goto label_3916a8;
        case 0x3916acu: goto label_3916ac;
        case 0x3916b0u: goto label_3916b0;
        case 0x3916b4u: goto label_3916b4;
        case 0x3916b8u: goto label_3916b8;
        case 0x3916bcu: goto label_3916bc;
        case 0x3916c0u: goto label_3916c0;
        case 0x3916c4u: goto label_3916c4;
        case 0x3916c8u: goto label_3916c8;
        case 0x3916ccu: goto label_3916cc;
        case 0x3916d0u: goto label_3916d0;
        case 0x3916d4u: goto label_3916d4;
        case 0x3916d8u: goto label_3916d8;
        case 0x3916dcu: goto label_3916dc;
        case 0x3916e0u: goto label_3916e0;
        case 0x3916e4u: goto label_3916e4;
        case 0x3916e8u: goto label_3916e8;
        case 0x3916ecu: goto label_3916ec;
        case 0x3916f0u: goto label_3916f0;
        case 0x3916f4u: goto label_3916f4;
        case 0x3916f8u: goto label_3916f8;
        case 0x3916fcu: goto label_3916fc;
        case 0x391700u: goto label_391700;
        case 0x391704u: goto label_391704;
        case 0x391708u: goto label_391708;
        case 0x39170cu: goto label_39170c;
        case 0x391710u: goto label_391710;
        case 0x391714u: goto label_391714;
        case 0x391718u: goto label_391718;
        case 0x39171cu: goto label_39171c;
        case 0x391720u: goto label_391720;
        case 0x391724u: goto label_391724;
        case 0x391728u: goto label_391728;
        case 0x39172cu: goto label_39172c;
        case 0x391730u: goto label_391730;
        case 0x391734u: goto label_391734;
        case 0x391738u: goto label_391738;
        case 0x39173cu: goto label_39173c;
        case 0x391740u: goto label_391740;
        case 0x391744u: goto label_391744;
        case 0x391748u: goto label_391748;
        case 0x39174cu: goto label_39174c;
        case 0x391750u: goto label_391750;
        case 0x391754u: goto label_391754;
        case 0x391758u: goto label_391758;
        case 0x39175cu: goto label_39175c;
        case 0x391760u: goto label_391760;
        case 0x391764u: goto label_391764;
        default: break;
    }

    ctx->pc = 0x391628u;

label_391628:
    // 0x391628: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x391628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_39162c:
    // 0x39162c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39162cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_391630:
    // 0x391630: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x391630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_391634:
    // 0x391634: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x391634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_391638:
    // 0x391638: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x391638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_39163c:
    // 0x39163c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x39163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_391640:
    // 0x391640: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x391640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_391644:
    // 0x391644: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x391644u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391648:
    // 0x391648: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x391648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_39164c:
    // 0x39164c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x39164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_391650:
    // 0x391650: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x391650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_391654:
    // 0x391654: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x391654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_391658:
    // 0x391658: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x391658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_39165c:
    // 0x39165c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x39165cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_391660:
    // 0x391660: 0x8ee6068c  lw          $a2, 0x68C($s7)
    ctx->pc = 0x391660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 1676)));
label_391664:
    // 0x391664: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x391664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_391668:
    // 0x391668: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x391668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_39166c:
    // 0x39166c: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x39166cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_391670:
    // 0x391670: 0x40f809  jalr        $v0
label_391674:
    if (ctx->pc == 0x391674u) {
        ctx->pc = 0x391674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391670u;
        // 0x391674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391678u;
        goto label_391678;
    }
    ctx->pc = 0x391670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x391678u);
        ctx->pc = 0x391674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391670u;
        // 0x391674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391670u, 0x391678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391678u;
label_391678:
    // 0x391678: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x391678u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39167c:
    // 0x39167c: 0x8fd60014  lw          $s6, 0x14($fp)
    ctx->pc = 0x39167cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_391680:
    // 0x391680: 0x12c0002c  beqz        $s6, . + 4 + (0x2C << 2)
label_391684:
    if (ctx->pc == 0x391684u) {
        ctx->pc = 0x391684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391680u;
        // 0x391684: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391688u;
        goto label_391688;
    }
    ctx->pc = 0x391680u;
    {
        const bool branch_taken_0x391680 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x391684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391680u;
        // 0x391684: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391680) {
            ctx->pc = 0x391734u;
            goto label_391734;
        }
    }
    ctx->pc = 0x391688u;
label_391688:
    // 0x391688: 0x12c0002a  beqz        $s6, . + 4 + (0x2A << 2)
label_39168c:
    if (ctx->pc == 0x39168Cu) {
        ctx->pc = 0x39168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391688u;
        // 0x39168c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391690u;
        goto label_391690;
    }
    ctx->pc = 0x391688u;
    {
        const bool branch_taken_0x391688 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x39168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391688u;
        // 0x39168c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391688) {
            ctx->pc = 0x391734u;
            goto label_391734;
        }
    }
    ctx->pc = 0x391690u;
label_391690:
    // 0x391690: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x391690u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_391694:
    // 0x391694: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x391694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_391698:
    // 0x391698: 0x27c40008  addiu       $a0, $fp, 0x8
    ctx->pc = 0x391698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_39169c:
    // 0x39169c: 0x0  nop
    ctx->pc = 0x39169cu;
    // NOP
label_3916a0:
    // 0x3916a0: 0xc116efa  jal         func_45BBE8
label_3916a4:
    if (ctx->pc == 0x3916A4u) {
        ctx->pc = 0x3916A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916A0u;
        // 0x3916a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3916A8u;
        goto label_3916a8;
    }
    ctx->pc = 0x3916A0u;
    SET_GPR_U32(ctx, 31, 0x3916A8u);
    ctx->pc = 0x3916A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3916A0u;
    // 0x3916a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3916A0u, 0x3916A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3916A8u;
label_3916a8:
    // 0x3916a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3916a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3916ac:
    // 0x3916ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3916acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3916b0:
    // 0x3916b0: 0x26b40001  addiu       $s4, $s5, 0x1
    ctx->pc = 0x3916b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3916b4:
    // 0x3916b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3916b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3916b8:
    // 0x3916b8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3916b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3916bc:
    // 0x3916bc: 0xa0f809  jalr        $a1
label_3916c0:
    if (ctx->pc == 0x3916C0u) {
        ctx->pc = 0x3916C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916BCu;
        // 0x3916c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3916C4u;
        goto label_3916c4;
    }
    ctx->pc = 0x3916BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3916C4u);
        ctx->pc = 0x3916C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916BCu;
        // 0x3916c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3916BCu, 0x3916C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3916C4u;
label_3916c4:
    // 0x3916c4: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
label_3916c8:
    if (ctx->pc == 0x3916C8u) {
        ctx->pc = 0x3916C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916C4u;
        // 0x3916c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3916CCu;
        goto label_3916cc;
    }
    ctx->pc = 0x3916C4u;
    {
        const bool branch_taken_0x3916c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3916C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916C4u;
        // 0x3916c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3916c4) {
            ctx->pc = 0x391720u;
            goto label_391720;
        }
    }
    ctx->pc = 0x3916CCu;
label_3916cc:
    // 0x3916cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3916ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3916d0:
    // 0x3916d0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3916d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3916d4:
    // 0x3916d4: 0x24631598  addiu       $v1, $v1, 0x1598
    ctx->pc = 0x3916d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5528));
label_3916d8:
    // 0x3916d8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x3916d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3916dc:
    // 0x3916dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3916dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3916e0:
    // 0x3916e0: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
label_3916e4:
    if (ctx->pc == 0x3916E4u) {
        ctx->pc = 0x3916E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916E0u;
        // 0x3916e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3916E8u;
        goto label_3916e8;
    }
    ctx->pc = 0x3916E0u;
    {
        const bool branch_taken_0x3916e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x3916e0) {
            ctx->pc = 0x3916E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3916E0u;
            // 0x3916e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39170Cu;
            goto label_39170c;
        }
    }
    ctx->pc = 0x3916E8u;
label_3916e8:
    // 0x3916e8: 0x8ee6068c  lw          $a2, 0x68C($s7)
    ctx->pc = 0x3916e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 1676)));
label_3916ec:
    // 0x3916ec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3916ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3916f0:
    // 0x3916f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3916f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3916f4:
    // 0x3916f4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3916f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3916f8:
    // 0x3916f8: 0x84440130  lh          $a0, 0x130($v0)
    ctx->pc = 0x3916f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
label_3916fc:
    // 0x3916fc: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x3916fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_391700:
    // 0x391700: 0x60f809  jalr        $v1
label_391704:
    if (ctx->pc == 0x391704u) {
        ctx->pc = 0x391704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391700u;
        // 0x391704: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391708u;
        goto label_391708;
    }
    ctx->pc = 0x391700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x391708u);
        ctx->pc = 0x391704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391700u;
        // 0x391704: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391700u, 0x391708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391708u;
label_391708:
    // 0x391708: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x391708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_39170c:
    // 0x39170c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x39170cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_391710:
    // 0x391710: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_391714:
    if (ctx->pc == 0x391714u) {
        ctx->pc = 0x391714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391710u;
        // 0x391714: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391718u;
        goto label_391718;
    }
    ctx->pc = 0x391710u;
    {
        const bool branch_taken_0x391710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391710u;
        // 0x391714: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391710) {
            ctx->pc = 0x391720u;
            goto label_391720;
        }
    }
    ctx->pc = 0x391718u;
label_391718:
    // 0x391718: 0x5220fff1  beql        $s1, $zero, . + 4 + (-0xF << 2)
label_39171c:
    if (ctx->pc == 0x39171Cu) {
        ctx->pc = 0x39171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391718u;
        // 0x39171c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391720u;
        goto label_391720;
    }
    ctx->pc = 0x391718u;
    {
        const bool branch_taken_0x391718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x391718) {
            ctx->pc = 0x39171Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391718u;
            // 0x39171c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3916E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3916e0;
        }
    }
    ctx->pc = 0x391720u;
label_391720:
    // 0x391720: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_391724:
    if (ctx->pc == 0x391724u) {
        ctx->pc = 0x391724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391720u;
        // 0x391724: 0x280a82d  daddu       $s5, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391728u;
        goto label_391728;
    }
    ctx->pc = 0x391720u;
    {
        const bool branch_taken_0x391720 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x391724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391720u;
        // 0x391724: 0x280a82d  daddu       $s5, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391720) {
            ctx->pc = 0x391734u;
            goto label_391734;
        }
    }
    ctx->pc = 0x391728u;
label_391728:
    // 0x391728: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x391728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_39172c:
    // 0x39172c: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
label_391730:
    if (ctx->pc == 0x391730u) {
        ctx->pc = 0x391730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39172Cu;
        // 0x391730: 0x27c40008  addiu       $a0, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391734u;
        goto label_391734;
    }
    ctx->pc = 0x39172Cu;
    {
        const bool branch_taken_0x39172c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39172c) {
            ctx->pc = 0x391730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39172Cu;
            // 0x391730: 0x27c40008  addiu       $a0, $fp, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3916A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3916a0;
        }
    }
    ctx->pc = 0x391734u;
label_391734:
    // 0x391734: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x391734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_391738:
    // 0x391738: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x391738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_39173c:
    // 0x39173c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x39173cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_391740:
    // 0x391740: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x391740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_391744:
    // 0x391744: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x391744u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_391748:
    // 0x391748: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x391748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39174c:
    // 0x39174c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x39174cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_391750:
    // 0x391750: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x391750u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_391754:
    // 0x391754: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x391754u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391758:
    // 0x391758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x391758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39175c:
    // 0x39175c: 0x3e00008  jr          $ra
label_391760:
    if (ctx->pc == 0x391760u) {
        ctx->pc = 0x391760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39175Cu;
        // 0x391760: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391764u;
        goto label_391764;
    }
    ctx->pc = 0x39175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39175Cu;
        // 0x391760: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39175Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391764u;
label_391764:
    // 0x391764: 0x0  nop
    ctx->pc = 0x391764u;
    // NOP
}
