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

// Function: sub_0038A580
// Address: 0x38a580 - 0x38a6d0
void sub_0038A580_0x38a580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038A580_0x38a580");
#endif

    switch (ctx->pc) {
        case 0x38a580u: goto label_38a580;
        case 0x38a584u: goto label_38a584;
        case 0x38a588u: goto label_38a588;
        case 0x38a58cu: goto label_38a58c;
        case 0x38a590u: goto label_38a590;
        case 0x38a594u: goto label_38a594;
        case 0x38a598u: goto label_38a598;
        case 0x38a59cu: goto label_38a59c;
        case 0x38a5a0u: goto label_38a5a0;
        case 0x38a5a4u: goto label_38a5a4;
        case 0x38a5a8u: goto label_38a5a8;
        case 0x38a5acu: goto label_38a5ac;
        case 0x38a5b0u: goto label_38a5b0;
        case 0x38a5b4u: goto label_38a5b4;
        case 0x38a5b8u: goto label_38a5b8;
        case 0x38a5bcu: goto label_38a5bc;
        case 0x38a5c0u: goto label_38a5c0;
        case 0x38a5c4u: goto label_38a5c4;
        case 0x38a5c8u: goto label_38a5c8;
        case 0x38a5ccu: goto label_38a5cc;
        case 0x38a5d0u: goto label_38a5d0;
        case 0x38a5d4u: goto label_38a5d4;
        case 0x38a5d8u: goto label_38a5d8;
        case 0x38a5dcu: goto label_38a5dc;
        case 0x38a5e0u: goto label_38a5e0;
        case 0x38a5e4u: goto label_38a5e4;
        case 0x38a5e8u: goto label_38a5e8;
        case 0x38a5ecu: goto label_38a5ec;
        case 0x38a5f0u: goto label_38a5f0;
        case 0x38a5f4u: goto label_38a5f4;
        case 0x38a5f8u: goto label_38a5f8;
        case 0x38a5fcu: goto label_38a5fc;
        case 0x38a600u: goto label_38a600;
        case 0x38a604u: goto label_38a604;
        case 0x38a608u: goto label_38a608;
        case 0x38a60cu: goto label_38a60c;
        case 0x38a610u: goto label_38a610;
        case 0x38a614u: goto label_38a614;
        case 0x38a618u: goto label_38a618;
        case 0x38a61cu: goto label_38a61c;
        case 0x38a620u: goto label_38a620;
        case 0x38a624u: goto label_38a624;
        case 0x38a628u: goto label_38a628;
        case 0x38a62cu: goto label_38a62c;
        case 0x38a630u: goto label_38a630;
        case 0x38a634u: goto label_38a634;
        case 0x38a638u: goto label_38a638;
        case 0x38a63cu: goto label_38a63c;
        case 0x38a640u: goto label_38a640;
        case 0x38a644u: goto label_38a644;
        case 0x38a648u: goto label_38a648;
        case 0x38a64cu: goto label_38a64c;
        case 0x38a650u: goto label_38a650;
        case 0x38a654u: goto label_38a654;
        case 0x38a658u: goto label_38a658;
        case 0x38a65cu: goto label_38a65c;
        case 0x38a660u: goto label_38a660;
        case 0x38a664u: goto label_38a664;
        case 0x38a668u: goto label_38a668;
        case 0x38a66cu: goto label_38a66c;
        case 0x38a670u: goto label_38a670;
        case 0x38a674u: goto label_38a674;
        case 0x38a678u: goto label_38a678;
        case 0x38a67cu: goto label_38a67c;
        case 0x38a680u: goto label_38a680;
        case 0x38a684u: goto label_38a684;
        case 0x38a688u: goto label_38a688;
        case 0x38a68cu: goto label_38a68c;
        case 0x38a690u: goto label_38a690;
        case 0x38a694u: goto label_38a694;
        case 0x38a698u: goto label_38a698;
        case 0x38a69cu: goto label_38a69c;
        case 0x38a6a0u: goto label_38a6a0;
        case 0x38a6a4u: goto label_38a6a4;
        case 0x38a6a8u: goto label_38a6a8;
        case 0x38a6acu: goto label_38a6ac;
        case 0x38a6b0u: goto label_38a6b0;
        case 0x38a6b4u: goto label_38a6b4;
        case 0x38a6b8u: goto label_38a6b8;
        case 0x38a6bcu: goto label_38a6bc;
        case 0x38a6c0u: goto label_38a6c0;
        case 0x38a6c4u: goto label_38a6c4;
        case 0x38a6c8u: goto label_38a6c8;
        case 0x38a6ccu: goto label_38a6cc;
        default: break;
    }

    ctx->pc = 0x38a580u;

