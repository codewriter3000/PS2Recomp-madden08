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

// Function: sub_00240110
// Address: 0x240110 - 0x240140
void sub_00240110_0x240110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240110_0x240110");
#endif

    switch (ctx->pc) {
        case 0x24012cu: goto label_24012c;
        default: break;
    }

    ctx->pc = 0x240110u;

    // 0x240110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240114: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x240118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24011c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24011cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240120: 0x24a5d650  addiu       $a1, $a1, -0x29B0
    ctx->pc = 0x240120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956624));
    // 0x240124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240124u;
    SET_GPR_U32(ctx, 31, 0x24012Cu);
    ctx->pc = 0x240128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240124u;
    // 0x240128: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240124u, 0x24012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24012Cu;
label_24012c:
    // 0x24012c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24012cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x240130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240134: 0x3e00008  jr          $ra
    ctx->pc = 0x240134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240134u;
        // 0x240138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24013Cu;
    // 0x24013c: 0x0  nop
    ctx->pc = 0x24013cu;
    // NOP
}
