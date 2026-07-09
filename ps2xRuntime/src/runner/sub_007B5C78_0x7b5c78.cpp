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

// Function: sub_007B5C78
// Address: 0x7b5c78 - 0x7b5f10
void sub_007B5C78_0x7b5c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5C78_0x7b5c78");
#endif

    switch (ctx->pc) {
        case 0x7b5cd8u: goto label_7b5cd8;
        case 0x7b5d18u: goto label_7b5d18;
        case 0x7b5d44u: goto label_7b5d44;
        case 0x7b5d54u: goto label_7b5d54;
        case 0x7b5db8u: goto label_7b5db8;
        case 0x7b5dc4u: goto label_7b5dc4;
        case 0x7b5dd4u: goto label_7b5dd4;
        case 0x7b5dfcu: goto label_7b5dfc;
        case 0x7b5e20u: goto label_7b5e20;
        case 0x7b5e38u: goto label_7b5e38;
        case 0x7b5e68u: goto label_7b5e68;
        case 0x7b5e7cu: goto label_7b5e7c;
        case 0x7b5ef0u: goto label_7b5ef0;
        default: break;
    }

    ctx->pc = 0x7b5c78u;

label_7b5c78:
    // 0x7b5c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b5c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b5c7c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7b5c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b5c84: 0x8ce20030  lw          $v0, 0x30($a3)
    ctx->pc = 0x7b5c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x7b5c88: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x7B5C88u;
    {
        const bool branch_taken_0x7b5c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C88u;
        // 0x7b5c8c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5c88) {
            ctx->pc = 0x7B5D78u;
            goto label_7b5d78;
        }
    }
    ctx->pc = 0x7B5C90u;
    // 0x7b5c90: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x7b5c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7b5c94: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7B5C94u;
    {
        const bool branch_taken_0x7b5c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C94u;
        // 0x7b5c98: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5c94) {
            ctx->pc = 0x7B5D5Cu;
            goto label_7b5d5c;
        }
    }
    ctx->pc = 0x7B5C9Cu;
    // 0x7b5c9c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7b5c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7b5ca0: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x7b5ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x7b5ca4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b5ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b5ca8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b5ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b5cac: 0x800008  jr          $a0
    ctx->pc = 0x7B5CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B5CB4u: goto label_7b5cb4;
            case 0x7B5CBCu: goto label_7b5cbc;
            case 0x7B5CFCu: goto label_7b5cfc;
            case 0x7B5D3Cu: goto label_7b5d3c;
            case 0x7B5D4Cu: goto label_7b5d4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5CACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B5CB4u;
label_7b5cb4:
    // 0x7b5cb4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7B5CB4u;
    {
        const bool branch_taken_0x7b5cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5CB4u;
        // 0x7b5cb8: 0x8ce40030  lw          $a0, 0x30($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5cb4) {
            ctx->pc = 0x7B5D7Cu;
            goto label_7b5d7c;
        }
    }
    ctx->pc = 0x7B5CBCu;
label_7b5cbc:
    // 0x7b5cbc: 0x8ce40030  lw          $a0, 0x30($a3)
    ctx->pc = 0x7b5cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x7b5cc0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5cc4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b5cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b5cc8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7B5CC8u;
    {
        const bool branch_taken_0x7b5cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5CC8u;
        // 0x7b5ccc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5cc8) {
            ctx->pc = 0x7B5D80u;
            goto label_7b5d80;
        }
    }
    ctx->pc = 0x7B5CD0u;
    // 0x7b5cd0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x7b5cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7b5cd4: 0x0  nop
    ctx->pc = 0x7b5cd4u;
    // NOP
label_7b5cd8:
    // 0x7b5cd8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5cdc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b5cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b5ce0: 0x0  nop
    ctx->pc = 0x7b5ce0u;
    // NOP
    // 0x7b5ce4: 0x0  nop
    ctx->pc = 0x7b5ce4u;
    // NOP
    // 0x7b5ce8: 0x0  nop
    ctx->pc = 0x7b5ce8u;
    // NOP
    // 0x7b5cec: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B5CECu;
    {
        const bool branch_taken_0x7b5cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5cec) {
            ctx->pc = 0x7B5CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5CECu;
            // 0x7b5cf0: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5cd8;
        }
    }
    ctx->pc = 0x7B5CF4u;
    // 0x7b5cf4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7B5CF4u;
    {
        const bool branch_taken_0x7b5cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5CF4u;
        // 0x7b5cf8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5cf4) {
            ctx->pc = 0x7B5D80u;
            goto label_7b5d80;
        }
    }
    ctx->pc = 0x7B5CFCu;
