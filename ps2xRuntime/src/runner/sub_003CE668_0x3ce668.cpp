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

// Function: sub_003CE668
// Address: 0x3ce668 - 0x3ce880
void sub_003CE668_0x3ce668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CE668_0x3ce668");
#endif

    switch (ctx->pc) {
        case 0x3ce668u: goto label_3ce668;
        case 0x3ce66cu: goto label_3ce66c;
        case 0x3ce670u: goto label_3ce670;
        case 0x3ce674u: goto label_3ce674;
        case 0x3ce678u: goto label_3ce678;
        case 0x3ce67cu: goto label_3ce67c;
        case 0x3ce680u: goto label_3ce680;
        case 0x3ce684u: goto label_3ce684;
        case 0x3ce688u: goto label_3ce688;
        case 0x3ce68cu: goto label_3ce68c;
        case 0x3ce690u: goto label_3ce690;
        case 0x3ce694u: goto label_3ce694;
        case 0x3ce698u: goto label_3ce698;
        case 0x3ce69cu: goto label_3ce69c;
        case 0x3ce6a0u: goto label_3ce6a0;
        case 0x3ce6a4u: goto label_3ce6a4;
        case 0x3ce6a8u: goto label_3ce6a8;
        case 0x3ce6acu: goto label_3ce6ac;
        case 0x3ce6b0u: goto label_3ce6b0;
        case 0x3ce6b4u: goto label_3ce6b4;
        case 0x3ce6b8u: goto label_3ce6b8;
        case 0x3ce6bcu: goto label_3ce6bc;
        case 0x3ce6c0u: goto label_3ce6c0;
        case 0x3ce6c4u: goto label_3ce6c4;
        case 0x3ce6c8u: goto label_3ce6c8;
        case 0x3ce6ccu: goto label_3ce6cc;
        case 0x3ce6d0u: goto label_3ce6d0;
        case 0x3ce6d4u: goto label_3ce6d4;
        case 0x3ce6d8u: goto label_3ce6d8;
        case 0x3ce6dcu: goto label_3ce6dc;
        case 0x3ce6e0u: goto label_3ce6e0;
        case 0x3ce6e4u: goto label_3ce6e4;
        case 0x3ce6e8u: goto label_3ce6e8;
        case 0x3ce6ecu: goto label_3ce6ec;
        case 0x3ce6f0u: goto label_3ce6f0;
        case 0x3ce6f4u: goto label_3ce6f4;
        case 0x3ce6f8u: goto label_3ce6f8;
        case 0x3ce6fcu: goto label_3ce6fc;
        case 0x3ce700u: goto label_3ce700;
        case 0x3ce704u: goto label_3ce704;
        case 0x3ce708u: goto label_3ce708;
        case 0x3ce70cu: goto label_3ce70c;
        case 0x3ce710u: goto label_3ce710;
        case 0x3ce714u: goto label_3ce714;
        case 0x3ce718u: goto label_3ce718;
        case 0x3ce71cu: goto label_3ce71c;
        case 0x3ce720u: goto label_3ce720;
        case 0x3ce724u: goto label_3ce724;
        case 0x3ce728u: goto label_3ce728;
        case 0x3ce72cu: goto label_3ce72c;
        case 0x3ce730u: goto label_3ce730;
        case 0x3ce734u: goto label_3ce734;
        case 0x3ce738u: goto label_3ce738;
        case 0x3ce73cu: goto label_3ce73c;
        case 0x3ce740u: goto label_3ce740;
        case 0x3ce744u: goto label_3ce744;
        case 0x3ce748u: goto label_3ce748;
        case 0x3ce74cu: goto label_3ce74c;
        case 0x3ce750u: goto label_3ce750;
        case 0x3ce754u: goto label_3ce754;
        case 0x3ce758u: goto label_3ce758;
        case 0x3ce75cu: goto label_3ce75c;
        case 0x3ce760u: goto label_3ce760;
        case 0x3ce764u: goto label_3ce764;
        case 0x3ce768u: goto label_3ce768;
        case 0x3ce76cu: goto label_3ce76c;
        case 0x3ce770u: goto label_3ce770;
        case 0x3ce774u: goto label_3ce774;
        case 0x3ce778u: goto label_3ce778;
        case 0x3ce77cu: goto label_3ce77c;
        case 0x3ce780u: goto label_3ce780;
        case 0x3ce784u: goto label_3ce784;
        case 0x3ce788u: goto label_3ce788;
        case 0x3ce78cu: goto label_3ce78c;
        case 0x3ce790u: goto label_3ce790;
        case 0x3ce794u: goto label_3ce794;
        case 0x3ce798u: goto label_3ce798;
        case 0x3ce79cu: goto label_3ce79c;
        case 0x3ce7a0u: goto label_3ce7a0;
        case 0x3ce7a4u: goto label_3ce7a4;
        case 0x3ce7a8u: goto label_3ce7a8;
        case 0x3ce7acu: goto label_3ce7ac;
        case 0x3ce7b0u: goto label_3ce7b0;
        case 0x3ce7b4u: goto label_3ce7b4;
        case 0x3ce7b8u: goto label_3ce7b8;
        case 0x3ce7bcu: goto label_3ce7bc;
        case 0x3ce7c0u: goto label_3ce7c0;
        case 0x3ce7c4u: goto label_3ce7c4;
        case 0x3ce7c8u: goto label_3ce7c8;
        case 0x3ce7ccu: goto label_3ce7cc;
        case 0x3ce7d0u: goto label_3ce7d0;
        case 0x3ce7d4u: goto label_3ce7d4;
        case 0x3ce7d8u: goto label_3ce7d8;
        case 0x3ce7dcu: goto label_3ce7dc;
        case 0x3ce7e0u: goto label_3ce7e0;
        case 0x3ce7e4u: goto label_3ce7e4;
        case 0x3ce7e8u: goto label_3ce7e8;
        case 0x3ce7ecu: goto label_3ce7ec;
        case 0x3ce7f0u: goto label_3ce7f0;
        case 0x3ce7f4u: goto label_3ce7f4;
        case 0x3ce7f8u: goto label_3ce7f8;
        case 0x3ce7fcu: goto label_3ce7fc;
        case 0x3ce800u: goto label_3ce800;
        case 0x3ce804u: goto label_3ce804;
        case 0x3ce808u: goto label_3ce808;
        case 0x3ce80cu: goto label_3ce80c;
        case 0x3ce810u: goto label_3ce810;
        case 0x3ce814u: goto label_3ce814;
        case 0x3ce818u: goto label_3ce818;
        case 0x3ce81cu: goto label_3ce81c;
        case 0x3ce820u: goto label_3ce820;
        case 0x3ce824u: goto label_3ce824;
        case 0x3ce828u: goto label_3ce828;
        case 0x3ce82cu: goto label_3ce82c;
        case 0x3ce830u: goto label_3ce830;
        case 0x3ce834u: goto label_3ce834;
        case 0x3ce838u: goto label_3ce838;
        case 0x3ce83cu: goto label_3ce83c;
        case 0x3ce840u: goto label_3ce840;
        case 0x3ce844u: goto label_3ce844;
        case 0x3ce848u: goto label_3ce848;
        case 0x3ce84cu: goto label_3ce84c;
        case 0x3ce850u: goto label_3ce850;
        case 0x3ce854u: goto label_3ce854;
        case 0x3ce858u: goto label_3ce858;
        case 0x3ce85cu: goto label_3ce85c;
        case 0x3ce860u: goto label_3ce860;
        case 0x3ce864u: goto label_3ce864;
        case 0x3ce868u: goto label_3ce868;
        case 0x3ce86cu: goto label_3ce86c;
        case 0x3ce870u: goto label_3ce870;
        case 0x3ce874u: goto label_3ce874;
        case 0x3ce878u: goto label_3ce878;
        case 0x3ce87cu: goto label_3ce87c;
        default: break;
    }

    ctx->pc = 0x3ce668u;

