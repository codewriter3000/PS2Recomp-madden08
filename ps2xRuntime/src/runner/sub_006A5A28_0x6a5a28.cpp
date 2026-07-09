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

// Function: sub_006A5A28
// Address: 0x6a5a28 - 0x6a5a68
void sub_006A5A28_0x6a5a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A5A28_0x6a5a28");
#endif

    switch (ctx->pc) {
        case 0x6a5a3cu: goto label_6a5a3c;
        case 0x6a5a50u: goto label_6a5a50;
        default: break;
    }

    ctx->pc = 0x6a5a28u;

    // 0x6a5a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a5a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a5a2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a5a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a5a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a5a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a5a34: 0xc1a958a  jal         func_6A5628
    ctx->pc = 0x6A5A34u;
    SET_GPR_U32(ctx, 31, 0x6A5A3Cu);
    ctx->pc = 0x6A5A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5A34u;
    // 0x6a5a38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5628u, 0x6A5A34u, 0x6A5A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5A3Cu;
label_6a5a3c:
    // 0x6a5a3c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6a5a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a5a40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A5A40u;
    {
        const bool branch_taken_0x6a5a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5a40) {
            ctx->pc = 0x6A5A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5A40u;
            // 0x6a5a44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A5A58u;
            goto label_6a5a58;
        }
    }
    ctx->pc = 0x6A5A48u;
    // 0x6a5a48: 0xc1a96aa  jal         func_6A5AA8
    ctx->pc = 0x6A5A48u;
    SET_GPR_U32(ctx, 31, 0x6A5A50u);
    ctx->pc = 0x6A5A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5A48u;
    // 0x6a5a4c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AA8u, 0x6A5A48u, 0x6A5A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5A50u;
label_6a5a50:
    // 0x6a5a50: 0xaf90b3f0  sw          $s0, -0x4C10($gp)
    ctx->pc = 0x6a5a50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947824), GPR_U32(ctx, 16));
    // 0x6a5a54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a5a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6a5a58:
    // 0x6a5a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a5a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5A5Cu;
        // 0x6a5a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5A64u;
    // 0x6a5a64: 0x0  nop
    ctx->pc = 0x6a5a64u;
    // NOP
}
