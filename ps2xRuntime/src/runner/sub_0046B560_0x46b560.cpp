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

// Function: sub_0046B560
// Address: 0x46b560 - 0x46b5c0
void sub_0046B560_0x46b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B560_0x46b560");
#endif

    switch (ctx->pc) {
        case 0x46b578u: goto label_46b578;
        case 0x46b588u: goto label_46b588;
        case 0x46b59cu: goto label_46b59c;
        default: break;
    }

    ctx->pc = 0x46b560u;

    // 0x46b560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46b564: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46b564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46b568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46b56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b574: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46b574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46b578:
    // 0x46b578: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x46b578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46b57c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46b57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b580: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x46B580u;
    SET_GPR_U32(ctx, 31, 0x46B588u);
    ctx->pc = 0x46B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B580u;
    // 0x46b584: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x46B580u, 0x46B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B588u;
label_46b588:
    // 0x46b588: 0x8e06004c  lw          $a2, 0x4C($s0)
    ctx->pc = 0x46b588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x46b58c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b590: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x46b590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46b594: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x46B594u;
    SET_GPR_U32(ctx, 31, 0x46B59Cu);
    ctx->pc = 0x46B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B594u;
    // 0x46b598: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x46B594u, 0x46B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B59Cu;
label_46b59c:
    // 0x46b59c: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x46b59cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x46b5a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x46B5A0u;
    {
        const bool branch_taken_0x46b5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B5A0u;
        // 0x46b5a4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b5a0) {
            ctx->pc = 0x46B578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b578;
        }
    }
    ctx->pc = 0x46B5A8u;
    // 0x46b5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46b5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46b5ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46b5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B5B4u;
        // 0x46b5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B5BCu;
    // 0x46b5bc: 0x0  nop
    ctx->pc = 0x46b5bcu;
    // NOP
}