label_3ce668:
    // 0x3ce668: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3ce668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3ce66c:
    // 0x3ce66c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3ce66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3ce670:
    // 0x3ce670: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3ce670u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce674:
    // 0x3ce674: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3ce674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3ce678:
    // 0x3ce678: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3ce678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3ce67c:
    // 0x3ce67c: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x3ce67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3ce680:
    // 0x3ce680: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3ce680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3ce684:
    // 0x3ce684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ce684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ce688:
    // 0x3ce688: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3ce688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3ce68c:
    // 0x3ce68c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ce68cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ce690:
    // 0x3ce690: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3ce690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3ce694:
    // 0x3ce694: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3ce694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ce698:
    // 0x3ce698: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3ce698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3ce69c:
    // 0x3ce69c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3ce69cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3ce6a0:
    // 0x3ce6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce6a4:
    // 0x3ce6a4: 0xc115cd0  jal         func_457340
label_3ce6a8:
    if (ctx->pc == 0x3CE6A8u) {
        ctx->pc = 0x3CE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE6A4u;
        // 0x3ce6a8: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE6ACu;
        goto label_3ce6ac;
    }
    ctx->pc = 0x3CE6A4u;
    SET_GPR_U32(ctx, 31, 0x3CE6ACu);
    ctx->pc = 0x3CE6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE6A4u;
    // 0x3ce6a8: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CE6A4u, 0x3CE6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE6ACu;
