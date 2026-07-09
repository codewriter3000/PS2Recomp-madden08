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

// Function: sub_00539600
// Address: 0x539600 - 0x5397b0
void sub_00539600_0x539600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539600_0x539600");
#endif

    switch (ctx->pc) {
        case 0x539640u: goto label_539640;
        case 0x53965cu: goto label_53965c;
        case 0x539670u: goto label_539670;
        case 0x53969cu: goto label_53969c;
        case 0x5396a8u: goto label_5396a8;
        case 0x5396b0u: goto label_5396b0;
        case 0x5396c4u: goto label_5396c4;
        case 0x5396d0u: goto label_5396d0;
        case 0x5396d8u: goto label_5396d8;
        case 0x5396e4u: goto label_5396e4;
        case 0x5396f0u: goto label_5396f0;
        case 0x539700u: goto label_539700;
        case 0x539720u: goto label_539720;
        case 0x539738u: goto label_539738;
        case 0x539770u: goto label_539770;
        default: break;
    }

    ctx->pc = 0x539600u;

    // 0x539600: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x539600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x539604: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x539604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539608: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x539608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53960c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53960cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539610: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x539610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x539614: 0x24100e40  addiu       $s0, $zero, 0xE40
    ctx->pc = 0x539614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x539618: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x539618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53961c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x53961cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539620: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x539620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x539624: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x539624u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539628: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x539628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53962c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x539630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x539630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x539634: 0x96a40004  lhu         $a0, 0x4($s5)
    ctx->pc = 0x539634u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x539638: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x539638u;
    SET_GPR_U32(ctx, 31, 0x539640u);
    ctx->pc = 0x53963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539638u;
    // 0x53963c: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x539638u, 0x539640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539640u;
label_539640:
    // 0x539640: 0x96a60004  lhu         $a2, 0x4($s5)
    ctx->pc = 0x539640u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x539644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x539644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539648: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x539648u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x53964c: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x53964cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x539650: 0x3012  mflo        $a2
    ctx->pc = 0x539650u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x539654: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x539654u;
    SET_GPR_U32(ctx, 31, 0x53965Cu);
    ctx->pc = 0x539658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539654u;
    // 0x539658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x539654u, 0x53965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53965Cu;
label_53965c:
    // 0x53965c: 0x96a30004  lhu         $v1, 0x4($s5)
    ctx->pc = 0x53965cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x539660: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x539660u;
    {
        const bool branch_taken_0x539660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x539664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539660u;
        // 0x539664: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539660) {
            ctx->pc = 0x539788u;
            goto label_539788;
        }
    }
    ctx->pc = 0x539668u;
    // 0x539668: 0x24020e40  addiu       $v0, $zero, 0xE40
    ctx->pc = 0x539668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53966c: 0x0  nop
    ctx->pc = 0x53966cu;
    // NOP
label_539670:
    // 0x539670: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x539670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x539674: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x539674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x539678: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x539678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53967c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x53967cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x539680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x539680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539684: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x539684u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x539688: 0x26700400  addiu       $s0, $s3, 0x400
    ctx->pc = 0x539688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x53968c: 0x26710a78  addiu       $s1, $s3, 0xA78
    ctx->pc = 0x53968cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
    // 0x539690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x539690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539694: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x539694u;
    SET_GPR_U32(ctx, 31, 0x53969Cu);
    ctx->pc = 0x539698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539694u;
    // 0x539698: 0x26720e08  addiu       $s2, $s3, 0xE08 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x539694u, 0x53969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53969Cu;
label_53969c:
    // 0x53969c: 0x2665040c  addiu       $a1, $s3, 0x40C
    ctx->pc = 0x53969cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x5396a0: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x5396A0u;
    SET_GPR_U32(ctx, 31, 0x5396A8u);
    ctx->pc = 0x5396A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396A0u;
    // 0x5396a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x5396A0u, 0x5396A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396A8u;
label_5396a8:
    // 0x5396a8: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x5396A8u;
    SET_GPR_U32(ctx, 31, 0x5396B0u);
    ctx->pc = 0x5396ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396A8u;
    // 0x5396ac: 0x266408e4  addiu       $a0, $s3, 0x8E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x5396A8u, 0x5396B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396B0u;
label_5396b0:
    // 0x5396b0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x5396b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5396b4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x5396b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5396b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5396b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5396bc: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x5396BCu;
    SET_GPR_U32(ctx, 31, 0x5396C4u);
    ctx->pc = 0x5396C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396BCu;
    // 0x5396c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x5396BCu, 0x5396C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396C4u;
