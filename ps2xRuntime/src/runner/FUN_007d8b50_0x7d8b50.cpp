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

// Function: FUN_007d8b50
// Address: 0x7d8b50 - 0x7d8c08
void FUN_007d8b50_0x7d8b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d8b50_0x7d8b50");
#endif

    switch (ctx->pc) {
        case 0x7d8b7cu: goto label_7d8b7c;
        case 0x7d8be0u: goto label_7d8be0;
        case 0x7d8be8u: goto label_7d8be8;
        default: break;
    }

    ctx->pc = 0x7d8b50u;

    // 0x7d8b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d8b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d8b54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d8b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d8b58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d8b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d8b5c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d8b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d8b60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d8b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d8b64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d8b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8b68: 0x26049710  addiu       $a0, $s0, -0x68F0
    ctx->pc = 0x7d8b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d8b6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d8b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d8b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d8b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d8b74: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D8B74u;
    SET_GPR_U32(ctx, 31, 0x7D8B7Cu);
    ctx->pc = 0x7D8B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8B74u;
    // 0x7d8b78: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8B74u, 0x7D8B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8B7Cu;
label_7d8b7c:
    // 0x7d8b7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d8b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d8b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8b84: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8b84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8b88: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8B88u;
    {
        const bool branch_taken_0x7d8b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8B88u;
        // 0x7d8b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8b88) {
            ctx->pc = 0x7D8B9Cu;
            goto label_7d8b9c;
        }
    }
    ctx->pc = 0x7D8B90u;
    // 0x7d8b90: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8b90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8b94: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7D8B94u;
    {
        const bool branch_taken_0x7d8b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8B94u;
        // 0x7d8b98: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8b94) {
            ctx->pc = 0x7D8BD8u;
            goto label_7d8bd8;
        }
    }
    ctx->pc = 0x7D8B9Cu;
label_7d8b9c:
    // 0x7d8b9c: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8B9Cu;
    {
        const bool branch_taken_0x7d8b9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8b9c) {
            ctx->pc = 0x7D8BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8B9Cu;
            // 0x7d8ba0: 0x96420014  lhu         $v0, 0x14($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8BB0u;
            goto label_7d8bb0;
        }
    }
    ctx->pc = 0x7D8BA4u;
    // 0x7d8ba4: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8ba8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7D8BA8u;
    {
        const bool branch_taken_0x7d8ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8BA8u;
        // 0x7d8bac: 0x36310005  ori         $s1, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8ba8) {
            ctx->pc = 0x7D8BD8u;
            goto label_7d8bd8;
        }
    }
    ctx->pc = 0x7D8BB0u;
label_7d8bb0:
    // 0x7d8bb0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7d8bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d8bb4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8BB4u;
    {
        const bool branch_taken_0x7d8bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8bb4) {
            ctx->pc = 0x7D8BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8BB4u;
            // 0x7d8bb8: 0x8e420084  lw          $v0, 0x84($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8BC8u;
            goto label_7d8bc8;
        }
    }
    ctx->pc = 0x7D8BBCu;
    // 0x7d8bbc: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8bc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D8BC0u;
    {
        const bool branch_taken_0x7d8bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8BC0u;
        // 0x7d8bc4: 0x36310006  ori         $s1, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8bc0) {
            ctx->pc = 0x7D8BD8u;
            goto label_7d8bd8;
        }
    }
    ctx->pc = 0x7D8BC8u;
label_7d8bc8:
    // 0x7d8bc8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7d8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7d8bcc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8bccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d8bd0: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d8bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x7d8bd4: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x7d8bd4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7d8bd8:
    // 0x7d8bd8: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D8BD8u;
    SET_GPR_U32(ctx, 31, 0x7D8BE0u);
    ctx->pc = 0x7D8BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8BD8u;
    // 0x7d8bdc: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8BD8u, 0x7D8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8BE0u;
label_7d8be0:
    // 0x7d8be0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8BE0u;
    SET_GPR_U32(ctx, 31, 0x7D8BE8u);
    ctx->pc = 0x7D8BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8BE0u;
    // 0x7d8be4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8BE0u, 0x7D8BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8BE8u;
label_7d8be8:
    // 0x7d8be8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d8be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8bec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d8becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8bf0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d8bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8bf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d8bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8bf8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d8bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8c00: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8C00u;
        // 0x7d8c04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8C08u;
}
