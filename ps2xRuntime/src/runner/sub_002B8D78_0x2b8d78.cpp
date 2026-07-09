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

// Function: sub_002B8D78
// Address: 0x2b8d78 - 0x2b8e38
void sub_002B8D78_0x2b8d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8D78_0x2b8d78");
#endif

    switch (ctx->pc) {
        case 0x2b8dd4u: goto label_2b8dd4;
        case 0x2b8df0u: goto label_2b8df0;
        case 0x2b8e0cu: goto label_2b8e0c;
        case 0x2b8e28u: goto label_2b8e28;
        default: break;
    }

    ctx->pc = 0x2b8d78u;

    // 0x2b8d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8d7c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2b8d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2b8d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8d84: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B8D84u;
    {
        const bool branch_taken_0x2b8d84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D84u;
        // 0x2b8d88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8d84) {
            ctx->pc = 0x2B8DDCu;
            goto label_2b8ddc;
        }
    }
    ctx->pc = 0x2B8D8Cu;
    // 0x2b8d8c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2b8d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b8d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B8D90u;
    {
        const bool branch_taken_0x2b8d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D90u;
        // 0x2b8d94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8d90) {
            ctx->pc = 0x2B8DA8u;
            goto label_2b8da8;
        }
    }
    ctx->pc = 0x2B8D98u;
    // 0x2b8d98: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B8D98u;
    {
        const bool branch_taken_0x2b8d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D98u;
        // 0x2b8d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8d98) {
            ctx->pc = 0x2B8DF8u;
            goto label_2b8df8;
        }
    }
    ctx->pc = 0x2B8DA0u;
    // 0x2b8da0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2B8DA0u;
    {
        const bool branch_taken_0x2b8da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DA0u;
        // 0x2b8da4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8da0) {
            ctx->pc = 0x2B8E2Cu;
            goto label_2b8e2c;
        }
    }
    ctx->pc = 0x2B8DA8u;
label_2b8da8:
    // 0x2b8da8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B8DA8u;
    {
        const bool branch_taken_0x2b8da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DA8u;
        // 0x2b8dac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8da8) {
            ctx->pc = 0x2B8DC0u;
            goto label_2b8dc0;
        }
    }
    ctx->pc = 0x2B8DB0u;
    // 0x2b8db0: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B8DB0u;
    {
        const bool branch_taken_0x2b8db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B8DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DB0u;
        // 0x2b8db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8db0) {
            ctx->pc = 0x2B8E14u;
            goto label_2b8e14;
        }
    }
    ctx->pc = 0x2B8DB8u;
    // 0x2b8db8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B8DB8u;
    {
        const bool branch_taken_0x2b8db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DB8u;
        // 0x2b8dbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8db8) {
            ctx->pc = 0x2B8E2Cu;
            goto label_2b8e2c;
        }
    }
    ctx->pc = 0x2B8DC0u;
label_2b8dc0:
    // 0x2b8dc0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b8dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8dc4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b8dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8dc8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b8dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8dcc: 0xc0ae868  jal         func_2BA1A0
    ctx->pc = 0x2B8DCCu;
    SET_GPR_U32(ctx, 31, 0x2B8DD4u);
    ctx->pc = 0x2B8DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DCCu;
    // 0x2b8dd0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA1A0u, 0x2B8DCCu, 0x2B8DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DD4u;
label_2b8dd4:
    // 0x2b8dd4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B8DD4u;
    {
        const bool branch_taken_0x2b8dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DD4u;
        // 0x2b8dd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8dd4) {
            ctx->pc = 0x2B8E2Cu;
            goto label_2b8e2c;
        }
    }
    ctx->pc = 0x2B8DDCu;
label_2b8ddc:
    // 0x2b8ddc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b8ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8de0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b8de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8de4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b8de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8de8: 0xc0aec4c  jal         func_2BB130
    ctx->pc = 0x2B8DE8u;
    SET_GPR_U32(ctx, 31, 0x2B8DF0u);
    ctx->pc = 0x2B8DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DE8u;
    // 0x2b8dec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB130u, 0x2B8DE8u, 0x2B8DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DF0u;
label_2b8df0:
    // 0x2b8df0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B8DF0u;
    {
        const bool branch_taken_0x2b8df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DF0u;
        // 0x2b8df4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8df0) {
            ctx->pc = 0x2B8E2Cu;
            goto label_2b8e2c;
        }
    }
    ctx->pc = 0x2B8DF8u;
label_2b8df8:
    // 0x2b8df8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b8df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8dfc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b8dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e00: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b8e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e04: 0xc0ae342  jal         func_2B8D08
    ctx->pc = 0x2B8E04u;
    SET_GPR_U32(ctx, 31, 0x2B8E0Cu);
    ctx->pc = 0x2B8E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E04u;
    // 0x2b8e08: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8D08u, 0x2B8E04u, 0x2B8E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E0Cu;
label_2b8e0c:
    // 0x2b8e0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B8E0Cu;
    {
        const bool branch_taken_0x2b8e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E0Cu;
        // 0x2b8e10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8e0c) {
            ctx->pc = 0x2B8E2Cu;
            goto label_2b8e2c;
        }
    }
    ctx->pc = 0x2B8E14u;
label_2b8e14:
    // 0x2b8e14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b8e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e18: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b8e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e1c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b8e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e20: 0xc0aece2  jal         func_2BB388
    ctx->pc = 0x2B8E20u;
    SET_GPR_U32(ctx, 31, 0x2B8E28u);
    ctx->pc = 0x2B8E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E20u;
    // 0x2b8e24: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB388u, 0x2B8E20u, 0x2B8E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E28u;
label_2b8e28:
    // 0x2b8e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b8e2c:
    // 0x2b8e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E2Cu;
        // 0x2b8e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8E34u;
    // 0x2b8e34: 0x0  nop
    ctx->pc = 0x2b8e34u;
    // NOP
}
