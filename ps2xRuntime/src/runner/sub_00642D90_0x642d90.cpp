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

// Function: sub_00642D90
// Address: 0x642d90 - 0x642e70
void sub_00642D90_0x642d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642D90_0x642d90");
#endif

    switch (ctx->pc) {
        case 0x642dd8u: goto label_642dd8;
        case 0x642df4u: goto label_642df4;
        case 0x642e10u: goto label_642e10;
        case 0x642e2cu: goto label_642e2c;
        case 0x642e48u: goto label_642e48;
        default: break;
    }

    ctx->pc = 0x642d90u;

    // 0x642d90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x642d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x642d94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x642d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x642d98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x642d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x642d9c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x642d9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x642da0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x642da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x642da4: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x642da4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x642da8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x642da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x642dac: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x642dacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x642db0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x642db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x642db4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x642db4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642db8: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x642db8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x642dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x642dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642dc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x642dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642dc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x642dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642dcc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x642dccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642dd0: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x642DD0u;
    SET_GPR_U32(ctx, 31, 0x642DD8u);
    ctx->pc = 0x642DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642DD0u;
    // 0x642dd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x642DD0u, 0x642DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642DD8u;
label_642dd8:
    // 0x642dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x642dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642ddc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x642ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642de0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x642de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642de4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x642de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642de8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x642de8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642dec: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x642DECu;
    SET_GPR_U32(ctx, 31, 0x642DF4u);
    ctx->pc = 0x642DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642DECu;
    // 0x642df0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x642DECu, 0x642DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642DF4u;
label_642df4:
    // 0x642df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x642df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642df8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x642df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642dfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x642dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e00: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x642e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e04: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x642e04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e08: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x642E08u;
    SET_GPR_U32(ctx, 31, 0x642E10u);
    ctx->pc = 0x642E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642E08u;
    // 0x642e0c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x642E08u, 0x642E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642E10u;
label_642e10:
    // 0x642e10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x642e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x642e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x642e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e1c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x642e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e20: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x642e20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e24: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x642E24u;
    SET_GPR_U32(ctx, 31, 0x642E2Cu);
    ctx->pc = 0x642E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642E24u;
    // 0x642e28: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x642E24u, 0x642E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642E2Cu;
label_642e2c:
    // 0x642e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x642e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x642e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x642e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e38: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x642e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e3c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x642e3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e40: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x642E40u;
    SET_GPR_U32(ctx, 31, 0x642E48u);
    ctx->pc = 0x642E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642E40u;
    // 0x642e44: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x642E40u, 0x642E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642E48u;
label_642e48:
    // 0x642e48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x642e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x642e4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642e50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x642e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x642e54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x642e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x642e58: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x642e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x642e5c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x642e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x642e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642e64: 0x3e00008  jr          $ra
    ctx->pc = 0x642E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642E64u;
        // 0x642e68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642E6Cu;
    // 0x642e6c: 0x0  nop
    ctx->pc = 0x642e6cu;
    // NOP
}
