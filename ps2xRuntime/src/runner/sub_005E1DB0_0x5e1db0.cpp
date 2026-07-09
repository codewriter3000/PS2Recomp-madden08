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

// Function: sub_005E1DB0
// Address: 0x5e1db0 - 0x5e1e10
void sub_005E1DB0_0x5e1db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1DB0_0x5e1db0");
#endif

    switch (ctx->pc) {
        case 0x5e1dc4u: goto label_5e1dc4;
        case 0x5e1dd0u: goto label_5e1dd0;
        case 0x5e1ddcu: goto label_5e1ddc;
        case 0x5e1df4u: goto label_5e1df4;
        case 0x5e1dfcu: goto label_5e1dfc;
        default: break;
    }

    ctx->pc = 0x5e1db0u;

    // 0x5e1db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e1db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e1db4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e1db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e1db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e1db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1dbc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1DBCu;
    SET_GPR_U32(ctx, 31, 0x5E1DC4u);
    ctx->pc = 0x5E1DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1DBCu;
    // 0x5e1dc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1DBCu, 0x5E1DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1DC4u;
label_5e1dc4:
    // 0x5e1dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1dc8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1DC8u;
    SET_GPR_U32(ctx, 31, 0x5E1DD0u);
    ctx->pc = 0x5E1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1DC8u;
    // 0x5e1dcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1DC8u, 0x5E1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1DD0u;
label_5e1dd0:
    // 0x5e1dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e1dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1dd4: 0xc18fda4  jal         func_63F690
    ctx->pc = 0x5E1DD4u;
    SET_GPR_U32(ctx, 31, 0x5E1DDCu);
    ctx->pc = 0x5E1DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1DD4u;
    // 0x5e1dd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F690u, 0x5E1DD4u, 0x5E1DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1DDCu;
label_5e1ddc:
    // 0x5e1ddc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1de0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e1de4: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E1DE4u;
    {
        const bool branch_taken_0x5e1de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e1de4) {
            ctx->pc = 0x5E1DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E1DE4u;
            // 0x5e1de8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E1E00u;
            goto label_5e1e00;
        }
    }
    ctx->pc = 0x5E1DECu;
    // 0x5e1dec: 0xc178732  jal         func_5E1CC8
    ctx->pc = 0x5E1DECu;
    SET_GPR_U32(ctx, 31, 0x5E1DF4u);
    ctx->pc = 0x5E1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1DECu;
    // 0x5e1df0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1CC8u, 0x5E1DECu, 0x5E1DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1DF4u;
label_5e1df4:
    // 0x5e1df4: 0xc1786d2  jal         func_5E1B48
    ctx->pc = 0x5E1DF4u;
    SET_GPR_U32(ctx, 31, 0x5E1DFCu);
    ctx->pc = 0x5E1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1DF4u;
    // 0x5e1df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1B48u, 0x5E1DF4u, 0x5E1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1DFCu;
label_5e1dfc:
    // 0x5e1dfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e1dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e1e00:
    // 0x5e1e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e1e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1e04: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1E04u;
        // 0x5e1e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1E0Cu;
    // 0x5e1e0c: 0x0  nop
    ctx->pc = 0x5e1e0cu;
    // NOP
}
