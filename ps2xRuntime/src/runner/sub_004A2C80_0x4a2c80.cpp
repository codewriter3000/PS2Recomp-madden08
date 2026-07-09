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

// Function: sub_004A2C80
// Address: 0x4a2c80 - 0x4a2db0
void sub_004A2C80_0x4a2c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A2C80_0x4a2c80");
#endif

    switch (ctx->pc) {
        case 0x4a2ce8u: goto label_4a2ce8;
        case 0x4a2cf8u: goto label_4a2cf8;
        case 0x4a2d08u: goto label_4a2d08;
        case 0x4a2d60u: goto label_4a2d60;
        case 0x4a2d88u: goto label_4a2d88;
        default: break;
    }

    ctx->pc = 0x4a2c80u;

    // 0x4a2c80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a2c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a2c84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a2c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a2c88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a2c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a2c8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4a2c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2c90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a2c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a2c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a2c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2c98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a2c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a2c9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a2c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2ca0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a2ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a2ca4: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x4a2ca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a2ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2cac: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x4a2cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a2cb0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4A2CB0u;
    {
        const bool branch_taken_0x4a2cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2CB0u;
        // 0x4a2cb4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2cb0) {
            ctx->pc = 0x4A2D20u;
            goto label_4a2d20;
        }
    }
    ctx->pc = 0x4A2CB8u;
    // 0x4a2cb8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a2cbc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4a2cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a2cc0: 0x2442f270  addiu       $v0, $v0, -0xD90
    ctx->pc = 0x4a2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963824));
    // 0x4a2cc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a2cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a2cc8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a2cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a2ccc: 0x800008  jr          $a0
    ctx->pc = 0x4A2CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A2CD4u: goto label_4a2cd4;
            case 0x4A2CDCu: goto label_4a2cdc;
            case 0x4A2CF0u: goto label_4a2cf0;
            case 0x4A2D10u: goto label_4a2d10;
            case 0x4A2D18u: goto label_4a2d18;
            case 0x4A2D20u: goto label_4a2d20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2CCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A2CD4u;
label_4a2cd4:
    // 0x4a2cd4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A2CD4u;
    {
        const bool branch_taken_0x4a2cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2CD4u;
        // 0x4a2cd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2cd4) {
            ctx->pc = 0x4A2D00u;
            goto label_4a2d00;
        }
    }
    ctx->pc = 0x4A2CDCu;
label_4a2cdc:
    // 0x4a2cdc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a2cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a2ce0: 0xc1655aa  jal         func_5956A8
    ctx->pc = 0x4A2CE0u;
    SET_GPR_U32(ctx, 31, 0x4A2CE8u);
    ctx->pc = 0x4A2CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2CE0u;
    // 0x4a2ce4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5956A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5956A8u, 0x4A2CE0u, 0x4A2CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2CE8u;
label_4a2ce8:
    // 0x4a2ce8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4A2CE8u;
    {
        const bool branch_taken_0x4a2ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2ce8) {
            ctx->pc = 0x4A2D20u;
            goto label_4a2d20;
        }
    }
    ctx->pc = 0x4A2CF0u;
label_4a2cf0:
    // 0x4a2cf0: 0xc16564a  jal         func_595928
    ctx->pc = 0x4A2CF0u;
    SET_GPR_U32(ctx, 31, 0x4A2CF8u);
    ctx->pc = 0x595928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595928u, 0x4A2CF0u, 0x4A2CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2CF8u;
label_4a2cf8:
    // 0x4a2cf8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A2CF8u;
    {
        const bool branch_taken_0x4a2cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2CF8u;
        // 0x4a2cfc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2cf8) {
            ctx->pc = 0x4A2D20u;
            goto label_4a2d20;
        }
    }
    ctx->pc = 0x4A2D00u;
label_4a2d00:
    // 0x4a2d00: 0xc15f456  jal         func_57D158
    ctx->pc = 0x4A2D00u;
    SET_GPR_U32(ctx, 31, 0x4A2D08u);
    ctx->pc = 0x4A2D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2D00u;
    // 0x4a2d04: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D158u, 0x4A2D00u, 0x4A2D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2D08u;
label_4a2d08:
    // 0x4a2d08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A2D08u;
    {
        const bool branch_taken_0x4a2d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2d08) {
            ctx->pc = 0x4A2D20u;
            goto label_4a2d20;
        }
    }
    ctx->pc = 0x4A2D10u;
label_4a2d10:
    // 0x4a2d10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A2D10u;
    {
        const bool branch_taken_0x4a2d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2D10u;
        // 0x4a2d14: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2d10) {
            ctx->pc = 0x4A2D1Cu;
            goto label_4a2d1c;
        }
    }
    ctx->pc = 0x4A2D18u;
label_4a2d18:
    // 0x4a2d18: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4a2d18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a2d1c:
    // 0x4a2d1c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a2d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a2d20:
    // 0x4a2d20: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A2D20u;
    {
        const bool branch_taken_0x4a2d20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2D20u;
        // 0x4a2d24: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2d20) {
            ctx->pc = 0x4A2D88u;
            goto label_4a2d88;
        }
    }
    ctx->pc = 0x4A2D28u;
    // 0x4a2d28: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a2d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2d2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a2d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a2d30: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4a2d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4a2d34: 0xac720020  sw          $s2, 0x20($v1)
    ctx->pc = 0x4a2d34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 18));
    // 0x4a2d38: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a2d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2d3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4a2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4a2d40: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4a2d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a2d44: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x4a2d44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x4a2d48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a2d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2d4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4a2d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4a2d50: 0x1264000d  beq         $s3, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A2D50u;
    {
        const bool branch_taken_0x4a2d50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x4A2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2D50u;
        // 0x4a2d54: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2d50) {
            ctx->pc = 0x4A2D88u;
            goto label_4a2d88;
        }
    }
    ctx->pc = 0x4A2D58u;
    // 0x4a2d58: 0xc165628  jal         func_5958A0
    ctx->pc = 0x4A2D58u;
    SET_GPR_U32(ctx, 31, 0x4A2D60u);
    ctx->pc = 0x4A2D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2D58u;
    // 0x4a2d5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5958A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5958A0u, 0x4A2D58u, 0x4A2D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2D60u;
label_4a2d60:
    // 0x4a2d60: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A2D60u;
    {
        const bool branch_taken_0x4a2d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2D60u;
        // 0x4a2d64: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2d60) {
            ctx->pc = 0x4A2D8Cu;
            goto label_4a2d8c;
        }
    }
    ctx->pc = 0x4A2D68u;
    // 0x4a2d68: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4a2d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a2d6c: 0x2603003c  addiu       $v1, $s0, 0x3C
    ctx->pc = 0x4a2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x4a2d70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a2d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a2d74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a2d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2d78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a2d7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a2d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a2d80: 0xc1655aa  jal         func_5956A8
    ctx->pc = 0x4A2D80u;
    SET_GPR_U32(ctx, 31, 0x4A2D88u);
    ctx->pc = 0x4A2D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2D80u;
    // 0x4a2d84: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5956A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5956A8u, 0x4A2D80u, 0x4A2D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2D88u;
label_4a2d88:
    // 0x4a2d88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a2d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a2d8c:
    // 0x4a2d8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a2d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a2d90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a2d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a2d94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a2d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2d98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a2d98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2d9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a2d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2da4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2DA4u;
        // 0x4a2da8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2DACu;
    // 0x4a2dac: 0x0  nop
    ctx->pc = 0x4a2dacu;
    // NOP
}
