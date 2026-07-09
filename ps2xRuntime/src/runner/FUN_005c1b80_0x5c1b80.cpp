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

// Function: FUN_005c1b80
// Address: 0x5c1b80 - 0x5c1c88
void FUN_005c1b80_0x5c1b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c1b80_0x5c1b80");
#endif

    switch (ctx->pc) {
        case 0x5c1bb0u: goto label_5c1bb0;
        case 0x5c1bb8u: goto label_5c1bb8;
        case 0x5c1bc8u: goto label_5c1bc8;
        case 0x5c1bf0u: goto label_5c1bf0;
        case 0x5c1c08u: goto label_5c1c08;
        case 0x5c1c24u: goto label_5c1c24;
        case 0x5c1c30u: goto label_5c1c30;
        default: break;
    }

    ctx->pc = 0x5c1b80u;

    // 0x5c1b80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c1b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c1b84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c1b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c1b88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c1b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c1b8c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c1b8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1b90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c1b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c1b94: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c1b94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1b98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c1b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c1b9c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5c1b9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1ba0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c1ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c1ba4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c1ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c1ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c1ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c1bac: 0x0  nop
    ctx->pc = 0x5c1bacu;
    // NOP
label_5c1bb0:
    // 0x5c1bb0: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x5C1BB0u;
    SET_GPR_U32(ctx, 31, 0x5C1BB8u);
    ctx->pc = 0x5C1BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1BB0u;
    // 0x5c1bb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x5C1BB0u, 0x5C1BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1BB8u;
label_5c1bb8:
    // 0x5c1bb8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5C1BB8u;
    {
        const bool branch_taken_0x5c1bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1BB8u;
        // 0x5c1bbc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1bb8) {
            ctx->pc = 0x5C1C54u;
            goto label_5c1c54;
        }
    }
    ctx->pc = 0x5C1BC0u;
    // 0x5c1bc0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C1BC0u;
    SET_GPR_U32(ctx, 31, 0x5C1BC8u);
    ctx->pc = 0x5C1BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1BC0u;
    // 0x5c1bc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C1BC0u, 0x5C1BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1BC8u;
label_5c1bc8:
    // 0x5c1bc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c1bc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1bcc: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x5C1BCCu;
    {
        const bool branch_taken_0x5c1bcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1BCCu;
        // 0x5c1bd0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1bcc) {
            ctx->pc = 0x5C1C54u;
            goto label_5c1c54;
        }
    }
    ctx->pc = 0x5C1BD4u;
    // 0x5c1bd4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x5c1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5c1bd8: 0x1455001e  bne         $v0, $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x5C1BD8u;
    {
        const bool branch_taken_0x5c1bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5C1BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1BD8u;
        // 0x5c1bdc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1bd8) {
            ctx->pc = 0x5C1C54u;
            goto label_5c1c54;
        }
    }
    ctx->pc = 0x5C1BE0u;
    // 0x5c1be0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5c1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c1be4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5c1be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1be8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5C1BE8u;
    SET_GPR_U32(ctx, 31, 0x5C1BF0u);
    ctx->pc = 0x5C1BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1BE8u;
    // 0x5c1bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5C1BE8u, 0x5C1BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1BF0u;
label_5c1bf0:
    // 0x5c1bf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c1bf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1bf4: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x5c1bf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5c1bf8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C1BF8u;
    {
        const bool branch_taken_0x5c1bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1BF8u;
        // 0x5c1bfc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1bf8) {
            ctx->pc = 0x5C1C54u;
            goto label_5c1c54;
        }
    }
    ctx->pc = 0x5C1C00u;
    // 0x5c1c00: 0x263100ec  addiu       $s1, $s1, 0xEC
    ctx->pc = 0x5c1c00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 236));
    // 0x5c1c04: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c1c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5c1c08:
    // 0x5c1c08: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5c1c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5c1c0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1c10: 0x1474000a  bne         $v1, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x5C1C10u;
    {
        const bool branch_taken_0x5c1c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x5C1C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1C10u;
        // 0x5c1c14: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1c10) {
            ctx->pc = 0x5C1C3Cu;
            goto label_5c1c3c;
        }
    }
    ctx->pc = 0x5C1C18u;
    // 0x5c1c18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c1c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1c1c: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x5C1C1Cu;
    SET_GPR_U32(ctx, 31, 0x5C1C24u);
    ctx->pc = 0x5C1C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1C1Cu;
    // 0x5c1c20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x5C1C1Cu, 0x5C1C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1C24u;
label_5c1c24:
    // 0x5c1c24: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5c1c24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5c1c28: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x5C1C28u;
    SET_GPR_U32(ctx, 31, 0x5C1C30u);
    ctx->pc = 0x5C1C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1C28u;
    // 0x5c1c2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x5C1C28u, 0x5C1C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1C30u;
label_5c1c30:
    // 0x5c1c30: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C1C30u;
    {
        const bool branch_taken_0x5c1c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1C30u;
        // 0x5c1c34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1c30) {
            ctx->pc = 0x5C1C64u;
            goto label_5c1c64;
        }
    }
    ctx->pc = 0x5C1C38u;
    // 0x5c1c38: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5c1c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5c1c3c:
    // 0x5c1c3c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x5c1c3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5c1c40: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5c1c40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c1c44: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5c1c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c1c48: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5C1C48u;
    {
        const bool branch_taken_0x5c1c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1C48u;
        // 0x5c1c4c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1c48) {
            ctx->pc = 0x5C1C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1c08;
        }
    }
    ctx->pc = 0x5C1C50u;
    // 0x5c1c50: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5c1c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5c1c54:
    // 0x5c1c54: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5c1c54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1c58: 0x2e630010  sltiu       $v1, $s3, 0x10
    ctx->pc = 0x5c1c58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c1c5c: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x5C1C5Cu;
    {
        const bool branch_taken_0x5c1c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1C5Cu;
        // 0x5c1c60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1c5c) {
            ctx->pc = 0x5C1BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1bb0;
        }
    }
    ctx->pc = 0x5C1C64u;
label_5c1c64:
    // 0x5c1c64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c1c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c1c68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c1c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c1c6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c1c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c1c70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c1c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1c74: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c1c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1c78: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c1c78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c1c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1c80: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1C80u;
        // 0x5c1c84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1C88u;
}
