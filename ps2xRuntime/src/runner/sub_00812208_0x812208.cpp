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

// Function: sub_00812208
// Address: 0x812208 - 0x812240
void sub_00812208_0x812208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00812208_0x812208");
#endif

    switch (ctx->pc) {
        case 0x812220u: goto label_812220;
        case 0x81222cu: goto label_81222c;
        default: break;
    }

    ctx->pc = 0x812208u;

    // 0x812208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x812208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81220c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81220cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812210: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x812210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x812214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x812214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x812218: 0xc2047fe  jal         func_811FF8
    ctx->pc = 0x812218u;
    SET_GPR_U32(ctx, 31, 0x812220u);
    ctx->pc = 0x81221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812218u;
    // 0x81221c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811FF8u, 0x812218u, 0x812220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812220u;
label_812220:
    // 0x812220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x812220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812224: 0xc204876  jal         func_8121D8
    ctx->pc = 0x812224u;
    SET_GPR_U32(ctx, 31, 0x81222Cu);
    ctx->pc = 0x812228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812224u;
    // 0x812228: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x812224u, 0x81222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81222Cu;
label_81222c:
    // 0x81222c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81222cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x812230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x812230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x812234: 0x3e00008  jr          $ra
    ctx->pc = 0x812234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812234u;
        // 0x812238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81223Cu;
    // 0x81223c: 0x0  nop
    ctx->pc = 0x81223cu;
    // NOP
}
