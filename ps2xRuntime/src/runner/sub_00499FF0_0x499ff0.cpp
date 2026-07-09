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

// Function: sub_00499FF0
// Address: 0x499ff0 - 0x49a030
void sub_00499FF0_0x499ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499FF0_0x499ff0");
#endif

    switch (ctx->pc) {
        case 0x49a018u: goto label_49a018;
        default: break;
    }

    ctx->pc = 0x499ff0u;

    // 0x499ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x499ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x499ff4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x499ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499ff8: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x499ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x499ffc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x499ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x49a000: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49a000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49a004: 0x24a5e078  addiu       $a1, $a1, -0x1F88
    ctx->pc = 0x49a004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959224));
    // 0x49a008: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x49a008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x49a00c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49a00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49A010u;
    SET_GPR_U32(ctx, 31, 0x49A018u);
    ctx->pc = 0x49A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A010u;
    // 0x49a014: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49A010u, 0x49A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A018u;
label_49a018:
    // 0x49a018: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x49a018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49a01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49a020: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x49a020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x49a024: 0x3e00008  jr          $ra
    ctx->pc = 0x49A024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A024u;
        // 0x49a028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A02Cu;
    // 0x49a02c: 0x0  nop
    ctx->pc = 0x49a02cu;
    // NOP
}
