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

// Function: FUN_006e3dc0
// Address: 0x6e3dc0 - 0x6e3e38
void FUN_006e3dc0_0x6e3dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e3dc0_0x6e3dc0");
#endif

    switch (ctx->pc) {
        case 0x6e3df8u: goto label_6e3df8;
        case 0x6e3e08u: goto label_6e3e08;
        case 0x6e3e24u: goto label_6e3e24;
        default: break;
    }

    ctx->pc = 0x6e3dc0u;

    // 0x6e3dc0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6e3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6e3dc4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3dc8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6e3dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6e3dcc: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6e3dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6e3dd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e3dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3dd4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6e3dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6e3dd8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E3DD8u;
    {
        const bool branch_taken_0x6e3dd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3DD8u;
        // 0x6e3ddc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3dd8) {
            ctx->pc = 0x6E3E10u;
            goto label_6e3e10;
        }
    }
    ctx->pc = 0x6E3DE0u;
    // 0x6e3de0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e3de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3de4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3de8: 0x24a5dc70  addiu       $a1, $a1, -0x2390
    ctx->pc = 0x6e3de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958192));
    // 0x6e3dec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3df0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3DF0u;
    SET_GPR_U32(ctx, 31, 0x6E3DF8u);
    ctx->pc = 0x6E3DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3DF0u;
    // 0x6e3df4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3DF0u, 0x6E3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3DF8u;
label_6e3df8:
    // 0x6e3df8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3dfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e3dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3e00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3E00u;
    SET_GPR_U32(ctx, 31, 0x6E3E08u);
    ctx->pc = 0x6E3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3E00u;
    // 0x6e3e04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3E00u, 0x6E3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3E08u;
label_6e3e08:
    // 0x6e3e08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3E08u;
    {
        const bool branch_taken_0x6e3e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3E08u;
        // 0x6e3e0c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3e08) {
            ctx->pc = 0x6E3E28u;
            goto label_6e3e28;
        }
    }
    ctx->pc = 0x6E3E10u;
label_6e3e10:
    // 0x6e3e10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3e10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3e18: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e3e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e3e1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3E1Cu;
    SET_GPR_U32(ctx, 31, 0x6E3E24u);
    ctx->pc = 0x6E3E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3E1Cu;
    // 0x6e3e20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3E1Cu, 0x6E3E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3E24u;
label_6e3e24:
    // 0x6e3e24: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6e3e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_6e3e28:
    // 0x6e3e28: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6e3e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6e3e2c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6e3e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6e3e30: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3E30u;
        // 0x6e3e34: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3E38u;
}
