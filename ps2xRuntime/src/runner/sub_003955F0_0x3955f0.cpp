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

// Function: sub_003955F0
// Address: 0x3955f0 - 0x395718
void sub_003955F0_0x3955f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003955F0_0x3955f0");
#endif

    switch (ctx->pc) {
        case 0x3955f0u: goto label_3955f0;
        case 0x3955f4u: goto label_3955f4;
        case 0x3955f8u: goto label_3955f8;
        case 0x3955fcu: goto label_3955fc;
        case 0x395600u: goto label_395600;
        case 0x395604u: goto label_395604;
        case 0x395608u: goto label_395608;
        case 0x39560cu: goto label_39560c;
        case 0x395610u: goto label_395610;
        case 0x395614u: goto label_395614;
        case 0x395618u: goto label_395618;
        case 0x39561cu: goto label_39561c;
        case 0x395620u: goto label_395620;
        case 0x395624u: goto label_395624;
        case 0x395628u: goto label_395628;
        case 0x39562cu: goto label_39562c;
        case 0x395630u: goto label_395630;
        case 0x395634u: goto label_395634;
        case 0x395638u: goto label_395638;
        case 0x39563cu: goto label_39563c;
        case 0x395640u: goto label_395640;
        case 0x395644u: goto label_395644;
        case 0x395648u: goto label_395648;
        case 0x39564cu: goto label_39564c;
        case 0x395650u: goto label_395650;
        case 0x395654u: goto label_395654;
        case 0x395658u: goto label_395658;
        case 0x39565cu: goto label_39565c;
        case 0x395660u: goto label_395660;
        case 0x395664u: goto label_395664;
        case 0x395668u: goto label_395668;
        case 0x39566cu: goto label_39566c;
        case 0x395670u: goto label_395670;
        case 0x395674u: goto label_395674;
        case 0x395678u: goto label_395678;
        case 0x39567cu: goto label_39567c;
        case 0x395680u: goto label_395680;
        case 0x395684u: goto label_395684;
        case 0x395688u: goto label_395688;
        case 0x39568cu: goto label_39568c;
        case 0x395690u: goto label_395690;
        case 0x395694u: goto label_395694;
        case 0x395698u: goto label_395698;
        case 0x39569cu: goto label_39569c;
        case 0x3956a0u: goto label_3956a0;
        case 0x3956a4u: goto label_3956a4;
        case 0x3956a8u: goto label_3956a8;
        case 0x3956acu: goto label_3956ac;
        case 0x3956b0u: goto label_3956b0;
        case 0x3956b4u: goto label_3956b4;
        case 0x3956b8u: goto label_3956b8;
        case 0x3956bcu: goto label_3956bc;
        case 0x3956c0u: goto label_3956c0;
        case 0x3956c4u: goto label_3956c4;
        case 0x3956c8u: goto label_3956c8;
        case 0x3956ccu: goto label_3956cc;
        case 0x3956d0u: goto label_3956d0;
        case 0x3956d4u: goto label_3956d4;
        case 0x3956d8u: goto label_3956d8;
        case 0x3956dcu: goto label_3956dc;
        case 0x3956e0u: goto label_3956e0;
        case 0x3956e4u: goto label_3956e4;
        case 0x3956e8u: goto label_3956e8;
        case 0x3956ecu: goto label_3956ec;
        case 0x3956f0u: goto label_3956f0;
        case 0x3956f4u: goto label_3956f4;
        case 0x3956f8u: goto label_3956f8;
        case 0x3956fcu: goto label_3956fc;
        case 0x395700u: goto label_395700;
        case 0x395704u: goto label_395704;
        case 0x395708u: goto label_395708;
        case 0x39570cu: goto label_39570c;
        case 0x395710u: goto label_395710;
        case 0x395714u: goto label_395714;
        default: break;
    }

    ctx->pc = 0x3955f0u;

label_3955f0:
    // 0x3955f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3955f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3955f4:
    // 0x3955f4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3955f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3955f8:
    // 0x3955f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3955f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3955fc:
    // 0x3955fc: 0x24c61560  addiu       $a2, $a2, 0x1560
    ctx->pc = 0x3955fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5472));
label_395600:
    // 0x395600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395604:
    // 0x395604: 0xc0e3caa  jal         func_38F2A8
label_395608:
    if (ctx->pc == 0x395608u) {
        ctx->pc = 0x395608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395604u;
        // 0x395608: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39560Cu;
        goto label_39560c;
    }
    ctx->pc = 0x395604u;
    SET_GPR_U32(ctx, 31, 0x39560Cu);
    ctx->pc = 0x395608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395604u;
    // 0x395608: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x395604u, 0x39560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39560Cu;
