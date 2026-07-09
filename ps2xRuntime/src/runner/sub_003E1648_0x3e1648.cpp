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

// Function: sub_003E1648
// Address: 0x3e1648 - 0x3e1688
void sub_003E1648_0x3e1648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1648_0x3e1648");
#endif

    switch (ctx->pc) {
        case 0x3e1670u: goto label_3e1670;
        default: break;
    }

    ctx->pc = 0x3e1648u;

    // 0x3e1648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e1648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e164c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e1650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1654: 0x908201aa  lbu         $v0, 0x1AA($a0)
    ctx->pc = 0x3e1654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 426)));
    // 0x3e1658: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E1658u;
    {
        const bool branch_taken_0x3e1658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1658u;
        // 0x3e165c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1658) {
            ctx->pc = 0x3E1674u;
            goto label_3e1674;
        }
    }
    ctx->pc = 0x3E1660u;
    // 0x3e1660: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x3e1660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3e1664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e1664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1668: 0xc0fe734  jal         func_3F9CD0
    ctx->pc = 0x3E1668u;
    SET_GPR_U32(ctx, 31, 0x3E1670u);
    ctx->pc = 0x3E166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1668u;
    // 0x3e166c: 0x8e0500b0  lw          $a1, 0xB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9CD0u, 0x3E1668u, 0x3E1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1670u;
label_3e1670:
    // 0x3e1670: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x3e1670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
label_3e1674:
    // 0x3e1674: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e1674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e167c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E167Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E167Cu;
        // 0x3e1680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E167Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1684u;
    // 0x3e1684: 0x0  nop
    ctx->pc = 0x3e1684u;
    // NOP
}