label_7b5cfc:
    // 0x7b5cfc: 0x8ce40030  lw          $a0, 0x30($a3)
    ctx->pc = 0x7b5cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x7b5d00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5d04: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b5d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b5d08: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7B5D08u;
    {
        const bool branch_taken_0x7b5d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D08u;
        // 0x7b5d0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d08) {
            ctx->pc = 0x7B5D80u;
            goto label_7b5d80;
        }
    }
    ctx->pc = 0x7B5D10u;
    // 0x7b5d10: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7b5d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b5d14: 0x0  nop
    ctx->pc = 0x7b5d14u;
    // NOP
label_7b5d18:
    // 0x7b5d18: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5d1c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b5d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b5d20: 0x0  nop
    ctx->pc = 0x7b5d20u;
    // NOP
    // 0x7b5d24: 0x0  nop
    ctx->pc = 0x7b5d24u;
    // NOP
    // 0x7b5d28: 0x0  nop
    ctx->pc = 0x7b5d28u;
    // NOP
    // 0x7b5d2c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B5D2Cu;
    {
        const bool branch_taken_0x7b5d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5d2c) {
            ctx->pc = 0x7B5D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5D2Cu;
            // 0x7b5d30: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5D18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5d18;
        }
    }
    ctx->pc = 0x7B5D34u;
    // 0x7b5d34: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7B5D34u;
    {
        const bool branch_taken_0x7b5d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D34u;
        // 0x7b5d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d34) {
            ctx->pc = 0x7B5D80u;
            goto label_7b5d80;
        }
    }
    ctx->pc = 0x7B5D3Cu;
label_7b5d3c:
    // 0x7b5d3c: 0xc1ed4d8  jal         func_7B5360
    ctx->pc = 0x7B5D3Cu;
    SET_GPR_U32(ctx, 31, 0x7B5D44u);
    ctx->pc = 0x7B5D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5D3Cu;
    // 0x7b5d40: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5360u, 0x7B5D3Cu, 0x7B5D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5D44u;
label_7b5d44:
    // 0x7b5d44: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7B5D44u;
    {
        const bool branch_taken_0x7b5d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D44u;
        // 0x7b5d48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d44) {
            ctx->pc = 0x7B5D7Cu;
            goto label_7b5d7c;
        }
    }
    ctx->pc = 0x7B5D4Cu;
label_7b5d4c:
    // 0x7b5d4c: 0xc1ed4f2  jal         func_7B53C8
    ctx->pc = 0x7B5D4Cu;
    SET_GPR_U32(ctx, 31, 0x7B5D54u);
    ctx->pc = 0x7B5D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5D4Cu;
    // 0x7b5d50: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B53C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B53C8u, 0x7B5D4Cu, 0x7B5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5D54u;
label_7b5d54:
    // 0x7b5d54: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7B5D54u;
    {
        const bool branch_taken_0x7b5d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D54u;
        // 0x7b5d58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d54) {
            ctx->pc = 0x7B5D7Cu;
            goto label_7b5d7c;
        }
    }
    ctx->pc = 0x7B5D5Cu;
label_7b5d5c:
    // 0x7b5d5c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B5D5Cu;
    {
        const bool branch_taken_0x7b5d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D5Cu;
        // 0x7b5d60: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d5c) {
            ctx->pc = 0x7B5D70u;
            goto label_7b5d70;
        }
    }
    ctx->pc = 0x7B5D64u;
    // 0x7b5d64: 0x8c432b40  lw          $v1, 0x2B40($v0)
    ctx->pc = 0x7b5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11072)));
    // 0x7b5d68: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x7B5D68u;
    {
        const bool branch_taken_0x7b5d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D68u;
        // 0x7b5d6c: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d68) {
            ctx->pc = 0x7B5D44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5d44;
        }
    }
    ctx->pc = 0x7B5D70u;
label_7b5d70:
    // 0x7b5d70: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x7B5D70u;
    {
        const bool branch_taken_0x7b5d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D70u;
        // 0x7b5d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5d70) {
            ctx->pc = 0x7B5D44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5d44;
        }
    }
    ctx->pc = 0x7B5D78u;
