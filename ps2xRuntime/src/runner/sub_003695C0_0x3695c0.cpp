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

// Function: sub_003695C0
// Address: 0x3695c0 - 0x369748
void sub_003695C0_0x3695c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003695C0_0x3695c0");
#endif

    switch (ctx->pc) {
        case 0x3695c0u: goto label_3695c0;
        case 0x3695c4u: goto label_3695c4;
        case 0x3695c8u: goto label_3695c8;
        case 0x3695ccu: goto label_3695cc;
        case 0x3695d0u: goto label_3695d0;
        case 0x3695d4u: goto label_3695d4;
        case 0x3695d8u: goto label_3695d8;
        case 0x3695dcu: goto label_3695dc;
        case 0x3695e0u: goto label_3695e0;
        case 0x3695e4u: goto label_3695e4;
        case 0x3695e8u: goto label_3695e8;
        case 0x3695ecu: goto label_3695ec;
        case 0x3695f0u: goto label_3695f0;
        case 0x3695f4u: goto label_3695f4;
        case 0x3695f8u: goto label_3695f8;
        case 0x3695fcu: goto label_3695fc;
        case 0x369600u: goto label_369600;
        case 0x369604u: goto label_369604;
        case 0x369608u: goto label_369608;
        case 0x36960cu: goto label_36960c;
        case 0x369610u: goto label_369610;
        case 0x369614u: goto label_369614;
        case 0x369618u: goto label_369618;
        case 0x36961cu: goto label_36961c;
        case 0x369620u: goto label_369620;
        case 0x369624u: goto label_369624;
        case 0x369628u: goto label_369628;
        case 0x36962cu: goto label_36962c;
        case 0x369630u: goto label_369630;
        case 0x369634u: goto label_369634;
        case 0x369638u: goto label_369638;
        case 0x36963cu: goto label_36963c;
        case 0x369640u: goto label_369640;
        case 0x369644u: goto label_369644;
        case 0x369648u: goto label_369648;
        case 0x36964cu: goto label_36964c;
        case 0x369650u: goto label_369650;
        case 0x369654u: goto label_369654;
        case 0x369658u: goto label_369658;
        case 0x36965cu: goto label_36965c;
        case 0x369660u: goto label_369660;
        case 0x369664u: goto label_369664;
        case 0x369668u: goto label_369668;
        case 0x36966cu: goto label_36966c;
        case 0x369670u: goto label_369670;
        case 0x369674u: goto label_369674;
        case 0x369678u: goto label_369678;
        case 0x36967cu: goto label_36967c;
        case 0x369680u: goto label_369680;
        case 0x369684u: goto label_369684;
        case 0x369688u: goto label_369688;
        case 0x36968cu: goto label_36968c;
        case 0x369690u: goto label_369690;
        case 0x369694u: goto label_369694;
        case 0x369698u: goto label_369698;
        case 0x36969cu: goto label_36969c;
        case 0x3696a0u: goto label_3696a0;
        case 0x3696a4u: goto label_3696a4;
        case 0x3696a8u: goto label_3696a8;
        case 0x3696acu: goto label_3696ac;
        case 0x3696b0u: goto label_3696b0;
        case 0x3696b4u: goto label_3696b4;
        case 0x3696b8u: goto label_3696b8;
        case 0x3696bcu: goto label_3696bc;
        case 0x3696c0u: goto label_3696c0;
        case 0x3696c4u: goto label_3696c4;
        case 0x3696c8u: goto label_3696c8;
        case 0x3696ccu: goto label_3696cc;
        case 0x3696d0u: goto label_3696d0;
        case 0x3696d4u: goto label_3696d4;
        case 0x3696d8u: goto label_3696d8;
        case 0x3696dcu: goto label_3696dc;
        case 0x3696e0u: goto label_3696e0;
        case 0x3696e4u: goto label_3696e4;
        case 0x3696e8u: goto label_3696e8;
        case 0x3696ecu: goto label_3696ec;
        case 0x3696f0u: goto label_3696f0;
        case 0x3696f4u: goto label_3696f4;
        case 0x3696f8u: goto label_3696f8;
        case 0x3696fcu: goto label_3696fc;
        case 0x369700u: goto label_369700;
        case 0x369704u: goto label_369704;
        case 0x369708u: goto label_369708;
        case 0x36970cu: goto label_36970c;
        case 0x369710u: goto label_369710;
        case 0x369714u: goto label_369714;
        case 0x369718u: goto label_369718;
        case 0x36971cu: goto label_36971c;
        case 0x369720u: goto label_369720;
        case 0x369724u: goto label_369724;
        case 0x369728u: goto label_369728;
        case 0x36972cu: goto label_36972c;
        case 0x369730u: goto label_369730;
        case 0x369734u: goto label_369734;
        case 0x369738u: goto label_369738;
        case 0x36973cu: goto label_36973c;
        case 0x369740u: goto label_369740;
        case 0x369744u: goto label_369744;
        default: break;
    }

    ctx->pc = 0x3695c0u;