label_5396c4:
    // 0x5396c4: 0x26650a84  addiu       $a1, $s3, 0xA84
    ctx->pc = 0x5396c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2692));
    // 0x5396c8: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x5396C8u;
    SET_GPR_U32(ctx, 31, 0x5396D0u);
    ctx->pc = 0x5396CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396C8u;
    // 0x5396cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x5396C8u, 0x5396D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396D0u;
label_5396d0:
    // 0x5396d0: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x5396D0u;
    SET_GPR_U32(ctx, 31, 0x5396D8u);
    ctx->pc = 0x5396D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396D0u;
    // 0x5396d4: 0x26640c74  addiu       $a0, $s3, 0xC74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x5396D0u, 0x5396D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396D8u;
label_5396d8:
    // 0x5396d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5396d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5396dc: 0xc14e686  jal         func_539A18
    ctx->pc = 0x5396DCu;
    SET_GPR_U32(ctx, 31, 0x5396E4u);
    ctx->pc = 0x5396E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396DCu;
    // 0x5396e0: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x539A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539A18u, 0x5396DCu, 0x5396E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396E4u;
label_5396e4:
    // 0x5396e4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5396e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5396e8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5396E8u;
    SET_GPR_U32(ctx, 31, 0x5396F0u);
    ctx->pc = 0x5396ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396E8u;
    // 0x5396ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5396E8u, 0x5396F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5396F0u;
label_5396f0:
    // 0x5396f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5396f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5396f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5396f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5396f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5396F8u;
    SET_GPR_U32(ctx, 31, 0x539700u);
    ctx->pc = 0x5396FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5396F8u;
    // 0x5396fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5396F8u, 0x539700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539700u;
label_539700:
    // 0x539700: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x539700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x539704: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x539704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539708: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x539708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x53970c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x53970cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x539710: 0xa3b40001  sb          $s4, 0x1($sp)
    ctx->pc = 0x539710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 20));
    // 0x539714: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x539714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539718: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x539718u;
    SET_GPR_U32(ctx, 31, 0x539720u);
    ctx->pc = 0x53971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539718u;
    // 0x53971c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x539718u, 0x539720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539720u;
label_539720:
    // 0x539720: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x539720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x539724: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x539724u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x539728: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x539728u;
    {
        const bool branch_taken_0x539728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539728u;
        // 0x53972c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539728) {
            ctx->pc = 0x539740u;
            goto label_539740;
        }
    }
    ctx->pc = 0x539730u;
    // 0x539730: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x539730u;
    SET_GPR_U32(ctx, 31, 0x539738u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x539730u, 0x539738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539738u;
label_539738:
    // 0x539738: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x539738u;
    {
        const bool branch_taken_0x539738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539738u;
        // 0x53973c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x539738) {
            ctx->pc = 0x539744u;
            goto label_539744;
        }
    }
    ctx->pc = 0x539740u;
label_539740:
    // 0x539740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x539740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_539744:
    // 0x539744: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x539744u;
    {
        const bool branch_taken_0x539744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x539744) {
            ctx->pc = 0x539748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x539744u;
            // 0x539748: 0x96a20004  lhu         $v0, 0x4($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x539774u;
            goto label_539774;
        }
    }
    ctx->pc = 0x53974Cu;
    // 0x53974c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x53974cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x539750: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539754: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x539754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x539758: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x539758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x53975c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53975cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539760: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x539760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x539764: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x539764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x539768: 0xc1daa98  jal         func_76AA60
    ctx->pc = 0x539768u;
    SET_GPR_U32(ctx, 31, 0x539770u);
    ctx->pc = 0x53976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539768u;
    // 0x53976c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AA60u, 0x539768u, 0x539770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539770u;
label_539770:
    // 0x539770: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x539770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
label_539774:
    // 0x539774: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x539774u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x539778: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x539778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x53977c: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x53977Cu;
    {
        const bool branch_taken_0x53977c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53977Cu;
        // 0x539780: 0x24020e40  addiu       $v0, $zero, 0xE40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53977c) {
            ctx->pc = 0x539670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_539670;
        }
    }
    ctx->pc = 0x539784u;
    // 0x539784: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x539784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_539788:
    // 0x539788: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x539788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53978c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53978cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x539790: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x539790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x539794: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x539794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x539798: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x539798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53979c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53979cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5397a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5397a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5397a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5397A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5397A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5397A4u;
        // 0x5397a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5397A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5397ACu;
    // 0x5397ac: 0x0  nop
    ctx->pc = 0x5397acu;
    // NOP
}