label_38a580:
    // 0x38a580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38a580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38a584:
    // 0x38a584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a588:
    // 0x38a588: 0x8c850068  lw          $a1, 0x68($a0)
    ctx->pc = 0x38a588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_38a58c:
    // 0x38a58c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a590:
    // 0x38a590: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38a590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38a594:
    // 0x38a594: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38a594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38a598:
    // 0x38a598: 0x40f809  jalr        $v0
label_38a59c:
    if (ctx->pc == 0x38A59Cu) {
        ctx->pc = 0x38A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A598u;
        // 0x38a59c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A5A0u;
        goto label_38a5a0;
    }
    ctx->pc = 0x38A598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A5A0u);
        ctx->pc = 0x38A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A598u;
        // 0x38a59c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A598u, 0x38A5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A5A0u;
label_38a5a0:
    // 0x38a5a0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a5a4:
    // 0x38a5a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a5a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a5a8:
    // 0x38a5a8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38a5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a5ac:
    // 0x38a5ac: 0xa0f809  jalr        $a1
label_38a5b0:
    if (ctx->pc == 0x38A5B0u) {
        ctx->pc = 0x38A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5ACu;
        // 0x38a5b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A5B4u;
        goto label_38a5b4;
    }
    ctx->pc = 0x38A5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A5B4u);
        ctx->pc = 0x38A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5ACu;
        // 0x38a5b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A5ACu, 0x38A5B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A5B4u;
label_38a5b4:
    // 0x38a5b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38a5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a5b8:
    // 0x38a5b8: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_38a5bc:
    if (ctx->pc == 0x38A5BCu) {
        ctx->pc = 0x38A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5B8u;
        // 0x38a5bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A5C0u;
        goto label_38a5c0;
    }
    ctx->pc = 0x38A5B8u;
    {
        const bool branch_taken_0x38a5b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5B8u;
        // 0x38a5bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a5b8) {
            ctx->pc = 0x38A604u;
            goto label_38a604;
        }
    }
    ctx->pc = 0x38A5C0u;
label_38a5c0:
    // 0x38a5c0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38a5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a5c4:
    // 0x38a5c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a5c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a5c8:
    // 0x38a5c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a5cc:
    // 0x38a5cc: 0x40f809  jalr        $v0
label_38a5d0:
    if (ctx->pc == 0x38A5D0u) {
        ctx->pc = 0x38A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5CCu;
        // 0x38a5d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A5D4u;
        goto label_38a5d4;
    }
    ctx->pc = 0x38A5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A5D4u);
        ctx->pc = 0x38A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5CCu;
        // 0x38a5d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A5CCu, 0x38A5D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A5D4u;
label_38a5d4:
    // 0x38a5d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a5d8:
    // 0x38a5d8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38a5d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38a5dc:
    // 0x38a5dc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38a5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38a5e0:
    // 0x38a5e0: 0xa0f809  jalr        $a1
label_38a5e4:
    if (ctx->pc == 0x38A5E4u) {
        ctx->pc = 0x38A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5E0u;
        // 0x38a5e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A5E8u;
        goto label_38a5e8;
    }
    ctx->pc = 0x38A5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A5E8u);
        ctx->pc = 0x38A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5E0u;
        // 0x38a5e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A5E0u, 0x38A5E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A5E8u;
label_38a5e8:
    // 0x38a5e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a5ec:
    // 0x38a5ec: 0x84640220  lh          $a0, 0x220($v1)
    ctx->pc = 0x38a5ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 544)));
label_38a5f0:
    // 0x38a5f0: 0x8c650224  lw          $a1, 0x224($v1)
    ctx->pc = 0x38a5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 548)));
label_38a5f4:
    // 0x38a5f4: 0xa0f809  jalr        $a1
label_38a5f8:
    if (ctx->pc == 0x38A5F8u) {
        ctx->pc = 0x38A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5F4u;
        // 0x38a5f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A5FCu;
        goto label_38a5fc;
    }
    ctx->pc = 0x38A5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A5FCu);
        ctx->pc = 0x38A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5F4u;
        // 0x38a5f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A5F4u, 0x38A5FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A5FCu;
