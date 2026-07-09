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

// Function: sub_00236260
// Address: 0x236260 - 0x236290
void sub_00236260_0x236260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236260_0x236260");
#endif

    switch (ctx->pc) {
        case 0x236278u: goto label_236278;
        default: break;
    }

    ctx->pc = 0x236260u;

    // 0x236260: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x236260u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x236264: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236264u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236268: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x236268u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23626c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23626cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236270: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x236270u;
    SET_GPR_U32(ctx, 31, 0x236278u);
    ctx->pc = 0x236274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236270u;
    // 0x236274: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x236270u, 0x236278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236278u;
label_236278:
    // 0x236278: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x236278u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x23627c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23627cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236280: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x236280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x236284: 0x3e00008  jr          $ra
    ctx->pc = 0x236284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236284u;
        // 0x236288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23628Cu;
    // 0x23628c: 0x0  nop
    ctx->pc = 0x23628cu;
    // NOP
}
