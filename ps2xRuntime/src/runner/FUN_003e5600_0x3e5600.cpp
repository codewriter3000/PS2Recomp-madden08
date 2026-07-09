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

// Function: FUN_003e5600
// Address: 0x3e5600 - 0x3e5688
void FUN_003e5600_0x3e5600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5600_0x3e5600");
#endif

    switch (ctx->pc) {
        case 0x3e561cu: goto label_3e561c;
        case 0x3e5634u: goto label_3e5634;
        case 0x3e564cu: goto label_3e564c;
        case 0x3e5664u: goto label_3e5664;
        default: break;
    }

    ctx->pc = 0x3e5600u;

    // 0x3e5600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e5600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e5604: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e5604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e5608: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e5608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e560c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e5610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e5610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e5614: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3E5614u;
    SET_GPR_U32(ctx, 31, 0x3E561Cu);
    ctx->pc = 0x3E5618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5614u;
    // 0x3e5618: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3E5614u, 0x3E561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E561Cu;
label_3e561c:
    // 0x3e561c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e561cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5620: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e5620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e5624: 0x24046b94  addiu       $a0, $zero, 0x6B94
    ctx->pc = 0x3e5624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27540));
    // 0x3e5628: 0x34a57562  ori         $a1, $a1, 0x7562
    ctx->pc = 0x3e5628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30050);
    // 0x3e562c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3E562Cu;
    SET_GPR_U32(ctx, 31, 0x3E5634u);
    ctx->pc = 0x3E5630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E562Cu;
    // 0x3e5630: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3E562Cu, 0x3E5634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5634u;
label_3e5634:
    // 0x3e5634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e5634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5638: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E5638u;
    {
        const bool branch_taken_0x3e5638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5638u;
        // 0x3e563c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5638) {
            ctx->pc = 0x3E566Cu;
            goto label_3e566c;
        }
    }
    ctx->pc = 0x3E5640u;
    // 0x3e5640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5644: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E5644u;
    SET_GPR_U32(ctx, 31, 0x3E564Cu);
    ctx->pc = 0x3E5648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5644u;
    // 0x3e5648: 0x24066b94  addiu       $a2, $zero, 0x6B94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E5644u, 0x3E564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E564Cu;
label_3e564c:
    // 0x3e564c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x3e564cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x3e5650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e5650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5654: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x3e5654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x3e5658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e565c: 0xc0f99c4  jal         func_3E6710
    ctx->pc = 0x3E565Cu;
    SET_GPR_U32(ctx, 31, 0x3E5664u);
    ctx->pc = 0x3E5660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E565Cu;
    // 0x3e5660: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6710u, 0x3E565Cu, 0x3E5664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5664u;
label_3e5664:
    // 0x3e5664: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E5664u;
    {
        const bool branch_taken_0x3e5664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5664u;
        // 0x3e5668: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5664) {
            ctx->pc = 0x3E5670u;
            goto label_3e5670;
        }
    }
    ctx->pc = 0x3E566Cu;
label_3e566c:
    // 0x3e566c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e566cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e5670:
    // 0x3e5670: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e5670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e5674: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e5674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e5678: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e5678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e567c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e567cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e5680: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5680u;
        // 0x3e5684: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5688u;
}
