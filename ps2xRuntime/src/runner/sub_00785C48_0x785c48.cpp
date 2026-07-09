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

// Function: sub_00785C48
// Address: 0x785c48 - 0x785d88
void sub_00785C48_0x785c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785C48_0x785c48");
#endif

    switch (ctx->pc) {
        case 0x785c80u: goto label_785c80;
        case 0x785c8cu: goto label_785c8c;
        case 0x785ca8u: goto label_785ca8;
        case 0x785cbcu: goto label_785cbc;
        case 0x785cc8u: goto label_785cc8;
        case 0x785d08u: goto label_785d08;
        case 0x785d18u: goto label_785d18;
        case 0x785d44u: goto label_785d44;
        case 0x785d50u: goto label_785d50;
        default: break;
    }

    ctx->pc = 0x785c48u;

    // 0x785c48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x785c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x785c4c: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x785c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x785c50: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x785c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x785c54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x785c54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785c58: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x785c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x785c5c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x785c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x785c60: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x785c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x785c64: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x785c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x785c68: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x785c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x785c6c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x785C6Cu;
    {
        const bool branch_taken_0x785c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785C6Cu;
        // 0x785c70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785c6c) {
            ctx->pc = 0x785CA0u;
            goto label_785ca0;
        }
    }
    ctx->pc = 0x785C74u;
    // 0x785c74: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x785c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785c78: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x785C78u;
    {
        const bool branch_taken_0x785c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785C78u;
        // 0x785c7c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785c78) {
            ctx->pc = 0x785CACu;
            goto label_785cac;
        }
    }
    ctx->pc = 0x785C80u;
label_785c80:
    // 0x785c80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x785c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785c84: 0xc1e16de  jal         func_785B78
    ctx->pc = 0x785C84u;
    SET_GPR_U32(ctx, 31, 0x785C8Cu);
    ctx->pc = 0x785C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785C84u;
    // 0x785c88: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785B78u, 0x785C84u, 0x785C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785C8Cu;
label_785c8c:
    // 0x785c8c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x785c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785c90: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x785C90u;
    {
        const bool branch_taken_0x785c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x785C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785C90u;
        // 0x785c94: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785c90) {
            ctx->pc = 0x785C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785c80;
        }
    }
    ctx->pc = 0x785C98u;
    // 0x785c98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x785C98u;
    {
        const bool branch_taken_0x785c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785C98u;
        // 0x785c9c: 0x148080  sll         $s0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785c98) {
            ctx->pc = 0x785CB0u;
            goto label_785cb0;
        }
    }
    ctx->pc = 0x785CA0u;
label_785ca0:
    // 0x785ca0: 0xc1e16de  jal         func_785B78
    ctx->pc = 0x785CA0u;
    SET_GPR_U32(ctx, 31, 0x785CA8u);
    ctx->pc = 0x785CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785CA0u;
    // 0x785ca4: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785B78u, 0x785CA0u, 0x785CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785CA8u;
label_785ca8:
    // 0x785ca8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x785ca8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785cac:
    // 0x785cac: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x785cacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_785cb0:
    // 0x785cb0: 0xae740010  sw          $s4, 0x10($s3)
    ctx->pc = 0x785cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 20));
    // 0x785cb4: 0xc1f2002  jal         func_7C8008
    ctx->pc = 0x785CB4u;
    SET_GPR_U32(ctx, 31, 0x785CBCu);
    ctx->pc = 0x785CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785CB4u;
    // 0x785cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8008u, 0x785CB4u, 0x785CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785CBCu;
label_785cbc:
    // 0x785cbc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x785cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x785cc0: 0xc1f2002  jal         func_7C8008
    ctx->pc = 0x785CC0u;
    SET_GPR_U32(ctx, 31, 0x785CC8u);
    ctx->pc = 0x785CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785CC0u;
    // 0x785cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8008u, 0x785CC0u, 0x785CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785CC8u;
label_785cc8:
    // 0x785cc8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x785cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x785ccc: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x785cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x785cd0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x785cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x785cd4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x785cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x785cd8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x785cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x785cdc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x785cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x785ce0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x785ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x785ce4: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x785CE4u;
    {
        const bool branch_taken_0x785ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x785CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785CE4u;
        // 0x785ce8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785ce4) {
            ctx->pc = 0x785D30u;
            goto label_785d30;
        }
    }
    ctx->pc = 0x785CECu;
    // 0x785cec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x785cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785cf0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x785cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785cf4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x785CF4u;
    {
        const bool branch_taken_0x785cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785CF4u;
        // 0x785cf8: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785cf4) {
            ctx->pc = 0x785D44u;
            goto label_785d44;
        }
    }
    ctx->pc = 0x785CFCu;
    // 0x785cfc: 0x27b10014  addiu       $s1, $sp, 0x14
    ctx->pc = 0x785cfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x785d00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x785d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785d04: 0x0  nop
    ctx->pc = 0x785d04u;
    // NOP
label_785d08:
    // 0x785d08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x785d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785d0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x785d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785d10: 0xc1e16f0  jal         func_785BC0
    ctx->pc = 0x785D10u;
    SET_GPR_U32(ctx, 31, 0x785D18u);
    ctx->pc = 0x785D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785D10u;
    // 0x785d14: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785BC0u, 0x785D10u, 0x785D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785D18u;
label_785d18:
    // 0x785d18: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x785d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x785d1c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x785d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785d20: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x785D20u;
    {
        const bool branch_taken_0x785d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x785d20) {
            ctx->pc = 0x785D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785D20u;
            // 0x785d24: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785d08;
        }
    }
    ctx->pc = 0x785D28u;
    // 0x785d28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x785D28u;
    {
        const bool branch_taken_0x785d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785D28u;
        // 0x785d2c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785d28) {
            ctx->pc = 0x785D48u;
            goto label_785d48;
        }
    }
    ctx->pc = 0x785D30u;
label_785d30:
    // 0x785d30: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x785d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x785d34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x785d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785d38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x785d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x785d3c: 0xc1e16f0  jal         func_785BC0
    ctx->pc = 0x785D3Cu;
    SET_GPR_U32(ctx, 31, 0x785D44u);
    ctx->pc = 0x785D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785D3Cu;
    // 0x785d40: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785BC0u, 0x785D3Cu, 0x785D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785D44u;
label_785d44:
    // 0x785d44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x785d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_785d48:
    // 0x785d48: 0xc1e1644  jal         func_785910
    ctx->pc = 0x785D48u;
    SET_GPR_U32(ctx, 31, 0x785D50u);
    ctx->pc = 0x785D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785D48u;
    // 0x785d4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785910u, 0x785D48u, 0x785D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785D50u;
label_785d50:
    // 0x785d50: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x785d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x785d54: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x785d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x785d58: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x785d58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x785d5c: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x785d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x785d60: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x785d60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x785d64: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x785d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x785d68: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x785d68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x785d6c: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x785d6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x785d70: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x785d70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x785d74: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x785d74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x785d78: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x785d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x785d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x785D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785D7Cu;
        // 0x785d80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785D84u;
    // 0x785d84: 0x0  nop
    ctx->pc = 0x785d84u;
    // NOP
}
