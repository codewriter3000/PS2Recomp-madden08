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

// Function: sub_0054F300
// Address: 0x54f300 - 0x54f358
void sub_0054F300_0x54f300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F300_0x54f300");
#endif

    switch (ctx->pc) {
        case 0x54f320u: goto label_54f320;
        case 0x54f32cu: goto label_54f32c;
        default: break;
    }

    ctx->pc = 0x54f300u;

    // 0x54f300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54f300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54f304: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x54f304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x54f308: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54f308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54f30c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54f30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x54f310: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54f310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54f318: 0x2451d028  addiu       $s1, $v0, -0x2FD8
    ctx->pc = 0x54f318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955048));
    // 0x54f31c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x54f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_54f320:
    // 0x54f320: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x54f320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x54f324: 0xc153dfe  jal         func_54F7F8
    ctx->pc = 0x54F324u;
    SET_GPR_U32(ctx, 31, 0x54F32Cu);
    ctx->pc = 0x54F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F324u;
    // 0x54f328: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F7F8u, 0x54F324u, 0x54F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F32Cu;
label_54f32c:
    // 0x54f32c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54f32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54f330: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x54f330u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54f334: 0x2e030007  sltiu       $v1, $s0, 0x7
    ctx->pc = 0x54f334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x54f338: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x54F338u;
    {
        const bool branch_taken_0x54f338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54f338) {
            ctx->pc = 0x54F33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54F338u;
            // 0x54f33c: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54F320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f320;
        }
    }
    ctx->pc = 0x54F340u;
    // 0x54f340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54f340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54f344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x54f344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54f348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54f34c: 0x3e00008  jr          $ra
    ctx->pc = 0x54F34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F34Cu;
        // 0x54f350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F354u;
    // 0x54f354: 0x0  nop
    ctx->pc = 0x54f354u;
    // NOP
}