label_39560c:
    // 0x39560c: 0xc0d767c  jal         func_35D9F0
label_395610:
    if (ctx->pc == 0x395610u) {
        ctx->pc = 0x395610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39560Cu;
        // 0x395610: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395614u;
        goto label_395614;
    }
    ctx->pc = 0x39560Cu;
    SET_GPR_U32(ctx, 31, 0x395614u);
    ctx->pc = 0x395610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39560Cu;
    // 0x395610: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D9F0u, 0x39560Cu, 0x395614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395614u;
label_395614:
    // 0x395614: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x395614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_395618:
    // 0x395618: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x395618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_39561c:
    // 0x39561c: 0x2463d6f8  addiu       $v1, $v1, -0x2908
    ctx->pc = 0x39561cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956792));
label_395620:
    // 0x395620: 0x2484d720  addiu       $a0, $a0, -0x28E0
    ctx->pc = 0x395620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956832));
label_395624:
    // 0x395624: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x395624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_395628:
    // 0x395628: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x395628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39562c:
    // 0x39562c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x39562cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_395630:
    // 0x395630: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x395630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_395634:
    // 0x395634: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x395634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_395638:
    // 0x395638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39563c:
    // 0x39563c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39563cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395640:
    // 0x395640: 0x3e00008  jr          $ra
label_395644:
    if (ctx->pc == 0x395644u) {
        ctx->pc = 0x395644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395640u;
        // 0x395644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395648u;
        goto label_395648;
    }
    ctx->pc = 0x395640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395640u;
        // 0x395644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395648u;
label_395648:
    // 0x395648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x395648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39564c:
    // 0x39564c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39564cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_395650:
    // 0x395650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x395650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_395654:
    // 0x395654: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x395654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_395658:
    // 0x395658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x395658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39565c:
    // 0x39565c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39565cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395660:
    // 0x395660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395664:
    // 0x395664: 0x2442d6f8  addiu       $v0, $v0, -0x2908
    ctx->pc = 0x395664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956792));
label_395668:
    // 0x395668: 0x2463d720  addiu       $v1, $v1, -0x28E0
    ctx->pc = 0x395668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956832));
label_39566c:
    // 0x39566c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x39566cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395670:
    // 0x395670: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x395670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_395674:
    // 0x395674: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x395674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_395678:
    // 0x395678: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_39567c:
    if (ctx->pc == 0x39567Cu) {
        ctx->pc = 0x39567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395678u;
        // 0x39567c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395680u;
        goto label_395680;
    }
    ctx->pc = 0x395678u;
    {
        const bool branch_taken_0x395678 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395678u;
        // 0x39567c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395678) {
            ctx->pc = 0x3956A4u;
            goto label_3956a4;
        }
    }
    ctx->pc = 0x395680u;
label_395680:
    // 0x395680: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x395680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_395684:
    // 0x395684: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x395684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_395688:
    // 0x395688: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x395688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_39568c:
    // 0x39568c: 0x60f809  jalr        $v1
label_395690:
    if (ctx->pc == 0x395690u) {
        ctx->pc = 0x395690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39568Cu;
        // 0x395690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395694u;
        goto label_395694;
    }
    ctx->pc = 0x39568Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x395694u);
        ctx->pc = 0x395690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39568Cu;
        // 0x395690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39568Cu, 0x395694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395694u;
label_395694:
    // 0x395694: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x395694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_395698:
    // 0x395698: 0xc115d5a  jal         func_457568
label_39569c:
    if (ctx->pc == 0x39569Cu) {
        ctx->pc = 0x39569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395698u;
        // 0x39569c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956A0u;
        goto label_3956a0;
    }
    ctx->pc = 0x395698u;
    SET_GPR_U32(ctx, 31, 0x3956A0u);
    ctx->pc = 0x39569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395698u;
    // 0x39569c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x395698u, 0x3956A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3956A0u;
label_3956a0:
    // 0x3956a0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3956a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3956a4:
    // 0x3956a4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3956a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3956a8:
    // 0x3956a8: 0xc115d5a  jal         func_457568
label_3956ac:
    if (ctx->pc == 0x3956ACu) {
        ctx->pc = 0x3956ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956A8u;
        // 0x3956ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956B0u;
        goto label_3956b0;
    }
    ctx->pc = 0x3956A8u;
    SET_GPR_U32(ctx, 31, 0x3956B0u);
    ctx->pc = 0x3956ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3956A8u;
    // 0x3956ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3956A8u, 0x3956B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3956B0u;
