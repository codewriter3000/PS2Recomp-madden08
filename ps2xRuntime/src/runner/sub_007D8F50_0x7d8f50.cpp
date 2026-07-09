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

// Function: sub_007D8F50
// Address: 0x7d8f50 - 0x7d8fe8
void sub_007D8F50_0x7d8f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8F50_0x7d8f50");
#endif

    switch (ctx->pc) {
        case 0x7d8fa8u: goto label_7d8fa8;
        case 0x7d8fc0u: goto label_7d8fc0;
        case 0x7d8fc8u: goto label_7d8fc8;
        default: break;
    }

    ctx->pc = 0x7d8f50u;

    // 0x7d8f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d8f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d8f54: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8f54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8f58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d8f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d8f5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d8f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d8f60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d8f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8f64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d8f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d8f68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7d8f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8f6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d8f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d8f70: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d8f70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8f74: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8F74u;
    {
        const bool branch_taken_0x7d8f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8F74u;
        // 0x7d8f78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8f74) {
            ctx->pc = 0x7D8F88u;
            goto label_7d8f88;
        }
    }
    ctx->pc = 0x7D8F7Cu;
    // 0x7d8f7c: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d8f7cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d8f80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7D8F80u;
    {
        const bool branch_taken_0x7d8f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8F80u;
        // 0x7d8f84: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8f80) {
            ctx->pc = 0x7D8FC0u;
            goto label_7d8fc0;
        }
    }
    ctx->pc = 0x7D8F88u;
label_7d8f88:
    // 0x7d8f88: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8F88u;
    {
        const bool branch_taken_0x7d8f88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8F88u;
        // 0x7d8f8c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8f88) {
            ctx->pc = 0x7D8F9Cu;
            goto label_7d8f9c;
        }
    }
    ctx->pc = 0x7D8F90u;
    // 0x7d8f90: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d8f90u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d8f94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7D8F94u;
    {
        const bool branch_taken_0x7d8f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8F94u;
        // 0x7d8f98: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8f94) {
            ctx->pc = 0x7D8FC0u;
            goto label_7d8fc0;
        }
    }
    ctx->pc = 0x7D8F9Cu;
label_7d8f9c:
    // 0x7d8f9c: 0x26109710  addiu       $s0, $s0, -0x68F0
    ctx->pc = 0x7d8f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d8fa0: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D8FA0u;
    SET_GPR_U32(ctx, 31, 0x7D8FA8u);
    ctx->pc = 0x7D8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8FA0u;
    // 0x7d8fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8FA0u, 0x7D8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8FA8u;
label_7d8fa8:
    // 0x7d8fa8: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x7d8fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x7d8fac: 0x131827  nor         $v1, $zero, $s3
    ctx->pc = 0x7d8facu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 19)));
    // 0x7d8fb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d8fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8fb4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7d8fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7d8fb8: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D8FB8u;
    SET_GPR_U32(ctx, 31, 0x7D8FC0u);
    ctx->pc = 0x7D8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8FB8u;
    // 0x7d8fbc: 0xae220098  sw          $v0, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8FB8u, 0x7D8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8FC0u;
label_7d8fc0:
    // 0x7d8fc0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8FC0u;
    SET_GPR_U32(ctx, 31, 0x7D8FC8u);
    ctx->pc = 0x7D8FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8FC0u;
    // 0x7d8fc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8FC0u, 0x7D8FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8FC8u;
label_7d8fc8:
    // 0x7d8fc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d8fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8fcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d8fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8fd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d8fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8fd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d8fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8FDCu;
        // 0x7d8fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8FE4u;
    // 0x7d8fe4: 0x0  nop
    ctx->pc = 0x7d8fe4u;
    // NOP
}
