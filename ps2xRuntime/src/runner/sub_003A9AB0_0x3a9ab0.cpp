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

// Function: sub_003A9AB0
// Address: 0x3a9ab0 - 0x3a9b88
void sub_003A9AB0_0x3a9ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9AB0_0x3a9ab0");
#endif

    switch (ctx->pc) {
        case 0x3a9ae4u: goto label_3a9ae4;
        case 0x3a9af8u: goto label_3a9af8;
        case 0x3a9b40u: goto label_3a9b40;
        case 0x3a9b4cu: goto label_3a9b4c;
        case 0x3a9b60u: goto label_3a9b60;
        default: break;
    }

    ctx->pc = 0x3a9ab0u;

    // 0x3a9ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9ab4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9ab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9abc: 0x24420790  addiu       $v0, $v0, 0x790
    ctx->pc = 0x3a9abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3a9ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a9ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9acc: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x3a9accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x3a9ad0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3a9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3a9ad4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9AD4u;
    {
        const bool branch_taken_0x3a9ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9AD4u;
        // 0x3a9ad8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9ad4) {
            ctx->pc = 0x3A9AE4u;
            goto label_3a9ae4;
        }
    }
    ctx->pc = 0x3A9ADCu;
    // 0x3a9adc: 0xc0e84a2  jal         func_3A1288
    ctx->pc = 0x3A9ADCu;
    SET_GPR_U32(ctx, 31, 0x3A9AE4u);
    ctx->pc = 0x3A1288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1288u, 0x3A9ADCu, 0x3A9AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9AE4u;
label_3a9ae4:
    // 0x3a9ae4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3a9ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a9ae8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A9AE8u;
    {
        const bool branch_taken_0x3a9ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a9ae8) {
            ctx->pc = 0x3A9AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A9AE8u;
            // 0x3a9aec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9AFCu;
            goto label_3a9afc;
        }
    }
    ctx->pc = 0x3A9AF0u;
    // 0x3a9af0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A9AF0u;
    SET_GPR_U32(ctx, 31, 0x3A9AF8u);
    ctx->pc = 0x3A9AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9AF0u;
    // 0x3a9af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A9AF0u, 0x3A9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9AF8u;
label_3a9af8:
    // 0x3a9af8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a9afc:
    // 0x3a9afc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9b04: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9B04u;
        // 0x3a9b08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9B0Cu;
    // 0x3a9b0c: 0x0  nop
    ctx->pc = 0x3a9b0cu;
    // NOP
    // 0x3a9b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9b14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9b18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9b1c: 0x244207a8  addiu       $v0, $v0, 0x7A8
    ctx->pc = 0x3a9b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1960));
    // 0x3a9b20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9b24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9b2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9b30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9b30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a9b34: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a9b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a9b38: 0xc0ea6e8  jal         func_3A9BA0
    ctx->pc = 0x3A9B38u;
    SET_GPR_U32(ctx, 31, 0x3A9B40u);
    ctx->pc = 0x3A9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9B38u;
    // 0x3a9b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9BA0u, 0x3A9B38u, 0x3A9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9B40u;
label_3a9b40:
    // 0x3a9b40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9b44: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A9B44u;
    SET_GPR_U32(ctx, 31, 0x3A9B4Cu);
    ctx->pc = 0x3A9B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9B44u;
    // 0x3a9b48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A9B44u, 0x3A9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9B4Cu;
label_3a9b4c:
    // 0x3a9b4c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9b4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a9b50: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9B50u;
    {
        const bool branch_taken_0x3a9b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9B50u;
        // 0x3a9b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9b50) {
            ctx->pc = 0x3A9B60u;
            goto label_3a9b60;
        }
    }
    ctx->pc = 0x3A9B58u;
    // 0x3a9b58: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A9B58u;
    SET_GPR_U32(ctx, 31, 0x3A9B60u);
    ctx->pc = 0x3A9B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9B58u;
    // 0x3a9b5c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9B58u, 0x3A9B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9B60u;
label_3a9b60:
    // 0x3a9b60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9B6Cu;
        // 0x3a9b70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9B74u;
    // 0x3a9b74: 0x0  nop
    ctx->pc = 0x3a9b74u;
    // NOP
    // 0x3a9b78: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a9b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9B7Cu;
        // 0x3a9b80: 0x24425720  addiu       $v0, $v0, 0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9B84u;
    // 0x3a9b84: 0x0  nop
    ctx->pc = 0x3a9b84u;
    // NOP
}
