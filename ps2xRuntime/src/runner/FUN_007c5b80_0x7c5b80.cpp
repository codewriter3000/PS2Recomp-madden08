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

// Function: FUN_007c5b80
// Address: 0x7c5b80 - 0x7c5c50
void FUN_007c5b80_0x7c5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c5b80_0x7c5b80");
#endif

    switch (ctx->pc) {
        case 0x7c5bd0u: goto label_7c5bd0;
        case 0x7c5c08u: goto label_7c5c08;
        default: break;
    }

    ctx->pc = 0x7c5b80u;

    // 0x7c5b80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c5b84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c5b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c5b88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c5b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c5b8c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7c5b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5b90: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c5b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c5b94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c5b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5b98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c5b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c5b9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c5b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5ba0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c5ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c5ba4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5BA4u;
    {
        const bool branch_taken_0x7c5ba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5BA4u;
        // 0x7c5ba8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5ba4) {
            ctx->pc = 0x7C5BB4u;
            goto label_7c5bb4;
        }
    }
    ctx->pc = 0x7C5BACu;
    // 0x7c5bac: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7C5BACu;
    {
        const bool branch_taken_0x7c5bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5BACu;
        // 0x7c5bb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5bac) {
            ctx->pc = 0x7C5C30u;
            goto label_7c5c30;
        }
    }
    ctx->pc = 0x7C5BB4u;
label_7c5bb4:
    // 0x7c5bb4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7c5bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c5bb8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7c5bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c5bbc: 0x2450fff0  addiu       $s0, $v0, -0x10
    ctx->pc = 0x7c5bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x7c5bc0: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x7c5bc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7c5bc4: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7C5BC4u;
    {
        const bool branch_taken_0x7c5bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5BC4u;
        // 0x7c5bc8: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5bc4) {
            ctx->pc = 0x7C5C2Cu;
            goto label_7c5c2c;
        }
    }
    ctx->pc = 0x7C5BCCu;
    // 0x7c5bcc: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x7c5bccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7c5bd0:
    // 0x7c5bd0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7c5bd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c5bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c5bd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c5bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c5bdc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7c5bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x7c5be0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7c5be0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7c5be4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7C5BE4u;
    {
        const bool branch_taken_0x7c5be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5be4) {
            ctx->pc = 0x7C5BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5BE4u;
            // 0x7c5be8: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5C14u;
            goto label_7c5c14;
        }
    }
    ctx->pc = 0x7C5BECu;
    // 0x7c5bec: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C5BECu;
    {
        const bool branch_taken_0x7c5bec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5bec) {
            ctx->pc = 0x7C5BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5BECu;
            // 0x7c5bf0: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5C14u;
            goto label_7c5c14;
        }
    }
    ctx->pc = 0x7C5BF4u;
    // 0x7c5bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c5bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5bf8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c5bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5bfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c5bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c00: 0xc1f1646  jal         func_7C5918
    ctx->pc = 0x7C5C00u;
    SET_GPR_U32(ctx, 31, 0x7C5C08u);
    ctx->pc = 0x7C5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5C00u;
    // 0x7c5c04: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5918u, 0x7C5C00u, 0x7C5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5C08u;
label_7c5c08:
    // 0x7c5c08: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7C5C08u;
    {
        const bool branch_taken_0x7c5c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5c08) {
            ctx->pc = 0x7C5C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5C08u;
            // 0x7c5c0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5C34u;
            goto label_7c5c34;
        }
    }
    ctx->pc = 0x7C5C10u;
    // 0x7c5c10: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x7c5c10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7c5c14:
    // 0x7c5c14: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x7c5c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c5c18: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7c5c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7c5c1c: 0x2470fff8  addiu       $s0, $v1, -0x8
    ctx->pc = 0x7c5c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x7c5c20: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x7c5c20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7c5c24: 0x1454ffea  bne         $v0, $s4, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7C5C24u;
    {
        const bool branch_taken_0x7c5c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7C5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5C24u;
        // 0x7c5c28: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5c24) {
            ctx->pc = 0x7C5BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5bd0;
        }
    }
    ctx->pc = 0x7C5C2Cu;
label_7c5c2c:
    // 0x7c5c2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c5c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c5c30:
    // 0x7c5c30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c5c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c5c34:
    // 0x7c5c34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c5c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c5c38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c5c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c5c3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c5c3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5c40: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c5c40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c5c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c5c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c5c48: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5C48u;
        // 0x7c5c4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5C50u;
}
