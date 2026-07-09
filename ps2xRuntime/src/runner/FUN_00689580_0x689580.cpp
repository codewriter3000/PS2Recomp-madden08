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

// Function: FUN_00689580
// Address: 0x689580 - 0x689800
void FUN_00689580_0x689580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00689580_0x689580");
#endif

    ctx->pc = 0x689580u;

    // 0x689580: 0x8385ae31  lb          $a1, -0x51CF($gp)
    ctx->pc = 0x689580u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946353)));
    // 0x689584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x689584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689588: 0x2c830013  sltiu       $v1, $a0, 0x13
    ctx->pc = 0x689588u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x68958c: 0x9387ae31  lbu         $a3, -0x51CF($gp)
    ctx->pc = 0x68958cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946353)));
    // 0x689590: 0x51027  nor         $v0, $zero, $a1
    ctx->pc = 0x689590u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x689594: 0x10600098  beqz        $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x689594u;
    {
        const bool branch_taken_0x689594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x689598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689594u;
        // 0x689598: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689594) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x68959Cu;
    // 0x68959c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68959cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6895a0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6895a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6895a4: 0x2442c1e0  addiu       $v0, $v0, -0x3E20
    ctx->pc = 0x6895a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951392));
    // 0x6895a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6895a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6895ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6895acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6895b0: 0x800008  jr          $a0
    ctx->pc = 0x6895B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6895B8u: goto label_6895b8;
            case 0x6895D4u: goto label_6895d4;
            case 0x6895F0u: goto label_6895f0;
            case 0x68960Cu: goto label_68960c;
            case 0x689628u: goto label_689628;
            case 0x689644u: goto label_689644;
            case 0x689660u: goto label_689660;
            case 0x68967Cu: goto label_68967c;
            case 0x689698u: goto label_689698;
            case 0x6896B4u: goto label_6896b4;
            case 0x6896D0u: goto label_6896d0;
            case 0x6896ECu: goto label_6896ec;
            case 0x689708u: goto label_689708;
            case 0x689724u: goto label_689724;
            case 0x689748u: goto label_689748;
            case 0x68976Cu: goto label_68976c;
            case 0x689790u: goto label_689790;
            case 0x6897B4u: goto label_6897b4;
            case 0x6897D8u: goto label_6897d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6895B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6895B8u;
