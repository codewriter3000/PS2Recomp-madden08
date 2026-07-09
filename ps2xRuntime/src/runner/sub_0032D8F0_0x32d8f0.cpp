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

// Function: sub_0032D8F0
// Address: 0x32d8f0 - 0x32d970
void sub_0032D8F0_0x32d8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D8F0_0x32d8f0");
#endif

    switch (ctx->pc) {
        case 0x32d920u: goto label_32d920;
        case 0x32d934u: goto label_32d934;
        default: break;
    }

    ctx->pc = 0x32d8f0u;

    // 0x32d8f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32d8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x32d8f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32d8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x32d8f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32d8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32d8fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32d8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x32d900: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32d900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d904: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x32d904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x32d908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d90c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x32d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x32d910: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32D910u;
    {
        const bool branch_taken_0x32d910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D910u;
        // 0x32d914: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d910) {
            ctx->pc = 0x32D948u;
            goto label_32d948;
        }
    }
    ctx->pc = 0x32D918u;
    // 0x32d918: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x32d918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32d91c: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x32d91cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_32d920:
    // 0x32d920: 0x8e02fffc  lw          $v0, -0x4($s0)
    ctx->pc = 0x32d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x32d924: 0x54530004  bnel        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x32D924u;
    {
        const bool branch_taken_0x32d924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x32d924) {
            ctx->pc = 0x32D928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D924u;
            // 0x32d928: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D938u;
            goto label_32d938;
        }
    }
    ctx->pc = 0x32D92Cu;
    // 0x32d92c: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x32D92Cu;
    SET_GPR_U32(ctx, 31, 0x32D934u);
    ctx->pc = 0x32D930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D92Cu;
    // 0x32d930: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x32D92Cu, 0x32D934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D934u;
label_32d934:
    // 0x32d934: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x32d934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_32d938:
    // 0x32d938: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32d938u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x32d93c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x32d93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32d940: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x32D940u;
    {
        const bool branch_taken_0x32d940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D940u;
        // 0x32d944: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d940) {
            ctx->pc = 0x32D920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32d920;
        }
    }
    ctx->pc = 0x32D948u;
label_32d948:
    // 0x32d948: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x32d948u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x32d94c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32d94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32d950: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32d950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32d954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d958: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x32d958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d960: 0x3e00008  jr          $ra
    ctx->pc = 0x32D960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D960u;
        // 0x32d964: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D968u;
    // 0x32d968: 0x0  nop
    ctx->pc = 0x32d968u;
    // NOP
    // 0x32d96c: 0x0  nop
    ctx->pc = 0x32d96cu;
    // NOP
}
