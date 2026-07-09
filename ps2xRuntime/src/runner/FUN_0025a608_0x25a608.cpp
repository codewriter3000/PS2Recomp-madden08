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

// Function: FUN_0025a608
// Address: 0x25a608 - 0x25a688
void FUN_0025a608_0x25a608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a608_0x25a608");
#endif

    switch (ctx->pc) {
        case 0x25a64cu: goto label_25a64c;
        case 0x25a654u: goto label_25a654;
        case 0x25a674u: goto label_25a674;
        default: break;
    }

    ctx->pc = 0x25a608u;

    // 0x25a608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25a608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25a60c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25a60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25a610: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25a614: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25a614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25a618: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a61c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25a61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a620: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25a620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25a624: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a62c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x25a62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a630: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a634: 0x24a55ba8  addiu       $a1, $a1, 0x5BA8
    ctx->pc = 0x25a634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23464));
    // 0x25a638: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x25a638u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25a63c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25a63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a640: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25a640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a644: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A644u;
    SET_GPR_U32(ctx, 31, 0x25A64Cu);
    ctx->pc = 0x25A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A644u;
    // 0x25a648: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A644u, 0x25A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A64Cu;
label_25a64c:
    // 0x25a64c: 0xc09685c  jal         func_25A170
    ctx->pc = 0x25A64Cu;
    SET_GPR_U32(ctx, 31, 0x25A654u);
    ctx->pc = 0x25A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A64Cu;
    // 0x25a650: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A170u, 0x25A64Cu, 0x25A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A654u;
label_25a654:
    // 0x25a654: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x25a654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25a658: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a65c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x25a65cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x25a660: 0x24a57644  addiu       $a1, $a1, 0x7644
    ctx->pc = 0x25a660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30276));
    // 0x25a664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25a664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25a668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a66c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25A66Cu;
    SET_GPR_U32(ctx, 31, 0x25A674u);
    ctx->pc = 0x25A670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A66Cu;
    // 0x25a670: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25A66Cu, 0x25A674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A674u;
label_25a674:
    // 0x25a674: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25a674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a678: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25a678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a67c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a680: 0x3e00008  jr          $ra
    ctx->pc = 0x25A680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A680u;
        // 0x25a684: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A688u;
}
