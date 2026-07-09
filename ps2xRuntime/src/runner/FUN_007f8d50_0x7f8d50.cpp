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

// Function: FUN_007f8d50
// Address: 0x7f8d50 - 0x7f8e20
void FUN_007f8d50_0x7f8d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8d50_0x7f8d50");
#endif

    switch (ctx->pc) {
        case 0x7f8d80u: goto label_7f8d80;
        case 0x7f8d88u: goto label_7f8d88;
        case 0x7f8db8u: goto label_7f8db8;
        default: break;
    }

    ctx->pc = 0x7f8d50u;

    // 0x7f8d50: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x7f8d50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8d54: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7f8d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8d58: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7f8d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8d5c: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x7f8d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x7f8d60: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7f8d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7f8d64: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x7f8d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8d68: 0x147102a  slt         $v0, $t2, $a3
    ctx->pc = 0x7f8d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7f8d6c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7F8D6Cu;
    {
        const bool branch_taken_0x7f8d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D6Cu;
        // 0x7f8d70: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d6c) {
            ctx->pc = 0x7F8DFCu;
            goto label_7f8dfc;
        }
    }
    ctx->pc = 0x7F8D74u;
    // 0x7f8d74: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7f8d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7f8d78: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7f8d78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8d7c: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x7f8d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7f8d80:
    // 0x7f8d80: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7f8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7f8d84: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7f8d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7f8d88:
    // 0x7f8d88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f8d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f8d8c: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x7f8d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f8d90: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F8D90u;
    {
        const bool branch_taken_0x7f8d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D90u;
        // 0x7f8d94: 0x86102a  slt         $v0, $a0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d90) {
            ctx->pc = 0x7F8DACu;
            goto label_7f8dac;
        }
    }
    ctx->pc = 0x7F8D98u;
    // 0x7f8d98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F8D98u;
    {
        const bool branch_taken_0x7f8d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D98u;
        // 0x7f8d9c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d98) {
            ctx->pc = 0x7F8DACu;
            goto label_7f8dac;
        }
    }
    ctx->pc = 0x7F8DA0u;
    // 0x7f8da0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x7f8da0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x7f8da4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F8DA4u;
    {
        const bool branch_taken_0x7f8da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8DA4u;
        // 0x7f8da8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8da4) {
            ctx->pc = 0x7F8D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8d88;
        }
    }
    ctx->pc = 0x7F8DACu;
label_7f8dac:
    // 0x7f8dac: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7f8dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7f8db0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7f8db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7f8db4: 0x0  nop
    ctx->pc = 0x7f8db4u;
    // NOP
label_7f8db8:
    // 0x7f8db8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f8db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f8dbc: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x7f8dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f8dc0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F8DC0u;
    {
        const bool branch_taken_0x7f8dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8DC0u;
        // 0x7f8dc4: 0x147102a  slt         $v0, $t2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8dc0) {
            ctx->pc = 0x7F8DDCu;
            goto label_7f8ddc;
        }
    }
    ctx->pc = 0x7F8DC8u;
    // 0x7f8dc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F8DC8u;
    {
        const bool branch_taken_0x7f8dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8DC8u;
        // 0x7f8dcc: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8dc8) {
            ctx->pc = 0x7F8DDCu;
            goto label_7f8ddc;
        }
    }
    ctx->pc = 0x7F8DD0u;
    // 0x7f8dd0: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x7f8dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x7f8dd4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F8DD4u;
    {
        const bool branch_taken_0x7f8dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8DD4u;
        // 0x7f8dd8: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8dd4) {
            ctx->pc = 0x7F8DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8db8;
        }
    }
    ctx->pc = 0x7F8DDCu;
label_7f8ddc:
    // 0x7f8ddc: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x7f8ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7f8de0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F8DE0u;
    {
        const bool branch_taken_0x7f8de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8DE0u;
        // 0x7f8de4: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8de0) {
            ctx->pc = 0x7F8E00u;
            goto label_7f8e00;
        }
    }
    ctx->pc = 0x7F8DE8u;
    // 0x7f8de8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7f8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7f8dec: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x7f8decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7f8df0: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x7f8df0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x7f8df4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x7F8DF4u;
    {
        const bool branch_taken_0x7f8df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8DF4u;
        // 0x7f8df8: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8df4) {
            ctx->pc = 0x7F8D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8d80;
        }
    }
    ctx->pc = 0x7F8DFCu;
label_7f8dfc:
    // 0x7f8dfc: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7f8dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_7f8e00:
    // 0x7f8e00: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x7f8e00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x7f8e04: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7f8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7f8e08: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7f8e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7f8e0c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x7f8e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f8e10: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7f8e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e14: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7f8e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7f8e18: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8E18u;
        // 0x7f8e1c: 0xac6b0000  sw          $t3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8E20u;
}
