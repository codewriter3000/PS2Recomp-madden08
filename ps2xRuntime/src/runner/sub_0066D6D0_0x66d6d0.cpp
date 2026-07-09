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

// Function: sub_0066D6D0
// Address: 0x66d6d0 - 0x66d720
void sub_0066D6D0_0x66d6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D6D0_0x66d6d0");
#endif

    switch (ctx->pc) {
        case 0x66d6f4u: goto label_66d6f4;
        case 0x66d708u: goto label_66d708;
        default: break;
    }

    ctx->pc = 0x66d6d0u;

    // 0x66d6d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66d6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66d6d4: 0x8f82a444  lw          $v0, -0x5BBC($gp)
    ctx->pc = 0x66d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943812)));
    // 0x66d6d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66d6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d6e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66D6E0u;
    {
        const bool branch_taken_0x66d6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D6E0u;
        // 0x66d6e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d6e0) {
            ctx->pc = 0x66D708u;
            goto label_66d708;
        }
    }
    ctx->pc = 0x66D6E8u;
    // 0x66d6e8: 0x2785a444  addiu       $a1, $gp, -0x5BBC
    ctx->pc = 0x66d6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943812));
    // 0x66d6ec: 0xc18eae6  jal         func_63AB98
    ctx->pc = 0x66D6ECu;
    SET_GPR_U32(ctx, 31, 0x66D6F4u);
    ctx->pc = 0x63AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AB98u, 0x66D6ECu, 0x66D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D6F4u;
label_66d6f4:
    // 0x66d6f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66d6f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d6f8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66D6F8u;
    {
        const bool branch_taken_0x66d6f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D6F8u;
        // 0x66d6fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d6f8) {
            ctx->pc = 0x66D70Cu;
            goto label_66d70c;
        }
    }
    ctx->pc = 0x66D700u;
    // 0x66d700: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x66D700u;
    SET_GPR_U32(ctx, 31, 0x66D708u);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D700u, 0x66D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D708u;
label_66d708:
    // 0x66d708: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66d708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66d70c:
    // 0x66d70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66d710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d714: 0x3e00008  jr          $ra
    ctx->pc = 0x66D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D714u;
        // 0x66d718: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D71Cu;
    // 0x66d71c: 0x0  nop
    ctx->pc = 0x66d71cu;
    // NOP
}
