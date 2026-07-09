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

// Function: FUN_0038c5c8
// Address: 0x38c5c8 - 0x38c6b0
void FUN_0038c5c8_0x38c5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c5c8_0x38c5c8");
#endif

    switch (ctx->pc) {
        case 0x38c5c8u: goto label_38c5c8;
        case 0x38c5ccu: goto label_38c5cc;
        case 0x38c5d0u: goto label_38c5d0;
        case 0x38c5d4u: goto label_38c5d4;
        case 0x38c5d8u: goto label_38c5d8;
        case 0x38c5dcu: goto label_38c5dc;
        case 0x38c5e0u: goto label_38c5e0;
        case 0x38c5e4u: goto label_38c5e4;
        case 0x38c5e8u: goto label_38c5e8;
        case 0x38c5ecu: goto label_38c5ec;
        case 0x38c5f0u: goto label_38c5f0;
        case 0x38c5f4u: goto label_38c5f4;
        case 0x38c5f8u: goto label_38c5f8;
        case 0x38c5fcu: goto label_38c5fc;
        case 0x38c600u: goto label_38c600;
        case 0x38c604u: goto label_38c604;
        case 0x38c608u: goto label_38c608;
        case 0x38c60cu: goto label_38c60c;
        case 0x38c610u: goto label_38c610;
        case 0x38c614u: goto label_38c614;
        case 0x38c618u: goto label_38c618;
        case 0x38c61cu: goto label_38c61c;
        case 0x38c620u: goto label_38c620;
        case 0x38c624u: goto label_38c624;
        case 0x38c628u: goto label_38c628;
        case 0x38c62cu: goto label_38c62c;
        case 0x38c630u: goto label_38c630;
        case 0x38c634u: goto label_38c634;
        case 0x38c638u: goto label_38c638;
        case 0x38c63cu: goto label_38c63c;
        case 0x38c640u: goto label_38c640;
        case 0x38c644u: goto label_38c644;
        case 0x38c648u: goto label_38c648;
        case 0x38c64cu: goto label_38c64c;
        case 0x38c650u: goto label_38c650;
        case 0x38c654u: goto label_38c654;
        case 0x38c658u: goto label_38c658;
        case 0x38c65cu: goto label_38c65c;
        case 0x38c660u: goto label_38c660;
        case 0x38c664u: goto label_38c664;
        case 0x38c668u: goto label_38c668;
        case 0x38c66cu: goto label_38c66c;
        case 0x38c670u: goto label_38c670;
        case 0x38c674u: goto label_38c674;
        case 0x38c678u: goto label_38c678;
        case 0x38c67cu: goto label_38c67c;
        case 0x38c680u: goto label_38c680;
        case 0x38c684u: goto label_38c684;
        case 0x38c688u: goto label_38c688;
        case 0x38c68cu: goto label_38c68c;
        case 0x38c690u: goto label_38c690;
        case 0x38c694u: goto label_38c694;
        case 0x38c698u: goto label_38c698;
        case 0x38c69cu: goto label_38c69c;
        case 0x38c6a0u: goto label_38c6a0;
        case 0x38c6a4u: goto label_38c6a4;
        case 0x38c6a8u: goto label_38c6a8;
        case 0x38c6acu: goto label_38c6ac;
        default: break;
    }

    ctx->pc = 0x38c5c8u;

label_38c5c8:
    // 0x38c5c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c5cc:
    // 0x38c5cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c5d0:
    // 0x38c5d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38c5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38c5d4:
    // 0x38c5d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38c5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c5d8:
    // 0x38c5d8: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x38c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_38c5dc:
    // 0x38c5dc: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_38c5e0:
    if (ctx->pc == 0x38C5E0u) {
        ctx->pc = 0x38C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5DCu;
        // 0x38c5e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C5E4u;
        goto label_38c5e4;
    }
    ctx->pc = 0x38C5DCu;
    {
        const bool branch_taken_0x38c5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c5dc) {
            ctx->pc = 0x38C5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C5DCu;
            // 0x38c5e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C6A4u;
            goto label_38c6a4;
        }
    }
    ctx->pc = 0x38C5E4u;
label_38c5e4:
    // 0x38c5e4: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x38c5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
label_38c5e8:
    // 0x38c5e8: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x38c5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_38c5ec:
    // 0x38c5ec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c5f0:
    // 0x38c5f0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38c5f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38c5f4:
    // 0x38c5f4: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x38c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38c5f8:
    // 0x38c5f8: 0x40f809  jalr        $v0
label_38c5fc:
    if (ctx->pc == 0x38C5FCu) {
        ctx->pc = 0x38C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5F8u;
        // 0x38c5fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C600u;
        goto label_38c600;
    }
    ctx->pc = 0x38C5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C600u);
        ctx->pc = 0x38C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5F8u;
        // 0x38c5fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C5F8u, 0x38C600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C600u;
label_38c600:
    // 0x38c600: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38c600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c604:
    // 0x38c604: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x38c604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_38c608:
    // 0x38c608: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x38c608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_38c60c:
    // 0x38c60c: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x38c60cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_38c610:
    // 0x38c610: 0xc0f809  jalr        $a2
