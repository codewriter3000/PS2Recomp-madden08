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

// Function: FUN_006c0ef0
// Address: 0x6c0ef0 - 0x6c0f38
void FUN_006c0ef0_0x6c0ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0ef0_0x6c0ef0");
#endif

    switch (ctx->pc) {
        case 0x6c0f1cu: goto label_6c0f1c;
        default: break;
    }

    ctx->pc = 0x6c0ef0u;

    // 0x6c0ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c0ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c0ef4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6c0ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ef8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c0ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c0efc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c0efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0f00: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c0f00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c0f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c0f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c0f08: 0x2610c870  addiu       $s0, $s0, -0x3790
    ctx->pc = 0x6c0f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953072));
    // 0x6c0f0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c0f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c0f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0f14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C0F14u;
    SET_GPR_U32(ctx, 31, 0x6C0F1Cu);
    ctx->pc = 0x6C0F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0F14u;
    // 0x6c0f18: 0xaf82bae4  sw          $v0, -0x451C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949604), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C0F14u, 0x6C0F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0F1Cu;
label_6c0f1c:
    // 0x6c0f1c: 0x8f83bae4  lw          $v1, -0x451C($gp)
    ctx->pc = 0x6c0f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949604)));
    // 0x6c0f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c0f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c0f24: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6c0f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6c0f28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c0f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c0f2c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x6c0f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c0f30: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0F30u;
        // 0x6c0f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0F38u;
}
