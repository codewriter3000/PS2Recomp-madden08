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

// Function: sub_002B6B48
// Address: 0x2b6b48 - 0x2b6c20
void sub_002B6B48_0x2b6b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6B48_0x2b6b48");
#endif

    switch (ctx->pc) {
        case 0x2b6b68u: goto label_2b6b68;
        case 0x2b6b84u: goto label_2b6b84;
        case 0x2b6b94u: goto label_2b6b94;
        case 0x2b6ba8u: goto label_2b6ba8;
        case 0x2b6bfcu: goto label_2b6bfc;
        default: break;
    }

    ctx->pc = 0x2b6b48u;

    // 0x2b6b48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b6b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b6b4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b6b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b6b50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b6b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b6b54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b6b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b6b58: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2b6b58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2b6b5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b6b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b6b60: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2B6B60u;
    SET_GPR_U32(ctx, 31, 0x2B6B68u);
    ctx->pc = 0x2B6B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6B60u;
    // 0x2b6b64: 0x263063a8  addiu       $s0, $s1, 0x63A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2B6B60u, 0x2B6B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6B68u;
label_2b6b68:
    // 0x2b6b68: 0x8f870330  lw          $a3, 0x330($gp)
    ctx->pc = 0x2b6b68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    // 0x2b6b6c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6b70: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2b6b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b6b74: 0x24a531b0  addiu       $a1, $a1, 0x31B0
    ctx->pc = 0x2b6b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12720));
    // 0x2b6b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6b7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6B7Cu;
    SET_GPR_U32(ctx, 31, 0x2B6B84u);
    ctx->pc = 0x2B6B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6B7Cu;
    // 0x2b6b80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6B7Cu, 0x2B6B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6B84u;
label_2b6b84:
    // 0x2b6b84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b6b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6b88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b6b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6b8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B6B8Cu;
    SET_GPR_U32(ctx, 31, 0x2B6B94u);
    ctx->pc = 0x2B6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6B8Cu;
    // 0x2b6b90: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B6B8Cu, 0x2B6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6B94u;
label_2b6b94:
    // 0x2b6b94: 0x8e2363a8  lw          $v1, 0x63A8($s1)
    ctx->pc = 0x2b6b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 25512)));
    // 0x2b6b98: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6B98u;
    {
        const bool branch_taken_0x2b6b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B98u;
        // 0x2b6b9c: 0x8f820338  lw          $v0, 0x338($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 824)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b98) {
            ctx->pc = 0x2B6BACu;
            goto label_2b6bac;
        }
    }
    ctx->pc = 0x2B6BA0u;
    // 0x2b6ba0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B6BA0u;
    SET_GPR_U32(ctx, 31, 0x2B6BA8u);
    ctx->pc = 0x2B6BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6BA0u;
    // 0x2b6ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B6BA0u, 0x2B6BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6BA8u;
label_2b6ba8:
    // 0x2b6ba8: 0x8f820338  lw          $v0, 0x338($gp)
    ctx->pc = 0x2b6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 824)));
label_2b6bac:
    // 0x2b6bac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2b6bacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2b6bb0: 0x2484db00  addiu       $a0, $a0, -0x2500
    ctx->pc = 0x2b6bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957824));
    // 0x2b6bb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2b6bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2b6bb8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2b6bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6bbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b6bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b6bc0: 0x8f8b0334  lw          $t3, 0x334($gp)
    ctx->pc = 0x2b6bc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 820)));
    // 0x2b6bc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b6bc8: 0xae2063a8  sw          $zero, 0x63A8($s1)
    ctx->pc = 0x2b6bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25512), GPR_U32(ctx, 0));
    // 0x2b6bcc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2b6bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2b6bd0: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x2b6bd0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b6bd4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6bd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b6bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6bdc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b6bdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6be0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x2b6be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x2b6be4: 0x24a53228  addiu       $a1, $a1, 0x3228
    ctx->pc = 0x2b6be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12840));
    // 0x2b6be8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b6be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6bec: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b6becu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b6bf0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x2b6bf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6bf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6BF4u;
    SET_GPR_U32(ctx, 31, 0x2B6BFCu);
    ctx->pc = 0x2B6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6BF4u;
    // 0x2b6bf8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6BF4u, 0x2B6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6BFCu;
label_2b6bfc:
    // 0x2b6bfc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2b6bfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6c00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b6c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b6c04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b6c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b6c08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b6c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b6c0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b6c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6c10: 0xaf830340  sw          $v1, 0x340($gp)
    ctx->pc = 0x2b6c10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 832), GPR_U32(ctx, 3));
    // 0x2b6c14: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6C14u;
        // 0x2b6c18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6C1Cu;
    // 0x2b6c1c: 0x0  nop
    ctx->pc = 0x2b6c1cu;
    // NOP
}
