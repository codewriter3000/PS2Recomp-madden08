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

// Function: FUN_007d8ec0
// Address: 0x7d8ec0 - 0x7d8f50
void FUN_007d8ec0_0x7d8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d8ec0_0x7d8ec0");
#endif

    switch (ctx->pc) {
        case 0x7d8f18u: goto label_7d8f18;
        case 0x7d8f2cu: goto label_7d8f2c;
        case 0x7d8f34u: goto label_7d8f34;
        default: break;
    }

    ctx->pc = 0x7d8ec0u;

    // 0x7d8ec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d8ec4: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8ec8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d8ecc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d8eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d8ed0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d8ed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8ed4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d8ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d8ed8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7d8ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8edc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d8edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d8ee0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d8ee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8ee4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8EE4u;
    {
        const bool branch_taken_0x7d8ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8EE4u;
        // 0x7d8ee8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8ee4) {
            ctx->pc = 0x7D8EF8u;
            goto label_7d8ef8;
        }
    }
    ctx->pc = 0x7D8EECu;
    // 0x7d8eec: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d8eecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d8ef0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7D8EF0u;
    {
        const bool branch_taken_0x7d8ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8EF0u;
        // 0x7d8ef4: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8ef0) {
            ctx->pc = 0x7D8F2Cu;
            goto label_7d8f2c;
        }
    }
    ctx->pc = 0x7D8EF8u;
label_7d8ef8:
    // 0x7d8ef8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8EF8u;
    {
        const bool branch_taken_0x7d8ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8EF8u;
        // 0x7d8efc: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8ef8) {
            ctx->pc = 0x7D8F0Cu;
            goto label_7d8f0c;
        }
    }
    ctx->pc = 0x7D8F00u;
    // 0x7d8f00: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d8f00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d8f04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D8F04u;
    {
        const bool branch_taken_0x7d8f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8F04u;
        // 0x7d8f08: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8f04) {
            ctx->pc = 0x7D8F2Cu;
            goto label_7d8f2c;
        }
    }
    ctx->pc = 0x7D8F0Cu;
label_7d8f0c:
    // 0x7d8f0c: 0x26109710  addiu       $s0, $s0, -0x68F0
    ctx->pc = 0x7d8f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d8f10: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D8F10u;
    SET_GPR_U32(ctx, 31, 0x7D8F18u);
    ctx->pc = 0x7D8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8F10u;
    // 0x7d8f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8F10u, 0x7D8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8F18u;
label_7d8f18:
    // 0x7d8f18: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x7d8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x7d8f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d8f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8f20: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x7d8f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x7d8f24: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D8F24u;
    SET_GPR_U32(ctx, 31, 0x7D8F2Cu);
    ctx->pc = 0x7D8F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8F24u;
    // 0x7d8f28: 0xae220098  sw          $v0, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8F24u, 0x7D8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8F2Cu;
label_7d8f2c:
    // 0x7d8f2c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8F2Cu;
    SET_GPR_U32(ctx, 31, 0x7D8F34u);
    ctx->pc = 0x7D8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8F2Cu;
    // 0x7d8f30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8F2Cu, 0x7D8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8F34u;
label_7d8f34:
    // 0x7d8f34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d8f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8f38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d8f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8f3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d8f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8f40: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d8f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8f48: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8F48u;
        // 0x7d8f4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8F50u;
}
