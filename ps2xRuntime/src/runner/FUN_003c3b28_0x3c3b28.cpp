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

// Function: FUN_003c3b28
// Address: 0x3c3b28 - 0x3c3b68
void FUN_003c3b28_0x3c3b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3b28_0x3c3b28");
#endif

    switch (ctx->pc) {
        case 0x3c3b54u: goto label_3c3b54;
        default: break;
    }

    ctx->pc = 0x3c3b28u;

    // 0x3c3b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c3b2c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3c3b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3b30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c3b34: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c3b34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c3b38: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3c3b38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3c3b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c3b40: 0x2610b448  addiu       $s0, $s0, -0x4BB8
    ctx->pc = 0x3c3b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947912));
    // 0x3c3b44: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x3c3b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x3c3b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3b4c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3C3B4Cu;
    SET_GPR_U32(ctx, 31, 0x3C3B54u);
    ctx->pc = 0x3C3B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3B4Cu;
    // 0x3c3b50: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C3B4Cu, 0x3C3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3B54u;
label_3c3b54:
    // 0x3c3b54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c3b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3b58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c3b5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c3b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c3b60: 0x3e00008  jr          $ra
    ctx->pc = 0x3C3B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3B60u;
        // 0x3c3b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3B68u;
}
