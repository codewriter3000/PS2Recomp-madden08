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

// Function: FUN_0074ebf8
// Address: 0x74ebf8 - 0x74ec50
void FUN_0074ebf8_0x74ebf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074ebf8_0x74ebf8");
#endif

    switch (ctx->pc) {
        case 0x74ec08u: goto label_74ec08;
        case 0x74ec10u: goto label_74ec10;
        case 0x74ec20u: goto label_74ec20;
        case 0x74ec30u: goto label_74ec30;
        case 0x74ec40u: goto label_74ec40;
        default: break;
    }

    ctx->pc = 0x74ebf8u;

    // 0x74ebf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74ebf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74ebfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ebfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74ec00: 0xc1d3bf8  jal         func_74EFE0
    ctx->pc = 0x74EC00u;
    SET_GPR_U32(ctx, 31, 0x74EC08u);
    ctx->pc = 0x74EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFE0u, 0x74EC00u, 0x74EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC08u;
label_74ec08:
    // 0x74ec08: 0xc1d3c08  jal         func_74F020
    ctx->pc = 0x74EC08u;
    SET_GPR_U32(ctx, 31, 0x74EC10u);
    ctx->pc = 0x74F020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F020u, 0x74EC08u, 0x74EC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC10u;
label_74ec10:
    // 0x74ec10: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74ec10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x74ec14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74ec14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec18: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x74EC18u;
    SET_GPR_U32(ctx, 31, 0x74EC20u);
    ctx->pc = 0x74EC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EC18u;
    // 0x74ec1c: 0x24844a48  addiu       $a0, $a0, 0x4A48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x74EC18u, 0x74EC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC20u;
label_74ec20:
    // 0x74ec20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x74ec24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74ec24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec28: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x74EC28u;
    SET_GPR_U32(ctx, 31, 0x74EC30u);
    ctx->pc = 0x74EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EC28u;
    // 0x74ec2c: 0x248449d8  addiu       $a0, $a0, 0x49D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x74EC28u, 0x74EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC30u;
label_74ec30:
    // 0x74ec30: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x74ec34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74ec34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec38: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x74EC38u;
    SET_GPR_U32(ctx, 31, 0x74EC40u);
    ctx->pc = 0x74EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EC38u;
    // 0x74ec3c: 0x24844ab8  addiu       $a0, $a0, 0x4AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x74EC38u, 0x74EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC40u;
label_74ec40:
    // 0x74ec40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ec40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ec44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74ec44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec48: 0x3e00008  jr          $ra
    ctx->pc = 0x74EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EC48u;
        // 0x74ec4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EC50u;
}
