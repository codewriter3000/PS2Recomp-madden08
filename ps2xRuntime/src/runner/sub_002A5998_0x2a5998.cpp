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

// Function: sub_002A5998
// Address: 0x2a5998 - 0x2a59e8
void sub_002A5998_0x2a5998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A5998_0x2a5998");
#endif

    switch (ctx->pc) {
        case 0x2a59bcu: goto label_2a59bc;
        default: break;
    }

    ctx->pc = 0x2a5998u;

    // 0x2a5998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a5998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a599c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a599cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a59a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a59a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a59a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a59a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a59a8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2a59a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a59ac: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A59ACu;
    {
        const bool branch_taken_0x2a59ac = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2A59B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A59ACu;
        // 0x2a59b0: 0xaf90ff68  sw          $s0, -0x98($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967144), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a59ac) {
            ctx->pc = 0x2A59D4u;
            goto label_2a59d4;
        }
    }
    ctx->pc = 0x2A59B4u;
    // 0x2a59b4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x2A59B4u;
    SET_GPR_U32(ctx, 31, 0x2A59BCu);
    ctx->pc = 0x2A59B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A59B4u;
    // 0x2a59b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x2A59B4u, 0x2A59BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A59BCu;
label_2a59bc:
    // 0x2a59bc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2a59bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a59c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A59C0u;
    {
        const bool branch_taken_0x2a59c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A59C0u;
        // 0x2a59c4: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a59c0) {
            ctx->pc = 0x2A59D0u;
            goto label_2a59d0;
        }
    }
    ctx->pc = 0x2A59C8u;
    // 0x2a59c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A59C8u;
    {
        const bool branch_taken_0x2a59c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A59C8u;
        // 0x2a59cc: 0xaf90ff68  sw          $s0, -0x98($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967144), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a59c8) {
            ctx->pc = 0x2A59D4u;
            goto label_2a59d4;
        }
    }
    ctx->pc = 0x2A59D0u;
label_2a59d0:
    // 0x2a59d0: 0xaf82ff68  sw          $v0, -0x98($gp)
    ctx->pc = 0x2a59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967144), GPR_U32(ctx, 2));
label_2a59d4:
    // 0x2a59d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a59d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a59d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a59d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a59dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A59DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A59DCu;
        // 0x2a59e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A59DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A59E4u;
    // 0x2a59e4: 0x0  nop
    ctx->pc = 0x2a59e4u;
    // NOP
}
