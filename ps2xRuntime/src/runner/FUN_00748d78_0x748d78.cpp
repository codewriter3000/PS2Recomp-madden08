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

// Function: FUN_00748d78
// Address: 0x748d78 - 0x748db0
void FUN_00748d78_0x748d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748d78_0x748d78");
#endif

    switch (ctx->pc) {
        case 0x748d8cu: goto label_748d8c;
        case 0x748d94u: goto label_748d94;
        case 0x748da0u: goto label_748da0;
        default: break;
    }

    ctx->pc = 0x748d78u;

    // 0x748d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748d7c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x748d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x748d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748d84: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x748D84u;
    SET_GPR_U32(ctx, 31, 0x748D8Cu);
    ctx->pc = 0x748D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D84u;
    // 0x748d88: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x748D84u, 0x748D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748D8Cu;
label_748d8c:
    // 0x748d8c: 0xc1f03a8  jal         func_7C0EA0
    ctx->pc = 0x748D8Cu;
    SET_GPR_U32(ctx, 31, 0x748D94u);
    ctx->pc = 0x748D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D8Cu;
    // 0x748d90: 0x2404730a  addiu       $a0, $zero, 0x730A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EA0u, 0x748D8Cu, 0x748D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748D94u;
label_748d94:
    // 0x748d94: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x748d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x748d98: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x748D98u;
    SET_GPR_U32(ctx, 31, 0x748DA0u);
    ctx->pc = 0x748D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D98u;
    // 0x748d9c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x748D98u, 0x748DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DA0u;
label_748da0:
    // 0x748da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748da8: 0x3e00008  jr          $ra
    ctx->pc = 0x748DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748DA8u;
        // 0x748dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748DB0u;
}
