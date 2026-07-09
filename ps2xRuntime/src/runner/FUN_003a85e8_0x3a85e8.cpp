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

// Function: FUN_003a85e8
// Address: 0x3a85e8 - 0x3a86e8
void FUN_003a85e8_0x3a85e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a85e8_0x3a85e8");
#endif

    switch (ctx->pc) {
        case 0x3a85e8u: goto label_3a85e8;
        case 0x3a85ecu: goto label_3a85ec;
        case 0x3a85f0u: goto label_3a85f0;
        case 0x3a85f4u: goto label_3a85f4;
        case 0x3a85f8u: goto label_3a85f8;
        case 0x3a85fcu: goto label_3a85fc;
        case 0x3a8600u: goto label_3a8600;
        case 0x3a8604u: goto label_3a8604;
        case 0x3a8608u: goto label_3a8608;
        case 0x3a860cu: goto label_3a860c;
        case 0x3a8610u: goto label_3a8610;
        case 0x3a8614u: goto label_3a8614;
        case 0x3a8618u: goto label_3a8618;
        case 0x3a861cu: goto label_3a861c;
        case 0x3a8620u: goto label_3a8620;
        case 0x3a8624u: goto label_3a8624;
        case 0x3a8628u: goto label_3a8628;
        case 0x3a862cu: goto label_3a862c;
        case 0x3a8630u: goto label_3a8630;
        case 0x3a8634u: goto label_3a8634;
        case 0x3a8638u: goto label_3a8638;
        case 0x3a863cu: goto label_3a863c;
        case 0x3a8640u: goto label_3a8640;
        case 0x3a8644u: goto label_3a8644;
        case 0x3a8648u: goto label_3a8648;
        case 0x3a864cu: goto label_3a864c;
        case 0x3a8650u: goto label_3a8650;
        case 0x3a8654u: goto label_3a8654;
        case 0x3a8658u: goto label_3a8658;
        case 0x3a865cu: goto label_3a865c;
        case 0x3a8660u: goto label_3a8660;
        case 0x3a8664u: goto label_3a8664;
        case 0x3a8668u: goto label_3a8668;
        case 0x3a866cu: goto label_3a866c;
        case 0x3a8670u: goto label_3a8670;
        case 0x3a8674u: goto label_3a8674;
        case 0x3a8678u: goto label_3a8678;
        case 0x3a867cu: goto label_3a867c;
        case 0x3a8680u: goto label_3a8680;
        case 0x3a8684u: goto label_3a8684;
        case 0x3a8688u: goto label_3a8688;
        case 0x3a868cu: goto label_3a868c;
        case 0x3a8690u: goto label_3a8690;
        case 0x3a8694u: goto label_3a8694;
        case 0x3a8698u: goto label_3a8698;
        case 0x3a869cu: goto label_3a869c;
        case 0x3a86a0u: goto label_3a86a0;
        case 0x3a86a4u: goto label_3a86a4;
        case 0x3a86a8u: goto label_3a86a8;
        case 0x3a86acu: goto label_3a86ac;
        case 0x3a86b0u: goto label_3a86b0;
        case 0x3a86b4u: goto label_3a86b4;
        case 0x3a86b8u: goto label_3a86b8;
        case 0x3a86bcu: goto label_3a86bc;
        case 0x3a86c0u: goto label_3a86c0;
        case 0x3a86c4u: goto label_3a86c4;
        case 0x3a86c8u: goto label_3a86c8;
        case 0x3a86ccu: goto label_3a86cc;
        case 0x3a86d0u: goto label_3a86d0;
        case 0x3a86d4u: goto label_3a86d4;
        case 0x3a86d8u: goto label_3a86d8;
        case 0x3a86dcu: goto label_3a86dc;
        case 0x3a86e0u: goto label_3a86e0;
        case 0x3a86e4u: goto label_3a86e4;
        default: break;
    }

    ctx->pc = 0x3a85e8u;

label_3a85e8:
    // 0x3a85e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3a85e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3a85ec:
    // 0x3a85ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3a85ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3a85f0:
    // 0x3a85f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3a85f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3a85f4:
    // 0x3a85f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a85f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a85f8:
    // 0x3a85f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3a85f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3a85fc:
    // 0x3a85fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3a85fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3a8600:
    // 0x3a8600: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3a8600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3a8604:
    // 0x3a8604: 0xc115ad6  jal         func_456B58
