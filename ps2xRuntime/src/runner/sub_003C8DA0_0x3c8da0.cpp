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

// Function: sub_003C8DA0
// Address: 0x3c8da0 - 0x3c8e00
void sub_003C8DA0_0x3c8da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C8DA0_0x3c8da0");
#endif

    switch (ctx->pc) {
        case 0x3c8dd0u: goto label_3c8dd0;
        case 0x3c8de0u: goto label_3c8de0;
        case 0x3c8df0u: goto label_3c8df0;
        default: break;
    }

    ctx->pc = 0x3c8da0u;

    // 0x3c8da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c8da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c8da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c8da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c8da8: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C8DA8u;
    {
        const bool branch_taken_0x3c8da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DA8u;
        // 0x3c8dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8da8) {
            ctx->pc = 0x3C8DD8u;
            goto label_3c8dd8;
        }
    }
    ctx->pc = 0x3C8DB0u;
    // 0x3c8db0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8DB0u;
    {
        const bool branch_taken_0x3c8db0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DB0u;
        // 0x3c8db4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8db0) {
            ctx->pc = 0x3C8DC8u;
            goto label_3c8dc8;
        }
    }
    ctx->pc = 0x3C8DB8u;
    // 0x3c8db8: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C8DB8u;
    {
        const bool branch_taken_0x3c8db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DB8u;
        // 0x3c8dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8db8) {
            ctx->pc = 0x3C8DE8u;
            goto label_3c8de8;
        }
    }
    ctx->pc = 0x3C8DC0u;
    // 0x3c8dc0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3C8DC0u;
    {
        const bool branch_taken_0x3c8dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DC0u;
        // 0x3c8dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8dc0) {
            ctx->pc = 0x3C8DF4u;
            goto label_3c8df4;
        }
    }
    ctx->pc = 0x3C8DC8u;
label_3c8dc8:
    // 0x3c8dc8: 0xc0f350a  jal         func_3CD428
    ctx->pc = 0x3C8DC8u;
    SET_GPR_U32(ctx, 31, 0x3C8DD0u);
    ctx->pc = 0x3C8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8DC8u;
    // 0x3c8dcc: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD428u, 0x3C8DC8u, 0x3C8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8DD0u;
label_3c8dd0:
    // 0x3c8dd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C8DD0u;
    {
        const bool branch_taken_0x3c8dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DD0u;
        // 0x3c8dd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8dd0) {
            ctx->pc = 0x3C8DF4u;
            goto label_3c8df4;
        }
    }
    ctx->pc = 0x3C8DD8u;
label_3c8dd8:
    // 0x3c8dd8: 0xc0f350e  jal         func_3CD438
    ctx->pc = 0x3C8DD8u;
    SET_GPR_U32(ctx, 31, 0x3C8DE0u);
    ctx->pc = 0x3C8DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8DD8u;
    // 0x3c8ddc: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD438u, 0x3C8DD8u, 0x3C8DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8DE0u;
label_3c8de0:
    // 0x3c8de0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C8DE0u;
    {
        const bool branch_taken_0x3c8de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DE0u;
        // 0x3c8de4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8de0) {
            ctx->pc = 0x3C8DF4u;
            goto label_3c8df4;
        }
    }
    ctx->pc = 0x3C8DE8u;
label_3c8de8:
    // 0x3c8de8: 0xc0f3512  jal         func_3CD448
    ctx->pc = 0x3C8DE8u;
    SET_GPR_U32(ctx, 31, 0x3C8DF0u);
    ctx->pc = 0x3C8DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8DE8u;
    // 0x3c8dec: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD448u, 0x3C8DE8u, 0x3C8DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8DF0u;
label_3c8df0:
    // 0x3c8df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8df4:
    // 0x3c8df4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8DF4u;
        // 0x3c8df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8DFCu;
    // 0x3c8dfc: 0x0  nop
    ctx->pc = 0x3c8dfcu;
    // NOP
}
