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

// Function: sub_003F3C48
// Address: 0x3f3c48 - 0x3f3c80
void sub_003F3C48_0x3f3c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F3C48_0x3f3c48");
#endif

    switch (ctx->pc) {
        case 0x3f3c64u: goto label_3f3c64;
        case 0x3f3c6cu: goto label_3f3c6c;
        default: break;
    }

    ctx->pc = 0x3f3c48u;

    // 0x3f3c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f3c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f3c4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f3c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f3c50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f3c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3c54: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F3C54u;
    {
        const bool branch_taken_0x3f3c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C54u;
        // 0x3f3c58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3c54) {
            ctx->pc = 0x3F3C6Cu;
            goto label_3f3c6c;
        }
    }
    ctx->pc = 0x3F3C5Cu;
    // 0x3f3c5c: 0xc0fcc32  jal         func_3F30C8
    ctx->pc = 0x3F3C5Cu;
    SET_GPR_U32(ctx, 31, 0x3F3C64u);
    ctx->pc = 0x3F30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F30C8u, 0x3F3C5Cu, 0x3F3C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3C64u;
label_3f3c64:
    // 0x3f3c64: 0xc0fccca  jal         func_3F3328
    ctx->pc = 0x3F3C64u;
    SET_GPR_U32(ctx, 31, 0x3F3C6Cu);
    ctx->pc = 0x3F3C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3C64u;
    // 0x3f3c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3328u, 0x3F3C64u, 0x3F3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3C6Cu;
label_3f3c6c:
    // 0x3f3c6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f3c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f3c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f3c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f3c74: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C74u;
        // 0x3f3c78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3C7Cu;
    // 0x3f3c7c: 0x0  nop
    ctx->pc = 0x3f3c7cu;
    // NOP
}
