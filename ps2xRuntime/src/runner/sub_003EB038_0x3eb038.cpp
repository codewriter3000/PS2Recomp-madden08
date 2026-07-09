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

// Function: sub_003EB038
// Address: 0x3eb038 - 0x3eb0c8
void sub_003EB038_0x3eb038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB038_0x3eb038");
#endif

    switch (ctx->pc) {
        case 0x3eb054u: goto label_3eb054;
        case 0x3eb06cu: goto label_3eb06c;
        case 0x3eb084u: goto label_3eb084;
        default: break;
    }

    ctx->pc = 0x3eb038u;

    // 0x3eb038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3eb038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3eb03c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3eb03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3eb040: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3eb040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3eb044: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3eb044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3eb048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb04c: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3EB04Cu;
    SET_GPR_U32(ctx, 31, 0x3EB054u);
    ctx->pc = 0x3EB050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB04Cu;
    // 0x3eb050: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3EB04Cu, 0x3EB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB054u;
label_3eb054:
    // 0x3eb054: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3eb054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb058: 0x3c056c66  lui         $a1, 0x6C66
    ctx->pc = 0x3eb058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27750 << 16));
    // 0x3eb05c: 0x24040ef8  addiu       $a0, $zero, 0xEF8
    ctx->pc = 0x3eb05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x3eb060: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x3eb060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x3eb064: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3EB064u;
    SET_GPR_U32(ctx, 31, 0x3EB06Cu);
    ctx->pc = 0x3EB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB064u;
    // 0x3eb068: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EB064u, 0x3EB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB06Cu;
label_3eb06c:
    // 0x3eb06c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3eb06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb070: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EB070u;
    {
        const bool branch_taken_0x3eb070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB070u;
        // 0x3eb074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb070) {
            ctx->pc = 0x3EB0A8u;
            goto label_3eb0a8;
        }
    }
    ctx->pc = 0x3EB078u;
    // 0x3eb078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eb078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb07c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EB07Cu;
    SET_GPR_U32(ctx, 31, 0x3EB084u);
    ctx->pc = 0x3EB080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB07Cu;
    // 0x3eb080: 0x24060ef8  addiu       $a2, $zero, 0xEF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EB07Cu, 0x3EB084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB084u;
label_3eb084:
    // 0x3eb084: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x3eb084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3eb088: 0x24044e20  addiu       $a0, $zero, 0x4E20
    ctx->pc = 0x3eb088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x3eb08c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3eb08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3eb090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3eb090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb094: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x3eb094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x3eb098: 0xae030ef4  sw          $v1, 0xEF4($s0)
    ctx->pc = 0x3eb098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3828), GPR_U32(ctx, 3));
    // 0x3eb09c: 0xae040ef0  sw          $a0, 0xEF0($s0)
    ctx->pc = 0x3eb09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3824), GPR_U32(ctx, 4));
    // 0x3eb0a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3EB0A0u;
    {
        const bool branch_taken_0x3eb0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB0A0u;
        // 0x3eb0a4: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb0a0) {
            ctx->pc = 0x3EB0ACu;
            goto label_3eb0ac;
        }
    }
    ctx->pc = 0x3EB0A8u;
label_3eb0a8:
    // 0x3eb0a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3eb0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb0ac:
    // 0x3eb0ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3eb0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3eb0b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3eb0b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3eb0b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3eb0b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eb0b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB0BCu;
        // 0x3eb0c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB0C4u;
    // 0x3eb0c4: 0x0  nop
    ctx->pc = 0x3eb0c4u;
    // NOP
}
