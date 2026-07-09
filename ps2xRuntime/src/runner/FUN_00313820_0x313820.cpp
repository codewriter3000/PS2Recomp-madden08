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

// Function: FUN_00313820
// Address: 0x313820 - 0x313870
void FUN_00313820_0x313820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00313820_0x313820");
#endif

    switch (ctx->pc) {
        case 0x313850u: goto label_313850;
        case 0x313860u: goto label_313860;
        default: break;
    }

    ctx->pc = 0x313820u;

    // 0x313820: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x313824: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x313824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x313828: 0x8c462ce0  lw          $a2, 0x2CE0($v0)
    ctx->pc = 0x313828u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x892CE0u));
    // 0x31382c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x31382cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313830: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x313830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x313834: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x313834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x313838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x313838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31383c: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x31383cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x313840: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x313840u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x313844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x313844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313848: 0xc0c7ca0  jal         func_31F280
    ctx->pc = 0x313848u;
    SET_GPR_U32(ctx, 31, 0x313850u);
    ctx->pc = 0x31384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313848u;
    // 0x31384c: 0xac432ce0  sw          $v1, 0x2CE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 11488), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F280u, 0x313848u, 0x313850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313850u;
label_313850:
    // 0x313850: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x313850u;
    {
        const bool branch_taken_0x313850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313850) {
            ctx->pc = 0x313854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313850u;
            // 0x313854: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313864u;
            goto label_313864;
        }
    }
    ctx->pc = 0x313858u;
    // 0x313858: 0xc0ca20c  jal         func_328830
    ctx->pc = 0x313858u;
    SET_GPR_U32(ctx, 31, 0x313860u);
    ctx->pc = 0x31385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313858u;
    // 0x31385c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328830u, 0x313858u, 0x313860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313860u;
label_313860:
    // 0x313860: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x313860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_313864:
    // 0x313864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x313864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x313868: 0x3e00008  jr          $ra
    ctx->pc = 0x313868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313868u;
        // 0x31386c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313870u;
}
