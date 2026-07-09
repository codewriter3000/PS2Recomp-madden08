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

// Function: sub_00770890
// Address: 0x770890 - 0x7708d0
void sub_00770890_0x770890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770890_0x770890");
#endif

    switch (ctx->pc) {
        case 0x7708a0u: goto label_7708a0;
        case 0x7708a8u: goto label_7708a8;
        default: break;
    }

    ctx->pc = 0x770890u;

    // 0x770890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x770890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x770894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x770894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x770898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x770898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77089c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77089cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7708a0:
    // 0x7708a0: 0xc1dc19e  jal         func_770678
    ctx->pc = 0x7708A0u;
    SET_GPR_U32(ctx, 31, 0x7708A8u);
    ctx->pc = 0x7708A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7708A0u;
    // 0x7708a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770678u, 0x7708A0u, 0x7708A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7708A8u;
label_7708a8:
    // 0x7708a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7708a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7708ac: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x7708acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7708b0: 0x0  nop
    ctx->pc = 0x7708b0u;
    // NOP
    // 0x7708b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7708B4u;
    {
        const bool branch_taken_0x7708b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7708B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7708B4u;
        // 0x7708b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7708b4) {
            ctx->pc = 0x7708A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7708a0;
        }
    }
    ctx->pc = 0x7708BCu;
    // 0x7708bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7708bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7708c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7708C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7708C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7708C0u;
        // 0x7708c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7708C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7708C8u;
    // 0x7708c8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7708c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7708cc: 0x0  nop
    ctx->pc = 0x7708ccu;
    // NOP
}
