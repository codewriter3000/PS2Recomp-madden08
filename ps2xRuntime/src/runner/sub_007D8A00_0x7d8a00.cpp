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

// Function: sub_007D8A00
// Address: 0x7d8a00 - 0x7d8a98
void sub_007D8A00_0x7d8a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8A00_0x7d8a00");
#endif

    switch (ctx->pc) {
        case 0x7d8a2cu: goto label_7d8a2c;
        case 0x7d8a5cu: goto label_7d8a5c;
        case 0x7d8a64u: goto label_7d8a64;
        default: break;
    }

    ctx->pc = 0x7d8a00u;

    // 0x7d8a00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d8a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d8a04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d8a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d8a08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d8a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d8a0c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d8a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d8a10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d8a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8a14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d8a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d8a18: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d8a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d8a1c: 0x26049710  addiu       $a0, $s0, -0x68F0
    ctx->pc = 0x7d8a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d8a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d8a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d8a24: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D8A24u;
    SET_GPR_U32(ctx, 31, 0x7D8A2Cu);
    ctx->pc = 0x7D8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8A24u;
    // 0x7d8a28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8A24u, 0x7D8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8A2Cu;
label_7d8a2c:
    // 0x7d8a2c: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8a30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8A30u;
    {
        const bool branch_taken_0x7d8a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8A30u;
        // 0x7d8a34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8a30) {
            ctx->pc = 0x7D8A44u;
            goto label_7d8a44;
        }
    }
    ctx->pc = 0x7D8A38u;
    // 0x7d8a38: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8a38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8a3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D8A3Cu;
    {
        const bool branch_taken_0x7d8a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8A3Cu;
        // 0x7d8a40: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8a3c) {
            ctx->pc = 0x7D8A54u;
            goto label_7d8a54;
        }
    }
    ctx->pc = 0x7D8A44u;
label_7d8a44:
    // 0x7d8a44: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D8A44u;
    {
        const bool branch_taken_0x7d8a44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8a44) {
            ctx->pc = 0x7D8A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8A44u;
            // 0x7d8a48: 0x96530014  lhu         $s3, 0x14($s2) (Delay Slot)
            SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8A54u;
            goto label_7d8a54;
        }
    }
    ctx->pc = 0x7D8A4Cu;
    // 0x7d8a4c: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8a50: 0x36310005  ori         $s1, $s1, 0x5
    ctx->pc = 0x7d8a50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5);
label_7d8a54:
    // 0x7d8a54: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D8A54u;
    SET_GPR_U32(ctx, 31, 0x7D8A5Cu);
    ctx->pc = 0x7D8A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8A54u;
    // 0x7d8a58: 0x26049710  addiu       $a0, $s0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8A54u, 0x7D8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8A5Cu;
label_7d8a5c:
    // 0x7d8a5c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8A5Cu;
    SET_GPR_U32(ctx, 31, 0x7D8A64u);
    ctx->pc = 0x7D8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8A5Cu;
    // 0x7d8a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8A5Cu, 0x7D8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8A64u;
label_7d8a64:
    // 0x7d8a64: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7d8a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8a68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d8a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8a6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d8a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8a70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d8a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8a74: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d8a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8A7Cu;
        // 0x7d8a80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8A84u;
    // 0x7d8a84: 0x0  nop
    ctx->pc = 0x7d8a84u;
    // NOP
    // 0x7d8a88: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7d8a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7d8a8c: 0x0  nop
    ctx->pc = 0x7d8a8cu;
    // NOP
    // 0x7d8a90: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7d8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7d8a94: 0x0  nop
    ctx->pc = 0x7d8a94u;
    // NOP
}
