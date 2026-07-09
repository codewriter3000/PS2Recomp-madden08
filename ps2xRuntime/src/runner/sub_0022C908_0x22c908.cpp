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

// Function: sub_0022C908
// Address: 0x22c908 - 0x22c978
void sub_0022C908_0x22c908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C908_0x22c908");
#endif

    switch (ctx->pc) {
        case 0x22c928u: goto label_22c928;
        case 0x22c930u: goto label_22c930;
        case 0x22c94cu: goto label_22c94c;
        default: break;
    }

    ctx->pc = 0x22c908u;

    // 0x22c908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22c908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22c90c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22c910: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22c914: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22c914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c918: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22c91c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c920: 0xc08e608  jal         func_239820
    ctx->pc = 0x22C920u;
    SET_GPR_U32(ctx, 31, 0x22C928u);
    ctx->pc = 0x22C924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C920u;
    // 0x22c924: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239820u, 0x22C920u, 0x22C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C928u;
label_22c928:
    // 0x22c928: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22C928u;
    {
        const bool branch_taken_0x22c928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C928u;
        // 0x22c92c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c928) {
            ctx->pc = 0x22C934u;
            goto label_22c934;
        }
    }
    ctx->pc = 0x22C930u;
label_22c930:
    // 0x22c930: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x22c930u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_22c934:
    // 0x22c934: 0x9782db2c  lhu         $v0, -0x24D4($gp)
    ctx->pc = 0x22c934u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957868)));
    // 0x22c938: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x22c938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22c93c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22C93Cu;
    {
        const bool branch_taken_0x22c93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C93Cu;
        // 0x22c940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c93c) {
            ctx->pc = 0x22C958u;
            goto label_22c958;
        }
    }
    ctx->pc = 0x22C944u;
    // 0x22c944: 0xc08b058  jal         func_22C160
    ctx->pc = 0x22C944u;
    SET_GPR_U32(ctx, 31, 0x22C94Cu);
    ctx->pc = 0x22C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C944u;
    // 0x22c948: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C160u, 0x22C944u, 0x22C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C94Cu;
label_22c94c:
    // 0x22c94c: 0x1642fff8  bne         $s2, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x22C94Cu;
    {
        const bool branch_taken_0x22c94c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x22C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C94Cu;
        // 0x22c950: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c94c) {
            ctx->pc = 0x22C930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22c930;
        }
    }
    ctx->pc = 0x22C954u;
    // 0x22c954: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x22c954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22c958:
    // 0x22c958: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c95c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22c95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c960: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22c960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c964: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22c964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c96c: 0x3e00008  jr          $ra
    ctx->pc = 0x22C96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C96Cu;
        // 0x22c970: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C974u;
    // 0x22c974: 0x0  nop
    ctx->pc = 0x22c974u;
    // NOP
}
