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

// Function: sub_003A7B18
// Address: 0x3a7b18 - 0x3a7bf0
void sub_003A7B18_0x3a7b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7B18_0x3a7b18");
#endif

    switch (ctx->pc) {
        case 0x3a7b4cu: goto label_3a7b4c;
        case 0x3a7b60u: goto label_3a7b60;
        case 0x3a7ba8u: goto label_3a7ba8;
        case 0x3a7bb4u: goto label_3a7bb4;
        case 0x3a7bc8u: goto label_3a7bc8;
        default: break;
    }

    ctx->pc = 0x3a7b18u;

    // 0x3a7b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a7b1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7b24: 0x2442fde8  addiu       $v0, $v0, -0x218
    ctx->pc = 0x3a7b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966760));
    // 0x3a7b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a7b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7b34: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3a7b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3a7b38: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3a7b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3a7b3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7B3Cu;
    {
        const bool branch_taken_0x3a7b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7B3Cu;
        // 0x3a7b40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7b3c) {
            ctx->pc = 0x3A7B4Cu;
            goto label_3a7b4c;
        }
    }
    ctx->pc = 0x3A7B44u;
    // 0x3a7b44: 0xc0e770c  jal         func_39DC30
    ctx->pc = 0x3A7B44u;
    SET_GPR_U32(ctx, 31, 0x3A7B4Cu);
    ctx->pc = 0x39DC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39DC30u, 0x3A7B44u, 0x3A7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7B4Cu;
label_3a7b4c:
    // 0x3a7b4c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3a7b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a7b50: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A7B50u;
    {
        const bool branch_taken_0x3a7b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a7b50) {
            ctx->pc = 0x3A7B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7B50u;
            // 0x3a7b54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7B64u;
            goto label_3a7b64;
        }
    }
    ctx->pc = 0x3A7B58u;
    // 0x3a7b58: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A7B58u;
    SET_GPR_U32(ctx, 31, 0x3A7B60u);
    ctx->pc = 0x3A7B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7B58u;
    // 0x3a7b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A7B58u, 0x3A7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7B60u;
label_3a7b60:
    // 0x3a7b60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7b64:
    // 0x3a7b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7B6Cu;
        // 0x3a7b70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7B74u;
    // 0x3a7b74: 0x0  nop
    ctx->pc = 0x3a7b74u;
    // NOP
    // 0x3a7b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a7b7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7b80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7b84: 0x2442fe00  addiu       $v0, $v0, -0x200
    ctx->pc = 0x3a7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x3a7b88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7b8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a7b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7b98: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7b98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a7b9c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a7b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a7ba0: 0xc0e9f02  jal         func_3A7C08
    ctx->pc = 0x3A7BA0u;
    SET_GPR_U32(ctx, 31, 0x3A7BA8u);
    ctx->pc = 0x3A7BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7BA0u;
    // 0x3a7ba4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7C08u, 0x3A7BA0u, 0x3A7BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7BA8u;
label_3a7ba8:
    // 0x3a7ba8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a7ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7bac: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A7BACu;
    SET_GPR_U32(ctx, 31, 0x3A7BB4u);
    ctx->pc = 0x3A7BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7BACu;
    // 0x3a7bb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A7BACu, 0x3A7BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7BB4u;
label_3a7bb4:
    // 0x3a7bb4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a7bb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a7bb8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7BB8u;
    {
        const bool branch_taken_0x3a7bb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7BB8u;
        // 0x3a7bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7bb8) {
            ctx->pc = 0x3A7BC8u;
            goto label_3a7bc8;
        }
    }
    ctx->pc = 0x3A7BC0u;
    // 0x3a7bc0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A7BC0u;
    SET_GPR_U32(ctx, 31, 0x3A7BC8u);
    ctx->pc = 0x3A7BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7BC0u;
    // 0x3a7bc4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7BC0u, 0x3A7BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7BC8u;
label_3a7bc8:
    // 0x3a7bc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7bcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7BD4u;
        // 0x3a7bd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7BDCu;
    // 0x3a7bdc: 0x0  nop
    ctx->pc = 0x3a7bdcu;
    // NOP
    // 0x3a7be0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a7be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a7be4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7BE4u;
        // 0x3a7be8: 0x24423f70  addiu       $v0, $v0, 0x3F70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7BECu;
    // 0x3a7bec: 0x0  nop
    ctx->pc = 0x3a7becu;
    // NOP
}
