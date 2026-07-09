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

// Function: FUN_002c0b00
// Address: 0x2c0b00 - 0x2c0be0
void FUN_002c0b00_0x2c0b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c0b00_0x2c0b00");
#endif

    switch (ctx->pc) {
        case 0x2c0b40u: goto label_2c0b40;
        case 0x2c0b54u: goto label_2c0b54;
        case 0x2c0b78u: goto label_2c0b78;
        case 0x2c0ba4u: goto label_2c0ba4;
        default: break;
    }

    ctx->pc = 0x2c0b00u;

    // 0x2c0b00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c0b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c0b04: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c0b08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c0b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c0b0c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c0b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c0b10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c0b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c0b14: 0x24b00220  addiu       $s0, $a1, 0x220
    ctx->pc = 0x2c0b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 544));
    // 0x2c0b18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c0b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c0b1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c0b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0b20: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c0b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c0b24: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2c0b24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0b28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c0b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c0b2c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2c0b2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0b34: 0x24555d58  addiu       $s5, $v0, 0x5D58
    ctx->pc = 0x2c0b34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 23896));
    // 0x2c0b38: 0x8c535d58  lw          $s3, 0x5D58($v0)
    ctx->pc = 0x2c0b38u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x175D58u));
    // 0x2c0b3c: 0x0  nop
    ctx->pc = 0x2c0b3cu;
    // NOP
label_2c0b40:
    // 0x2c0b40: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x2c0b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
    // 0x2c0b44: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2C0B44u;
    {
        const bool branch_taken_0x2c0b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c0b44) {
            ctx->pc = 0x2C0B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0B44u;
            // 0x2c0b48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0BB0u;
            goto label_2c0bb0;
        }
    }
    ctx->pc = 0x2C0B4Cu;
    // 0x2c0b4c: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x2C0B4Cu;
    SET_GPR_U32(ctx, 31, 0x2C0B54u);
    ctx->pc = 0x2C0B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0B4Cu;
    // 0x2c0b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x2C0B4Cu, 0x2C0B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0B54u;
label_2c0b54:
    // 0x2c0b54: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x2c0b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x2c0b58: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c0b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c0b5c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0B5Cu;
    {
        const bool branch_taken_0x2c0b5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0B5Cu;
        // 0x2c0b60: 0xae0201c4  sw          $v0, 0x1C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0b5c) {
            ctx->pc = 0x2C0B6Cu;
            goto label_2c0b6c;
        }
    }
    ctx->pc = 0x2C0B64u;
    // 0x2c0b64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C0B64u;
    {
        const bool branch_taken_0x2c0b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0B64u;
        // 0x2c0b68: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0b64) {
            ctx->pc = 0x2C0B8Cu;
            goto label_2c0b8c;
        }
    }
    ctx->pc = 0x2C0B6Cu;
label_2c0b6c:
    // 0x2c0b6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c0b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0b70: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x2C0B70u;
    SET_GPR_U32(ctx, 31, 0x2C0B78u);
    ctx->pc = 0x2C0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0B70u;
    // 0x2c0b74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2C0B70u, 0x2C0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0B78u;
label_2c0b78:
    // 0x2c0b78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2c0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c0b7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c0b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c0b80: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2c0b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2c0b84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c0b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c0b88: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2c0b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2c0b8c:
    // 0x2c0b8c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2c0b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2c0b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0b94: 0xae1400ec  sw          $s4, 0xEC($s0)
    ctx->pc = 0x2c0b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 20));
    // 0x2c0b98: 0x24066400  addiu       $a2, $zero, 0x6400
    ctx->pc = 0x2c0b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25600));
    // 0x2c0b9c: 0xc129584  jal         func_4A5610
    ctx->pc = 0x2C0B9Cu;
    SET_GPR_U32(ctx, 31, 0x2C0BA4u);
    ctx->pc = 0x2C0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0B9Cu;
    // 0x2c0ba0: 0x8e0501e0  lw          $a1, 0x1E0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5610u, 0x2C0B9Cu, 0x2C0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0BA4u;
label_2c0ba4:
    // 0x2c0ba4: 0xa20201e4  sb          $v0, 0x1E4($s0)
    ctx->pc = 0x2c0ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 484), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c0ba8: 0xae1201dc  sw          $s2, 0x1DC($s0)
    ctx->pc = 0x2c0ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 18));
    // 0x2c0bac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c0bacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2c0bb0:
    // 0x2c0bb0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c0bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0bb4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2C0BB4u;
    {
        const bool branch_taken_0x2c0bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BB4u;
        // 0x2c0bb8: 0x261001e8  addiu       $s0, $s0, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0bb4) {
            ctx->pc = 0x2C0B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0b40;
        }
    }
    ctx->pc = 0x2C0BBCu;
    // 0x2c0bbc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c0bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c0bc0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c0bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c0bc4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c0bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0bc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c0bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0bcc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c0bccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0bd0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c0bd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BD8u;
        // 0x2c0bdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0BE0u;
}
