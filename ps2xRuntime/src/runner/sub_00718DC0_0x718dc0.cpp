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

// Function: sub_00718DC0
// Address: 0x718dc0 - 0x718e38
void sub_00718DC0_0x718dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718DC0_0x718dc0");
#endif

    switch (ctx->pc) {
        case 0x718dfcu: goto label_718dfc;
        case 0x718e10u: goto label_718e10;
        case 0x718e20u: goto label_718e20;
        default: break;
    }

    ctx->pc = 0x718dc0u;

    // 0x718dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x718dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x718dc4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x718dc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x718dc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x718dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x718dcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x718dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x718dd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x718dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718dd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x718dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x718dd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x718dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718ddc: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x718DDCu;
    {
        const bool branch_taken_0x718ddc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x718DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718DDCu;
        // 0x718de0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718ddc) {
            ctx->pc = 0x718E04u;
            goto label_718e04;
        }
    }
    ctx->pc = 0x718DE4u;
    // 0x718de4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718de8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x718de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718dec: 0x24a56420  addiu       $a1, $a1, 0x6420
    ctx->pc = 0x718decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25632));
    // 0x718df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718df4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718DF4u;
    SET_GPR_U32(ctx, 31, 0x718DFCu);
    ctx->pc = 0x718DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718DF4u;
    // 0x718df8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718DF4u, 0x718DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718DFCu;
label_718dfc:
    // 0x718dfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x718DFCu;
    {
        const bool branch_taken_0x718dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718DFCu;
        // 0x718e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718dfc) {
            ctx->pc = 0x718E14u;
            goto label_718e14;
        }
    }
    ctx->pc = 0x718E04u;
label_718e04:
    // 0x718e04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x718e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e08: 0xc1d3312  jal         func_74CC48
    ctx->pc = 0x718E08u;
    SET_GPR_U32(ctx, 31, 0x718E10u);
    ctx->pc = 0x718E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718E08u;
    // 0x718e0c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC48u, 0x718E08u, 0x718E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718E10u;
label_718e10:
    // 0x718e10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x718e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_718e14:
    // 0x718e14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x718e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e18: 0xc1c61be  jal         func_7186F8
    ctx->pc = 0x718E18u;
    SET_GPR_U32(ctx, 31, 0x718E20u);
    ctx->pc = 0x718E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718E18u;
    // 0x718e1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186F8u, 0x718E18u, 0x718E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718E20u;
label_718e20:
    // 0x718e20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x718e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718e24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x718e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718e28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x718e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x718e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x718E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718E2Cu;
        // 0x718e30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718E34u;
    // 0x718e34: 0x0  nop
    ctx->pc = 0x718e34u;
    // NOP
}
