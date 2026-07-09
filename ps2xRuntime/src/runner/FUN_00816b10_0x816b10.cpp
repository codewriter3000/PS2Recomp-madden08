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

// Function: FUN_00816b10
// Address: 0x816b10 - 0x816be0
void FUN_00816b10_0x816b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816b10_0x816b10");
#endif

    switch (ctx->pc) {
        case 0x816b40u: goto label_816b40;
        case 0x816b58u: goto label_816b58;
        case 0x816b74u: goto label_816b74;
        case 0x816b8cu: goto label_816b8c;
        case 0x816bb4u: goto label_816bb4;
        case 0x816bc0u: goto label_816bc0;
        default: break;
    }

    ctx->pc = 0x816b10u;

    // 0x816b10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x816b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x816b14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x816b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x816b18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x816b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x816b1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x816b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x816b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x816b24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x816b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x816b28: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x816b28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x816b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x816b30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x816b30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816b38: 0xc1ecc50  jal         func_7B3140
    ctx->pc = 0x816B38u;
    SET_GPR_U32(ctx, 31, 0x816B40u);
    ctx->pc = 0x816B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816B38u;
    // 0x816b3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x816B38u, 0x816B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816B40u;
label_816b40:
    // 0x816b40: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x816b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x816b44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x816b44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b48: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x816b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x816b4c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x816b4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816b50: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x816B50u;
    {
        const bool branch_taken_0x816b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x816b50) {
            ctx->pc = 0x816BACu;
            goto label_816bac;
        }
    }
    ctx->pc = 0x816B58u;
label_816b58:
    // 0x816b58: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x816b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x816b5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b60: 0x3c062000  lui         $a2, 0x2000
    ctx->pc = 0x816b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    // 0x816b64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x816b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x816b68: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x816b68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b6c: 0xc205a4e  jal         func_816938
    ctx->pc = 0x816B6Cu;
    SET_GPR_U32(ctx, 31, 0x816B74u);
    ctx->pc = 0x816B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816B6Cu;
    // 0x816b70: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816938u, 0x816B6Cu, 0x816B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816B74u;
label_816b74:
    // 0x816b74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x816B74u;
    {
        const bool branch_taken_0x816b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816B74u;
        // 0x816b78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816b74) {
            ctx->pc = 0x816B90u;
            goto label_816b90;
        }
    }
    ctx->pc = 0x816B7Cu;
    // 0x816b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x816b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816b84: 0xc2059bc  jal         func_8166F0
    ctx->pc = 0x816B84u;
    SET_GPR_U32(ctx, 31, 0x816B8Cu);
    ctx->pc = 0x816B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816B84u;
    // 0x816b88: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8166F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8166F0u, 0x816B84u, 0x816B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816B8Cu;
label_816b8c:
    // 0x816b8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x816b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_816b90:
    // 0x816b90: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x816b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x816b94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x816b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x816b98: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x816b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x816b9c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x816b9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x816ba0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x816ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816ba4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x816BA4u;
    {
        const bool branch_taken_0x816ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816ba4) {
            ctx->pc = 0x816BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816BA4u;
            // 0x816ba8: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816b58;
        }
    }
    ctx->pc = 0x816BACu;
label_816bac:
    // 0x816bac: 0xc1ecc82  jal         func_7B3208
    ctx->pc = 0x816BACu;
    SET_GPR_U32(ctx, 31, 0x816BB4u);
    ctx->pc = 0x816BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816BACu;
    // 0x816bb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3208u, 0x816BACu, 0x816BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816BB4u;
label_816bb4:
    // 0x816bb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816bb8: 0xc1ecc56  jal         func_7B3158
    ctx->pc = 0x816BB8u;
    SET_GPR_U32(ctx, 31, 0x816BC0u);
    ctx->pc = 0x816BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816BB8u;
    // 0x816bbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x816BB8u, 0x816BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816BC0u;
label_816bc0:
    // 0x816bc0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x816bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x816bc4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x816bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x816bc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x816bc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x816bcc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x816bccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x816bd0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x816bd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x816bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x816bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x816bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x816BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816BD8u;
        // 0x816bdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816BE0u;
}