label_3ce6ac:
    // 0x3ce6ac: 0xc1197a4  jal         func_465E90
label_3ce6b0:
    if (ctx->pc == 0x3CE6B0u) {
        ctx->pc = 0x3CE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE6ACu;
        // 0x3ce6b0: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE6B4u;
        goto label_3ce6b4;
    }
    ctx->pc = 0x3CE6ACu;
    SET_GPR_U32(ctx, 31, 0x3CE6B4u);
    ctx->pc = 0x3CE6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE6ACu;
    // 0x3ce6b0: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CE6ACu, 0x3CE6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE6B4u;
label_3ce6b4:
    // 0x3ce6b4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ce6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ce6b8:
    // 0x3ce6b8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ce6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ce6bc:
    // 0x3ce6bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ce6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ce6c0:
    // 0x3ce6c0: 0x24634018  addiu       $v1, $v1, 0x4018
    ctx->pc = 0x3ce6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16408));
label_3ce6c4:
    // 0x3ce6c4: 0x24424048  addiu       $v0, $v0, 0x4048
    ctx->pc = 0x3ce6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16456));
label_3ce6c8:
    // 0x3ce6c8: 0xaed0000c  sw          $s0, 0xC($s6)
    ctx->pc = 0x3ce6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 16));
label_3ce6cc:
    // 0x3ce6cc: 0xaed10014  sw          $s1, 0x14($s6)
    ctx->pc = 0x3ce6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 17));
label_3ce6d0:
    // 0x3ce6d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3ce6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ce6d4:
    // 0x3ce6d4: 0xaec50010  sw          $a1, 0x10($s6)
    ctx->pc = 0x3ce6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 5));
label_3ce6d8:
    // 0x3ce6d8: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x3ce6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
label_3ce6dc:
    // 0x3ce6dc: 0xc115d28  jal         func_4574A0
label_3ce6e0:
    if (ctx->pc == 0x3CE6E0u) {
        ctx->pc = 0x3CE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE6DCu;
        // 0x3ce6e0: 0xaec20004  sw          $v0, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE6E4u;
        goto label_3ce6e4;
    }
    ctx->pc = 0x3CE6DCu;
    SET_GPR_U32(ctx, 31, 0x3CE6E4u);
    ctx->pc = 0x3CE6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE6DCu;
    // 0x3ce6e0: 0xaec20004  sw          $v0, 0x4($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CE6DCu, 0x3CE6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE6E4u;
label_3ce6e4:
    // 0x3ce6e4: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x3ce6e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
label_3ce6e8:
    // 0x3ce6e8: 0x8ec40014  lw          $a0, 0x14($s6)
    ctx->pc = 0x3ce6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_3ce6ec:
    // 0x3ce6ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ce6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ce6f0:
    // 0x3ce6f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ce6f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ce6f4:
    // 0x3ce6f4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3ce6f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce6f8:
    // 0x3ce6f8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3ce6f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3ce6fc:
    // 0x3ce6fc: 0x2529e7b8  addiu       $t1, $t1, -0x1848
    ctx->pc = 0x3ce6fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961080));
label_3ce700:
    // 0x3ce700: 0xc0f95ce  jal         func_3E5738
label_3ce704:
    if (ctx->pc == 0x3CE704u) {
        ctx->pc = 0x3CE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE700u;
        // 0x3ce704: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE708u;
        goto label_3ce708;
    }
    ctx->pc = 0x3CE700u;
    SET_GPR_U32(ctx, 31, 0x3CE708u);
    ctx->pc = 0x3CE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE700u;
    // 0x3ce704: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5738u, 0x3CE700u, 0x3CE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE708u;
