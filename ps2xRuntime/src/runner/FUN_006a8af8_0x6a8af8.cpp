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

// Function: FUN_006a8af8
// Address: 0x6a8af8 - 0x6a8b60
void FUN_006a8af8_0x6a8af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8af8_0x6a8af8");
#endif

    switch (ctx->pc) {
        case 0x6a8b30u: goto label_6a8b30;
        case 0x6a8b48u: goto label_6a8b48;
        default: break;
    }

    ctx->pc = 0x6a8af8u;

    // 0x6a8af8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a8af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a8afc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a8afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a8b00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a8b00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a8b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a8b08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a8b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a8b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a8b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b10: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6a8b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b14: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8b18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a8b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a8b1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a8b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b20: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x6a8b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
    // 0x6a8b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8B28u;
    SET_GPR_U32(ctx, 31, 0x6A8B30u);
    ctx->pc = 0x6A8B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8B28u;
    // 0x6a8b2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8B28u, 0x6A8B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8B30u;
label_6a8b30:
    // 0x6a8b30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6a8b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a8b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a8b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b3c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6a8b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8b40: 0xc1aa17c  jal         func_6A85F0
    ctx->pc = 0x6A8B40u;
    SET_GPR_U32(ctx, 31, 0x6A8B48u);
    ctx->pc = 0x6A8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8B40u;
    // 0x6a8b44: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A85F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A85F0u, 0x6A8B40u, 0x6A8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8B48u;
label_6a8b48:
    // 0x6a8b48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a8b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a8b4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a8b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a8b50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a8b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8b54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a8b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8b58: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8B58u;
        // 0x6a8b5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8B60u;
}
