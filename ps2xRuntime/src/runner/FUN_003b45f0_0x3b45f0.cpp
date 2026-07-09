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

// Function: FUN_003b45f0
// Address: 0x3b45f0 - 0x3b4658
void FUN_003b45f0_0x3b45f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b45f0_0x3b45f0");
#endif

    switch (ctx->pc) {
        case 0x3b45f0u: goto label_3b45f0;
        case 0x3b45f4u: goto label_3b45f4;
        case 0x3b45f8u: goto label_3b45f8;
        case 0x3b45fcu: goto label_3b45fc;
        case 0x3b4600u: goto label_3b4600;
        case 0x3b4604u: goto label_3b4604;
        case 0x3b4608u: goto label_3b4608;
        case 0x3b460cu: goto label_3b460c;
        case 0x3b4610u: goto label_3b4610;
        case 0x3b4614u: goto label_3b4614;
        case 0x3b4618u: goto label_3b4618;
        case 0x3b461cu: goto label_3b461c;
        case 0x3b4620u: goto label_3b4620;
        case 0x3b4624u: goto label_3b4624;
        case 0x3b4628u: goto label_3b4628;
        case 0x3b462cu: goto label_3b462c;
        case 0x3b4630u: goto label_3b4630;
        case 0x3b4634u: goto label_3b4634;
        case 0x3b4638u: goto label_3b4638;
        case 0x3b463cu: goto label_3b463c;
        case 0x3b4640u: goto label_3b4640;
        case 0x3b4644u: goto label_3b4644;
        case 0x3b4648u: goto label_3b4648;
        case 0x3b464cu: goto label_3b464c;
        case 0x3b4650u: goto label_3b4650;
        case 0x3b4654u: goto label_3b4654;
        default: break;
    }

    ctx->pc = 0x3b45f0u;

label_3b45f0:
    // 0x3b45f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b45f4:
    // 0x3b45f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b45f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b45f8:
    // 0x3b45f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b45fc:
    // 0x3b45fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b45fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4600:
    // 0x3b4600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4604:
    // 0x3b4604: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3b4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b4608:
    // 0x3b4608: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b460c:
    if (ctx->pc == 0x3B460Cu) {
        ctx->pc = 0x3B460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4608u;
        // 0x3b460c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4610u;
        goto label_3b4610;
    }
    ctx->pc = 0x3B4608u;
    {
        const bool branch_taken_0x3b4608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4608u;
        // 0x3b460c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4608) {
            ctx->pc = 0x3B4630u;
            goto label_3b4630;
        }
    }
    ctx->pc = 0x3B4610u;
label_3b4610:
    // 0x3b4610: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4614:
    // 0x3b4614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4618:
    // 0x3b4618: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b461c:
    // 0x3b461c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4620:
    // 0x3b4620: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4624:
    // 0x3b4624: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4628:
    // 0x3b4628: 0x60f809  jalr        $v1
label_3b462c:
    if (ctx->pc == 0x3B462Cu) {
        ctx->pc = 0x3B462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4628u;
        // 0x3b462c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4630u;
        goto label_3b4630;
    }
    ctx->pc = 0x3B4628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4630u);
        ctx->pc = 0x3B462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4628u;
        // 0x3b462c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4628u, 0x3B4630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4630u;
label_3b4630:
    // 0x3b4630: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b4634:
    if (ctx->pc == 0x3B4634u) {
        ctx->pc = 0x3B4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4630u;
        // 0x3b4634: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4638u;
        goto label_3b4638;
    }
    ctx->pc = 0x3B4630u;
    {
        const bool branch_taken_0x3b4630 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4630u;
        // 0x3b4634: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4630) {
            ctx->pc = 0x3B4644u;
            goto label_3b4644;
        }
    }
    ctx->pc = 0x3B4638u;
label_3b4638:
    // 0x3b4638: 0xc115d3c  jal         func_4574F0
label_3b463c:
    if (ctx->pc == 0x3B463Cu) {
        ctx->pc = 0x3B463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4638u;
        // 0x3b463c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4640u;
        goto label_3b4640;
    }
    ctx->pc = 0x3B4638u;
    SET_GPR_U32(ctx, 31, 0x3B4640u);
    ctx->pc = 0x3B463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4638u;
    // 0x3b463c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4638u, 0x3B4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4640u;
label_3b4640:
    // 0x3b4640: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4644:
    // 0x3b4644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4648:
    // 0x3b4648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b464c:
    // 0x3b464c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b464cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4650:
    // 0x3b4650: 0x3e00008  jr          $ra
label_3b4654:
    if (ctx->pc == 0x3B4654u) {
        ctx->pc = 0x3B4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4650u;
        // 0x3b4654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4658u;
        goto label_fallthrough_0x3b4650;
    }
    ctx->pc = 0x3B4650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4650u;
        // 0x3b4654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4650:
    ctx->pc = 0x3B4658u;
}
