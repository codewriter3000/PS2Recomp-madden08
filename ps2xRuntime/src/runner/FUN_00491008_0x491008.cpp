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

// Function: FUN_00491008
// Address: 0x491008 - 0x491088
void FUN_00491008_0x491008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00491008_0x491008");
#endif

    switch (ctx->pc) {
        case 0x491038u: goto label_491038;
        case 0x491044u: goto label_491044;
        default: break;
    }

    ctx->pc = 0x491008u;

    // 0x491008: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x491008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49100c: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x49100cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x491010: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x491010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x491014: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x491014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x491018: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x491018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49101c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49101cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x491020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x491020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x491024: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x491024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x491028: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x491028u;
    {
        const bool branch_taken_0x491028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491028u;
        // 0x49102c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491028) {
            ctx->pc = 0x49106Cu;
            goto label_49106c;
        }
    }
    ctx->pc = 0x491030u;
    // 0x491030: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x491030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x491034: 0x0  nop
    ctx->pc = 0x491034u;
    // NOP
label_491038:
    // 0x491038: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x491038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x49103c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x49103Cu;
    SET_GPR_U32(ctx, 31, 0x491044u);
    ctx->pc = 0x491040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49103Cu;
    // 0x491040: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x49103Cu, 0x491044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491044u;
label_491044:
    // 0x491044: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x491044u;
    {
        const bool branch_taken_0x491044 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x491048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491044u;
        // 0x491048: 0x8f8389f4  lw          $v1, -0x760C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491044) {
            ctx->pc = 0x491058u;
            goto label_491058;
        }
    }
    ctx->pc = 0x49104Cu;
    // 0x49104c: 0x8f8289f4  lw          $v0, -0x760C($gp)
    ctx->pc = 0x49104cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x491050: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x491050u;
    {
        const bool branch_taken_0x491050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491050u;
        // 0x491054: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491050) {
            ctx->pc = 0x491070u;
            goto label_491070;
        }
    }
    ctx->pc = 0x491058u;
label_491058:
    // 0x491058: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x491058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x49105c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x49105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x491060: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x491060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x491064: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x491064u;
    {
        const bool branch_taken_0x491064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x491068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491064u;
        // 0x491068: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491064) {
            ctx->pc = 0x491038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491038;
        }
    }
    ctx->pc = 0x49106Cu;
label_49106c:
    // 0x49106c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x49106cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_491070:
    // 0x491070: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x491070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x491074: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x491074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491078: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x491078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49107c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49107cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x491080: 0x3e00008  jr          $ra
    ctx->pc = 0x491080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491080u;
        // 0x491084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491088u;
}
