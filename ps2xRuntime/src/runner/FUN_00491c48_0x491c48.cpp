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

// Function: FUN_00491c48
// Address: 0x491c48 - 0x491d40
void FUN_00491c48_0x491c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00491c48_0x491c48");
#endif

    switch (ctx->pc) {
        case 0x491c88u: goto label_491c88;
        case 0x491cf0u: goto label_491cf0;
        default: break;
    }

    ctx->pc = 0x491c48u;

    // 0x491c48: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x491c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x491c4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x491c4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x491c50: 0x244aea80  addiu       $t2, $v0, -0x1580
    ctx->pc = 0x491c50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961792));
    // 0x491c54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x491c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x491c58: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x491c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x491c5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x491c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x491c60: 0x2470ea38  addiu       $s0, $v1, -0x15C8
    ctx->pc = 0x491c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961720));
    // 0x491c64: 0x25590004  addiu       $t9, $t2, 0x4
    ctx->pc = 0x491c64u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x491c68: 0x140c02d  daddu       $t8, $t2, $zero
    ctx->pc = 0x491c68u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491c6c: 0x244f4e30  addiu       $t7, $v0, 0x4E30
    ctx->pc = 0x491c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 20016));
    // 0x491c70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x491c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491c74: 0x240e0077  addiu       $t6, $zero, 0x77
    ctx->pc = 0x491c74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x491c78: 0x240d0078  addiu       $t5, $zero, 0x78
    ctx->pc = 0x491c78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x491c7c: 0x240c0076  addiu       $t4, $zero, 0x76
    ctx->pc = 0x491c7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x491c80: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x491c80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x491c84: 0x0  nop
    ctx->pc = 0x491c84u;
    // NOP
label_491c88:
    // 0x491c88: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x491c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x491c8c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x491c8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491c90: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x491c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x491c94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x491c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x491c98: 0x144e0003  bne         $v0, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x491C98u;
    {
        const bool branch_taken_0x491c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x491C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491C98u;
        // 0x491c9c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491c98) {
            ctx->pc = 0x491CA8u;
            goto label_491ca8;
        }
    }
    ctx->pc = 0x491CA0u;
    // 0x491ca0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x491CA0u;
    {
        const bool branch_taken_0x491ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CA0u;
        // 0x491ca4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491ca0) {
            ctx->pc = 0x491D24u;
            goto label_491d24;
        }
    }
    ctx->pc = 0x491CA8u;
label_491ca8:
    // 0x491ca8: 0x144d0003  bne         $v0, $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x491CA8u;
    {
        const bool branch_taken_0x491ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x491CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CA8u;
        // 0x491cac: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491ca8) {
            ctx->pc = 0x491CB8u;
            goto label_491cb8;
        }
    }
    ctx->pc = 0x491CB0u;
    // 0x491cb0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x491CB0u;
    {
        const bool branch_taken_0x491cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CB0u;
        // 0x491cb4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491cb0) {
            ctx->pc = 0x491D24u;
            goto label_491d24;
        }
    }
    ctx->pc = 0x491CB8u;
label_491cb8:
    // 0x491cb8: 0x104c0018  beq         $v0, $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x491CB8u;
    {
        const bool branch_taken_0x491cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        ctx->pc = 0x491CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CB8u;
        // 0x491cbc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491cb8) {
            ctx->pc = 0x491D1Cu;
            goto label_491d1c;
        }
    }
    ctx->pc = 0x491CC0u;
    // 0x491cc0: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x491cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x491cc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x491cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x491cc8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x491cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x491ccc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x491cccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x491cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x491cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491cd4: 0x106b000d  beq         $v1, $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x491CD4u;
    {
        const bool branch_taken_0x491cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x491CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CD4u;
        // 0x491cd8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491cd4) {
            ctx->pc = 0x491D0Cu;
            goto label_491d0c;
        }
    }
    ctx->pc = 0x491CDCu;
    // 0x491cdc: 0x8c42ea80  lw          $v0, -0x1580($v0)
    ctx->pc = 0x491cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961792)));
    // 0x491ce0: 0x1047000a  beq         $v0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x491CE0u;
    {
        const bool branch_taken_0x491ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x491CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CE0u;
        // 0x491ce4: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491ce0) {
            ctx->pc = 0x491D0Cu;
            goto label_491d0c;
        }
    }
    ctx->pc = 0x491CE8u;
    // 0x491ce8: 0x300182d  daddu       $v1, $t8, $zero
    ctx->pc = 0x491ce8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491cec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x491cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_491cf0:
    // 0x491cf0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x491cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x491cf4: 0x10480005  beq         $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x491CF4u;
    {
        const bool branch_taken_0x491cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x491CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491CF4u;
        // 0x491cf8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491cf4) {
            ctx->pc = 0x491D0Cu;
            goto label_491d0c;
        }
    }
    ctx->pc = 0x491CFCu;
    // 0x491cfc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x491cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x491d00: 0x0  nop
    ctx->pc = 0x491d00u;
    // NOP
    // 0x491d04: 0x1447fffa  bne         $v0, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x491D04u;
    {
        const bool branch_taken_0x491d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x491D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491D04u;
        // 0x491d08: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491d04) {
            ctx->pc = 0x491CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491cf0;
        }
    }
    ctx->pc = 0x491D0Cu;
label_491d0c:
    // 0x491d0c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x491d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x491d10: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x491d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x491d14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x491D14u;
    {
        const bool branch_taken_0x491d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491D14u;
        // 0x491d18: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491d14) {
            ctx->pc = 0x491D24u;
            goto label_491d24;
        }
    }
    ctx->pc = 0x491D1Cu;
label_491d1c:
    // 0x491d1c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x491d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x491d20: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x491d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_491d24:
    // 0x491d24: 0x12f1821  addu        $v1, $t1, $t7
    ctx->pc = 0x491d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x491d28: 0x28c20012  slti        $v0, $a2, 0x12
    ctx->pc = 0x491d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x491d2c: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x491D2Cu;
    {
        const bool branch_taken_0x491d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x491D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491D2Cu;
        // 0x491d30: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491d2c) {
            ctx->pc = 0x491C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491c88;
        }
    }
    ctx->pc = 0x491D34u;
    // 0x491d34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x491d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x491d38: 0x3e00008  jr          $ra
    ctx->pc = 0x491D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491D38u;
        // 0x491d3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491D40u;
}