label_3ce708:
    // 0x3ce708: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3ce70c:
    if (ctx->pc == 0x3CE70Cu) {
        ctx->pc = 0x3CE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE708u;
        // 0x3ce70c: 0xaec00010  sw          $zero, 0x10($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE710u;
        goto label_3ce710;
    }
    ctx->pc = 0x3CE708u;
    {
        const bool branch_taken_0x3ce708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ce708) {
            ctx->pc = 0x3CE70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CE708u;
            // 0x3ce70c: 0xaec00010  sw          $zero, 0x10($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CE710u;
            goto label_3ce710;
        }
    }
    ctx->pc = 0x3CE710u;
label_3ce710:
    // 0x3ce710: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3ce710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ce714:
    // 0x3ce714: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3ce714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3ce718:
    // 0x3ce718: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3ce718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3ce71c:
    // 0x3ce71c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3ce71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ce720:
    // 0x3ce720: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3ce720u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ce724:
    // 0x3ce724: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3ce724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ce728:
    // 0x3ce728: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3ce728u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce72c:
    // 0x3ce72c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3ce72cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce730:
    // 0x3ce730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce734:
    // 0x3ce734: 0x3e00008  jr          $ra
label_3ce738:
    if (ctx->pc == 0x3CE738u) {
        ctx->pc = 0x3CE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE734u;
        // 0x3ce738: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE73Cu;
        goto label_3ce73c;
    }
    ctx->pc = 0x3CE734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE734u;
        // 0x3ce738: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE73Cu;
label_3ce73c:
    // 0x3ce73c: 0x0  nop
    ctx->pc = 0x3ce73cu;
    // NOP
label_3ce740:
    // 0x3ce740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce744:
    // 0x3ce744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce748:
    // 0x3ce748: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce74c:
    // 0x3ce74c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3ce74cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3ce750:
    // 0x3ce750: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3ce754:
    if (ctx->pc == 0x3CE754u) {
        ctx->pc = 0x3CE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE750u;
        // 0x3ce754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE758u;
        goto label_3ce758;
    }
    ctx->pc = 0x3CE750u;
    {
        const bool branch_taken_0x3ce750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE750u;
        // 0x3ce754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce750) {
            ctx->pc = 0x3CE764u;
            goto label_3ce764;
        }
    }
    ctx->pc = 0x3CE758u;
label_3ce758:
    // 0x3ce758: 0xc115d3c  jal         func_4574F0
label_3ce75c:
    if (ctx->pc == 0x3CE75Cu) {
        ctx->pc = 0x3CE760u;
        goto label_3ce760;
    }
    ctx->pc = 0x3CE758u;
    SET_GPR_U32(ctx, 31, 0x3CE760u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE758u, 0x3CE760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE760u;
label_3ce760:
    // 0x3ce760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ce760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ce764:
    // 0x3ce764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce768:
    // 0x3ce768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce76c:
    // 0x3ce76c: 0x3e00008  jr          $ra
label_3ce770:
    if (ctx->pc == 0x3CE770u) {
        ctx->pc = 0x3CE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE76Cu;
        // 0x3ce770: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE774u;
        goto label_3ce774;
    }
    ctx->pc = 0x3CE76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE76Cu;
        // 0x3ce770: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE774u;
label_3ce774:
    // 0x3ce774: 0x0  nop
    ctx->pc = 0x3ce774u;
    // NOP
label_3ce778:
    // 0x3ce778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ce778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ce77c:
    // 0x3ce77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce780:
    // 0x3ce780: 0xc115d3c  jal         func_4574F0
label_3ce784:
    if (ctx->pc == 0x3CE784u) {
        ctx->pc = 0x3CE788u;
        goto label_3ce788;
    }
    ctx->pc = 0x3CE780u;
    SET_GPR_U32(ctx, 31, 0x3CE788u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE780u, 0x3CE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE788u;
label_3ce788:
    // 0x3ce788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce78c:
    // 0x3ce78c: 0x3e00008  jr          $ra
label_3ce790:
    if (ctx->pc == 0x3CE790u) {
        ctx->pc = 0x3CE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE78Cu;
        // 0x3ce790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE794u;
        goto label_3ce794;
    }
    ctx->pc = 0x3CE78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE78Cu;
        // 0x3ce790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE794u;
label_3ce794:
    // 0x3ce794: 0x0  nop
    ctx->pc = 0x3ce794u;
    // NOP
label_3ce798:
    // 0x3ce798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ce798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ce79c:
    // 0x3ce79c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce7a0:
    // 0x3ce7a0: 0xc115d3c  jal         func_4574F0
label_3ce7a4:
    if (ctx->pc == 0x3CE7A4u) {
        ctx->pc = 0x3CE7A8u;
        goto label_3ce7a8;
    }
    ctx->pc = 0x3CE7A0u;
    SET_GPR_U32(ctx, 31, 0x3CE7A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE7A0u, 0x3CE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE7A8u;
label_3ce7a8:
    // 0x3ce7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce7ac:
    // 0x3ce7ac: 0x3e00008  jr          $ra
label_3ce7b0:
    if (ctx->pc == 0x3CE7B0u) {
        ctx->pc = 0x3CE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7ACu;
        // 0x3ce7b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7B4u;
        goto label_3ce7b4;
    }
    ctx->pc = 0x3CE7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7ACu;
        // 0x3ce7b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE7B4u;
label_3ce7b4:
    // 0x3ce7b4: 0x0  nop
    ctx->pc = 0x3ce7b4u;
    // NOP
label_3ce7b8:
    // 0x3ce7b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce7bc:
    // 0x3ce7bc: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x3ce7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_3ce7c0:
    // 0x3ce7c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce7c4:
    // 0x3ce7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce7c8:
    // 0x3ce7c8: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
label_3ce7cc:
    if (ctx->pc == 0x3CE7CCu) {
        ctx->pc = 0x3CE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7C8u;
        // 0x3ce7cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7D0u;
        goto label_3ce7d0;
    }
    ctx->pc = 0x3CE7C8u;
    {
        const bool branch_taken_0x3ce7c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7C8u;
        // 0x3ce7cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7c8) {
            ctx->pc = 0x3CE850u;
            goto label_3ce850;
        }
    }
    ctx->pc = 0x3CE7D0u;
label_3ce7d0:
    // 0x3ce7d0: 0x28a2fff8  slti        $v0, $a1, -0x8
    ctx->pc = 0x3ce7d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967288) ? 1 : 0);
