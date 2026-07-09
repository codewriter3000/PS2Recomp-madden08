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

// Function: sub_00694008
// Address: 0x694008 - 0x694068
void sub_00694008_0x694008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694008_0x694008");
#endif

    switch (ctx->pc) {
        case 0x694030u: goto label_694030;
        case 0x694054u: goto label_694054;
        default: break;
    }

    ctx->pc = 0x694008u;

    // 0x694008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x694008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69400c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x69400cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x694010: 0x8cc62934  lw          $a2, 0x2934($a2)
    ctx->pc = 0x694010u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912934u));
    // 0x694014: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x694014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x694018: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x694018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69401c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69401cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x694020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x694024: 0x24a58868  addiu       $a1, $a1, -0x7798
    ctx->pc = 0x694024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936680));
    // 0x694028: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x694028u;
    SET_GPR_U32(ctx, 31, 0x694030u);
    ctx->pc = 0x69402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694028u;
    // 0x69402c: 0x24c601fe  addiu       $a2, $a2, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x694028u, 0x694030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694030u;
label_694030:
    // 0x694030: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x694030u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x694034: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x694034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x694038: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x694038u;
    {
        const bool branch_taken_0x694038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x694038) {
            ctx->pc = 0x69403Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694038u;
            // 0x69403c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694058u;
            goto label_694058;
        }
    }
    ctx->pc = 0x694040u;
    // 0x694040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x694040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694044: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x694044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x694048: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x694048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69404c: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x69404Cu;
    SET_GPR_U32(ctx, 31, 0x694054u);
    ctx->pc = 0x694050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69404Cu;
    // 0x694050: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x69404Cu, 0x694054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694054u;
label_694054:
    // 0x694054: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x694054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_694058:
    // 0x694058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x694058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69405c: 0x3e00008  jr          $ra
    ctx->pc = 0x69405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69405Cu;
        // 0x694060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69405Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694064u;
    // 0x694064: 0x0  nop
    ctx->pc = 0x694064u;
    // NOP
}