label_3956b0:
    // 0x3956b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3956b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3956b4:
    // 0x3956b4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3956b8:
    if (ctx->pc == 0x3956B8u) {
        ctx->pc = 0x3956B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956B4u;
        // 0x3956b8: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956BCu;
        goto label_3956bc;
    }
    ctx->pc = 0x3956B4u;
    {
        const bool branch_taken_0x3956b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3956B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956B4u;
        // 0x3956b8: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3956b4) {
            ctx->pc = 0x3956C4u;
            goto label_3956c4;
        }
    }
    ctx->pc = 0x3956BCu;
label_3956bc:
    // 0x3956bc: 0xc115d3c  jal         func_4574F0
label_3956c0:
    if (ctx->pc == 0x3956C0u) {
        ctx->pc = 0x3956C4u;
        goto label_3956c4;
    }
    ctx->pc = 0x3956BCu;
    SET_GPR_U32(ctx, 31, 0x3956C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3956BCu, 0x3956C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3956C4u;
label_3956c4:
    // 0x3956c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3956c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3956c8:
    // 0x3956c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3956cc:
    if (ctx->pc == 0x3956CCu) {
        ctx->pc = 0x3956CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956C8u;
        // 0x3956cc: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956D0u;
        goto label_3956d0;
    }
    ctx->pc = 0x3956C8u;
    {
        const bool branch_taken_0x3956c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3956c8) {
            ctx->pc = 0x3956CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3956C8u;
            // 0x3956cc: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3956DCu;
            goto label_3956dc;
        }
    }
    ctx->pc = 0x3956D0u;
label_3956d0:
    // 0x3956d0: 0xc115d3c  jal         func_4574F0
label_3956d4:
    if (ctx->pc == 0x3956D4u) {
        ctx->pc = 0x3956D8u;
        goto label_3956d8;
    }
    ctx->pc = 0x3956D0u;
    SET_GPR_U32(ctx, 31, 0x3956D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3956D0u, 0x3956D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3956D8u;
label_3956d8:
    // 0x3956d8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3956d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3956dc:
    // 0x3956dc: 0xc0d7682  jal         func_35DA08
label_3956e0:
    if (ctx->pc == 0x3956E0u) {
        ctx->pc = 0x3956E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956DCu;
        // 0x3956e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956E4u;
        goto label_3956e4;
    }
    ctx->pc = 0x3956DCu;
    SET_GPR_U32(ctx, 31, 0x3956E4u);
    ctx->pc = 0x3956E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3956DCu;
    // 0x3956e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x3956DCu, 0x3956E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3956E4u;
label_3956e4:
    // 0x3956e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3956e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3956e8:
    // 0x3956e8: 0xc0e3ccc  jal         func_38F330
label_3956ec:
    if (ctx->pc == 0x3956ECu) {
        ctx->pc = 0x3956ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956E8u;
        // 0x3956ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956F0u;
        goto label_3956f0;
    }
    ctx->pc = 0x3956E8u;
    SET_GPR_U32(ctx, 31, 0x3956F0u);
    ctx->pc = 0x3956ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3956E8u;
    // 0x3956ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3956E8u, 0x3956F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3956F0u;
label_3956f0:
    // 0x3956f0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3956f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3956f4:
    // 0x3956f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3956f8:
    if (ctx->pc == 0x3956F8u) {
        ctx->pc = 0x3956F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956F4u;
        // 0x3956f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3956FCu;
        goto label_3956fc;
    }
    ctx->pc = 0x3956F4u;
    {
        const bool branch_taken_0x3956f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3956f4) {
            ctx->pc = 0x3956F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3956F4u;
            // 0x3956f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395708u;
            goto label_395708;
        }
    }
    ctx->pc = 0x3956FCu;
label_3956fc:
    // 0x3956fc: 0xc115cfa  jal         func_4573E8
label_395700:
    if (ctx->pc == 0x395700u) {
        ctx->pc = 0x395700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3956FCu;
        // 0x395700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395704u;
        goto label_395704;
    }
    ctx->pc = 0x3956FCu;
    SET_GPR_U32(ctx, 31, 0x395704u);
    ctx->pc = 0x395700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3956FCu;
    // 0x395700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3956FCu, 0x395704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395704u;
label_395704:
    // 0x395704: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x395704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395708:
    // 0x395708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x395708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39570c:
    // 0x39570c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39570cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395710:
    // 0x395710: 0x3e00008  jr          $ra
label_395714:
    if (ctx->pc == 0x395714u) {
        ctx->pc = 0x395714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395710u;
        // 0x395714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395718u;
        goto label_fallthrough_0x395710;
    }
    ctx->pc = 0x395710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395710u;
        // 0x395714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395710:
    ctx->pc = 0x395718u;
}
