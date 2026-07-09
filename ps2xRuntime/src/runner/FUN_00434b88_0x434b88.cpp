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

// Function: FUN_00434b88
// Address: 0x434b88 - 0x434bd8
void FUN_00434b88_0x434b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434b88_0x434b88");
#endif

    switch (ctx->pc) {
        case 0x434ba8u: goto label_434ba8;
        case 0x434bb0u: goto label_434bb0;
        default: break;
    }

    ctx->pc = 0x434b88u;

    // 0x434b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x434b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x434b8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x434b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x434b90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x434b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x434b94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x434b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434b9c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x434b9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x434ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x434ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434ba4: 0x0  nop
    ctx->pc = 0x434ba4u;
    // NOP
label_434ba8:
    // 0x434ba8: 0xc10d2c2  jal         func_434B08
    ctx->pc = 0x434BA8u;
    SET_GPR_U32(ctx, 31, 0x434BB0u);
    ctx->pc = 0x434BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434BA8u;
    // 0x434bac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B08u, 0x434BA8u, 0x434BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434BB0u;
label_434bb0:
    // 0x434bb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x434bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x434bb4: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x434bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x434bb8: 0x0  nop
    ctx->pc = 0x434bb8u;
    // NOP
    // 0x434bbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x434BBCu;
    {
        const bool branch_taken_0x434bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x434BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434BBCu;
        // 0x434bc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434bbc) {
            ctx->pc = 0x434BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_434ba8;
        }
    }
    ctx->pc = 0x434BC4u;
    // 0x434bc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x434bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434bc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x434bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x434BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434BD0u;
        // 0x434bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434BD8u;
}
