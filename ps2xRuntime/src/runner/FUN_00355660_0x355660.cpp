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

// Function: FUN_00355660
// Address: 0x355660 - 0x355728
void FUN_00355660_0x355660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355660_0x355660");
#endif

    switch (ctx->pc) {
        case 0x355660u: goto label_355660;
        case 0x355664u: goto label_355664;
        case 0x355668u: goto label_355668;
        case 0x35566cu: goto label_35566c;
        case 0x355670u: goto label_355670;
        case 0x355674u: goto label_355674;
        case 0x355678u: goto label_355678;
        case 0x35567cu: goto label_35567c;
        case 0x355680u: goto label_355680;
        case 0x355684u: goto label_355684;
        case 0x355688u: goto label_355688;
        case 0x35568cu: goto label_35568c;
        case 0x355690u: goto label_355690;
        case 0x355694u: goto label_355694;
        case 0x355698u: goto label_355698;
        case 0x35569cu: goto label_35569c;
        case 0x3556a0u: goto label_3556a0;
        case 0x3556a4u: goto label_3556a4;
        case 0x3556a8u: goto label_3556a8;
        case 0x3556acu: goto label_3556ac;
        case 0x3556b0u: goto label_3556b0;
        case 0x3556b4u: goto label_3556b4;
        case 0x3556b8u: goto label_3556b8;
        case 0x3556bcu: goto label_3556bc;
        case 0x3556c0u: goto label_3556c0;
        case 0x3556c4u: goto label_3556c4;
        case 0x3556c8u: goto label_3556c8;
        case 0x3556ccu: goto label_3556cc;
        case 0x3556d0u: goto label_3556d0;
        case 0x3556d4u: goto label_3556d4;
        case 0x3556d8u: goto label_3556d8;
        case 0x3556dcu: goto label_3556dc;
        case 0x3556e0u: goto label_3556e0;
        case 0x3556e4u: goto label_3556e4;
        case 0x3556e8u: goto label_3556e8;
        case 0x3556ecu: goto label_3556ec;
        case 0x3556f0u: goto label_3556f0;
        case 0x3556f4u: goto label_3556f4;
        case 0x3556f8u: goto label_3556f8;
        case 0x3556fcu: goto label_3556fc;
        case 0x355700u: goto label_355700;
        case 0x355704u: goto label_355704;
        case 0x355708u: goto label_355708;
        case 0x35570cu: goto label_35570c;
        case 0x355710u: goto label_355710;
        case 0x355714u: goto label_355714;
        case 0x355718u: goto label_355718;
        case 0x35571cu: goto label_35571c;
        case 0x355720u: goto label_355720;
        case 0x355724u: goto label_355724;
        default: break;
    }

    ctx->pc = 0x355660u;

label_355660:
    // 0x355660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355664:
    // 0x355664: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355668:
    // 0x355668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35566c:
    // 0x35566c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35566cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355670:
    // 0x355670: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
label_355674:
    if (ctx->pc == 0x355674u) {
        ctx->pc = 0x355674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355670u;
        // 0x355674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355678u;
        goto label_355678;
    }
    ctx->pc = 0x355670u;
    {
        const bool branch_taken_0x355670 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x355674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355670u;
        // 0x355674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355670) {
            ctx->pc = 0x3556D8u;
            goto label_3556d8;
        }
    }
    ctx->pc = 0x355678u;
label_355678:
    // 0x355678: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x355678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35567c:
    // 0x35567c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x35567cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_355680:
    // 0x355680: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x355680u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_355684:
    // 0x355684: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x355684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_355688:
    // 0x355688: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x355688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_35568c:
    // 0x35568c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35568cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_355690:
    // 0x355690: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x355690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_355694:
    // 0x355694: 0x8c710014  lw          $s1, 0x14($v1)
    ctx->pc = 0x355694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355698:
    // 0x355698: 0x8ca70014  lw          $a3, 0x14($a1)
    ctx->pc = 0x355698u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_35569c:
    // 0x35569c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x35569cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_3556a0:
    // 0x3556a0: 0xe0f809  jalr        $a3
label_3556a4:
    if (ctx->pc == 0x3556A4u) {
        ctx->pc = 0x3556A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556A0u;
        // 0x3556a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556A8u;
        goto label_3556a8;
    }
    ctx->pc = 0x3556A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3556A8u);
        ctx->pc = 0x3556A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556A0u;
        // 0x3556a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3556A0u, 0x3556A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3556A8u;
