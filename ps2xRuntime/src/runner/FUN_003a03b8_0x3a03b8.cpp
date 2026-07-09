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

// Function: FUN_003a03b8
// Address: 0x3a03b8 - 0x3a042c
void FUN_003a03b8_0x3a03b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a03b8_0x3a03b8");
#endif

    switch (ctx->pc) {
        case 0x3a03d8u: goto label_3a03d8;
        case 0x3a03e8u: goto label_3a03e8;
        case 0x3a03fcu: goto label_3a03fc;
        case 0x3a0410u: goto label_3a0410;
        case 0x3a0418u: goto label_3a0418;
        default: break;
    }

    ctx->pc = 0x3a03b8u;

    // 0x3a03b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a03b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a03bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a03bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a03c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a03c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a03c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a03c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a03c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A03C8u;
    {
        const bool branch_taken_0x3a03c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03C8u;
        // 0x3a03cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a03c8) {
            ctx->pc = 0x3A03E0u;
            goto label_3a03e0;
        }
    }
    ctx->pc = 0x3A03D0u;
    // 0x3a03d0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A03D0u;
    SET_GPR_U32(ctx, 31, 0x3A03D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A03D0u, 0x3A03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03D8u;
label_3a03d8:
    // 0x3a03d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3A03D8u;
    {
        const bool branch_taken_0x3a03d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03D8u;
        // 0x3a03dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a03d8) {
            ctx->pc = 0x3A041Cu;
            goto label_3a041c;
        }
    }
    ctx->pc = 0x3A03E0u;
label_3a03e0:
    // 0x3a03e0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A03E0u;
    SET_GPR_U32(ctx, 31, 0x3A03E8u);
    ctx->pc = 0x3A03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A03E0u;
    // 0x3a03e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A03E0u, 0x3A03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03E8u;
label_3a03e8:
    // 0x3a03e8: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a03e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a03ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a03ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a03f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a03f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a03f4: 0xc0e7ef8  jal         func_39FBE0
    ctx->pc = 0x3A03F4u;
    SET_GPR_U32(ctx, 31, 0x3A03FCu);
    ctx->pc = 0x3A03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A03F4u;
    // 0x3a03f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A03F4u, 0x3A03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03FCu;
label_3a03fc:
    // 0x3a03fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A03FCu;
    {
        const bool branch_taken_0x3a03fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03FCu;
        // 0x3a0400: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a03fc) {
            ctx->pc = 0x3A0410u;
            goto label_3a0410;
        }
    }
    ctx->pc = 0x3A0404u;
    // 0x3a0404: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a0408: 0xc0e3836  jal         func_38E0D8
    ctx->pc = 0x3A0408u;
    SET_GPR_U32(ctx, 31, 0x3A0410u);
    ctx->pc = 0x3A040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0408u;
    // 0x3a040c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E0D8u, 0x3A0408u, 0x3A0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0410u;
label_3a0410:
    // 0x3a0410: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A0410u;
    SET_GPR_U32(ctx, 31, 0x3A0418u);
    ctx->pc = 0x3A0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0410u;
    // 0x3a0414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0410u, 0x3A0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0418u;
label_3a0418:
    // 0x3a0418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a041c:
    // 0x3a041c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a041cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0424: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0424u;
        // 0x3a0428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A042Cu;
}
