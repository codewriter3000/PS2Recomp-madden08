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

// Function: FUN_003675e8
// Address: 0x3675e8 - 0x36766c
void FUN_003675e8_0x3675e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003675e8_0x3675e8");
#endif

    switch (ctx->pc) {
        case 0x3675e8u: goto label_3675e8;
        case 0x3675ecu: goto label_3675ec;
        case 0x3675f0u: goto label_3675f0;
        case 0x3675f4u: goto label_3675f4;
        case 0x3675f8u: goto label_3675f8;
        case 0x3675fcu: goto label_3675fc;
        case 0x367600u: goto label_367600;
        case 0x367604u: goto label_367604;
        case 0x367608u: goto label_367608;
        case 0x36760cu: goto label_36760c;
        case 0x367610u: goto label_367610;
        case 0x367614u: goto label_367614;
        case 0x367618u: goto label_367618;
        case 0x36761cu: goto label_36761c;
        case 0x367620u: goto label_367620;
        case 0x367624u: goto label_367624;
        case 0x367628u: goto label_367628;
        case 0x36762cu: goto label_36762c;
        case 0x367630u: goto label_367630;
        case 0x367634u: goto label_367634;
        case 0x367638u: goto label_367638;
        case 0x36763cu: goto label_36763c;
        case 0x367640u: goto label_367640;
        case 0x367644u: goto label_367644;
        case 0x367648u: goto label_367648;
        case 0x36764cu: goto label_36764c;
        case 0x367650u: goto label_367650;
        case 0x367654u: goto label_367654;
        case 0x367658u: goto label_367658;
        case 0x36765cu: goto label_36765c;
        case 0x367660u: goto label_367660;
        case 0x367664u: goto label_367664;
        case 0x367668u: goto label_367668;
        default: break;
    }

    ctx->pc = 0x3675e8u;

label_3675e8:
    // 0x3675e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3675e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3675ec:
    // 0x3675ec: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3675ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3675f0:
    // 0x3675f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3675f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3675f4:
    // 0x3675f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3675f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3675f8:
    // 0x3675f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3675f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3675fc:
    // 0x3675fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3675fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367600:
    // 0x367600: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x367600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367604:
    // 0x367604: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x367604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_367608:
    // 0x367608: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x367608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36760c:
    // 0x36760c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x36760cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_367610:
    // 0x367610: 0x40f809  jalr        $v0
label_367614:
    if (ctx->pc == 0x367614u) {
        ctx->pc = 0x367614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367610u;
        // 0x367614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367618u;
        goto label_367618;
    }
    ctx->pc = 0x367610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367618u);
        ctx->pc = 0x367614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367610u;
        // 0x367614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367610u, 0x367618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367618u;
label_367618:
    // 0x367618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x367618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36761c:
    // 0x36761c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x36761cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_367620:
    // 0x367620: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x367620u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_367624:
    // 0x367624: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x367624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_367628:
    // 0x367628: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36762c:
    // 0x36762c: 0x86050078  lh          $a1, 0x78($s0)
    ctx->pc = 0x36762cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_367630:
    // 0x367630: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367634:
    // 0x367634: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x367634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_367638:
    // 0x367638: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x367638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_36763c:
    // 0x36763c: 0x40f809  jalr        $v0
label_367640:
    if (ctx->pc == 0x367640u) {
        ctx->pc = 0x367640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36763Cu;
        // 0x367640: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367644u;
        goto label_367644;
    }
    ctx->pc = 0x36763Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367644u);
        ctx->pc = 0x367640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36763Cu;
        // 0x367640: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36763Cu, 0x367644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367644u;
label_367644:
    // 0x367644: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367648:
    // 0x367648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36764c:
    // 0x36764c: 0x60f809  jalr        $v1
label_367650:
    if (ctx->pc == 0x367650u) {
        ctx->pc = 0x367650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36764Cu;
        // 0x367650: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367654u;
        goto label_367654;
    }
    ctx->pc = 0x36764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367654u);
        ctx->pc = 0x367650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36764Cu;
        // 0x367650: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36764Cu, 0x367654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367654u;
label_367654:
    // 0x367654: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x367654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367658:
    // 0x367658: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x367658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36765c:
    // 0x36765c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36765cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367660:
    // 0x367660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367664:
    // 0x367664: 0x3e00008  jr          $ra
label_367668:
    if (ctx->pc == 0x367668u) {
        ctx->pc = 0x367668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367664u;
        // 0x367668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36766Cu;
        goto label_fallthrough_0x367664;
    }
    ctx->pc = 0x367664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367664u;
        // 0x367668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367664:
    ctx->pc = 0x36766Cu;
}