label_3695c0:
    // 0x3695c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3695c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3695c4:
    // 0x3695c4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3695c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3695c8:
    // 0x3695c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3695c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3695cc:
    // 0x3695cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3695ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3695d0:
    // 0x3695d0: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x3695d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3695d4:
    // 0x3695d4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3695d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3695d8:
    // 0x3695d8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x3695d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3695dc:
    // 0x3695dc: 0x84c30030  lh          $v1, 0x30($a2)
    ctx->pc = 0x3695dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_3695e0:
    // 0x3695e0: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x3695e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3695e4:
    // 0x3695e4: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x3695e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_3695e8:
    // 0x3695e8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3695e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3695ec:
    // 0x3695ec: 0x40f809  jalr        $v0
label_3695f0:
    if (ctx->pc == 0x3695F0u) {
        ctx->pc = 0x3695F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3695ECu;
        // 0x3695f0: 0x8cb000ac  lw          $s0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3695F4u;
        goto label_3695f4;
    }
    ctx->pc = 0x3695ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3695F4u);
        ctx->pc = 0x3695F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3695ECu;
        // 0x3695f0: 0x8cb000ac  lw          $s0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3695ECu, 0x3695F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3695F4u;
label_3695f4:
    // 0x3695f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3695f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3695f8:
    // 0x3695f8: 0xc0fa7a4  jal         func_3E9E90
label_3695fc:
    if (ctx->pc == 0x3695FCu) {
        ctx->pc = 0x3695FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3695F8u;
        // 0x3695fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369600u;
        goto label_369600;
    }
    ctx->pc = 0x3695F8u;
    SET_GPR_U32(ctx, 31, 0x369600u);
    ctx->pc = 0x3695FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3695F8u;
    // 0x3695fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3695F8u, 0x369600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369600u;
label_369600:
    // 0x369600: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x369600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369604:
    // 0x369604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369608:
    // 0x369608: 0x3e00008  jr          $ra
label_36960c:
    if (ctx->pc == 0x36960Cu) {
        ctx->pc = 0x36960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369608u;
        // 0x36960c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369610u;
        goto label_369610;
    }
    ctx->pc = 0x369608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369608u;
        // 0x36960c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369610u;
label_369610:
    // 0x369610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_369614:
    // 0x369614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369618:
    // 0x369618: 0xc0da52c  jal         func_3694B0
label_36961c:
    if (ctx->pc == 0x36961Cu) {
        ctx->pc = 0x36961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369618u;
        // 0x36961c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369620u;
        goto label_369620;
    }
    ctx->pc = 0x369618u;
    SET_GPR_U32(ctx, 31, 0x369620u);
    ctx->pc = 0x36961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369618u;
    // 0x36961c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369618u, 0x369620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369620u;
