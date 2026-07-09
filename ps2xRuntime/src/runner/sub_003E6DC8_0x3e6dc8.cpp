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

// Function: sub_003E6DC8
// Address: 0x3e6dc8 - 0x3e6e70
void sub_003E6DC8_0x3e6dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6DC8_0x3e6dc8");
#endif

    switch (ctx->pc) {
        case 0x3e6df8u: goto label_3e6df8;
        case 0x3e6e10u: goto label_3e6e10;
        case 0x3e6e18u: goto label_3e6e18;
        default: break;
    }

    ctx->pc = 0x3e6dc8u;

    // 0x3e6dc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e6dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e6dcc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e6dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e6dd0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e6dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e6dd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e6dd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6dd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e6dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e6ddc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e6ddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6de0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e6de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e6de4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e6de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e6de8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3e6de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e6df0: 0xc0f9b60  jal         func_3E6D80
    ctx->pc = 0x3E6DF0u;
    SET_GPR_U32(ctx, 31, 0x3E6DF8u);
    ctx->pc = 0x3E6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6DF0u;
    // 0x3e6df4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6D80u, 0x3E6DF0u, 0x3E6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6DF8u;
label_3e6df8:
    // 0x3e6df8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e6df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6dfc: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x3e6dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3e6e00: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E6E00u;
    {
        const bool branch_taken_0x3e6e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E00u;
        // 0x3e6e04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6e00) {
            ctx->pc = 0x3E6E4Cu;
            goto label_3e6e4c;
        }
    }
    ctx->pc = 0x3E6E08u;
    // 0x3e6e08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e6e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6e0c: 0x0  nop
    ctx->pc = 0x3e6e0cu;
    // NOP
label_3e6e10:
    // 0x3e6e10: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3E6E10u;
    SET_GPR_U32(ctx, 31, 0x3E6E18u);
    ctx->pc = 0x3E6E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6E10u;
    // 0x3e6e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3E6E10u, 0x3E6E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6E18u;
label_3e6e18:
    // 0x3e6e18: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E6E18u;
    {
        const bool branch_taken_0x3e6e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e6e18) {
            ctx->pc = 0x3E6E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E6E18u;
            // 0x3e6e1c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E6E3Cu;
            goto label_3e6e3c;
        }
    }
    ctx->pc = 0x3E6E20u;
    // 0x3e6e20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3e6e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e6e24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E6E24u;
    {
        const bool branch_taken_0x3e6e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E24u;
        // 0x3e6e28: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6e24) {
            ctx->pc = 0x3E6E38u;
            goto label_3e6e38;
        }
    }
    ctx->pc = 0x3E6E2Cu;
    // 0x3e6e2c: 0x8c4200e4  lw          $v0, 0xE4($v0)
    ctx->pc = 0x3e6e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x3e6e30: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x3e6e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x3e6e34: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x3e6e34u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_3e6e38:
    // 0x3e6e38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e6e38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3e6e3c:
    // 0x3e6e3c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x3e6e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3e6e40: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3E6E40u;
    {
        const bool branch_taken_0x3e6e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E40u;
        // 0x3e6e44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6e40) {
            ctx->pc = 0x3E6E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e6e10;
        }
    }
    ctx->pc = 0x3E6E48u;
    // 0x3e6e48: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3e6e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e6e4c:
    // 0x3e6e4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e6e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e6e50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e6e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e6e54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e6e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e6e58: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e6e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e6e5c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e6e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e6e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6e64: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E64u;
        // 0x3e6e68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6E6Cu;
    // 0x3e6e6c: 0x0  nop
    ctx->pc = 0x3e6e6cu;
    // NOP
}
