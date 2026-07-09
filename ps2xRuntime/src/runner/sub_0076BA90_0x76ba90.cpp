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

// Function: sub_0076BA90
// Address: 0x76ba90 - 0x76bb10
void sub_0076BA90_0x76ba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076BA90_0x76ba90");
#endif

    switch (ctx->pc) {
        case 0x76bab4u: goto label_76bab4;
        case 0x76bac0u: goto label_76bac0;
        case 0x76bad8u: goto label_76bad8;
        case 0x76bae0u: goto label_76bae0;
        default: break;
    }

    ctx->pc = 0x76ba90u;

    // 0x76ba90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76ba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76ba94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76ba98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76ba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76ba9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76baa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76baa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76baa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76baa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76baa8: 0x263001b8  addiu       $s0, $s1, 0x1B8
    ctx->pc = 0x76baa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 440));
    // 0x76baac: 0xc204868  jal         func_8121A0
    ctx->pc = 0x76BAACu;
    SET_GPR_U32(ctx, 31, 0x76BAB4u);
    ctx->pc = 0x76BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BAACu;
    // 0x76bab0: 0x8e2401b4  lw          $a0, 0x1B4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121A0u, 0x76BAACu, 0x76BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BAB4u;
label_76bab4:
    // 0x76bab4: 0x8e2401b4  lw          $a0, 0x1B4($s1)
    ctx->pc = 0x76bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x76bab8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x76BAB8u;
    SET_GPR_U32(ctx, 31, 0x76BAC0u);
    ctx->pc = 0x76BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BAB8u;
    // 0x76babc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x76BAB8u, 0x76BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BAC0u;
label_76bac0:
    // 0x76bac0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76bac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bac4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x76bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x76bac8: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x76BAC8u;
    {
        const bool branch_taken_0x76bac8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x76BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BAC8u;
        // 0x76bacc: 0x26310858  addiu       $s1, $s1, 0x858 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76bac8) {
            ctx->pc = 0x76BAF4u;
            goto label_76baf4;
        }
    }
    ctx->pc = 0x76BAD0u;
    // 0x76bad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76bad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bad4: 0x0  nop
    ctx->pc = 0x76bad4u;
    // NOP
label_76bad8:
    // 0x76bad8: 0xc205426  jal         func_815098
    ctx->pc = 0x76BAD8u;
    SET_GPR_U32(ctx, 31, 0x76BAE0u);
    ctx->pc = 0x76BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BAD8u;
    // 0x76badc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x76BAD8u, 0x76BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BAE0u;
label_76bae0:
    // 0x76bae0: 0x261000d4  addiu       $s0, $s0, 0xD4
    ctx->pc = 0x76bae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    // 0x76bae4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x76bae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x76bae8: 0x0  nop
    ctx->pc = 0x76bae8u;
    // NOP
    // 0x76baec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76BAECu;
    {
        const bool branch_taken_0x76baec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BAECu;
        // 0x76baf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76baec) {
            ctx->pc = 0x76BAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76bad8;
        }
    }
    ctx->pc = 0x76BAF4u;
label_76baf4:
    // 0x76baf4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76baf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76baf8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76baf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76bafc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76bafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76bb00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76bb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76bb04: 0x3e00008  jr          $ra
    ctx->pc = 0x76BB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BB04u;
        // 0x76bb08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BB0Cu;
    // 0x76bb0c: 0x0  nop
    ctx->pc = 0x76bb0cu;
    // NOP
}
