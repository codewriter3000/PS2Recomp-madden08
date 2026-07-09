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

// Function: FUN_00194630
// Address: 0x194630 - 0x1946a4
void FUN_00194630_0x194630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194630_0x194630");
#endif

    switch (ctx->pc) {
        case 0x194658u: goto label_194658;
        case 0x194670u: goto label_194670;
        default: break;
    }

    ctx->pc = 0x194630u;

    // 0x194630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194634: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x194634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x194638: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19463c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194640: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194648: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194648u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19464c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19464cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194650: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194650u;
    SET_GPR_U32(ctx, 31, 0x194658u);
    ctx->pc = 0x194654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194650u;
    // 0x194654: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194650u, 0x194658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194658u;
label_194658:
    // 0x194658: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x194658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x19465c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19465cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194660: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194660u;
    {
        const bool branch_taken_0x194660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194660u;
        // 0x194664: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194660) {
            ctx->pc = 0x194680u;
            goto label_194680;
        }
    }
    ctx->pc = 0x194668u;
    // 0x194668: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194668u;
    SET_GPR_U32(ctx, 31, 0x194670u);
    ctx->pc = 0x19466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194668u;
    // 0x19466c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194668u, 0x194670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194670u;
label_194670:
    // 0x194670: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194674: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194678: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x194678u;
    {
        const bool branch_taken_0x194678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194678) {
            ctx->pc = 0x19467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194678u;
            // 0x19467c: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194688u;
            goto label_194688;
        }
    }
    ctx->pc = 0x194680u;
label_194680:
    // 0x194680: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194684: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x194684u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_194688:
    // 0x194688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19468c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19468cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194690: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194694: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19469c: 0x3e00008  jr          $ra
    ctx->pc = 0x19469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1946A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19469Cu;
        // 0x1946a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19469Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1946A4u;
}
