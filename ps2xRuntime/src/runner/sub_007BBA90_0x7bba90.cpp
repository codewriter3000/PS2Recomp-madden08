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

// Function: sub_007BBA90
// Address: 0x7bba90 - 0x7bbb10
void sub_007BBA90_0x7bba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBA90_0x7bba90");
#endif

    switch (ctx->pc) {
        case 0x7bbab8u: goto label_7bbab8;
        case 0x7bbac0u: goto label_7bbac0;
        case 0x7bbaccu: goto label_7bbacc;
        case 0x7bbadcu: goto label_7bbadc;
        case 0x7bbaf4u: goto label_7bbaf4;
        default: break;
    }

    ctx->pc = 0x7bba90u;

    // 0x7bba90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bba94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bba98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bba9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bba9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbaa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bbaa4: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x7bbaa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7bbaa8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BBAA8u;
    {
        const bool branch_taken_0x7bbaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBAA8u;
        // 0x7bbaac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbaa8) {
            ctx->pc = 0x7BBACCu;
            goto label_7bbacc;
        }
    }
    ctx->pc = 0x7BBAB0u;
    // 0x7bbab0: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x7BBAB0u;
    SET_GPR_U32(ctx, 31, 0x7BBAB8u);
    ctx->pc = 0x7BBAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBAB0u;
    // 0x7bbab4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x7BBAB0u, 0x7BBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBAB8u;
label_7bbab8:
    // 0x7bbab8: 0xc1ef058  jal         func_7BC160
    ctx->pc = 0x7BBAB8u;
    SET_GPR_U32(ctx, 31, 0x7BBAC0u);
    ctx->pc = 0x7BBABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBAB8u;
    // 0x7bbabc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC160u, 0x7BBAB8u, 0x7BBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBAC0u;
label_7bbac0:
    // 0x7bbac0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bbac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbac4: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x7BBAC4u;
    SET_GPR_U32(ctx, 31, 0x7BBACCu);
    ctx->pc = 0x7BBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBAC4u;
    // 0x7bbac8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7BBAC4u, 0x7BBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBACCu;
label_7bbacc:
    // 0x7bbacc: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x7bbaccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7bbad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bbad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbad4: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x7BBAD4u;
    SET_GPR_U32(ctx, 31, 0x7BBADCu);
    ctx->pc = 0x7BBAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBAD4u;
    // 0x7bbad8: 0x30a50002  andi        $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x7BBAD4u, 0x7BBADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBADCu;
label_7bbadc:
    // 0x7bbadc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bbadcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbae0: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x7bbae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7bbae4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BBAE4u;
    {
        const bool branch_taken_0x7bbae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBAE4u;
        // 0x7bbae8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbae4) {
            ctx->pc = 0x7BBAF8u;
            goto label_7bbaf8;
        }
    }
    ctx->pc = 0x7BBAECu;
    // 0x7bbaec: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x7BBAECu;
    SET_GPR_U32(ctx, 31, 0x7BBAF4u);
    ctx->pc = 0x7BBAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBAECu;
    // 0x7bbaf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x7BBAECu, 0x7BBAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBAF4u;
label_7bbaf4:
    // 0x7bbaf4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bbaf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bbaf8:
    // 0x7bbaf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bbaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bbafc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bbafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bbb00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bbb04: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBB04u;
        // 0x7bbb08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBB0Cu;
    // 0x7bbb0c: 0x0  nop
    ctx->pc = 0x7bbb0cu;
    // NOP
}
