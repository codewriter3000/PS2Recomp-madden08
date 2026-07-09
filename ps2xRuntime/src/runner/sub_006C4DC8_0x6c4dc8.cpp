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

// Function: sub_006C4DC8
// Address: 0x6c4dc8 - 0x6c4e58
void sub_006C4DC8_0x6c4dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4DC8_0x6c4dc8");
#endif

    switch (ctx->pc) {
        case 0x6c4df0u: goto label_6c4df0;
        case 0x6c4e00u: goto label_6c4e00;
        case 0x6c4e08u: goto label_6c4e08;
        case 0x6c4e10u: goto label_6c4e10;
        default: break;
    }

    ctx->pc = 0x6c4dc8u;

    // 0x6c4dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c4dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c4dcc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6c4dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6c4dd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c4dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c4dd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c4dd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4dd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c4dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c4ddc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6c4ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4de0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c4de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c4de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c4de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c4de8: 0xc1b271c  jal         func_6C9C70
    ctx->pc = 0x6C4DE8u;
    SET_GPR_U32(ctx, 31, 0x6C4DF0u);
    ctx->pc = 0x6C4DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4DE8u;
    // 0x6c4dec: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C70u, 0x6C4DE8u, 0x6C4DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4DF0u;
label_6c4df0:
    // 0x6c4df0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c4df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4df4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C4DF4u;
    {
        const bool branch_taken_0x6c4df4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4DF4u;
        // 0x6c4df8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4df4) {
            ctx->pc = 0x6C4E38u;
            goto label_6c4e38;
        }
    }
    ctx->pc = 0x6C4DFCu;
    // 0x6c4dfc: 0x0  nop
    ctx->pc = 0x6c4dfcu;
    // NOP
label_6c4e00:
    // 0x6c4e00: 0xc1b2720  jal         func_6C9C80
    ctx->pc = 0x6C4E00u;
    SET_GPR_U32(ctx, 31, 0x6C4E08u);
    ctx->pc = 0x6C4E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4E00u;
    // 0x6c4e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C80u, 0x6C4E00u, 0x6C4E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4E08u;
label_6c4e08:
    // 0x6c4e08: 0xc1b2644  jal         func_6C9910
    ctx->pc = 0x6C4E08u;
    SET_GPR_U32(ctx, 31, 0x6C4E10u);
    ctx->pc = 0x6C4E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4E08u;
    // 0x6c4e0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9910u, 0x6C4E08u, 0x6C4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4E10u;
label_6c4e10:
    // 0x6c4e10: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C4E10u;
    {
        const bool branch_taken_0x6c4e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c4e10) {
            ctx->pc = 0x6C4E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C4E10u;
            // 0x6c4e14: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C4E2Cu;
            goto label_6c4e2c;
        }
    }
    ctx->pc = 0x6C4E18u;
    // 0x6c4e18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6c4e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6c4e1c: 0x56530003  bnel        $s2, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C4E1Cu;
    {
        const bool branch_taken_0x6c4e1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x6c4e1c) {
            ctx->pc = 0x6C4E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C4E1Cu;
            // 0x6c4e20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C4E2Cu;
            goto label_6c4e2c;
        }
    }
    ctx->pc = 0x6C4E24u;
    // 0x6c4e24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C4E24u;
    {
        const bool branch_taken_0x6c4e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4E24u;
        // 0x6c4e28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4e24) {
            ctx->pc = 0x6C4E38u;
            goto label_6c4e38;
        }
    }
    ctx->pc = 0x6C4E2Cu;
label_6c4e2c:
    // 0x6c4e2c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x6c4e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6c4e30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6C4E30u;
    {
        const bool branch_taken_0x6c4e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4E30u;
        // 0x6c4e34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4e30) {
            ctx->pc = 0x6C4E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c4e00;
        }
    }
    ctx->pc = 0x6C4E38u;
label_6c4e38:
    // 0x6c4e38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c4e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4e3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c4e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c4e40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c4e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c4e44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6c4e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c4e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c4e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4E4Cu;
        // 0x6c4e50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4E54u;
    // 0x6c4e54: 0x0  nop
    ctx->pc = 0x6c4e54u;
    // NOP
}
