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

// Function: FUN_0043a9f0
// Address: 0x43a9f0 - 0x43aa28
void FUN_0043a9f0_0x43a9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a9f0_0x43a9f0");
#endif

    switch (ctx->pc) {
        case 0x43aa00u: goto label_43aa00;
        case 0x43aa08u: goto label_43aa08;
        case 0x43aa14u: goto label_43aa14;
        case 0x43aa1cu: goto label_43aa1c;
        default: break;
    }

    ctx->pc = 0x43a9f0u;

    // 0x43a9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43a9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43a9f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a9f8: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43A9F8u;
    SET_GPR_U32(ctx, 31, 0x43AA00u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43A9F8u, 0x43AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA00u;
label_43aa00:
    // 0x43aa00: 0xc1042f4  jal         func_410BD0
    ctx->pc = 0x43AA00u;
    SET_GPR_U32(ctx, 31, 0x43AA08u);
    ctx->pc = 0x43AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AA00u;
    // 0x43aa04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410BD0u, 0x43AA00u, 0x43AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA08u;
label_43aa08:
    // 0x43aa08: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x43aa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x43aa0c: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x43AA0Cu;
    SET_GPR_U32(ctx, 31, 0x43AA14u);
    ctx->pc = 0x43AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AA0Cu;
    // 0x43aa10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x43AA0Cu, 0x43AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA14u;
label_43aa14:
    // 0x43aa14: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x43AA14u;
    SET_GPR_U32(ctx, 31, 0x43AA1Cu);
    ctx->pc = 0x43AA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AA14u;
    // 0x43aa18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x43AA14u, 0x43AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA1Cu;
label_43aa1c:
    // 0x43aa1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43aa1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43aa20: 0x3e00008  jr          $ra
    ctx->pc = 0x43AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AA20u;
        // 0x43aa24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AA28u;
}