label_3a8608:
    if (ctx->pc == 0x3A8608u) {
        ctx->pc = 0x3A8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8604u;
        // 0x3a8608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A860Cu;
        goto label_3a860c;
    }
    ctx->pc = 0x3A8604u;
    SET_GPR_U32(ctx, 31, 0x3A860Cu);
    ctx->pc = 0x3A8608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8604u;
    // 0x3a8608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A8604u, 0x3A860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A860Cu;
label_3a860c:
    // 0x3a860c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a860cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a8610:
    // 0x3a8610: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3a8610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3a8614:
    // 0x3a8614: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x3a8614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3a8618:
    // 0x3a8618: 0xa0f809  jalr        $a1
label_3a861c:
    if (ctx->pc == 0x3A861Cu) {
        ctx->pc = 0x3A861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8618u;
        // 0x3a861c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8620u;
        goto label_3a8620;
    }
    ctx->pc = 0x3A8618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8620u);
        ctx->pc = 0x3A861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8618u;
        // 0x3a861c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8618u, 0x3A8620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8620u;
label_3a8620:
    // 0x3a8620: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8624:
    // 0x3a8624: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a8624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a8628:
    // 0x3a8628: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a8628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a862c:
    // 0x3a862c: 0xa0f809  jalr        $a1
label_3a8630:
    if (ctx->pc == 0x3A8630u) {
        ctx->pc = 0x3A8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A862Cu;
        // 0x3a8630: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8634u;
        goto label_3a8634;
    }
    ctx->pc = 0x3A862Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8634u);
        ctx->pc = 0x3A8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A862Cu;
        // 0x3a8630: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A862Cu, 0x3A8634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8634u;
label_3a8634:
    // 0x3a8634: 0x8c510014  lw          $s1, 0x14($v0)
    ctx->pc = 0x3a8634u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3a8638:
    // 0x3a8638: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a8638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a863c:
    // 0x3a863c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3a863cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a8640:
    // 0x3a8640: 0xc0eafda  jal         func_3ABF68
label_3a8644:
    if (ctx->pc == 0x3A8644u) {
        ctx->pc = 0x3A8644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8640u;
        // 0x3a8644: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8648u;
        goto label_3a8648;
    }
    ctx->pc = 0x3A8640u;
    SET_GPR_U32(ctx, 31, 0x3A8648u);
    ctx->pc = 0x3A8644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8640u;
    // 0x3a8644: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A8640u, 0x3A8648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8648u;
label_3a8648:
    // 0x3a8648: 0x1a20001e  blez        $s1, . + 4 + (0x1E << 2)
label_3a864c:
    if (ctx->pc == 0x3A864Cu) {
        ctx->pc = 0x3A864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8648u;
        // 0x3a864c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8650u;
        goto label_3a8650;
    }
    ctx->pc = 0x3A8648u;
    {
        const bool branch_taken_0x3a8648 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x3A864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8648u;
        // 0x3a864c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8648) {
            ctx->pc = 0x3A86C4u;
            goto label_3a86c4;
        }
    }
    ctx->pc = 0x3A8650u;
label_3a8650:
    // 0x3a8650: 0xc115ad6  jal         func_456B58
label_3a8654:
    if (ctx->pc == 0x3A8654u) {
        ctx->pc = 0x3A8658u;
        goto label_3a8658;
    }
    ctx->pc = 0x3A8650u;
    SET_GPR_U32(ctx, 31, 0x3A8658u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A8650u, 0x3A8658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8658u;
label_3a8658:
    // 0x3a8658: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a8658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a865c:
    // 0x3a865c: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3a865cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3a8660:
    // 0x3a8660: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x3a8660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3a8664:
    // 0x3a8664: 0xa0f809  jalr        $a1
label_3a8668:
    if (ctx->pc == 0x3A8668u) {
        ctx->pc = 0x3A8668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8664u;
        // 0x3a8668: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A866Cu;
        goto label_3a866c;
    }
    ctx->pc = 0x3A8664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A866Cu);
        ctx->pc = 0x3A8668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8664u;
        // 0x3a8668: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8664u, 0x3A866Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A866Cu;
