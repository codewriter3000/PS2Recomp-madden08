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

// Function: sub_007AF8F8
// Address: 0x7af8f8 - 0x7af948
void sub_007AF8F8_0x7af8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF8F8_0x7af8f8");
#endif

    switch (ctx->pc) {
        case 0x7af928u: goto label_7af928;
        default: break;
    }

    ctx->pc = 0x7af8f8u;

    // 0x7af8f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7af8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7af8fc: 0x93821a6d  lbu         $v0, 0x1A6D($gp)
    ctx->pc = 0x7af8fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6765)));
    // 0x7af900: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7af900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7af904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af908: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AF908u;
    {
        const bool branch_taken_0x7af908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF908u;
        // 0x7af90c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af908) {
            ctx->pc = 0x7AF918u;
            goto label_7af918;
        }
    }
    ctx->pc = 0x7AF910u;
    // 0x7af910: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AF910u;
    {
        const bool branch_taken_0x7af910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF910u;
        // 0x7af914: 0xa3801a6d  sb          $zero, 0x1A6D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6765), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af910) {
            ctx->pc = 0x7AF920u;
            goto label_7af920;
        }
    }
    ctx->pc = 0x7AF918u;
label_7af918:
    // 0x7af918: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x7af918u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x7af91c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7af91cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7af920:
    // 0x7af920: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7AF920u;
    SET_GPR_U32(ctx, 31, 0x7AF928u);
    ctx->pc = 0x7AF924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF920u;
    // 0x7af924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7AF920u, 0x7AF928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF928u;
label_7af928:
    // 0x7af928: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7af928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af930: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7af930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af934: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF934u;
        // 0x7af938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF93Cu;
    // 0x7af93c: 0x0  nop
    ctx->pc = 0x7af93cu;
    // NOP
    // 0x7af940: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7af940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7af944: 0x0  nop
    ctx->pc = 0x7af944u;
    // NOP
}
