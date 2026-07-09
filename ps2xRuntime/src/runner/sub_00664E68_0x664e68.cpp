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

// Function: sub_00664E68
// Address: 0x664e68 - 0x664ea0
void sub_00664E68_0x664e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664E68_0x664e68");
#endif

    switch (ctx->pc) {
        case 0x664e90u: goto label_664e90;
        default: break;
    }

    ctx->pc = 0x664e68u;

    // 0x664e68: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x664e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x664e6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x664e70: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x664e70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e74: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x664e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e78: 0x3c044d41  lui         $a0, 0x4D41
    ctx->pc = 0x664e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
    // 0x664e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x664e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x664e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x664e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e84: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x664e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e88: 0xc198cf8  jal         func_6633E0
    ctx->pc = 0x664E88u;
    SET_GPR_U32(ctx, 31, 0x664E90u);
    ctx->pc = 0x664E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664E88u;
    // 0x664e8c: 0x34844749  ori         $a0, $a0, 0x4749 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18249);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6633E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6633E0u, 0x664E88u, 0x664E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664E90u;
label_664e90:
    // 0x664e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x664e94: 0x3e00008  jr          $ra
    ctx->pc = 0x664E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664E94u;
        // 0x664e98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664E9Cu;
    // 0x664e9c: 0x0  nop
    ctx->pc = 0x664e9cu;
    // NOP
}