label_6895b8:
    // 0x6895b8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6895b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6895bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6895bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6895c0: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6895c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6895c4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6895c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6895c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6895c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6895cc: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x6895CCu;
    {
        const bool branch_taken_0x6895cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6895D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6895CCu;
        // 0x6895d0: 0x8c460024  lw          $a2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6895cc) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6895D4u;
label_6895d4:
    // 0x6895d4: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6895d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6895d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6895d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6895dc: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6895dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6895e0: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6895e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6895e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6895e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6895e8: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x6895E8u;
    {
        const bool branch_taken_0x6895e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6895ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6895E8u;
        // 0x6895ec: 0x8c460028  lw          $a2, 0x28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6895e8) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6895F0u;
label_6895f0:
    // 0x6895f0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6895f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6895f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6895f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6895f8: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6895f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6895fc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6895fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689600: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689604: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x689604u;
    {
        const bool branch_taken_0x689604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689604u;
        // 0x689608: 0x8c46002c  lw          $a2, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689604) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x68960Cu;
label_68960c:
    // 0x68960c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x68960cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689610: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689614: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x689614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689618: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68961c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689620: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x689620u;
    {
        const bool branch_taken_0x689620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689620u;
        // 0x689624: 0x8c460034  lw          $a2, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689620) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689628u;
label_689628:
    // 0x689628: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x689628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68962c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68962cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689630: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x689630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689634: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68963c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x68963Cu;
    {
        const bool branch_taken_0x68963c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68963Cu;
        // 0x689640: 0x8c460038  lw          $a2, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68963c) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689644u;
label_689644:
    // 0x689644: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x689644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689648: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68964c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x68964cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689650: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689658: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x689658u;
    {
        const bool branch_taken_0x689658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689658u;
        // 0x68965c: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689658) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689660u;
label_689660:
    // 0x689660: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x689660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689664: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689668: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x689668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68966c: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x68966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689674: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x689674u;
    {
        const bool branch_taken_0x689674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689674u;
        // 0x689678: 0x8c460014  lw          $a2, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689674) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x68967Cu;
label_68967c:
    // 0x68967c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x68967cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689680: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689684: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x689684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689688: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68968c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68968cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689690: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x689690u;
    {
        const bool branch_taken_0x689690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689690u;
        // 0x689694: 0x8c46003c  lw          $a2, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689690) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689698u;
label_689698:
    // 0x689698: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x689698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68969c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68969cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6896a0: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6896a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6896a4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6896a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6896a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6896a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6896ac: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6896ACu;
    {
        const bool branch_taken_0x6896ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6896B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6896ACu;
        // 0x6896b0: 0x8c460040  lw          $a2, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6896ac) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6896B4u;
label_6896b4:
    // 0x6896b4: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6896b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6896b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6896b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6896bc: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6896bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6896c0: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6896c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6896c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6896c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6896c8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6896C8u;
    {
        const bool branch_taken_0x6896c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6896CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6896C8u;
        // 0x6896cc: 0x8c460044  lw          $a2, 0x44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6896c8) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6896D0u;
label_6896d0:
    // 0x6896d0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6896d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6896d4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6896d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6896d8: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6896d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6896dc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6896dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6896e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6896e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6896e4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6896E4u;
    {
        const bool branch_taken_0x6896e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6896E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6896E4u;
        // 0x6896e8: 0x8c460048  lw          $a2, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6896e4) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6896ECu;
label_6896ec:
    // 0x6896ec: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6896ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6896f0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6896f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6896f4: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6896f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6896f8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6896f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6896fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6896fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689700: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x689700u;
    {
        const bool branch_taken_0x689700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689700u;
        // 0x689704: 0x8c46004c  lw          $a2, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689700) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689708u;
label_689708:
    // 0x689708: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x689708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68970c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68970cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689710: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x689710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689714: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68971c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x68971Cu;
    {
        const bool branch_taken_0x68971c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68971Cu;
        // 0x689720: 0x8c460050  lw          $a2, 0x50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68971c) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689724u;
label_689724:
    // 0x689724: 0x71e00  sll         $v1, $a3, 24
    ctx->pc = 0x689724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x689728: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68972c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x68972cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689730: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689734: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689734u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689738: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68973c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689740: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x689740u;
    {
        const bool branch_taken_0x689740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689740u;
        // 0x689744: 0x8c460054  lw          $a2, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689740) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689748u;
label_689748:
    // 0x689748: 0x71e00  sll         $v1, $a3, 24
    ctx->pc = 0x689748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x68974c: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x68974cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689750: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689750u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689754: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689758: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68975c: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x68975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689764: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x689764u;
    {
        const bool branch_taken_0x689764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689764u;
        // 0x689768: 0x8c460058  lw          $a2, 0x58($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689764) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x68976Cu;
label_68976c:
    // 0x68976c: 0x71e00  sll         $v1, $a3, 24
    ctx->pc = 0x68976cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x689770: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689774: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689774u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689778: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68977c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x68977cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689780: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689788: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x689788u;
    {
        const bool branch_taken_0x689788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689788u;
        // 0x68978c: 0x8c46005c  lw          $a2, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689788) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x689790u;
label_689790:
    // 0x689790: 0x71e00  sll         $v1, $a3, 24
    ctx->pc = 0x689790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x689794: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689798: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689798u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x68979c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68979cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6897a0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6897a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6897a4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6897a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6897a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6897a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6897ac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6897ACu;
    {
        const bool branch_taken_0x6897ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6897B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6897ACu;
        // 0x6897b0: 0x8c460060  lw          $a2, 0x60($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6897ac) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6897B4u;
label_6897b4:
    // 0x6897b4: 0x71e00  sll         $v1, $a3, 24
    ctx->pc = 0x6897b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x6897b8: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6897b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6897bc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6897bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6897c0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6897c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6897c4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6897c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6897c8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6897c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6897cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6897ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6897d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6897D0u;
    {
        const bool branch_taken_0x6897d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6897D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6897D0u;
        // 0x6897d4: 0x8c460064  lw          $a2, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6897d0) {
            ctx->pc = 0x6897F8u;
            goto label_6897f8;
        }
    }
    ctx->pc = 0x6897D8u;
label_6897d8:
    // 0x6897d8: 0x71e00  sll         $v1, $a3, 24
    ctx->pc = 0x6897d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x6897dc: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6897dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6897e0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6897e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6897e4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6897e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6897e8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6897e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6897ec: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6897ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6897f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6897f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6897f4: 0x8c460068  lw          $a2, 0x68($v0)
    ctx->pc = 0x6897f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
label_6897f8:
    // 0x6897f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6897F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6897FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6897F8u;
        // 0x6897fc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6897F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689800u;
}
