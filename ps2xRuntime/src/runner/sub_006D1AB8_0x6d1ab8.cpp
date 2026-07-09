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

// Function: sub_006D1AB8
// Address: 0x6d1ab8 - 0x6d1b48
void sub_006D1AB8_0x6d1ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1AB8_0x6d1ab8");
#endif

    switch (ctx->pc) {
        case 0x6d1ad0u: goto label_6d1ad0;
        case 0x6d1adcu: goto label_6d1adc;
        case 0x6d1afcu: goto label_6d1afc;
        case 0x6d1b0cu: goto label_6d1b0c;
        case 0x6d1b1cu: goto label_6d1b1c;
        case 0x6d1b30u: goto label_6d1b30;
        default: break;
    }

    ctx->pc = 0x6d1ab8u;

    // 0x6d1ab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d1ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d1abc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d1abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d1ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d1ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d1ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1ac8: 0xc1b4662  jal         func_6D1988
    ctx->pc = 0x6D1AC8u;
    SET_GPR_U32(ctx, 31, 0x6D1AD0u);
    ctx->pc = 0x6D1ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1AC8u;
    // 0x6d1acc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1988u, 0x6D1AC8u, 0x6D1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1AD0u;
label_6d1ad0:
    // 0x6d1ad0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d1ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1ad4: 0xc1b4662  jal         func_6D1988
    ctx->pc = 0x6D1AD4u;
    SET_GPR_U32(ctx, 31, 0x6D1ADCu);
    ctx->pc = 0x6D1AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1AD4u;
    // 0x6d1ad8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1988u, 0x6D1AD4u, 0x6D1ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1ADCu;
label_6d1adc:
    // 0x6d1adc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d1adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1ae0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6d1ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d1ae4: 0x52020013  beql        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6D1AE4u;
    {
        const bool branch_taken_0x6d1ae4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d1ae4) {
            ctx->pc = 0x6D1AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1AE4u;
            // 0x6d1ae8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1B34u;
            goto label_6d1b34;
        }
    }
    ctx->pc = 0x6D1AECu;
    // 0x6d1aec: 0x52220011  beql        $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D1AECu;
    {
        const bool branch_taken_0x6d1aec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d1aec) {
            ctx->pc = 0x6D1AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1AECu;
            // 0x6d1af0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1B34u;
            goto label_6d1b34;
        }
    }
    ctx->pc = 0x6D1AF4u;
    // 0x6d1af4: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x6D1AF4u;
    SET_GPR_U32(ctx, 31, 0x6D1AFCu);
    ctx->pc = 0x6D1AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1AF4u;
    // 0x6d1af8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x6D1AF4u, 0x6D1AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1AFCu;
label_6d1afc:
    // 0x6d1afc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1AFCu;
    {
        const bool branch_taken_0x6d1afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1AFCu;
        // 0x6d1b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1afc) {
            ctx->pc = 0x6D1B14u;
            goto label_6d1b14;
        }
    }
    ctx->pc = 0x6D1B04u;
    // 0x6d1b04: 0xc1b469e  jal         func_6D1A78
    ctx->pc = 0x6D1B04u;
    SET_GPR_U32(ctx, 31, 0x6D1B0Cu);
    ctx->pc = 0x6D1B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B04u;
    // 0x6d1b08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A78u, 0x6D1B04u, 0x6D1B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B0Cu;
label_6d1b0c:
    // 0x6d1b0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6D1B0Cu;
    {
        const bool branch_taken_0x6d1b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1B0Cu;
        // 0x6d1b10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1b0c) {
            ctx->pc = 0x6D1B34u;
            goto label_6d1b34;
        }
    }
    ctx->pc = 0x6D1B14u;
label_6d1b14:
    // 0x6d1b14: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x6D1B14u;
    SET_GPR_U32(ctx, 31, 0x6D1B1Cu);
    ctx->pc = 0x6D1B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B14u;
    // 0x6d1b18: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x6D1B14u, 0x6D1B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B1Cu;
label_6d1b1c:
    // 0x6d1b1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1B1Cu;
    {
        const bool branch_taken_0x6d1b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1B1Cu;
        // 0x6d1b20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1b1c) {
            ctx->pc = 0x6D1B34u;
            goto label_6d1b34;
        }
    }
    ctx->pc = 0x6D1B24u;
    // 0x6d1b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d1b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1b28: 0xc1b469e  jal         func_6D1A78
    ctx->pc = 0x6D1B28u;
    SET_GPR_U32(ctx, 31, 0x6D1B30u);
    ctx->pc = 0x6D1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B28u;
    // 0x6d1b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A78u, 0x6D1B28u, 0x6D1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B30u;
label_6d1b30:
    // 0x6d1b30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d1b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6d1b34:
    // 0x6d1b34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d1b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d1b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d1b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1B3Cu;
        // 0x6d1b40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1B44u;
    // 0x6d1b44: 0x0  nop
    ctx->pc = 0x6d1b44u;
    // NOP
}
