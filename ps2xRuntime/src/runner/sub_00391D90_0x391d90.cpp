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

// Function: sub_00391D90
// Address: 0x391d90 - 0x391e30
void sub_00391D90_0x391d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391D90_0x391d90");
#endif

    switch (ctx->pc) {
        case 0x391db0u: goto label_391db0;
        case 0x391dccu: goto label_391dcc;
        case 0x391dd8u: goto label_391dd8;
        case 0x391e24u: goto label_391e24;
        default: break;
    }

    ctx->pc = 0x391d90u;

    // 0x391d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x391d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x391d94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x391d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x391d98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x391d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x391d9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x391d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391da0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x391da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x391da4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x391da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391dac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x391dacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_391db0:
    // 0x391db0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x391db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x391db4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x391db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x391db8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x391DB8u;
    {
        const bool branch_taken_0x391db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391DB8u;
        // 0x391dbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391db8) {
            ctx->pc = 0x391DE4u;
            goto label_391de4;
        }
    }
    ctx->pc = 0x391DC0u;
    // 0x391dc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x391dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391dc4: 0xc0e49bc  jal         func_3926F0
    ctx->pc = 0x391DC4u;
    SET_GPR_U32(ctx, 31, 0x391DCCu);
    ctx->pc = 0x391DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391DC4u;
    // 0x391dc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3926F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3926F0u, 0x391DC4u, 0x391DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391DCCu;
label_391dcc:
    // 0x391dcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x391dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391dd0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x391DD0u;
    SET_GPR_U32(ctx, 31, 0x391DD8u);
    ctx->pc = 0x391DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391DD0u;
    // 0x391dd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x391DD0u, 0x391DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391DD8u;
label_391dd8:
    // 0x391dd8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x391DD8u;
    {
        const bool branch_taken_0x391dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x391dd8) {
            ctx->pc = 0x391DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391DD8u;
            // 0x391ddc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_391db0;
        }
    }
    ctx->pc = 0x391DE0u;
    // 0x391de0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x391de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391de4:
    // 0x391de4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x391de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x391de8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x391de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x391dec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x391decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x391df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391df4: 0x3e00008  jr          $ra
    ctx->pc = 0x391DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391DF4u;
        // 0x391df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391DFCu;
    // 0x391dfc: 0x0  nop
    ctx->pc = 0x391dfcu;
    // NOP
    // 0x391e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x391e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x391e04: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x391e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x391e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391e0c: 0xac860030  sw          $a2, 0x30($a0)
    ctx->pc = 0x391e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
    // 0x391e10: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x391e10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
    // 0x391e14: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391e14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391e18: 0x24451218  addiu       $a1, $v0, 0x1218
    ctx->pc = 0x391e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4632));
    // 0x391e1c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x391E1Cu;
    SET_GPR_U32(ctx, 31, 0x391E24u);
    ctx->pc = 0x391E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391E1Cu;
    // 0x391e20: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391E1Cu, 0x391E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391E24u;
label_391e24:
    // 0x391e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391e28: 0x3e00008  jr          $ra
    ctx->pc = 0x391E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391E28u;
        // 0x391e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391E30u;
}
