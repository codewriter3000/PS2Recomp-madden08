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

// Function: FUN_003c35f8
// Address: 0x3c35f8 - 0x3c366c
void FUN_003c35f8_0x3c35f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c35f8_0x3c35f8");
#endif

    switch (ctx->pc) {
        case 0x3c35f8u: goto label_3c35f8;
        case 0x3c35fcu: goto label_3c35fc;
        case 0x3c3600u: goto label_3c3600;
        case 0x3c3604u: goto label_3c3604;
        case 0x3c3608u: goto label_3c3608;
        case 0x3c360cu: goto label_3c360c;
        case 0x3c3610u: goto label_3c3610;
        case 0x3c3614u: goto label_3c3614;
        case 0x3c3618u: goto label_3c3618;
        case 0x3c361cu: goto label_3c361c;
        case 0x3c3620u: goto label_3c3620;
        case 0x3c3624u: goto label_3c3624;
        case 0x3c3628u: goto label_3c3628;
        case 0x3c362cu: goto label_3c362c;
        case 0x3c3630u: goto label_3c3630;
        case 0x3c3634u: goto label_3c3634;
        case 0x3c3638u: goto label_3c3638;
        case 0x3c363cu: goto label_3c363c;
        case 0x3c3640u: goto label_3c3640;
        case 0x3c3644u: goto label_3c3644;
        case 0x3c3648u: goto label_3c3648;
        case 0x3c364cu: goto label_3c364c;
        case 0x3c3650u: goto label_3c3650;
        case 0x3c3654u: goto label_3c3654;
        case 0x3c3658u: goto label_3c3658;
        case 0x3c365cu: goto label_3c365c;
        case 0x3c3660u: goto label_3c3660;
        case 0x3c3664u: goto label_3c3664;
        case 0x3c3668u: goto label_3c3668;
        default: break;
    }

    ctx->pc = 0x3c35f8u;

label_3c35f8:
    // 0x3c35f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c35f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c35fc:
    // 0x3c35fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c35fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c3600:
    // 0x3c3600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3604:
    // 0x3c3604: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c3604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3608:
    // 0x3c3608: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c3608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c360c:
    // 0x3c360c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c3610:
    // 0x3c3610: 0x8c91008c  lw          $s1, 0x8C($a0)
    ctx->pc = 0x3c3610u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
label_3c3614:
    // 0x3c3614: 0x8c860044  lw          $a2, 0x44($a0)
    ctx->pc = 0x3c3614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_3c3618:
    // 0x3c3618: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3c3618u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c361c:
    // 0x3c361c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3c361cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c3620:
    // 0x3c3620: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x3c3620u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3624:
    // 0x3c3624: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c3624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c3628:
    // 0x3c3628: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x3c3628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3c362c:
    // 0x3c362c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c3630:
    // 0x3c3630: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3c3630u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3c3634:
    // 0x3c3634: 0x40f809  jalr        $v0
label_3c3638:
    if (ctx->pc == 0x3C3638u) {
        ctx->pc = 0x3C3638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3634u;
        // 0x3c3638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C363Cu;
        goto label_3c363c;
    }
    ctx->pc = 0x3C3634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C363Cu);
        ctx->pc = 0x3C3638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3634u;
        // 0x3c3638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3634u, 0x3C363Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C363Cu;
label_3c363c:
    // 0x3c363c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c363cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c3640:
    // 0x3c3640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3644:
    // 0x3c3644: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c3644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3648:
    // 0x3c3648: 0x60f809  jalr        $v1
label_3c364c:
    if (ctx->pc == 0x3C364Cu) {
        ctx->pc = 0x3C364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3648u;
        // 0x3c364c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3650u;
        goto label_3c3650;
    }
    ctx->pc = 0x3C3648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3650u);
        ctx->pc = 0x3C364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3648u;
        // 0x3c364c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3648u, 0x3C3650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3650u;
label_3c3650:
    // 0x3c3650: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c3650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3654:
    // 0x3c3654: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3c3654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3c3658:
    // 0x3c3658: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c3658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c365c:
    // 0x3c365c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c365cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3660:
    // 0x3c3660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3664:
    // 0x3c3664: 0x3e00008  jr          $ra
label_3c3668:
    if (ctx->pc == 0x3C3668u) {
        ctx->pc = 0x3C3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3664u;
        // 0x3c3668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C366Cu;
        goto label_fallthrough_0x3c3664;
    }
    ctx->pc = 0x3C3664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3664u;
        // 0x3c3668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3664:
    ctx->pc = 0x3C366Cu;
}
