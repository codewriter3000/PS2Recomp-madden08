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

// Function: FUN_003b9e00
// Address: 0x3b9e00 - 0x3b9e68
void FUN_003b9e00_0x3b9e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9e00_0x3b9e00");
#endif

    switch (ctx->pc) {
        case 0x3b9e24u: goto label_3b9e24;
        case 0x3b9e40u: goto label_3b9e40;
        case 0x3b9e54u: goto label_3b9e54;
        default: break;
    }

    ctx->pc = 0x3b9e00u;

    // 0x3b9e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b9e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3b9e04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3b9e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b9e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3b9e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b9e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9e10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3b9e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3b9e14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b9e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b9e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9e1c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B9E1Cu;
    SET_GPR_U32(ctx, 31, 0x3B9E24u);
    ctx->pc = 0x3B9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E1Cu;
    // 0x3b9e20: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B9E1Cu, 0x3B9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E24u;
label_3b9e24:
    // 0x3b9e24: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3b9e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x3b9e28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b9e28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b9e2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3b9e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9e30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b9e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9e34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3b9e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3b9e38: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3B9E38u;
    SET_GPR_U32(ctx, 31, 0x3B9E40u);
    ctx->pc = 0x3B9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E38u;
    // 0x3b9e3c: 0x24c62000  addiu       $a2, $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3B9E38u, 0x3B9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E40u;
label_3b9e40:
    // 0x3b9e40: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b9e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b9e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b9e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9e48: 0x24a59088  addiu       $a1, $a1, -0x6F78
    ctx->pc = 0x3b9e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938760));
    // 0x3b9e4c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B9E4Cu;
    SET_GPR_U32(ctx, 31, 0x3B9E54u);
    ctx->pc = 0x3B9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E4Cu;
    // 0x3b9e50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B9E4Cu, 0x3B9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E54u;
label_3b9e54:
    // 0x3b9e54: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b9e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3b9e58: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b9e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b9e5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3b9e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9e60: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E60u;
        // 0x3b9e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9E68u;
}
