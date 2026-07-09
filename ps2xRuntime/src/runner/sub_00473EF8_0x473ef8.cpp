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

// Function: sub_00473EF8
// Address: 0x473ef8 - 0x473f50
void sub_00473EF8_0x473ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473EF8_0x473ef8");
#endif

    switch (ctx->pc) {
        case 0x473f20u: goto label_473f20;
        case 0x473f28u: goto label_473f28;
        default: break;
    }

    ctx->pc = 0x473ef8u;

    // 0x473ef8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x473ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x473efc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473f00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x473f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x473f04: 0x24a56d28  addiu       $a1, $a1, 0x6D28
    ctx->pc = 0x473f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27944));
    // 0x473f08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x473f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473f0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x473f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x473f10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x473f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x473f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473f18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473F18u;
    SET_GPR_U32(ctx, 31, 0x473F20u);
    ctx->pc = 0x473F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473F18u;
    // 0x473f1c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473F18u, 0x473F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473F20u;
label_473f20:
    // 0x473f20: 0xc11cf64  jal         func_473D90
    ctx->pc = 0x473F20u;
    SET_GPR_U32(ctx, 31, 0x473F28u);
    ctx->pc = 0x473F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473F20u;
    // 0x473f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D90u, 0x473F20u, 0x473F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473F28u;
label_473f28:
    // 0x473f28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x473f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x473f2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x473f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473f30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x473f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x473f34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x473f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x473f38: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x473f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473f3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x473f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x473f40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x473f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x473f44: 0x3e00008  jr          $ra
    ctx->pc = 0x473F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473F44u;
        // 0x473f48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473F4Cu;
    // 0x473f4c: 0x0  nop
    ctx->pc = 0x473f4cu;
    // NOP
}
