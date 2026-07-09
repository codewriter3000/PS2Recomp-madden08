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

// Function: sub_003E9DA0
// Address: 0x3e9da0 - 0x3e9e58
void sub_003E9DA0_0x3e9da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9DA0_0x3e9da0");
#endif

    switch (ctx->pc) {
        case 0x3e9dd4u: goto label_3e9dd4;
        case 0x3e9de8u: goto label_3e9de8;
        case 0x3e9df0u: goto label_3e9df0;
        case 0x3e9e20u: goto label_3e9e20;
        default: break;
    }

    ctx->pc = 0x3e9da0u;

    // 0x3e9da0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e9da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e9da4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e9da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e9da8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e9dac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e9dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9db0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e9db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e9db4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e9db4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9db8: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x3E9DB8u;
    {
        const bool branch_taken_0x3e9db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9DB8u;
        // 0x3e9dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9db8) {
            ctx->pc = 0x3E9E3Cu;
            goto label_3e9e3c;
        }
    }
    ctx->pc = 0x3E9DC0u;
    // 0x3e9dc0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3e9dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3e9dc4: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3E9DC4u;
    {
        const bool branch_taken_0x3e9dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9DC4u;
        // 0x3e9dc8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9dc4) {
            ctx->pc = 0x3E9E40u;
            goto label_3e9e40;
        }
    }
    ctx->pc = 0x3E9DCCu;
    // 0x3e9dcc: 0xc0f9ad4  jal         func_3E6B50
    ctx->pc = 0x3E9DCCu;
    SET_GPR_U32(ctx, 31, 0x3E9DD4u);
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E9DCCu, 0x3E9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9DD4u;
label_3e9dd4:
    // 0x3e9dd4: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x3e9dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3e9dd8: 0x6020019  bltzl       $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3E9DD8u;
    {
        const bool branch_taken_0x3e9dd8 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x3e9dd8) {
            ctx->pc = 0x3E9DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9DD8u;
            // 0x3e9ddc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9E40u;
            goto label_3e9e40;
        }
    }
    ctx->pc = 0x3E9DE0u;
    // 0x3e9de0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3e9de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3e9de4: 0x0  nop
    ctx->pc = 0x3e9de4u;
    // NOP
label_3e9de8:
    // 0x3e9de8: 0xc0f9aee  jal         func_3E6BB8
    ctx->pc = 0x3E9DE8u;
    SET_GPR_U32(ctx, 31, 0x3E9DF0u);
    ctx->pc = 0x3E9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9DE8u;
    // 0x3e9dec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E9DE8u, 0x3E9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9DF0u;
label_3e9df0:
    // 0x3e9df0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E9DF0u;
    {
        const bool branch_taken_0x3e9df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9df0) {
            ctx->pc = 0x3E9DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9DF0u;
            // 0x3e9df4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9E34u;
            goto label_3e9e34;
        }
    }
    ctx->pc = 0x3E9DF8u;
    // 0x3e9df8: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E9DF8u;
    {
        const bool branch_taken_0x3e9df8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9df8) {
            ctx->pc = 0x3E9DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9DF8u;
            // 0x3e9dfc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9E14u;
            goto label_3e9e14;
        }
    }
    ctx->pc = 0x3E9E00u;
    // 0x3e9e00: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x3e9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x3e9e04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e9e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e9e08: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3E9E08u;
    {
        const bool branch_taken_0x3e9e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9e08) {
            ctx->pc = 0x3E9E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9E08u;
            // 0x3e9e0c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9E34u;
            goto label_3e9e34;
        }
    }
    ctx->pc = 0x3E9E10u;
    // 0x3e9e10: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3e9e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3e9e14:
    // 0x3e9e14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e9e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9e18: 0xc0f9b06  jal         func_3E6C18
    ctx->pc = 0x3E9E18u;
    SET_GPR_U32(ctx, 31, 0x3E9E20u);
    ctx->pc = 0x3E9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9E18u;
    // 0x3e9e1c: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6C18u, 0x3E9E18u, 0x3E9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9E20u;
label_3e9e20:
    // 0x3e9e20: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x3e9e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3e9e24: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3e9e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x3e9e28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3e9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3e9e2c: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x3e9e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x3e9e30: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3e9e30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3e9e34:
    // 0x3e9e34: 0x603ffec  bgezl       $s0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3E9E34u;
    {
        const bool branch_taken_0x3e9e34 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x3e9e34) {
            ctx->pc = 0x3E9E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9E34u;
            // 0x3e9e38: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e9de8;
        }
    }
    ctx->pc = 0x3E9E3Cu;
label_3e9e3c:
    // 0x3e9e3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e9e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e9e40:
    // 0x3e9e40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e9e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9e44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e9e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9E4Cu;
        // 0x3e9e50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9E54u;
    // 0x3e9e54: 0x0  nop
    ctx->pc = 0x3e9e54u;
    // NOP
}