label_7b5d78:
    // 0x7b5d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b5d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5d7c:
    // 0x7b5d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b5d80:
    // 0x7b5d80: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b5d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5d84: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5D84u;
        // 0x7b5d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5D8Cu;
    // 0x7b5d8c: 0x0  nop
    ctx->pc = 0x7b5d8cu;
    // NOP
    // 0x7b5d90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b5d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b5d94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b5d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b5d98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b5d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b5d9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b5d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5da0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b5da0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5da4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b5da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b5da8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b5da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b5dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b5db0: 0xc1ed4d8  jal         func_7B5360
    ctx->pc = 0x7B5DB0u;
    SET_GPR_U32(ctx, 31, 0x7B5DB8u);
    ctx->pc = 0x7B5DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5DB0u;
    // 0x7b5db4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5360u, 0x7B5DB0u, 0x7B5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5DB8u;
label_7b5db8:
    // 0x7b5db8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b5db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5dbc: 0xc1ed4f2  jal         func_7B53C8
    ctx->pc = 0x7B5DBCu;
    SET_GPR_U32(ctx, 31, 0x7B5DC4u);
    ctx->pc = 0x7B5DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5DBCu;
    // 0x7b5dc0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B53C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B53C8u, 0x7B5DBCu, 0x7B5DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5DC4u;
label_7b5dc4:
    // 0x7b5dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b5dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5dcc: 0xc1ed50c  jal         func_7B5430
    ctx->pc = 0x7B5DCCu;
    SET_GPR_U32(ctx, 31, 0x7B5DD4u);
    ctx->pc = 0x7B5DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5DCCu;
    // 0x7b5dd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5430u, 0x7B5DCCu, 0x7B5DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5DD4u;
label_7b5dd4:
    // 0x7b5dd4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7b5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b5dd8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b5dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5ddc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7b5ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7b5de0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B5DE0u;
    {
        const bool branch_taken_0x7b5de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5DE0u;
        // 0x7b5de4: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5de0) {
            ctx->pc = 0x7B5E04u;
            goto label_7b5e04;
        }
    }
    ctx->pc = 0x7B5DE8u;
    // 0x7b5de8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7b5de8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5dec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7b5decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5df0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5df4: 0xc1ed5e2  jal         func_7B5788
    ctx->pc = 0x7B5DF4u;
    SET_GPR_U32(ctx, 31, 0x7B5DFCu);
    ctx->pc = 0x7B5DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5DF4u;
    // 0x7b5df8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5788u, 0x7B5DF4u, 0x7B5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5DFCu;
label_7b5dfc:
    // 0x7b5dfc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7B5DFCu;
    {
        const bool branch_taken_0x7b5dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5DFCu;
        // 0x7b5e00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5dfc) {
            ctx->pc = 0x7B5E44u;
            goto label_7b5e44;
        }
    }
    ctx->pc = 0x7B5E04u;
label_7b5e04:
    // 0x7b5e04: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B5E04u;
    {
        const bool branch_taken_0x7b5e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5e04) {
            ctx->pc = 0x7B5E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5E04u;
            // 0x7b5e08: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5E28u;
            goto label_7b5e28;
        }
    }
    ctx->pc = 0x7B5E0Cu;
    // 0x7b5e0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7b5e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e10: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7b5e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e18: 0xc1ed63a  jal         func_7B58E8
    ctx->pc = 0x7B5E18u;
    SET_GPR_U32(ctx, 31, 0x7B5E20u);
    ctx->pc = 0x7B5E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5E18u;
    // 0x7b5e1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B58E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B58E8u, 0x7B5E18u, 0x7B5E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5E20u;
label_7b5e20:
    // 0x7b5e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B5E20u;
    {
        const bool branch_taken_0x7b5e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5E20u;
        // 0x7b5e24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5e20) {
            ctx->pc = 0x7B5E44u;
            goto label_7b5e44;
        }
    }
    ctx->pc = 0x7B5E28u;
label_7b5e28:
    // 0x7b5e28: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B5E28u;
    {
        const bool branch_taken_0x7b5e28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5E28u;
        // 0x7b5e2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5e28) {
            ctx->pc = 0x7B5E40u;
            goto label_7b5e40;
        }
    }
    ctx->pc = 0x7B5E30u;
    // 0x7b5e30: 0xc1ed686  jal         func_7B5A18
    ctx->pc = 0x7B5E30u;
    SET_GPR_U32(ctx, 31, 0x7B5E38u);
    ctx->pc = 0x7B5E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5E30u;
    // 0x7b5e34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5A18u, 0x7B5E30u, 0x7B5E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5E38u;