label_38a5fc:
    // 0x38a5fc: 0x10000002  b           . + 4 + (0x2 << 2)
label_38a600:
    if (ctx->pc == 0x38A600u) {
        ctx->pc = 0x38A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5FCu;
        // 0x38a600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A604u;
        goto label_38a604;
    }
    ctx->pc = 0x38A5FCu;
    {
        const bool branch_taken_0x38a5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A5FCu;
        // 0x38a600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a5fc) {
            ctx->pc = 0x38A608u;
            goto label_38a608;
        }
    }
    ctx->pc = 0x38A604u;
label_38a604:
    // 0x38a604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a608:
    // 0x38a608: 0x3e00008  jr          $ra
label_38a60c:
    if (ctx->pc == 0x38A60Cu) {
        ctx->pc = 0x38A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A608u;
        // 0x38a60c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A610u;
        goto label_38a610;
    }
    ctx->pc = 0x38A608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A608u;
        // 0x38a60c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A610u;
label_38a610:
    // 0x38a610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a614:
    // 0x38a614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38a614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38a618:
    // 0x38a618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a61c:
    // 0x38a61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a620:
    // 0x38a620: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38a620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38a624:
    // 0x38a624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a628:
    // 0x38a628: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38a628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a62c:
    // 0x38a62c: 0xc115d5a  jal         func_457568
label_38a630:
    if (ctx->pc == 0x38A630u) {
        ctx->pc = 0x38A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A62Cu;
        // 0x38a630: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A634u;
        goto label_38a634;
    }
    ctx->pc = 0x38A62Cu;
    SET_GPR_U32(ctx, 31, 0x38A634u);
    ctx->pc = 0x38A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A62Cu;
    // 0x38a630: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A62Cu, 0x38A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A634u;
label_38a634:
    // 0x38a634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38a638:
    // 0x38a638: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
label_38a63c:
    if (ctx->pc == 0x38A63Cu) {
        ctx->pc = 0x38A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A638u;
        // 0x38a63c: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A640u;
        goto label_38a640;
    }
    ctx->pc = 0x38A638u;
    {
        const bool branch_taken_0x38a638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A638u;
        // 0x38a63c: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a638) {
            ctx->pc = 0x38A680u;
            goto label_38a680;
        }
    }
    ctx->pc = 0x38A640u;
label_38a640:
    // 0x38a640: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x38a640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_38a644:
    // 0x38a644: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_38a648:
    if (ctx->pc == 0x38A648u) {
        ctx->pc = 0x38A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A644u;
        // 0x38a648: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A64Cu;
        goto label_38a64c;
    }
    ctx->pc = 0x38A644u;
    {
        const bool branch_taken_0x38a644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a644) {
            ctx->pc = 0x38A648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A644u;
            // 0x38a648: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A65Cu;
            goto label_38a65c;
        }
    }
    ctx->pc = 0x38A64Cu;
label_38a64c:
    // 0x38a64c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_38a650:
    if (ctx->pc == 0x38A650u) {
        ctx->pc = 0x38A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A64Cu;
        // 0x38a650: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A654u;
        goto label_38a654;
    }
    ctx->pc = 0x38A64Cu;
    {
        const bool branch_taken_0x38a64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A64Cu;
        // 0x38a650: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a64c) {
            ctx->pc = 0x38A66Cu;
            goto label_38a66c;
        }
    }
    ctx->pc = 0x38A654u;
label_38a654:
    // 0x38a654: 0x1000001a  b           . + 4 + (0x1A << 2)
label_38a658:
    if (ctx->pc == 0x38A658u) {
        ctx->pc = 0x38A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A654u;
        // 0x38a658: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A65Cu;
        goto label_38a65c;
    }
    ctx->pc = 0x38A654u;
    {
        const bool branch_taken_0x38a654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A654u;
        // 0x38a658: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a654) {
            ctx->pc = 0x38A6C0u;
            goto label_38a6c0;
        }
    }
    ctx->pc = 0x38A65Cu;
label_38a65c:
    // 0x38a65c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
label_38a660:
    if (ctx->pc == 0x38A660u) {
        ctx->pc = 0x38A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A65Cu;
        // 0x38a660: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A664u;
        goto label_38a664;
    }
    ctx->pc = 0x38A65Cu;
    {
        const bool branch_taken_0x38a65c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A65Cu;
        // 0x38a660: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a65c) {
            ctx->pc = 0x38A6A0u;
            goto label_38a6a0;
        }
    }
    ctx->pc = 0x38A664u;
