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

// Function: FUN_00819ac8
// Address: 0x819ac8 - 0x819b58
void FUN_00819ac8_0x819ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819ac8_0x819ac8");
#endif

    switch (ctx->pc) {
        case 0x819af0u: goto label_819af0;
        case 0x819b00u: goto label_819b00;
        case 0x819b0cu: goto label_819b0c;
        case 0x819b18u: goto label_819b18;
        case 0x819b20u: goto label_819b20;
        case 0x819b2cu: goto label_819b2c;
        case 0x819b44u: goto label_819b44;
        default: break;
    }

    ctx->pc = 0x819ac8u;

    // 0x819ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x819ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x819acc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x819accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x819ad0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x819ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x819ad4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x819ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819adc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x819adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x819ae0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x819AE0u;
    {
        const bool branch_taken_0x819ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x819ae0) {
            ctx->pc = 0x819AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x819AE0u;
            // 0x819ae4: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x819B04u;
            goto label_819b04;
        }
    }
    ctx->pc = 0x819AE8u;
    // 0x819ae8: 0xc1f1bac  jal         func_7C6EB0
    ctx->pc = 0x819AE8u;
    SET_GPR_U32(ctx, 31, 0x819AF0u);
    ctx->pc = 0x819AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819AE8u;
    // 0x819aec: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6EB0u, 0x819AE8u, 0x819AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819AF0u;
label_819af0:
    // 0x819af0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x819af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x819af4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x819af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819af8: 0xc20673a  jal         func_819CE8
    ctx->pc = 0x819AF8u;
    SET_GPR_U32(ctx, 31, 0x819B00u);
    ctx->pc = 0x819AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819AF8u;
    // 0x819afc: 0x8e26000c  lw          $a2, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819CE8u, 0x819AF8u, 0x819B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819B00u;
label_819b00:
    // 0x819b00: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x819b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_819b04:
    // 0x819b04: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x819B04u;
    SET_GPR_U32(ctx, 31, 0x819B0Cu);
    ctx->pc = 0x819B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819B04u;
    // 0x819b08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x819B04u, 0x819B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819B0Cu;
label_819b0c:
    // 0x819b0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819b10: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x819B10u;
    {
        const bool branch_taken_0x819b10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x819B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819B10u;
        // 0x819b14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819b10) {
            ctx->pc = 0x819B38u;
            goto label_819b38;
        }
    }
    ctx->pc = 0x819B18u;
label_819b18:
    // 0x819b18: 0xc20668c  jal         func_819A30
    ctx->pc = 0x819B18u;
    SET_GPR_U32(ctx, 31, 0x819B20u);
    ctx->pc = 0x819B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819B18u;
    // 0x819b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819A30u, 0x819B18u, 0x819B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819B20u;
label_819b20:
    // 0x819b20: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x819b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x819b24: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x819B24u;
    SET_GPR_U32(ctx, 31, 0x819B2Cu);
    ctx->pc = 0x819B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819B24u;
    // 0x819b28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x819B24u, 0x819B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819B2Cu;
label_819b2c:
    // 0x819b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819b30: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x819B30u;
    {
        const bool branch_taken_0x819b30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x819B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819B30u;
        // 0x819b34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819b30) {
            ctx->pc = 0x819B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819b18;
        }
    }
    ctx->pc = 0x819B38u;
label_819b38:
    // 0x819b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x819b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819b3c: 0xc2067e4  jal         func_819F90
    ctx->pc = 0x819B3Cu;
    SET_GPR_U32(ctx, 31, 0x819B44u);
    ctx->pc = 0x819B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819B3Cu;
    // 0x819b40: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819F90u, 0x819B3Cu, 0x819B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819B44u;
label_819b44:
    // 0x819b44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x819b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x819b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819b50: 0x3e00008  jr          $ra
    ctx->pc = 0x819B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819B50u;
        // 0x819b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819B58u;
}
