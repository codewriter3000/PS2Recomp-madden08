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

// Function: sub_004A4A88
// Address: 0x4a4a88 - 0x4a4ae8
void sub_004A4A88_0x4a4a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4A88_0x4a4a88");
#endif

    switch (ctx->pc) {
        case 0x4a4aa8u: goto label_4a4aa8;
        case 0x4a4ac0u: goto label_4a4ac0;
        default: break;
    }

    ctx->pc = 0x4a4a88u;

    // 0x4a4a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a4a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a4a8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a4a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a4a90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a4a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a4a94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a4a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a4a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a4a9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A4A9Cu;
    {
        const bool branch_taken_0x4a4a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4A9Cu;
        // 0x4a4aa0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4a9c) {
            ctx->pc = 0x4A4AACu;
            goto label_4a4aac;
        }
    }
    ctx->pc = 0x4A4AA4u;
    // 0x4a4aa4: 0x0  nop
    ctx->pc = 0x4a4aa4u;
    // NOP
label_4a4aa8:
    // 0x4a4aa8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a4aa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4a4aac:
    // 0x4a4aac: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x4a4aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a4ab0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A4AB0u;
    {
        const bool branch_taken_0x4a4ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4AB0u;
        // 0x4a4ab4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4ab0) {
            ctx->pc = 0x4A4AD0u;
            goto label_4a4ad0;
        }
    }
    ctx->pc = 0x4A4AB8u;
    // 0x4a4ab8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A4AB8u;
    SET_GPR_U32(ctx, 31, 0x4A4AC0u);
    ctx->pc = 0x4A4ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4AB8u;
    // 0x4a4abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A4AB8u, 0x4A4AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4AC0u;
label_4a4ac0:
    // 0x4a4ac0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4A4AC0u;
    {
        const bool branch_taken_0x4a4ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4AC0u;
        // 0x4a4ac4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4ac0) {
            ctx->pc = 0x4A4AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4aa8;
        }
    }
    ctx->pc = 0x4A4AC8u;
    // 0x4a4ac8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x4a4ac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4acc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a4accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a4ad0:
    // 0x4a4ad0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a4ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a4ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a4ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a4ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a4adc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4ADCu;
        // 0x4a4ae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4AE4u;
    // 0x4a4ae4: 0x0  nop
    ctx->pc = 0x4a4ae4u;
    // NOP
}
