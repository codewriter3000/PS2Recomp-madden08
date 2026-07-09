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

// Function: sub_00254B00
// Address: 0x254b00 - 0x254b60
void sub_00254B00_0x254b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254B00_0x254b00");
#endif

    switch (ctx->pc) {
        case 0x254b38u: goto label_254b38;
        case 0x254b48u: goto label_254b48;
        default: break;
    }

    ctx->pc = 0x254b00u;

    // 0x254b00: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x254b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x254b04: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x254b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254b08: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x254b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x254b0c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x254b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b10: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x254b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x254b14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x254b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b18: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x254b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x254b1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x254b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b20: 0xa4440018  sh          $a0, 0x18($v0)
    ctx->pc = 0x254b20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x254b24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254b28: 0x24a540d0  addiu       $a1, $a1, 0x40D0
    ctx->pc = 0x254b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16592));
    // 0x254b2c: 0x24460014  addiu       $a2, $v0, 0x14
    ctx->pc = 0x254b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x254b30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254B30u;
    SET_GPR_U32(ctx, 31, 0x254B38u);
    ctx->pc = 0x254B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B30u;
    // 0x254b34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254B30u, 0x254B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B38u;
label_254b38:
    // 0x254b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x254b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b40: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254B40u;
    SET_GPR_U32(ctx, 31, 0x254B48u);
    ctx->pc = 0x254B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B40u;
    // 0x254b44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254B40u, 0x254B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B48u;
label_254b48:
    // 0x254b48: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x254b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x254b4c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x254b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x254b50: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x254b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x254b54: 0x3e00008  jr          $ra
    ctx->pc = 0x254B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B54u;
        // 0x254b58: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254B5Cu;
    // 0x254b5c: 0x0  nop
    ctx->pc = 0x254b5cu;
    // NOP
}
