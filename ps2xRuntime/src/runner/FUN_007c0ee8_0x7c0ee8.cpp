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

// Function: FUN_007c0ee8
// Address: 0x7c0ee8 - 0x7c0f38
void FUN_007c0ee8_0x7c0ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0ee8_0x7c0ee8");
#endif

    switch (ctx->pc) {
        case 0x7c0f00u: goto label_7c0f00;
        case 0x7c0f10u: goto label_7c0f10;
        case 0x7c0f20u: goto label_7c0f20;
        default: break;
    }

    ctx->pc = 0x7c0ee8u;

    // 0x7c0ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c0ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c0eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c0eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c0ef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c0ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c0ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0ef8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7C0EF8u;
    SET_GPR_U32(ctx, 31, 0x7C0F00u);
    ctx->pc = 0x7C0EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0EF8u;
    // 0x7c0efc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7C0EF8u, 0x7C0F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F00u;
label_7c0f00:
    // 0x7c0f00: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7c0f00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7c0f04: 0x26108580  addiu       $s0, $s0, -0x7A80
    ctx->pc = 0x7c0f04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935936));
    // 0x7c0f08: 0xc1ecc0a  jal         func_7B3028
    ctx->pc = 0x7C0F08u;
    SET_GPR_U32(ctx, 31, 0x7C0F10u);
    ctx->pc = 0x7C0F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0F08u;
    // 0x7c0f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3028u, 0x7C0F08u, 0x7C0F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F10u;
label_7c0f10:
    // 0x7c0f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c0f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0f14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7c0f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0f18: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x7C0F18u;
    SET_GPR_U32(ctx, 31, 0x7C0F20u);
    ctx->pc = 0x7C0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0F18u;
    // 0x7c0f1c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x7C0F18u, 0x7C0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F20u;
label_7c0f20:
    // 0x7c0f20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c0f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c0f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c0f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0f2c: 0xa3801c38  sb          $zero, 0x1C38($gp)
    ctx->pc = 0x7c0f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7224), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c0f30: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0F30u;
        // 0x7c0f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0F38u;
}
