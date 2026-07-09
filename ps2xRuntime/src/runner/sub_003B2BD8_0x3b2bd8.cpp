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

// Function: sub_003B2BD8
// Address: 0x3b2bd8 - 0x3b2c80
void sub_003B2BD8_0x3b2bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B2BD8_0x3b2bd8");
#endif

    switch (ctx->pc) {
        case 0x3b2bf8u: goto label_3b2bf8;
        case 0x3b2c08u: goto label_3b2c08;
        case 0x3b2c40u: goto label_3b2c40;
        case 0x3b2c50u: goto label_3b2c50;
        case 0x3b2c6cu: goto label_3b2c6c;
        default: break;
    }

    ctx->pc = 0x3b2bd8u;

    // 0x3b2bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2bdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2be0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2bec: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x3b2becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x3b2bf0: 0xc0eb98e  jal         func_3AE638
    ctx->pc = 0x3B2BF0u;
    SET_GPR_U32(ctx, 31, 0x3B2BF8u);
    ctx->pc = 0x3B2BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2BF0u;
    // 0x3b2bf4: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE638u, 0x3B2BF0u, 0x3B2BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2BF8u;
label_3b2bf8:
    // 0x3b2bf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b2bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2bfc: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3b2bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3b2c00: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2C00u;
    SET_GPR_U32(ctx, 31, 0x3B2C08u);
    ctx->pc = 0x3B2C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2C00u;
    // 0x3b2c04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2C00u, 0x3B2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2C08u;
label_3b2c08:
    // 0x3b2c08: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x3b2c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
    // 0x3b2c0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b2c10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2c18: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C18u;
        // 0x3b2c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2C20u;
    // 0x3b2c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2c24: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b2c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2c28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2c2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2c30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2c38: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B2C38u;
    SET_GPR_U32(ctx, 31, 0x3B2C40u);
    ctx->pc = 0x3B2C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2C38u;
    // 0x3b2c3c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B2C38u, 0x3B2C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2C40u;
label_3b2c40:
    // 0x3b2c40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b2c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2c44: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b2c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3b2c48: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2C48u;
    SET_GPR_U32(ctx, 31, 0x3B2C50u);
    ctx->pc = 0x3B2C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2C48u;
    // 0x3b2c4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2C48u, 0x3B2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2C50u;
label_3b2c50:
    // 0x3b2c50: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3b2c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x3b2c54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2c58: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2c60: 0x24a57f78  addiu       $a1, $a1, 0x7F78
    ctx->pc = 0x3b2c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32632));
    // 0x3b2c64: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2C64u;
    SET_GPR_U32(ctx, 31, 0x3B2C6Cu);
    ctx->pc = 0x3B2C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2C64u;
    // 0x3b2c68: 0x24c61c88  addiu       $a2, $a2, 0x1C88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2C64u, 0x3B2C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2C6Cu;
label_3b2c6c:
    // 0x3b2c6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b2c70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2c78: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C78u;
        // 0x3b2c7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2C80u;
}