label_369620:
    // 0x369620: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_369624:
    if (ctx->pc == 0x369624u) {
        ctx->pc = 0x369624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369620u;
        // 0x369624: 0x8c420024  lw          $v0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369628u;
        goto label_369628;
    }
    ctx->pc = 0x369620u;
    {
        const bool branch_taken_0x369620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369620) {
            ctx->pc = 0x369624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369620u;
            // 0x369624: 0x8c420024  lw          $v0, 0x24($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36962Cu;
            goto label_36962c;
        }
    }
    ctx->pc = 0x369628u;
label_369628:
    // 0x369628: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x369628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36962c:
    // 0x36962c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36962cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369630:
    // 0x369630: 0x3e00008  jr          $ra
label_369634:
    if (ctx->pc == 0x369634u) {
        ctx->pc = 0x369634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369630u;
        // 0x369634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369638u;
        goto label_369638;
    }
    ctx->pc = 0x369630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369630u;
        // 0x369634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369638u;
label_369638:
    // 0x369638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36963c:
    // 0x36963c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36963cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369640:
    // 0x369640: 0xc0da52c  jal         func_3694B0
label_369644:
    if (ctx->pc == 0x369644u) {
        ctx->pc = 0x369644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369640u;
        // 0x369644: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369648u;
        goto label_369648;
    }
    ctx->pc = 0x369640u;
    SET_GPR_U32(ctx, 31, 0x369648u);
    ctx->pc = 0x369644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369640u;
    // 0x369644: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369640u, 0x369648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369648u;
label_369648:
    // 0x369648: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_36964c:
    if (ctx->pc == 0x36964Cu) {
        ctx->pc = 0x36964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369648u;
        // 0x36964c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369650u;
        goto label_369650;
    }
    ctx->pc = 0x369648u;
    {
        const bool branch_taken_0x369648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369648) {
            ctx->pc = 0x36964Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369648u;
            // 0x36964c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369674u;
            goto label_369674;
        }
    }
    ctx->pc = 0x369650u;
label_369650:
    // 0x369650: 0x8c42013c  lw          $v0, 0x13C($v0)
    ctx->pc = 0x369650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_369654:
    // 0x369654: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x369654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_369658:
    // 0x369658: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x369658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_36965c:
    // 0x36965c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_369660:
    if (ctx->pc == 0x369660u) {
        ctx->pc = 0x369660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36965Cu;
        // 0x369660: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369664u;
        goto label_369664;
    }
    ctx->pc = 0x36965Cu;
    {
        const bool branch_taken_0x36965c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x369660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36965Cu;
        // 0x369660: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36965c) {
            ctx->pc = 0x36966Cu;
            goto label_36966c;
        }
    }
    ctx->pc = 0x369664u;
label_369664:
    // 0x369664: 0x10000002  b           . + 4 + (0x2 << 2)
label_369668:
    if (ctx->pc == 0x369668u) {
        ctx->pc = 0x369668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369664u;
        // 0x369668: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36966Cu;
        goto label_36966c;
    }
    ctx->pc = 0x369664u;
    {
        const bool branch_taken_0x369664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369664u;
        // 0x369668: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369664) {
            ctx->pc = 0x369670u;
            goto label_369670;
        }
    }
    ctx->pc = 0x36966Cu;
label_36966c:
    // 0x36966c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x36966cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_369670:
    // 0x369670: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_369674:
    // 0x369674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369678:
    // 0x369678: 0x3e00008  jr          $ra
label_36967c:
    if (ctx->pc == 0x36967Cu) {
        ctx->pc = 0x36967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369678u;
        // 0x36967c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369680u;
        goto label_369680;
    }
    ctx->pc = 0x369678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369678u;
        // 0x36967c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369680u;
label_369680:
    // 0x369680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_369684:
    // 0x369684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369688:
    // 0x369688: 0xc0da52c  jal         func_3694B0
