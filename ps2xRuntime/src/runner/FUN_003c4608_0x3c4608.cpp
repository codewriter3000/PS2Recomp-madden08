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

// Function: FUN_003c4608
// Address: 0x3c4608 - 0x3c4680
void FUN_003c4608_0x3c4608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4608_0x3c4608");
#endif

    switch (ctx->pc) {
        case 0x3c4608u: goto label_3c4608;
        case 0x3c460cu: goto label_3c460c;
        case 0x3c4610u: goto label_3c4610;
        case 0x3c4614u: goto label_3c4614;
        case 0x3c4618u: goto label_3c4618;
        case 0x3c461cu: goto label_3c461c;
        case 0x3c4620u: goto label_3c4620;
        case 0x3c4624u: goto label_3c4624;
        case 0x3c4628u: goto label_3c4628;
        case 0x3c462cu: goto label_3c462c;
        case 0x3c4630u: goto label_3c4630;
        case 0x3c4634u: goto label_3c4634;
        case 0x3c4638u: goto label_3c4638;
        case 0x3c463cu: goto label_3c463c;
        case 0x3c4640u: goto label_3c4640;
        case 0x3c4644u: goto label_3c4644;
        case 0x3c4648u: goto label_3c4648;
        case 0x3c464cu: goto label_3c464c;
        case 0x3c4650u: goto label_3c4650;
        case 0x3c4654u: goto label_3c4654;
        case 0x3c4658u: goto label_3c4658;
        case 0x3c465cu: goto label_3c465c;
        case 0x3c4660u: goto label_3c4660;
        case 0x3c4664u: goto label_3c4664;
        case 0x3c4668u: goto label_3c4668;
        case 0x3c466cu: goto label_3c466c;
        case 0x3c4670u: goto label_3c4670;
        case 0x3c4674u: goto label_3c4674;
        case 0x3c4678u: goto label_3c4678;
        case 0x3c467cu: goto label_3c467c;
        default: break;
    }

    ctx->pc = 0x3c4608u;

label_3c4608:
    // 0x3c4608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c460c:
    // 0x3c460c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4610:
    // 0x3c4610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c4610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c4614:
    // 0x3c4614: 0xc0f0ae0  jal         func_3C2B80
label_3c4618:
    if (ctx->pc == 0x3C4618u) {
        ctx->pc = 0x3C4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4614u;
        // 0x3c4618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C461Cu;
        goto label_3c461c;
    }
    ctx->pc = 0x3C4614u;
    SET_GPR_U32(ctx, 31, 0x3C461Cu);
    ctx->pc = 0x3C4618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4614u;
    // 0x3c4618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C4614u, 0x3C461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C461Cu;
label_3c461c:
    // 0x3c461c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c461cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4620:
    // 0x3c4620: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4624:
    // 0x3c4624: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4628:
    // 0x3c4628: 0xa0f809  jalr        $a1
label_3c462c:
    if (ctx->pc == 0x3C462Cu) {
        ctx->pc = 0x3C462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4628u;
        // 0x3c462c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4630u;
        goto label_3c4630;
    }
    ctx->pc = 0x3C4628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4630u);
        ctx->pc = 0x3C462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4628u;
        // 0x3c462c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4628u, 0x3C4630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4630u;
label_3c4630:
    // 0x3c4630: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4634:
    // 0x3c4634: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c4634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c4638:
    // 0x3c4638: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c4638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c463c:
    // 0x3c463c: 0xa0f809  jalr        $a1
label_3c4640:
    if (ctx->pc == 0x3C4640u) {
        ctx->pc = 0x3C4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C463Cu;
        // 0x3c4640: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4644u;
        goto label_3c4644;
    }
    ctx->pc = 0x3C463Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4644u);
        ctx->pc = 0x3C4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C463Cu;
        // 0x3c4640: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C463Cu, 0x3C4644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4644u;
label_3c4644:
    // 0x3c4644: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c4644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c4648:
    // 0x3c4648: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c4648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c464c:
    // 0x3c464c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c4650:
    // 0x3c4650: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c4650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4654:
    // 0x3c4654: 0xc1170f4  jal         func_45C3D0
label_3c4658:
    if (ctx->pc == 0x3C4658u) {
        ctx->pc = 0x3C4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4654u;
        // 0x3c4658: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C465Cu;
        goto label_3c465c;
    }
    ctx->pc = 0x3C4654u;
    SET_GPR_U32(ctx, 31, 0x3C465Cu);
    ctx->pc = 0x3C4658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4654u;
    // 0x3c4658: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C4654u, 0x3C465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C465Cu;
label_3c465c:
    // 0x3c465c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c465cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c4660:
    // 0x3c4660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4664:
    // 0x3c4664: 0x24a59cb0  addiu       $a1, $a1, -0x6350
    ctx->pc = 0x3c4664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941872));
label_3c4668:
    // 0x3c4668: 0xc0e3cea  jal         func_38F3A8
label_3c466c:
    if (ctx->pc == 0x3C466Cu) {
        ctx->pc = 0x3C466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4668u;
        // 0x3c466c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4670u;
        goto label_3c4670;
    }
    ctx->pc = 0x3C4668u;
    SET_GPR_U32(ctx, 31, 0x3C4670u);
    ctx->pc = 0x3C466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4668u;
    // 0x3c466c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C4668u, 0x3C4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4670u;
label_3c4670:
    // 0x3c4670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4674:
    // 0x3c4674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c4674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4678:
    // 0x3c4678: 0x3e00008  jr          $ra
label_3c467c:
    if (ctx->pc == 0x3C467Cu) {
        ctx->pc = 0x3C467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4678u;
        // 0x3c467c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4680u;
        goto label_fallthrough_0x3c4678;
    }
    ctx->pc = 0x3C4678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4678u;
        // 0x3c467c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c4678:
    ctx->pc = 0x3C4680u;
}
