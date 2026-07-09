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

// Function: FUN_003bbd10
// Address: 0x3bbd10 - 0x3bbd48
void FUN_003bbd10_0x3bbd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbd10_0x3bbd10");
#endif

    switch (ctx->pc) {
        case 0x3bbd2cu: goto label_3bbd2c;
        case 0x3bbd38u: goto label_3bbd38;
        default: break;
    }

    ctx->pc = 0x3bbd10u;

    // 0x3bbd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bbd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bbd14: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3bbd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3bbd18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bbd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bbd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbd20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bbd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbd24: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3BBD24u;
    SET_GPR_U32(ctx, 31, 0x3BBD2Cu);
    ctx->pc = 0x3BBD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBD24u;
    // 0x3bbd28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BBD24u, 0x3BBD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBD2Cu;
label_3bbd2c:
    // 0x3bbd2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bbd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbd30: 0xc0eb9c4  jal         func_3AE710
    ctx->pc = 0x3BBD30u;
    SET_GPR_U32(ctx, 31, 0x3BBD38u);
    ctx->pc = 0x3BBD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBD30u;
    // 0x3bbd34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE710u, 0x3BBD30u, 0x3BBD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBD38u;
label_3bbd38:
    // 0x3bbd38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bbd38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbd40: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBD40u;
        // 0x3bbd44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBD48u;
}
