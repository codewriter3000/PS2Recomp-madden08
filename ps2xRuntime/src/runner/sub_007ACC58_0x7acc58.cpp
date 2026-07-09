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

// Function: sub_007ACC58
// Address: 0x7acc58 - 0x7acc98
void sub_007ACC58_0x7acc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACC58_0x7acc58");
#endif

    switch (ctx->pc) {
        case 0x7acc7cu: goto label_7acc7c;
        default: break;
    }

    ctx->pc = 0x7acc58u;

    // 0x7acc58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7acc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7acc5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7acc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7acc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7acc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acc68: 0x92020049  lbu         $v0, 0x49($s0)
    ctx->pc = 0x7acc68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x7acc6c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ACC6Cu;
    {
        const bool branch_taken_0x7acc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7acc6c) {
            ctx->pc = 0x7ACC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACC6Cu;
            // 0x7acc70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACC88u;
            goto label_7acc88;
        }
    }
    ctx->pc = 0x7ACC74u;
    // 0x7acc74: 0xc1eb468  jal         func_7AD1A0
    ctx->pc = 0x7ACC74u;
    SET_GPR_U32(ctx, 31, 0x7ACC7Cu);
    ctx->pc = 0x7AD1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD1A0u, 0x7ACC74u, 0x7ACC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACC7Cu;
label_7acc7c:
    // 0x7acc7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7acc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7acc80: 0xa2020049  sb          $v0, 0x49($s0)
    ctx->pc = 0x7acc80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x7acc84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7acc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7acc88:
    // 0x7acc88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7acc88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7acc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACC8Cu;
        // 0x7acc90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACC94u;
    // 0x7acc94: 0x0  nop
    ctx->pc = 0x7acc94u;
    // NOP
}