label_38c614:
    if (ctx->pc == 0x38C614u) {
        ctx->pc = 0x38C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C610u;
        // 0x38c614: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C618u;
        goto label_38c618;
    }
    ctx->pc = 0x38C610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38C618u);
        ctx->pc = 0x38C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C610u;
        // 0x38c614: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C610u, 0x38C618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C618u;
label_38c618:
    // 0x38c618: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x38c618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_38c61c:
    // 0x38c61c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c620:
    // 0x38c620: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38c620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38c624:
    // 0x38c624: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38c624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38c628:
    // 0x38c628: 0x40f809  jalr        $v0
label_38c62c:
    if (ctx->pc == 0x38C62Cu) {
        ctx->pc = 0x38C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C628u;
        // 0x38c62c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C630u;
        goto label_38c630;
    }
    ctx->pc = 0x38C628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C630u);
        ctx->pc = 0x38C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C628u;
        // 0x38c62c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C628u, 0x38C630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C630u;
label_38c630:
    // 0x38c630: 0x2603002c  addiu       $v1, $s0, 0x2C
    ctx->pc = 0x38c630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_38c634:
    // 0x38c634: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38c634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38c638:
    // 0x38c638: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38c638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38c63c:
    // 0x38c63c: 0xc11703a  jal         func_45C0E8
label_38c640:
    if (ctx->pc == 0x38C640u) {
        ctx->pc = 0x38C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C63Cu;
        // 0x38c640: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C644u;
        goto label_38c644;
    }
    ctx->pc = 0x38C63Cu;
    SET_GPR_U32(ctx, 31, 0x38C644u);
    ctx->pc = 0x38C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C63Cu;
    // 0x38c640: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38C63Cu, 0x38C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C644u;
label_38c644:
    // 0x38c644: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x38c644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_38c648:
    // 0x38c648: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c64c:
    // 0x38c64c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x38c64cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_38c650:
    // 0x38c650: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x38c650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_38c654:
    // 0x38c654: 0x40f809  jalr        $v0
label_38c658:
    if (ctx->pc == 0x38C658u) {
        ctx->pc = 0x38C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C654u;
        // 0x38c658: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C65Cu;
        goto label_38c65c;
    }
    ctx->pc = 0x38C654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C65Cu);
        ctx->pc = 0x38C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C654u;
        // 0x38c658: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C654u, 0x38C65Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C65Cu;
label_38c65c:
    // 0x38c65c: 0x26030030  addiu       $v1, $s0, 0x30
    ctx->pc = 0x38c65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_38c660:
    // 0x38c660: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38c660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38c664:
    // 0x38c664: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38c664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38c668:
    // 0x38c668: 0xc11703a  jal         func_45C0E8
label_38c66c:
    if (ctx->pc == 0x38C66Cu) {
        ctx->pc = 0x38C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C668u;
        // 0x38c66c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C670u;
        goto label_38c670;
    }
    ctx->pc = 0x38C668u;
    SET_GPR_U32(ctx, 31, 0x38C670u);
    ctx->pc = 0x38C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C668u;
    // 0x38c66c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38C668u, 0x38C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C670u;
label_38c670:
    // 0x38c670: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x38c670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_38c674:
    // 0x38c674: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c678:
    // 0x38c678: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38c678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38c67c:
    // 0x38c67c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38c680:
    // 0x38c680: 0x40f809  jalr        $v0
label_38c684:
    if (ctx->pc == 0x38C684u) {
        ctx->pc = 0x38C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C680u;
        // 0x38c684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C688u;
        goto label_38c688;
    }
    ctx->pc = 0x38C680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C688u);
        ctx->pc = 0x38C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C680u;
        // 0x38c684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C680u, 0x38C688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C688u;
label_38c688:
    // 0x38c688: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x38c688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38c68c:
    // 0x38c68c: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x38c68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_38c690:
    // 0x38c690: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x38c690u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38c694:
    // 0x38c694: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x38c694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_38c698:
    // 0x38c698: 0xc11703a  jal         func_45C0E8
label_38c69c:
    if (ctx->pc == 0x38C69Cu) {
        ctx->pc = 0x38C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C698u;
        // 0x38c69c: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6A0u;
        goto label_38c6a0;
    }
    ctx->pc = 0x38C698u;
    SET_GPR_U32(ctx, 31, 0x38C6A0u);
    ctx->pc = 0x38C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C698u;
    // 0x38c69c: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38C698u, 0x38C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C6A0u;
label_38c6a0:
    // 0x38c6a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c6a4:
    // 0x38c6a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38c6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38c6a8:
    // 0x38c6a8: 0x3e00008  jr          $ra
label_38c6ac:
    if (ctx->pc == 0x38C6ACu) {
        ctx->pc = 0x38C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6A8u;
        // 0x38c6ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6B0u;
        goto label_fallthrough_0x38c6a8;
    }
    ctx->pc = 0x38C6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6A8u;
        // 0x38c6ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38c6a8:
    ctx->pc = 0x38C6B0u;
}