label_3a866c:
    // 0x3a866c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a866cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8670:
    // 0x3a8670: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a8670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a8674:
    // 0x3a8674: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a8674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a8678:
    // 0x3a8678: 0xa0f809  jalr        $a1
label_3a867c:
    if (ctx->pc == 0x3A867Cu) {
        ctx->pc = 0x3A867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8678u;
        // 0x3a867c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8680u;
        goto label_3a8680;
    }
    ctx->pc = 0x3A8678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8680u);
        ctx->pc = 0x3A867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8678u;
        // 0x3a867c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8678u, 0x3A8680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8680u;
label_3a8680:
    // 0x3a8680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a8680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a8684:
    // 0x3a8684: 0xc116efa  jal         func_45BBE8
label_3a8688:
    if (ctx->pc == 0x3A8688u) {
        ctx->pc = 0x3A8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8684u;
        // 0x3a8688: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A868Cu;
        goto label_3a868c;
    }
    ctx->pc = 0x3A8684u;
    SET_GPR_U32(ctx, 31, 0x3A868Cu);
    ctx->pc = 0x3A8688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8684u;
    // 0x3a8688: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A8684u, 0x3A868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A868Cu;
label_3a868c:
    // 0x3a868c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a868cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8690:
    // 0x3a8690: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a8690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a8694:
    // 0x3a8694: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a8694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a8698:
    // 0x3a8698: 0xa0f809  jalr        $a1
label_3a869c:
    if (ctx->pc == 0x3A869Cu) {
        ctx->pc = 0x3A869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8698u;
        // 0x3a869c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A86A0u;
        goto label_3a86a0;
    }
    ctx->pc = 0x3A8698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A86A0u);
        ctx->pc = 0x3A869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8698u;
        // 0x3a869c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8698u, 0x3A86A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A86A0u;
label_3a86a0:
    // 0x3a86a0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3a86a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3a86a4:
    // 0x3a86a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a86a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a86a8:
    // 0x3a86a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a86a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a86ac:
    // 0x3a86ac: 0xc0eafe8  jal         func_3ABFA0
label_3a86b0:
    if (ctx->pc == 0x3A86B0u) {
        ctx->pc = 0x3A86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A86ACu;
        // 0x3a86b0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A86B4u;
        goto label_3a86b4;
    }
    ctx->pc = 0x3A86ACu;
    SET_GPR_U32(ctx, 31, 0x3A86B4u);
    ctx->pc = 0x3A86B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A86ACu;
    // 0x3a86b0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A86ACu, 0x3A86B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A86B4u;
label_3a86b4:
    // 0x3a86b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a86b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a86b8:
    // 0x3a86b8: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x3a86b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3a86bc:
    // 0x3a86bc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_3a86c0:
    if (ctx->pc == 0x3A86C0u) {
        ctx->pc = 0x3A86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A86BCu;
        // 0x3a86c0: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A86C4u;
        goto label_3a86c4;
    }
    ctx->pc = 0x3A86BCu;
    {
        const bool branch_taken_0x3a86bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A86BCu;
        // 0x3a86c0: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a86bc) {
            ctx->pc = 0x3A8650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a8650;
        }
    }
    ctx->pc = 0x3A86C4u;
label_3a86c4:
    // 0x3a86c4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3a86c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a86c8:
    // 0x3a86c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3a86c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3a86cc:
    // 0x3a86cc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x3a86ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_3a86d0:
    // 0x3a86d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3a86d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a86d4:
    // 0x3a86d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3a86d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a86d8:
    // 0x3a86d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3a86d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a86dc:
    // 0x3a86dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a86dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3a86e0:
    // 0x3a86e0: 0x3e00008  jr          $ra
label_3a86e4:
    if (ctx->pc == 0x3A86E4u) {
        ctx->pc = 0x3A86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A86E0u;
        // 0x3a86e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A86E8u;
        goto label_fallthrough_0x3a86e0;
    }
    ctx->pc = 0x3A86E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A86E0u;
        // 0x3a86e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A86E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a86e0:
    ctx->pc = 0x3A86E8u;
}
