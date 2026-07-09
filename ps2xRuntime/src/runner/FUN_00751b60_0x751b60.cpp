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

// Function: FUN_00751b60
// Address: 0x751b60 - 0x751b98
void FUN_00751b60_0x751b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00751b60_0x751b60");
#endif

    switch (ctx->pc) {
        case 0x751b80u: goto label_751b80;
        default: break;
    }

    ctx->pc = 0x751b60u;

    // 0x751b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x751b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x751b64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751b68: 0x8c422d30  lw          $v0, 0x2D30($v0)
    ctx->pc = 0x751b68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D30u));
    // 0x751b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x751b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x751b70: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x751b70u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x751b74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x751b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x751b78: 0xc1d465e  jal         func_751978
    ctx->pc = 0x751B78u;
    SET_GPR_U32(ctx, 31, 0x751B80u);
    ctx->pc = 0x751B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751B78u;
    // 0x751b7c: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x751978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751978u, 0x751B78u, 0x751B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751B80u;
label_751b80:
    // 0x751b80: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x751b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x751b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751b88: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x751b88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x751b8c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x751b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751b90: 0x3e00008  jr          $ra
    ctx->pc = 0x751B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751B90u;
        // 0x751b94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751B98u;
}
