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

// Function: sub_00743D70
// Address: 0x743d70 - 0x743e10
void sub_00743D70_0x743d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743D70_0x743d70");
#endif

    switch (ctx->pc) {
        case 0x743d90u: goto label_743d90;
        case 0x743da8u: goto label_743da8;
        case 0x743df4u: goto label_743df4;
        case 0x743e04u: goto label_743e04;
        default: break;
    }

    ctx->pc = 0x743d70u;

    // 0x743d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x743d74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x743d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743d78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x743d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x743d7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x743d80: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x743d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743d84: 0x8c8500fc  lw          $a1, 0xFC($a0)
    ctx->pc = 0x743d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x743d88: 0xc1d13f6  jal         func_744FD8
    ctx->pc = 0x743D88u;
    SET_GPR_U32(ctx, 31, 0x743D90u);
    ctx->pc = 0x743D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743D88u;
    // 0x743d8c: 0x24840dcc  addiu       $a0, $a0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744FD8u, 0x743D88u, 0x743D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743D90u;
label_743d90:
    // 0x743d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x743D90u;
    {
        const bool branch_taken_0x743d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743D90u;
        // 0x743d94: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743d90) {
            ctx->pc = 0x743DA8u;
            goto label_743da8;
        }
    }
    ctx->pc = 0x743D98u;
    // 0x743d98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743d9c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x743d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x743da0: 0xc1d1fc0  jal         func_747F00
    ctx->pc = 0x743DA0u;
    SET_GPR_U32(ctx, 31, 0x743DA8u);
    ctx->pc = 0x743DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743DA0u;
    // 0x743da4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x743DA0u, 0x743DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743DA8u;
label_743da8:
    // 0x743da8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x743da8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743db0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x743db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743db4: 0x3e00008  jr          $ra
    ctx->pc = 0x743DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DB4u;
        // 0x743db8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743DBCu;
    // 0x743dbc: 0x0  nop
    ctx->pc = 0x743dbcu;
    // NOP
    // 0x743dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x743dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x743dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x743dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743dc8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x743DC8u;
    {
        const bool branch_taken_0x743dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x743DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DC8u;
        // 0x743dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743dc8) {
            ctx->pc = 0x743DECu;
            goto label_743dec;
        }
    }
    ctx->pc = 0x743DD0u;
    // 0x743dd0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x743dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x743dd4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x743DD4u;
    {
        const bool branch_taken_0x743dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DD4u;
        // 0x743dd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743dd4) {
            ctx->pc = 0x743E08u;
            goto label_743e08;
        }
    }
    ctx->pc = 0x743DDCu;
    // 0x743ddc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x743DDCu;
    {
        const bool branch_taken_0x743ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x743ddc) {
            ctx->pc = 0x743DFCu;
            goto label_743dfc;
        }
    }
    ctx->pc = 0x743DE4u;
    // 0x743de4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x743DE4u;
    {
        const bool branch_taken_0x743de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x743de4) {
            ctx->pc = 0x743E08u;
            goto label_743e08;
        }
    }
    ctx->pc = 0x743DECu;
label_743dec:
    // 0x743dec: 0xc1d0f84  jal         func_743E10
    ctx->pc = 0x743DECu;
    SET_GPR_U32(ctx, 31, 0x743DF4u);
    ctx->pc = 0x743DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743DECu;
    // 0x743df0: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743E10u, 0x743DECu, 0x743DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743DF4u;
label_743df4:
    // 0x743df4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x743DF4u;
    {
        const bool branch_taken_0x743df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DF4u;
        // 0x743df8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743df4) {
            ctx->pc = 0x743E08u;
            goto label_743e08;
        }
    }
    ctx->pc = 0x743DFCu;
label_743dfc:
    // 0x743dfc: 0xc1d0faa  jal         func_743EA8
    ctx->pc = 0x743DFCu;
    SET_GPR_U32(ctx, 31, 0x743E04u);
    ctx->pc = 0x743E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743DFCu;
    // 0x743e00: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743EA8u, 0x743DFCu, 0x743E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743E04u;
label_743e04:
    // 0x743e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_743e08:
    // 0x743e08: 0x3e00008  jr          $ra
    ctx->pc = 0x743E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E08u;
        // 0x743e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743E10u;
}
