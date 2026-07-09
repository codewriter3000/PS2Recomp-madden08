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

// Function: sub_005836F8
// Address: 0x5836f8 - 0x583738
void sub_005836F8_0x5836f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005836F8_0x5836f8");
#endif

    switch (ctx->pc) {
        case 0x583718u: goto label_583718;
        case 0x583724u: goto label_583724;
        default: break;
    }

    ctx->pc = 0x5836f8u;

    // 0x5836f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5836f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5836fc: 0x8f82940c  lw          $v0, -0x6BF4($gp)
    ctx->pc = 0x5836fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
    // 0x583700: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x583700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x583704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583708: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x583708u;
    {
        const bool branch_taken_0x583708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583708u;
        // 0x58370c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583708) {
            ctx->pc = 0x583724u;
            goto label_583724;
        }
    }
    ctx->pc = 0x583710u;
    // 0x583710: 0xc160f02  jal         func_583C08
    ctx->pc = 0x583710u;
    SET_GPR_U32(ctx, 31, 0x583718u);
    ctx->pc = 0x583C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583C08u, 0x583710u, 0x583718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583718u;
label_583718:
    // 0x583718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58371c: 0xc160d78  jal         func_5835E0
    ctx->pc = 0x58371Cu;
    SET_GPR_U32(ctx, 31, 0x583724u);
    ctx->pc = 0x583720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58371Cu;
    // 0x583720: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5835E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5835E0u, 0x58371Cu, 0x583724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583724u;
label_583724:
    // 0x583724: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x583724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58372c: 0x3e00008  jr          $ra
    ctx->pc = 0x58372Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58372Cu;
        // 0x583730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58372Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583734u;
    // 0x583734: 0x0  nop
    ctx->pc = 0x583734u;
    // NOP
}
