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

// Function: FUN_00722c18
// Address: 0x722c18 - 0x722c48
void FUN_00722c18_0x722c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722c18_0x722c18");
#endif

    switch (ctx->pc) {
        case 0x722c28u: goto label_722c28;
        case 0x722c34u: goto label_722c34;
        default: break;
    }

    ctx->pc = 0x722c18u;

    // 0x722c18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722c1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x722c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x722c20: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x722C20u;
    SET_GPR_U32(ctx, 31, 0x722C28u);
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x722C20u, 0x722C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722C28u;
label_722c28:
    // 0x722c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722c2c: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x722C2Cu;
    SET_GPR_U32(ctx, 31, 0x722C34u);
    ctx->pc = 0x722C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722C2Cu;
    // 0x722c30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x722C2Cu, 0x722C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722C34u;
label_722c34:
    // 0x722c34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x722c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722c38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x722c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x722c3c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x722c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x722c40: 0x3e00008  jr          $ra
    ctx->pc = 0x722C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722C40u;
        // 0x722c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722C48u;
}