label_3556a8:
    // 0x3556a8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3556a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3556ac:
    // 0x3556ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3556b0:
    if (ctx->pc == 0x3556B0u) {
        ctx->pc = 0x3556B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ACu;
        // 0x3556b0: 0x3c06706c  lui         $a2, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556B4u;
        goto label_3556b4;
    }
    ctx->pc = 0x3556ACu;
    {
        const bool branch_taken_0x3556ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3556B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ACu;
        // 0x3556b0: 0x3c06706c  lui         $a2, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3556ac) {
            ctx->pc = 0x3556C8u;
            goto label_3556c8;
        }
    }
    ctx->pc = 0x3556B4u;
label_3556b4:
    // 0x3556b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3556b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3556b8:
    // 0x3556b8: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x3556b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3556bc:
    // 0x3556bc: 0xc0d5d16  jal         func_357458
label_3556c0:
    if (ctx->pc == 0x3556C0u) {
        ctx->pc = 0x3556C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556BCu;
        // 0x3556c0: 0x34c66179  ori         $a2, $a2, 0x6179 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556C4u;
        goto label_3556c4;
    }
    ctx->pc = 0x3556BCu;
    SET_GPR_U32(ctx, 31, 0x3556C4u);
    ctx->pc = 0x3556C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3556BCu;
    // 0x3556c0: 0x34c66179  ori         $a2, $a2, 0x6179 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x3556BCu, 0x3556C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3556C4u;
label_3556c4:
    // 0x3556c4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3556c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3556c8:
    // 0x3556c8: 0xc115d3c  jal         func_4574F0
label_3556cc:
    if (ctx->pc == 0x3556CCu) {
        ctx->pc = 0x3556CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556C8u;
        // 0x3556cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556D0u;
        goto label_3556d0;
    }
    ctx->pc = 0x3556C8u;
    SET_GPR_U32(ctx, 31, 0x3556D0u);
    ctx->pc = 0x3556CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3556C8u;
    // 0x3556cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3556C8u, 0x3556D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3556D0u;
label_3556d0:
    // 0x3556d0: 0x10000011  b           . + 4 + (0x11 << 2)
label_3556d4:
    if (ctx->pc == 0x3556D4u) {
        ctx->pc = 0x3556D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556D0u;
        // 0x3556d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556D8u;
        goto label_3556d8;
    }
    ctx->pc = 0x3556D0u;
    {
        const bool branch_taken_0x3556d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3556D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556D0u;
        // 0x3556d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3556d0) {
            ctx->pc = 0x355718u;
            goto label_355718;
        }
    }
    ctx->pc = 0x3556D8u;
label_3556d8:
    // 0x3556d8: 0xc115ad6  jal         func_456B58
label_3556dc:
    if (ctx->pc == 0x3556DCu) {
        ctx->pc = 0x3556E0u;
        goto label_3556e0;
    }
    ctx->pc = 0x3556D8u;
    SET_GPR_U32(ctx, 31, 0x3556E0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3556D8u, 0x3556E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3556E0u;
label_3556e0:
    // 0x3556e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3556e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3556e4:
    // 0x3556e4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3556e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3556e8:
    // 0x3556e8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3556e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3556ec:
    // 0x3556ec: 0xa0f809  jalr        $a1
label_3556f0:
    if (ctx->pc == 0x3556F0u) {
        ctx->pc = 0x3556F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ECu;
        // 0x3556f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3556F4u;
        goto label_3556f4;
    }
    ctx->pc = 0x3556ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3556F4u);
        ctx->pc = 0x3556F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3556ECu;
        // 0x3556f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3556ECu, 0x3556F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3556F4u;
label_3556f4:
    // 0x3556f4: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3556f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3556f8:
    // 0x3556f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3556f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3556fc:
    // 0x3556fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3556fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355700:
    // 0x355700: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x355700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_355704:
    // 0x355704: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355708:
    // 0x355708: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35570c:
    // 0x35570c: 0x60f809  jalr        $v1
label_355710:
    if (ctx->pc == 0x355710u) {
        ctx->pc = 0x355710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35570Cu;
        // 0x355710: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355714u;
        goto label_355714;
    }
    ctx->pc = 0x35570Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355714u);
        ctx->pc = 0x355710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35570Cu;
        // 0x355710: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35570Cu, 0x355714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355714u;
label_355714:
    // 0x355714: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355718:
    // 0x355718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35571c:
    // 0x35571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355720:
    // 0x355720: 0x3e00008  jr          $ra
label_355724:
    if (ctx->pc == 0x355724u) {
        ctx->pc = 0x355724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355720u;
        // 0x355724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355728u;
        goto label_fallthrough_0x355720;
    }
    ctx->pc = 0x355720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355720u;
        // 0x355724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355720:
    ctx->pc = 0x355728u;
}
