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

// Function: sub_007E8038
// Address: 0x7e8038 - 0x7e80a0
void sub_007E8038_0x7e8038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8038_0x7e8038");
#endif

    switch (ctx->pc) {
        case 0x7e8058u: goto label_7e8058;
        default: break;
    }

    ctx->pc = 0x7e8038u;

    // 0x7e8038: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7e8038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e803c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e803cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e8040: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E8040u;
    {
        const bool branch_taken_0x7e8040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8040u;
        // 0x7e8044: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8040) {
            ctx->pc = 0x7E8094u;
            goto label_7e8094;
        }
    }
    ctx->pc = 0x7E8048u;
    // 0x7e8048: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7e8048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7e804c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e804cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e8050: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e8050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8054: 0x0  nop
    ctx->pc = 0x7e8054u;
    // NOP
label_7e8058:
    // 0x7e8058: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7e8058u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e805c: 0x3062c000  andi        $v0, $v1, 0xC000
    ctx->pc = 0x7e805cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)49152);
    // 0x7e8060: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E8060u;
    {
        const bool branch_taken_0x7e8060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8060u;
        // 0x7e8064: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8060) {
            ctx->pc = 0x7E8088u;
            goto label_7e8088;
        }
    }
    ctx->pc = 0x7E8068u;
    // 0x7e8068: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7e8068u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7e806c: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E806Cu;
    {
        const bool branch_taken_0x7e806c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e806c) {
            ctx->pc = 0x7E8088u;
            goto label_7e8088;
        }
    }
    ctx->pc = 0x7E8074u;
    // 0x7e8074: 0x30622fff  andi        $v0, $v1, 0x2FFF
    ctx->pc = 0x7e8074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12287);
    // 0x7e8078: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8078u;
    {
        const bool branch_taken_0x7e8078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8078u;
        // 0x7e807c: 0xe8102b  sltu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8078) {
            ctx->pc = 0x7E808Cu;
            goto label_7e808c;
        }
    }
    ctx->pc = 0x7E8080u;
    // 0x7e8080: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8080u;
        // 0x7e8084: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8088u;
label_7e8088:
    // 0x7e8088: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x7e8088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_7e808c:
    // 0x7e808c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7E808Cu;
    {
        const bool branch_taken_0x7e808c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E808Cu;
        // 0x7e8090: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e808c) {
            ctx->pc = 0x7E8058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8058;
        }
    }
    ctx->pc = 0x7E8094u;
label_7e8094:
    // 0x7e8094: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8094u;
        // 0x7e8098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E809Cu;
    // 0x7e809c: 0x0  nop
    ctx->pc = 0x7e809cu;
    // NOP
}
