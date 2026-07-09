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

// Function: sub_00253B10
// Address: 0x253b10 - 0x253bb8
void sub_00253B10_0x253b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253B10_0x253b10");
#endif

    switch (ctx->pc) {
        case 0x253b2cu: goto label_253b2c;
        case 0x253b3cu: goto label_253b3c;
        case 0x253b58u: goto label_253b58;
        case 0x253b74u: goto label_253b74;
        case 0x253b84u: goto label_253b84;
        case 0x253ba0u: goto label_253ba0;
        default: break;
    }

    ctx->pc = 0x253b10u;

    // 0x253b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x253b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x253b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x253b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253b24: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x253B24u;
    SET_GPR_U32(ctx, 31, 0x253B2Cu);
    ctx->pc = 0x253B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B24u;
    // 0x253b28: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x253B24u, 0x253B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B2Cu;
label_253b2c:
    // 0x253b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x253b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b34: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x253B34u;
    SET_GPR_U32(ctx, 31, 0x253B3Cu);
    ctx->pc = 0x253B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B34u;
    // 0x253b38: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x253B34u, 0x253B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B3Cu;
label_253b3c:
    // 0x253b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x253b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b40: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x253b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x253b44: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x253B44u;
    {
        const bool branch_taken_0x253b44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x253B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B44u;
        // 0x253b48: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b44) {
            ctx->pc = 0x253B60u;
            goto label_253b60;
        }
    }
    ctx->pc = 0x253B4Cu;
    // 0x253b4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b50: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x253B50u;
    SET_GPR_U32(ctx, 31, 0x253B58u);
    ctx->pc = 0x253B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B50u;
    // 0x253b54: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x253B50u, 0x253B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B58u;
label_253b58:
    // 0x253b58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x253b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b5c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x253b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_253b60:
    // 0x253b60: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x253B60u;
    {
        const bool branch_taken_0x253b60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x253b60) {
            ctx->pc = 0x253B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253B60u;
            // 0x253b64: 0x3c045941  lui         $a0, 0x5941 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253B7Cu;
            goto label_253b7c;
        }
    }
    ctx->pc = 0x253B68u;
    // 0x253b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b6c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x253B6Cu;
    SET_GPR_U32(ctx, 31, 0x253B74u);
    ctx->pc = 0x253B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B6Cu;
    // 0x253b70: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x253B6Cu, 0x253B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B74u;
label_253b74:
    // 0x253b74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x253b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b78: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253b78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
label_253b7c:
    // 0x253b7c: 0xc063156  jal         func_18C558
    ctx->pc = 0x253B7Cu;
    SET_GPR_U32(ctx, 31, 0x253B84u);
    ctx->pc = 0x253B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B7Cu;
    // 0x253b80: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253B7Cu, 0x253B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B84u;
label_253b84:
    // 0x253b84: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253b88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x253b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b8c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x253b8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x253b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b94: 0x24a53ca0  addiu       $a1, $a1, 0x3CA0
    ctx->pc = 0x253b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15520));
    // 0x253b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253B98u;
    SET_GPR_U32(ctx, 31, 0x253BA0u);
    ctx->pc = 0x253B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B98u;
    // 0x253b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253B98u, 0x253BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253BA0u;
label_253ba0:
    // 0x253ba0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x253ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253ba4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x253ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253bac: 0x3e00008  jr          $ra
    ctx->pc = 0x253BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BACu;
        // 0x253bb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253BB4u;
    // 0x253bb4: 0x0  nop
    ctx->pc = 0x253bb4u;
    // NOP
}
