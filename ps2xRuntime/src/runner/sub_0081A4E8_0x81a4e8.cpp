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

// Function: sub_0081A4E8
// Address: 0x81a4e8 - 0x81a518
void sub_0081A4E8_0x81a4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A4E8_0x81a4e8");
#endif

    switch (ctx->pc) {
        case 0x81a508u: goto label_81a508;
        default: break;
    }

    ctx->pc = 0x81a4e8u;

    // 0x81a4e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a4ec: 0x8f8220e0  lw          $v0, 0x20E0($gp)
    ctx->pc = 0x81a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8416)));
    // 0x81a4f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a4f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81A4F4u;
    {
        const bool branch_taken_0x81a4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A4F4u;
        // 0x81a4f8: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a4f4) {
            ctx->pc = 0x81A508u;
            goto label_81a508;
        }
    }
    ctx->pc = 0x81A4FCu;
    // 0x81a4fc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x81a4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x81a500: 0xc20694e  jal         func_81A538
    ctx->pc = 0x81A500u;
    SET_GPR_U32(ctx, 31, 0x81A508u);
    ctx->pc = 0x81A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A500u;
    // 0x81a504: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A538u, 0x81A500u, 0x81A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A508u;
label_81a508:
    // 0x81a508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a50c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A50Cu;
        // 0x81a510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A514u;
    // 0x81a514: 0x0  nop
    ctx->pc = 0x81a514u;
    // NOP
}
