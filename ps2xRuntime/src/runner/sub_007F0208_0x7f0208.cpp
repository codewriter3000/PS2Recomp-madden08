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

// Function: sub_007F0208
// Address: 0x7f0208 - 0x7f0248
void sub_007F0208_0x7f0208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F0208_0x7f0208");
#endif

    switch (ctx->pc) {
        case 0x7f021cu: goto label_7f021c;
        case 0x7f0224u: goto label_7f0224;
        case 0x7f0234u: goto label_7f0234;
        default: break;
    }

    ctx->pc = 0x7f0208u;

    // 0x7f0208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f0208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f020c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f0210: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f0210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f0214: 0xc1fbc4c  jal         func_7EF130
    ctx->pc = 0x7F0214u;
    SET_GPR_U32(ctx, 31, 0x7F021Cu);
    ctx->pc = 0x7F0218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0214u;
    // 0x7f0218: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF130u, 0x7F0214u, 0x7F021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F021Cu;
label_7f021c:
    // 0x7f021c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F021Cu;
    SET_GPR_U32(ctx, 31, 0x7F0224u);
    ctx->pc = 0x7F0220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F021Cu;
    // 0x7f0220: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F021Cu, 0x7F0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0224u;
label_7f0224:
    // 0x7f0224: 0x82060002  lb          $a2, 0x2($s0)
    ctx->pc = 0x7f0224u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f0228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f0228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f022c: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7F022Cu;
    SET_GPR_U32(ctx, 31, 0x7F0234u);
    ctx->pc = 0x7F0230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F022Cu;
    // 0x7f0230: 0x82050003  lb          $a1, 0x3($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7F022Cu, 0x7F0234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0234u;
label_7f0234:
    // 0x7f0234: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f0234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f0238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f0238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f023c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F023Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F023Cu;
        // 0x7f0240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F023Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0244u;
    // 0x7f0244: 0x0  nop
    ctx->pc = 0x7f0244u;
    // NOP
}
