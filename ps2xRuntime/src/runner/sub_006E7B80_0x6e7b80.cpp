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

// Function: sub_006E7B80
// Address: 0x6e7b80 - 0x6e7c68
void sub_006E7B80_0x6e7b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E7B80_0x6e7b80");
#endif

    switch (ctx->pc) {
        case 0x6e7ba8u: goto label_6e7ba8;
        case 0x6e7bb4u: goto label_6e7bb4;
        case 0x6e7bc4u: goto label_6e7bc4;
        case 0x6e7be0u: goto label_6e7be0;
        case 0x6e7bf0u: goto label_6e7bf0;
        case 0x6e7c00u: goto label_6e7c00;
        case 0x6e7c40u: goto label_6e7c40;
        case 0x6e7c4cu: goto label_6e7c4c;
        default: break;
    }

    ctx->pc = 0x6e7b80u;

    // 0x6e7b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e7b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e7b84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e7b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e7b88: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x6e7b88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6e7b8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6e7b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6e7b90: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e7b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e7b94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e7b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e7b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7b9c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x6e7b9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6e7ba0: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x6E7BA0u;
    SET_GPR_U32(ctx, 31, 0x6E7BA8u);
    ctx->pc = 0x6E7BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7BA0u;
    // 0x6e7ba4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x6E7BA0u, 0x6E7BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7BA8u;
label_6e7ba8:
    // 0x6e7ba8: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7bac: 0xc1b6d92  jal         func_6DB648
    ctx->pc = 0x6E7BACu;
    SET_GPR_U32(ctx, 31, 0x6E7BB4u);
    ctx->pc = 0x6E7BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7BACu;
    // 0x6e7bb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB648u, 0x6E7BACu, 0x6E7BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7BB4u;
label_6e7bb4:
    // 0x6e7bb4: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7bb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e7bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7bbc: 0xc1b6e72  jal         func_6DB9C8
    ctx->pc = 0x6E7BBCu;
    SET_GPR_U32(ctx, 31, 0x6E7BC4u);
    ctx->pc = 0x6E7BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7BBCu;
    // 0x6e7bc0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9C8u, 0x6E7BBCu, 0x6E7BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7BC4u;
label_6e7bc4:
    // 0x6e7bc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e7bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7bc8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E7BC8u;
    {
        const bool branch_taken_0x6e7bc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7BC8u;
        // 0x6e7bcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7bc8) {
            ctx->pc = 0x6E7BF4u;
            goto label_6e7bf4;
        }
    }
    ctx->pc = 0x6E7BD0u;
    // 0x6e7bd0: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7bd4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e7bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7bd8: 0xc1b6e60  jal         func_6DB980
    ctx->pc = 0x6E7BD8u;
    SET_GPR_U32(ctx, 31, 0x6E7BE0u);
    ctx->pc = 0x6E7BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7BD8u;
    // 0x6e7bdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB980u, 0x6E7BD8u, 0x6E7BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7BE0u;
label_6e7be0:
    // 0x6e7be0: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7be4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e7be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7be8: 0xc1b6e72  jal         func_6DB9C8
    ctx->pc = 0x6E7BE8u;
    SET_GPR_U32(ctx, 31, 0x6E7BF0u);
    ctx->pc = 0x6E7BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7BE8u;
    // 0x6e7bec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9C8u, 0x6E7BE8u, 0x6E7BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7BF0u;
label_6e7bf0:
    // 0x6e7bf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e7bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e7bf4:
    // 0x6e7bf4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e7bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e7bf8: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x6E7BF8u;
    SET_GPR_U32(ctx, 31, 0x6E7C00u);
    ctx->pc = 0x6E7BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7BF8u;
    // 0x6e7bfc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x6E7BF8u, 0x6E7C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7C00u;
label_6e7c00:
    // 0x6e7c00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6e7c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7c04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e7c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7c08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e7c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e7c0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6e7c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7c14: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7C14u;
        // 0x6e7c18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7C1Cu;
    // 0x6e7c1c: 0x0  nop
    ctx->pc = 0x6e7c1cu;
    // NOP
    // 0x6e7c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e7c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e7c24: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x6e7c24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6e7c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e7c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e7c2c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6e7c2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6e7c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7c34: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7c38: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x6E7C38u;
    SET_GPR_U32(ctx, 31, 0x6E7C40u);
    ctx->pc = 0x6E7C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7C38u;
    // 0x6e7c3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x6E7C38u, 0x6E7C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7C40u;
label_6e7c40:
    // 0x6e7c40: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7c44: 0xc1b6dfe  jal         func_6DB7F8
    ctx->pc = 0x6E7C44u;
    SET_GPR_U32(ctx, 31, 0x6E7C4Cu);
    ctx->pc = 0x6E7C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7C44u;
    // 0x6e7c48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB7F8u, 0x6E7C44u, 0x6E7C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7C4Cu;
label_6e7c4c:
    // 0x6e7c4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e7c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7c54: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7C54u;
        // 0x6e7c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7C5Cu;
    // 0x6e7c5c: 0x0  nop
    ctx->pc = 0x6e7c5cu;
    // NOP
    // 0x6e7c60: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7C68u;
}