label_38a664:
    // 0x38a664: 0x10000016  b           . + 4 + (0x16 << 2)
label_38a668:
    if (ctx->pc == 0x38A668u) {
        ctx->pc = 0x38A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A664u;
        // 0x38a668: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A66Cu;
        goto label_38a66c;
    }
    ctx->pc = 0x38A664u;
    {
        const bool branch_taken_0x38a664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A664u;
        // 0x38a668: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a664) {
            ctx->pc = 0x38A6C0u;
            goto label_38a6c0;
        }
    }
    ctx->pc = 0x38A66Cu;
label_38a66c:
    // 0x38a66c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38a66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_38a670:
    // 0x38a670: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a674:
    // 0x38a674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38a674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38a678:
    // 0x38a678: 0x10000005  b           . + 4 + (0x5 << 2)
label_38a67c:
    if (ctx->pc == 0x38A67Cu) {
        ctx->pc = 0x38A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A678u;
        // 0x38a67c: 0x24a50bf8  addiu       $a1, $a1, 0xBF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A680u;
        goto label_38a680;
    }
    ctx->pc = 0x38A678u;
    {
        const bool branch_taken_0x38a678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A678u;
        // 0x38a67c: 0x24a50bf8  addiu       $a1, $a1, 0xBF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a678) {
            ctx->pc = 0x38A690u;
            goto label_38a690;
        }
    }
    ctx->pc = 0x38A680u;
label_38a680:
    // 0x38a680: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38a680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_38a684:
    // 0x38a684: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a684u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a688:
    // 0x38a688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38a688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38a68c:
    // 0x38a68c: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x38a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
label_38a690:
    // 0x38a690: 0xc0e3cea  jal         func_38F3A8
label_38a694:
    if (ctx->pc == 0x38A694u) {
        ctx->pc = 0x38A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A690u;
        // 0x38a694: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A698u;
        goto label_38a698;
    }
    ctx->pc = 0x38A690u;
    SET_GPR_U32(ctx, 31, 0x38A698u);
    ctx->pc = 0x38A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A690u;
    // 0x38a694: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A690u, 0x38A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A698u;
label_38a698:
    // 0x38a698: 0x10000008  b           . + 4 + (0x8 << 2)
label_38a69c:
    if (ctx->pc == 0x38A69Cu) {
        ctx->pc = 0x38A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A698u;
        // 0x38a69c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A6A0u;
        goto label_38a6a0;
    }
    ctx->pc = 0x38A698u;
    {
        const bool branch_taken_0x38a698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A698u;
        // 0x38a69c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a698) {
            ctx->pc = 0x38A6BCu;
            goto label_38a6bc;
        }
    }
    ctx->pc = 0x38A6A0u;
label_38a6a0:
    // 0x38a6a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a6a4:
    // 0x38a6a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a6a8:
    // 0x38a6a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38a6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38a6ac:
    // 0x38a6ac: 0x24a50a20  addiu       $a1, $a1, 0xA20
    ctx->pc = 0x38a6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2592));
label_38a6b0:
    // 0x38a6b0: 0xc0e3cea  jal         func_38F3A8
label_38a6b4:
    if (ctx->pc == 0x38A6B4u) {
        ctx->pc = 0x38A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A6B0u;
        // 0x38a6b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A6B8u;
        goto label_38a6b8;
    }
    ctx->pc = 0x38A6B0u;
    SET_GPR_U32(ctx, 31, 0x38A6B8u);
    ctx->pc = 0x38A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A6B0u;
    // 0x38a6b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A6B0u, 0x38A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A6B8u;
label_38a6b8:
    // 0x38a6b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a6bc:
    // 0x38a6bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a6c0:
    // 0x38a6c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a6c4:
    // 0x38a6c4: 0x3e00008  jr          $ra
label_38a6c8:
    if (ctx->pc == 0x38A6C8u) {
        ctx->pc = 0x38A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A6C4u;
        // 0x38a6c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A6CCu;
        goto label_38a6cc;
    }
    ctx->pc = 0x38A6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A6C4u;
        // 0x38a6c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A6CCu;
label_38a6cc:
    // 0x38a6cc: 0x0  nop
    ctx->pc = 0x38a6ccu;
    // NOP
}
