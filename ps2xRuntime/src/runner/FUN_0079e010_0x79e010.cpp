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

// Function: FUN_0079e010
// Address: 0x79e010 - 0x79e0b0
void FUN_0079e010_0x79e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e010_0x79e010");
#endif

    switch (ctx->pc) {
        case 0x79e058u: goto label_79e058;
        case 0x79e094u: goto label_79e094;
        default: break;
    }

    ctx->pc = 0x79e010u;

    // 0x79e010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x79e014: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79e014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x79e018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79e018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x79e01c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79e01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e020: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x79e024: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79e024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e028: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79e028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x79e02c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x79e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x79e030: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x79e030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79e034: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x79e034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79e038: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79E038u;
    {
        const bool branch_taken_0x79e038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E038u;
        // 0x79e03c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e038) {
            ctx->pc = 0x79E048u;
            goto label_79e048;
        }
    }
    ctx->pc = 0x79E040u;
    // 0x79e040: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x79E040u;
    {
        const bool branch_taken_0x79e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E040u;
        // 0x79e044: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e040) {
            ctx->pc = 0x79E098u;
            goto label_79e098;
        }
    }
    ctx->pc = 0x79E048u;
label_79e048:
    // 0x79e048: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x79e048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x79e04c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79e04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e050: 0xc1e7d3e  jal         func_79F4F8
    ctx->pc = 0x79E050u;
    SET_GPR_U32(ctx, 31, 0x79E058u);
    ctx->pc = 0x79E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E050u;
    // 0x79e054: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E050u, 0x79E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E058u;
label_79e058:
    // 0x79e058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79e058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e05c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x79e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79e060: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x79e060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x79e064: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79e064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x79e068: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79e068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x79e06c: 0x212282a  slt         $a1, $s0, $s2
    ctx->pc = 0x79e06cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x79e070: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x79e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x79e074: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x79e074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x79e078: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x79E078u;
    {
        const bool branch_taken_0x79e078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E078u;
        // 0x79e07c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e078) {
            ctx->pc = 0x79E094u;
            goto label_79e094;
        }
    }
    ctx->pc = 0x79E080u;
    // 0x79e080: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x79e080u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x79e084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79e084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e088: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x79e088u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x79e08c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79E08Cu;
    SET_GPR_U32(ctx, 31, 0x79E094u);
    ctx->pc = 0x79E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E08Cu;
    // 0x79e090: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79E08Cu, 0x79E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E094u;
label_79e094:
    // 0x79e094: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79e094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79e098:
    // 0x79e098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79e098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79e09c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79e09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79e0a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79e0a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e0a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79e0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x79E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0A8u;
        // 0x79e0ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E0B0u;
}