label_3ce7d4:
    // 0x3ce7d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3ce7d8:
    if (ctx->pc == 0x3CE7D8u) {
        ctx->pc = 0x3CE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7D4u;
        // 0x3ce7d8: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7DCu;
        goto label_3ce7dc;
    }
    ctx->pc = 0x3CE7D4u;
    {
        const bool branch_taken_0x3ce7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7D4u;
        // 0x3ce7d8: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7d4) {
            ctx->pc = 0x3CE7ECu;
            goto label_3ce7ec;
        }
    }
    ctx->pc = 0x3CE7DCu;
label_3ce7dc:
    // 0x3ce7dc: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_3ce7e0:
    if (ctx->pc == 0x3CE7E0u) {
        ctx->pc = 0x3CE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7DCu;
        // 0x3ce7e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7E4u;
        goto label_3ce7e4;
    }
    ctx->pc = 0x3CE7DCu;
    {
        const bool branch_taken_0x3ce7dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7DCu;
        // 0x3ce7e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7dc) {
            ctx->pc = 0x3CE830u;
            goto label_3ce830;
        }
    }
    ctx->pc = 0x3CE7E4u;
label_3ce7e4:
    // 0x3ce7e4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3ce7e8:
    if (ctx->pc == 0x3CE7E8u) {
        ctx->pc = 0x3CE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7E4u;
        // 0x3ce7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7ECu;
        goto label_3ce7ec;
    }
    ctx->pc = 0x3CE7E4u;
    {
        const bool branch_taken_0x3ce7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7E4u;
        // 0x3ce7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7e4) {
            ctx->pc = 0x3CE858u;
            goto label_3ce858;
        }
    }
    ctx->pc = 0x3CE7ECu;
label_3ce7ec:
    // 0x3ce7ec: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x3ce7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_3ce7f0:
    // 0x3ce7f0: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
label_3ce7f4:
    if (ctx->pc == 0x3CE7F4u) {
        ctx->pc = 0x3CE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7F0u;
        // 0x3ce7f4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7F8u;
        goto label_3ce7f8;
    }
    ctx->pc = 0x3CE7F0u;
    {
        const bool branch_taken_0x3ce7f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7F0u;
        // 0x3ce7f4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7f0) {
            ctx->pc = 0x3CE854u;
            goto label_3ce854;
        }
    }
    ctx->pc = 0x3CE7F8u;
label_3ce7f8:
    // 0x3ce7f8: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
label_3ce7fc:
    if (ctx->pc == 0x3CE7FCu) {
        ctx->pc = 0x3CE800u;
        goto label_3ce800;
    }
    ctx->pc = 0x3CE7F8u;
    {
        const bool branch_taken_0x3ce7f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ce7f8) {
            ctx->pc = 0x3CE854u;
            goto label_3ce854;
        }
    }
    ctx->pc = 0x3CE800u;
