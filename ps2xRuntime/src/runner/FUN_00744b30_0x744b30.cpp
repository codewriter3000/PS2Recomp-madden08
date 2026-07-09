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

// Function: FUN_00744b30
// Address: 0x744b30 - 0x744b60
void FUN_00744b30_0x744b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00744b30_0x744b30");
#endif

    switch (ctx->pc) {
        case 0x744b4cu: goto label_744b4c;
        default: break;
    }

    ctx->pc = 0x744b30u;

    // 0x744b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x744b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x744b34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x744b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x744b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744b3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x744b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744b40: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x744b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x744b44: 0xc1d12e2  jal         func_744B88
    ctx->pc = 0x744B44u;
    SET_GPR_U32(ctx, 31, 0x744B4Cu);
    ctx->pc = 0x744B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744B44u;
    // 0x744b48: 0xae000904  sw          $zero, 0x904($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744B88u, 0x744B44u, 0x744B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744B4Cu;
label_744b4c:
    // 0x744b4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x744b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x744b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x744b54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x744b54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x744b58: 0x3e00008  jr          $ra
    ctx->pc = 0x744B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744B58u;
        // 0x744b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744B60u;
}