label_7b5e38:
    // 0x7b5e38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B5E38u;
    {
        const bool branch_taken_0x7b5e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5E38u;
        // 0x7b5e3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5e38) {
            ctx->pc = 0x7B5E44u;
            goto label_7b5e44;
        }
    }
    ctx->pc = 0x7B5E40u;
label_7b5e40:
    // 0x7b5e40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b5e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5e44:
    // 0x7b5e44: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7b5e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7b5e48: 0x56420014  bnel        $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7B5E48u;
    {
        const bool branch_taken_0x7b5e48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b5e48) {
            ctx->pc = 0x7B5E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5E48u;
            // 0x7b5e4c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5E9Cu;
            goto label_7b5e9c;
        }
    }
    ctx->pc = 0x7B5E50u;
    // 0x7b5e50: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B5E50u;
    {
        const bool branch_taken_0x7b5e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5E50u;
        // 0x7b5e54: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5e50) {
            ctx->pc = 0x7B5E98u;
            goto label_7b5e98;
        }
    }
    ctx->pc = 0x7B5E58u;
    // 0x7b5e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b5e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e60: 0xc1ed71e  jal         func_7B5C78
    ctx->pc = 0x7B5E60u;
    SET_GPR_U32(ctx, 31, 0x7B5E68u);
    ctx->pc = 0x7B5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5E60u;
    // 0x7b5e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5C78u;
    goto label_7b5c78;
    ctx->pc = 0x7B5E68u;
label_7b5e68:
    // 0x7b5e68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7b5e68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b5e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5e74: 0xc1ed71e  jal         func_7B5C78
    ctx->pc = 0x7B5E74u;
    SET_GPR_U32(ctx, 31, 0x7B5E7Cu);
    ctx->pc = 0x7B5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5E74u;
    // 0x7b5e78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5C78u;
    goto label_7b5c78;
    ctx->pc = 0x7B5E7Cu;
label_7b5e7c:
    // 0x7b5e7c: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x7b5e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
    // 0x7b5e80: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x7b5e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x7b5e84: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7b5e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b5e88: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b5e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b5e8c: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x7b5e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x7b5e90: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7b5e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7b5e94: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7b5e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7b5e98:
    // 0x7b5e98: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7b5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7b5e9c:
    // 0x7b5e9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7b5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7b5ea0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B5EA0u;
    {
        const bool branch_taken_0x7b5ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5EA0u;
        // 0x7b5ea4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5ea0) {
            ctx->pc = 0x7B5EC4u;
            goto label_7b5ec4;
        }
    }
    ctx->pc = 0x7B5EA8u;
    // 0x7b5ea8: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x7b5ea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7b5eac: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x7b5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7b5eb0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7b5eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b5eb4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x7b5eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x7b5eb8: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x7b5eb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7b5ebc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B5EBCu;
    {
        const bool branch_taken_0x7b5ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5EBCu;
        // 0x7b5ec0: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5ebc) {
            ctx->pc = 0x7B5ED0u;
            goto label_7b5ed0;
        }
    }
    ctx->pc = 0x7B5EC4u;
label_7b5ec4:
    // 0x7b5ec4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7b5ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7b5ec8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7b5ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7b5ecc: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x7b5eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_7b5ed0:
    // 0x7b5ed0: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x7b5ed0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b5ed4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B5ED4u;
    {
        const bool branch_taken_0x7b5ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5ED4u;
        // 0x7b5ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5ed4) {
            ctx->pc = 0x7B5EF0u;
            goto label_7b5ef0;
        }
    }
    ctx->pc = 0x7B5EDCu;
    // 0x7b5edc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b5edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5ee0: 0xc48c0024  lwc1        $f12, 0x24($a0)
    ctx->pc = 0x7b5ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b5ee4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7b5ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b5ee8: 0xc1ed80a  jal         func_7B6028
    ctx->pc = 0x7B5EE8u;
    SET_GPR_U32(ctx, 31, 0x7B5EF0u);
    ctx->pc = 0x7B5EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5EE8u;
    // 0x7b5eec: 0xc48d0028  lwc1        $f13, 0x28($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6028u, 0x7B5EE8u, 0x7B5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5EF0u;
label_7b5ef0:
    // 0x7b5ef0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b5ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b5ef4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b5ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b5ef8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b5ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b5efc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b5efcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b5f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b5f04: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F04u;
        // 0x7b5f08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5F0Cu;
    // 0x7b5f0c: 0x0  nop
    ctx->pc = 0x7b5f0cu;
    // NOP
}
