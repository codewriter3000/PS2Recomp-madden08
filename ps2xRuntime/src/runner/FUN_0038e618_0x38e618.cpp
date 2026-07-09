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

// Function: FUN_0038e618
// Address: 0x38e618 - 0x38e660
void FUN_0038e618_0x38e618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e618_0x38e618");
#endif

    switch (ctx->pc) {
        case 0x38e634u: goto label_38e634;
        case 0x38e650u: goto label_38e650;
        default: break;
    }

    ctx->pc = 0x38e618u;

    // 0x38e618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38e618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38e61c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38e61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e620: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38e620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38e624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38e628: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e62c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38E62Cu;
    SET_GPR_U32(ctx, 31, 0x38E634u);
    ctx->pc = 0x38E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E62Cu;
    // 0x38e630: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E62Cu, 0x38E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E634u;
label_38e634:
    // 0x38e634: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38e638: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38e63c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x38e640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38e640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e644: 0x24a50e40  addiu       $a1, $a1, 0xE40
    ctx->pc = 0x38e644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3648));
    // 0x38e648: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38E648u;
    SET_GPR_U32(ctx, 31, 0x38E650u);
    ctx->pc = 0x38E64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E648u;
    // 0x38e64c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E648u, 0x38E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E650u;
label_38e650:
    // 0x38e650: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38e650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38e654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e658: 0x3e00008  jr          $ra
    ctx->pc = 0x38E658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E658u;
        // 0x38e65c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E660u;
}
