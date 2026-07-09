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

// Function: FUN_002c1ec8
// Address: 0x2c1ec8 - 0x2c1f60
void FUN_002c1ec8_0x2c1ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1ec8_0x2c1ec8");
#endif

    switch (ctx->pc) {
        case 0x2c1efcu: goto label_2c1efc;
        case 0x2c1f08u: goto label_2c1f08;
        case 0x2c1f28u: goto label_2c1f28;
        case 0x2c1f38u: goto label_2c1f38;
        case 0x2c1f40u: goto label_2c1f40;
        default: break;
    }

    ctx->pc = 0x2c1ec8u;

    // 0x2c1ec8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c1ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c1ecc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c1eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c1ed0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c1ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c1ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c1ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1ed8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c1ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c1edc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c1edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1ee0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c1ee4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2c1ee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1eec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c1eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c1ef0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1ef4: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2C1EF4u;
    SET_GPR_U32(ctx, 31, 0x2C1EFCu);
    ctx->pc = 0x2C1EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1EF4u;
    // 0x2c1ef8: 0x8c530004  lw          $s3, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2C1EF4u, 0x2C1EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1EFCu;
label_2c1efc:
    // 0x2c1efc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2c1efcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f00: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2C1F00u;
    SET_GPR_U32(ctx, 31, 0x2C1F08u);
    ctx->pc = 0x2C1F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1F00u;
    // 0x2c1f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2C1F00u, 0x2C1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1F08u;
label_2c1f08:
    // 0x2c1f08: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c1f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1f0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c1f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c1f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c1f14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c1f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c1f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f20: 0xc09b3f0  jal         func_26CFC0
    ctx->pc = 0x2C1F20u;
    SET_GPR_U32(ctx, 31, 0x2C1F28u);
    ctx->pc = 0x2C1F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1F20u;
    // 0x2c1f24: 0x90470001  lbu         $a3, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CFC0u, 0x2C1F20u, 0x2C1F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1F28u;
label_2c1f28:
    // 0x2c1f28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c1f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f30: 0xc098e92  jal         func_263A48
    ctx->pc = 0x2C1F30u;
    SET_GPR_U32(ctx, 31, 0x2C1F38u);
    ctx->pc = 0x2C1F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1F30u;
    // 0x2c1f34: 0xa2625373  sb          $v0, 0x5373($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 21363), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263A48u, 0x2C1F30u, 0x2C1F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1F38u;
label_2c1f38:
    // 0x2c1f38: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2C1F38u;
    SET_GPR_U32(ctx, 31, 0x2C1F40u);
    ctx->pc = 0x2C1F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1F38u;
    // 0x2c1f3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2C1F38u, 0x2C1F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1F40u;
label_2c1f40:
    // 0x2c1f40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c1f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1f44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c1f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c1f48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c1f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c1f4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c1f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1f50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c1f50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1f58: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1F58u;
        // 0x2c1f5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1F60u;
}