label_36968c:
    if (ctx->pc == 0x36968Cu) {
        ctx->pc = 0x36968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369688u;
        // 0x36968c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369690u;
        goto label_369690;
    }
    ctx->pc = 0x369688u;
    SET_GPR_U32(ctx, 31, 0x369690u);
    ctx->pc = 0x36968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369688u;
    // 0x36968c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369688u, 0x369690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369690u;
label_369690:
    // 0x369690: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_369694:
    if (ctx->pc == 0x369694u) {
        ctx->pc = 0x369694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369690u;
        // 0x369694: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369698u;
        goto label_369698;
    }
    ctx->pc = 0x369690u;
    {
        const bool branch_taken_0x369690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369690) {
            ctx->pc = 0x369694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369690u;
            // 0x369694: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3696C0u;
            goto label_3696c0;
        }
    }
    ctx->pc = 0x369698u;
label_369698:
    // 0x369698: 0x8c42013c  lw          $v0, 0x13C($v0)
    ctx->pc = 0x369698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_36969c:
    // 0x36969c: 0x21502  srl         $v0, $v0, 20
    ctx->pc = 0x36969cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 20));
label_3696a0:
    // 0x3696a0: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x3696a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_3696a4:
    // 0x3696a4: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x3696a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_3696a8:
    // 0x3696a8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3696ac:
    if (ctx->pc == 0x3696ACu) {
        ctx->pc = 0x3696ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696A8u;
        // 0x3696ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3696B0u;
        goto label_3696b0;
    }
    ctx->pc = 0x3696A8u;
    {
        const bool branch_taken_0x3696a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3696ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696A8u;
        // 0x3696ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3696a8) {
            ctx->pc = 0x3696B8u;
            goto label_3696b8;
        }
    }
    ctx->pc = 0x3696B0u;
label_3696b0:
    // 0x3696b0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3696b4:
    if (ctx->pc == 0x3696B4u) {
        ctx->pc = 0x3696B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696B0u;
        // 0x3696b4: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3696B8u;
        goto label_3696b8;
    }
    ctx->pc = 0x3696B0u;
    {
        const bool branch_taken_0x3696b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3696B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696B0u;
        // 0x3696b4: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3696b0) {
            ctx->pc = 0x3696BCu;
            goto label_3696bc;
        }
    }
    ctx->pc = 0x3696B8u;
label_3696b8:
    // 0x3696b8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x3696b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_3696bc:
    // 0x3696bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3696bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3696c0:
    // 0x3696c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3696c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3696c4:
    // 0x3696c4: 0x3e00008  jr          $ra
label_3696c8:
    if (ctx->pc == 0x3696C8u) {
        ctx->pc = 0x3696C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696C4u;
        // 0x3696c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3696CCu;
        goto label_3696cc;
    }
    ctx->pc = 0x3696C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3696C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696C4u;
        // 0x3696c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3696C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3696CCu;
label_3696cc:
    // 0x3696cc: 0x0  nop
    ctx->pc = 0x3696ccu;
    // NOP
label_3696d0:
    // 0x3696d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3696d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3696d4:
    // 0x3696d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3696d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3696d8:
    // 0x3696d8: 0xc0da52c  jal         func_3694B0
label_3696dc:
    if (ctx->pc == 0x3696DCu) {
        ctx->pc = 0x3696DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696D8u;
        // 0x3696dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3696E0u;
        goto label_3696e0;
    }
    ctx->pc = 0x3696D8u;
    SET_GPR_U32(ctx, 31, 0x3696E0u);
    ctx->pc = 0x3696DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3696D8u;
    // 0x3696dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3696D8u, 0x3696E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3696E0u;
label_3696e0:
    // 0x3696e0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3696e4:
    if (ctx->pc == 0x3696E4u) {
        ctx->pc = 0x3696E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696E0u;
        // 0x3696e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3696E8u;
        goto label_3696e8;
    }
    ctx->pc = 0x3696E0u;
    {
        const bool branch_taken_0x3696e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3696e0) {
            ctx->pc = 0x3696E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3696E0u;
            // 0x3696e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369710u;
            goto label_369710;
        }
    }
    ctx->pc = 0x3696E8u;
