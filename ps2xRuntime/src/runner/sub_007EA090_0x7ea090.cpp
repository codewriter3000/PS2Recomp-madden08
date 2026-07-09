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

// Function: sub_007EA090
// Address: 0x7ea090 - 0x7ea0e8
void sub_007EA090_0x7ea090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EA090_0x7ea090");
#endif

    switch (ctx->pc) {
        case 0x7ea0a4u: goto label_7ea0a4;
        case 0x7ea0c0u: goto label_7ea0c0;
        default: break;
    }

    ctx->pc = 0x7ea090u;

    // 0x7ea090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ea090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ea094: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ea094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ea098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea09c: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EA09Cu;
    SET_GPR_U32(ctx, 31, 0x7EA0A4u);
    ctx->pc = 0x7EA0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA09Cu;
    // 0x7ea0a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EA09Cu, 0x7EA0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA0A4u;
label_7ea0a4:
    // 0x7ea0a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7ea0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea0a8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EA0A8u;
    {
        const bool branch_taken_0x7ea0a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA0A8u;
        // 0x7ea0ac: 0x93821f64  lbu         $v0, 0x1F64($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea0a8) {
            ctx->pc = 0x7EA0C4u;
            goto label_7ea0c4;
        }
    }
    ctx->pc = 0x7EA0B0u;
    // 0x7ea0b0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA0B0u;
    {
        const bool branch_taken_0x7ea0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea0b0) {
            ctx->pc = 0x7EA0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA0B0u;
            // 0x7ea0b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA0C8u;
            goto label_7ea0c8;
        }
    }
    ctx->pc = 0x7EA0B8u;
    // 0x7ea0b8: 0xc1faa64  jal         func_7EA990
    ctx->pc = 0x7EA0B8u;
    SET_GPR_U32(ctx, 31, 0x7EA0C0u);
    ctx->pc = 0x7EA0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA0B8u;
    // 0x7ea0bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA990u, 0x7EA0B8u, 0x7EA0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA0C0u;
label_7ea0c0:
    // 0x7ea0c0: 0xa3801f64  sb          $zero, 0x1F64($gp)
    ctx->pc = 0x7ea0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8036), (uint8_t)GPR_U32(ctx, 0));
label_7ea0c4:
    // 0x7ea0c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ea0c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ea0c8:
    // 0x7ea0c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA0CCu;
        // 0x7ea0d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA0D4u;
    // 0x7ea0d4: 0x0  nop
    ctx->pc = 0x7ea0d4u;
    // NOP
    // 0x7ea0d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ea0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ea0dc: 0x0  nop
    ctx->pc = 0x7ea0dcu;
    // NOP
    // 0x7ea0e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ea0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ea0e4: 0x0  nop
    ctx->pc = 0x7ea0e4u;
    // NOP
}
