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

// Function: sub_00542B28
// Address: 0x542b28 - 0x542bb8
void sub_00542B28_0x542b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00542B28_0x542b28");
#endif

    switch (ctx->pc) {
        case 0x542b50u: goto label_542b50;
        case 0x542b5cu: goto label_542b5c;
        case 0x542b6cu: goto label_542b6c;
        case 0x542b90u: goto label_542b90;
        case 0x542b98u: goto label_542b98;
        default: break;
    }

    ctx->pc = 0x542b28u;

    // 0x542b28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x542b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x542b2c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x542b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x542b30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x542b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x542b34: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x542b34u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x542b38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x542b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x542b3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x542b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542b40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x542b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x542b44: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x542b44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x542b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x542b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x542b4c: 0x3673ffdf  ori         $s3, $s3, 0xFFDF
    ctx->pc = 0x542b4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65503);
label_542b50:
    // 0x542b50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x542b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542b54: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x542B54u;
    SET_GPR_U32(ctx, 31, 0x542B5Cu);
    ctx->pc = 0x542B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542B54u;
    // 0x542b58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x542B54u, 0x542B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542B5Cu;
label_542b5c:
    // 0x542b5c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x542b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x542b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x542b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542b64: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x542B64u;
    SET_GPR_U32(ctx, 31, 0x542B6Cu);
    ctx->pc = 0x542B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542B64u;
    // 0x542b68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x542B64u, 0x542B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542B6Cu;
label_542b6c:
    // 0x542b6c: 0x8e0301b0  lw          $v1, 0x1B0($s0)
    ctx->pc = 0x542b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x542b70: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x542b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x542b74: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x542b74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x542b78: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x542b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x542b7c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x542b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x542b80: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x542B80u;
    {
        const bool branch_taken_0x542b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x542B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542B80u;
        // 0x542b84: 0xae0301b0  sw          $v1, 0x1B0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542b80) {
            ctx->pc = 0x542B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_542b50;
        }
    }
    ctx->pc = 0x542B88u;
    // 0x542b88: 0xc15fc9a  jal         func_57F268
    ctx->pc = 0x542B88u;
    SET_GPR_U32(ctx, 31, 0x542B90u);
    ctx->pc = 0x542B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542B88u;
    // 0x542b8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F268u, 0x542B88u, 0x542B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542B90u;
label_542b90:
    // 0x542b90: 0xc1dbff4  jal         func_76FFD0
    ctx->pc = 0x542B90u;
    SET_GPR_U32(ctx, 31, 0x542B98u);
    ctx->pc = 0x76FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFD0u, 0x542B90u, 0x542B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542B98u;
label_542b98:
    // 0x542b98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x542b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x542b9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x542b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x542ba0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x542ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x542ba4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x542ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x542ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x542ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x542bac: 0x3e00008  jr          $ra
    ctx->pc = 0x542BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542BACu;
        // 0x542bb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542BB4u;
    // 0x542bb4: 0x0  nop
    ctx->pc = 0x542bb4u;
    // NOP
}