label_3696e8:
    // 0x3696e8: 0x8c42013c  lw          $v0, 0x13C($v0)
    ctx->pc = 0x3696e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3696ec:
    // 0x3696ec: 0x21282  srl         $v0, $v0, 10
    ctx->pc = 0x3696ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
label_3696f0:
    // 0x3696f0: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x3696f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_3696f4:
    // 0x3696f4: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x3696f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_3696f8:
    // 0x3696f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3696fc:
    if (ctx->pc == 0x3696FCu) {
        ctx->pc = 0x3696FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696F8u;
        // 0x3696fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369700u;
        goto label_369700;
    }
    ctx->pc = 0x3696F8u;
    {
        const bool branch_taken_0x3696f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3696FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696F8u;
        // 0x3696fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3696f8) {
            ctx->pc = 0x369708u;
            goto label_369708;
        }
    }
    ctx->pc = 0x369700u;
label_369700:
    // 0x369700: 0x10000002  b           . + 4 + (0x2 << 2)
label_369704:
    if (ctx->pc == 0x369704u) {
        ctx->pc = 0x369704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369700u;
        // 0x369704: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369708u;
        goto label_369708;
    }
    ctx->pc = 0x369700u;
    {
        const bool branch_taken_0x369700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369700u;
        // 0x369704: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369700) {
            ctx->pc = 0x36970Cu;
            goto label_36970c;
        }
    }
    ctx->pc = 0x369708u;
label_369708:
    // 0x369708: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x369708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_36970c:
    // 0x36970c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36970cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_369710:
    // 0x369710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369714:
    // 0x369714: 0x3e00008  jr          $ra
label_369718:
    if (ctx->pc == 0x369718u) {
        ctx->pc = 0x369718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369714u;
        // 0x369718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36971Cu;
        goto label_36971c;
    }
    ctx->pc = 0x369714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369714u;
        // 0x369718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36971Cu;
label_36971c:
    // 0x36971c: 0x0  nop
    ctx->pc = 0x36971cu;
    // NOP
label_369720:
    // 0x369720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_369724:
    // 0x369724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369728:
    // 0x369728: 0xc0da52c  jal         func_3694B0
label_36972c:
    if (ctx->pc == 0x36972Cu) {
        ctx->pc = 0x36972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369728u;
        // 0x36972c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369730u;
        goto label_369730;
    }
    ctx->pc = 0x369728u;
    SET_GPR_U32(ctx, 31, 0x369730u);
    ctx->pc = 0x36972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369728u;
    // 0x36972c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369728u, 0x369730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369730u;
label_369730:
    // 0x369730: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_369734:
    if (ctx->pc == 0x369734u) {
        ctx->pc = 0x369734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369730u;
        // 0x369734: 0x8c42016c  lw          $v0, 0x16C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369738u;
        goto label_369738;
    }
    ctx->pc = 0x369730u;
    {
        const bool branch_taken_0x369730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369730) {
            ctx->pc = 0x369734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369730u;
            // 0x369734: 0x8c42016c  lw          $v0, 0x16C($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36973Cu;
            goto label_36973c;
        }
    }
    ctx->pc = 0x369738u;
label_369738:
    // 0x369738: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x369738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36973c:
    // 0x36973c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36973cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369740:
    // 0x369740: 0x3e00008  jr          $ra
label_369744:
    if (ctx->pc == 0x369744u) {
        ctx->pc = 0x369744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369740u;
        // 0x369744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369748u;
        goto label_fallthrough_0x369740;
    }
    ctx->pc = 0x369740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369740u;
        // 0x369744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x369740:
    ctx->pc = 0x369748u;
}