label_3ce800:
    // 0x3ce800: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ce800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ce804:
    // 0x3ce804: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce808:
    // 0x3ce808: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce80c:
    // 0x3ce80c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce810:
    // 0x3ce810: 0x60f809  jalr        $v1
label_3ce814:
    if (ctx->pc == 0x3CE814u) {
        ctx->pc = 0x3CE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE810u;
        // 0x3ce814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE818u;
        goto label_3ce818;
    }
    ctx->pc = 0x3CE810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE818u);
        ctx->pc = 0x3CE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE810u;
        // 0x3ce814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE810u, 0x3CE818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE818u;
label_3ce818:
    // 0x3ce818: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3ce818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3ce81c:
    // 0x3ce81c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce820:
    // 0x3ce820: 0xc0f313a  jal         func_3CC4E8
label_3ce824:
    if (ctx->pc == 0x3CE824u) {
        ctx->pc = 0x3CE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE820u;
        // 0x3ce824: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE828u;
        goto label_3ce828;
    }
    ctx->pc = 0x3CE820u;
    SET_GPR_U32(ctx, 31, 0x3CE828u);
    ctx->pc = 0x3CE824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE820u;
    // 0x3ce824: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC4E8u, 0x3CE820u, 0x3CE828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE828u;
label_3ce828:
    // 0x3ce828: 0x10000011  b           . + 4 + (0x11 << 2)
label_3ce82c:
    if (ctx->pc == 0x3CE82Cu) {
        ctx->pc = 0x3CE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE828u;
        // 0x3ce82c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE830u;
        goto label_3ce830;
    }
    ctx->pc = 0x3CE828u;
    {
        const bool branch_taken_0x3ce828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE828u;
        // 0x3ce82c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce828) {
            ctx->pc = 0x3CE870u;
            goto label_3ce870;
        }
    }
    ctx->pc = 0x3CE830u;
label_3ce830:
    // 0x3ce830: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ce830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ce834:
    // 0x3ce834: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce838:
    // 0x3ce838: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce838u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce83c:
    // 0x3ce83c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce840:
    // 0x3ce840: 0x60f809  jalr        $v1
label_3ce844:
    if (ctx->pc == 0x3CE844u) {
        ctx->pc = 0x3CE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE840u;
        // 0x3ce844: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE848u;
        goto label_3ce848;
    }
    ctx->pc = 0x3CE840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE848u);
        ctx->pc = 0x3CE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE840u;
        // 0x3ce844: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE840u, 0x3CE848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE848u;
label_3ce848:
    // 0x3ce848: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce84c:
    if (ctx->pc == 0x3CE84Cu) {
        ctx->pc = 0x3CE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE848u;
        // 0x3ce84c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE850u;
        goto label_3ce850;
    }
    ctx->pc = 0x3CE848u;
    {
        const bool branch_taken_0x3ce848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE848u;
        // 0x3ce84c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce848) {
            ctx->pc = 0x3CE870u;
            goto label_3ce870;
        }
    }
    ctx->pc = 0x3CE850u;
label_3ce850:
    // 0x3ce850: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3ce850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce854:
    // 0x3ce854: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce858:
    // 0x3ce858: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce85c:
    // 0x3ce85c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce860:
    // 0x3ce860: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce864:
    // 0x3ce864: 0x60f809  jalr        $v1
label_3ce868:
    if (ctx->pc == 0x3CE868u) {
        ctx->pc = 0x3CE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE864u;
        // 0x3ce868: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE86Cu;
        goto label_3ce86c;
    }
    ctx->pc = 0x3CE864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE86Cu);
        ctx->pc = 0x3CE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE864u;
        // 0x3ce868: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE864u, 0x3CE86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE86Cu;
label_3ce86c:
    // 0x3ce86c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3ce86cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3ce870:
    // 0x3ce870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce874:
    // 0x3ce874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce878:
    // 0x3ce878: 0x3e00008  jr          $ra
label_3ce87c:
    if (ctx->pc == 0x3CE87Cu) {
        ctx->pc = 0x3CE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE878u;
        // 0x3ce87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE880u;
        goto label_fallthrough_0x3ce878;
    }
    ctx->pc = 0x3CE878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE878u;
        // 0x3ce87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce878:
    ctx->pc = 0x3CE880u;
}
