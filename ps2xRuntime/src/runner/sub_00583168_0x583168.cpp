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

// Function: sub_00583168
// Address: 0x583168 - 0x5831b0
void sub_00583168_0x583168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583168_0x583168");
#endif

    switch (ctx->pc) {
        case 0x583184u: goto label_583184;
        case 0x583190u: goto label_583190;
        case 0x58319cu: goto label_58319c;
        default: break;
    }

    ctx->pc = 0x583168u;

    // 0x583168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x583168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58316c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58316cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583170: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x583170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x583174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x583178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58317c: 0xc204876  jal         func_8121D8
    ctx->pc = 0x58317Cu;
    SET_GPR_U32(ctx, 31, 0x583184u);
    ctx->pc = 0x583180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58317Cu;
    // 0x583180: 0x8e0401b0  lw          $a0, 0x1B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x58317Cu, 0x583184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583184u;
label_583184:
    // 0x583184: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x583184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x583188: 0xc205048  jal         func_814120
    ctx->pc = 0x583188u;
    SET_GPR_U32(ctx, 31, 0x583190u);
    ctx->pc = 0x58318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583188u;
    // 0x58318c: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x583188u, 0x583190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583190u;
label_583190:
    // 0x583190: 0x26040740  addiu       $a0, $s0, 0x740
    ctx->pc = 0x583190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1856));
    // 0x583194: 0xc205048  jal         func_814120
    ctx->pc = 0x583194u;
    SET_GPR_U32(ctx, 31, 0x58319Cu);
    ctx->pc = 0x583198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583194u;
    // 0x583198: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x583194u, 0x58319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58319Cu;
label_58319c:
    // 0x58319c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58319cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5831a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5831a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5831a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5831A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5831A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5831A4u;
        // 0x5831a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5831A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5831ACu;
    // 0x5831ac: 0x0  nop
    ctx->pc = 0x5831acu;
    // NOP
}
