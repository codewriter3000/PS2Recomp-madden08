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

// Function: sub_003A9D10
// Address: 0x3a9d10 - 0x3a9e18
void sub_003A9D10_0x3a9d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9D10_0x3a9d10");
#endif

    switch (ctx->pc) {
        case 0x3a9d44u: goto label_3a9d44;
        case 0x3a9d60u: goto label_3a9d60;
        case 0x3a9d90u: goto label_3a9d90;
        case 0x3a9dd0u: goto label_3a9dd0;
        case 0x3a9ddcu: goto label_3a9ddc;
        case 0x3a9df0u: goto label_3a9df0;
        default: break;
    }

    ctx->pc = 0x3a9d10u;

    // 0x3a9d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9d14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9d18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9d1c: 0x244208f8  addiu       $v0, $v0, 0x8F8
    ctx->pc = 0x3a9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2296));
    // 0x3a9d20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a9d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9d2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a9d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a9d30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a9d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a9d34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9D34u;
    {
        const bool branch_taken_0x3a9d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9D34u;
        // 0x3a9d38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9d34) {
            ctx->pc = 0x3A9D44u;
            goto label_3a9d44;
        }
    }
    ctx->pc = 0x3A9D3Cu;
    // 0x3a9d3c: 0xc0e8730  jal         func_3A1CC0
    ctx->pc = 0x3A9D3Cu;
    SET_GPR_U32(ctx, 31, 0x3A9D44u);
    ctx->pc = 0x3A1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1CC0u, 0x3A9D3Cu, 0x3A9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9D44u;
label_3a9d44:
    // 0x3a9d44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9d48: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a9d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a9d4c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a9d50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9D50u;
    {
        const bool branch_taken_0x3a9d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9D50u;
        // 0x3a9d54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9d50) {
            ctx->pc = 0x3A9D60u;
            goto label_3a9d60;
        }
    }
    ctx->pc = 0x3A9D58u;
    // 0x3a9d58: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A9D58u;
    SET_GPR_U32(ctx, 31, 0x3A9D60u);
    ctx->pc = 0x3A9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9D58u;
    // 0x3a9d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A9D58u, 0x3A9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9D60u;
label_3a9d60:
    // 0x3a9d60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9D6Cu;
        // 0x3a9d70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9D74u;
    // 0x3a9d74: 0x0  nop
    ctx->pc = 0x3a9d74u;
    // NOP
    // 0x3a9d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a9d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a9d7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9d80: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a9d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a9d84: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a9d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9d88: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A9D88u;
    SET_GPR_U32(ctx, 31, 0x3A9D90u);
    ctx->pc = 0x3A9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9D88u;
    // 0x3a9d8c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A9D88u, 0x3A9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9D90u;
label_3a9d90:
    // 0x3a9d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9d94: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9D94u;
        // 0x3a9d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9D9Cu;
    // 0x3a9d9c: 0x0  nop
    ctx->pc = 0x3a9d9cu;
    // NOP
    // 0x3a9da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9da4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9da8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9dac: 0x24420918  addiu       $v0, $v0, 0x918
    ctx->pc = 0x3a9dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2328));
    // 0x3a9db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9db4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9dbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9dc0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a9dc4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a9dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a9dc8: 0xc0ea796  jal         func_3A9E58
    ctx->pc = 0x3A9DC8u;
    SET_GPR_U32(ctx, 31, 0x3A9DD0u);
    ctx->pc = 0x3A9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9DC8u;
    // 0x3a9dcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9E58u, 0x3A9DC8u, 0x3A9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9DD0u;
label_3a9dd0:
    // 0x3a9dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9dd4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A9DD4u;
    SET_GPR_U32(ctx, 31, 0x3A9DDCu);
    ctx->pc = 0x3A9DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9DD4u;
    // 0x3a9dd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A9DD4u, 0x3A9DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9DDCu;
label_3a9ddc:
    // 0x3a9ddc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9ddcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a9de0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9DE0u;
    {
        const bool branch_taken_0x3a9de0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9DE0u;
        // 0x3a9de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9de0) {
            ctx->pc = 0x3A9DF0u;
            goto label_3a9df0;
        }
    }
    ctx->pc = 0x3A9DE8u;
    // 0x3a9de8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A9DE8u;
    SET_GPR_U32(ctx, 31, 0x3A9DF0u);
    ctx->pc = 0x3A9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9DE8u;
    // 0x3a9dec: 0x240500b0  addiu       $a1, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9DE8u, 0x3A9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9DF0u;
label_3a9df0:
    // 0x3a9df0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9df4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9DFCu;
        // 0x3a9e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9E04u;
    // 0x3a9e04: 0x0  nop
    ctx->pc = 0x3a9e04u;
    // NOP
    // 0x3a9e08: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a9e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a9e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9E0Cu;
        // 0x3a9e10: 0x24425a68  addiu       $v0, $v0, 0x5A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9E14u;
    // 0x3a9e14: 0x0  nop
    ctx->pc = 0x3a9e14u;
    // NOP
}
