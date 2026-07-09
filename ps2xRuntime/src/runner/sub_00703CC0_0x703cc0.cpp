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

// Function: sub_00703CC0
// Address: 0x703cc0 - 0x703cf0
void sub_00703CC0_0x703cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703CC0_0x703cc0");
#endif

    switch (ctx->pc) {
        case 0x703ce4u: goto label_703ce4;
        default: break;
    }

    ctx->pc = 0x703cc0u;

    // 0x703cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x703CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703CC0u;
        // 0x703cc4: 0xe78cc884  swc1        $f12, -0x377C($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294953092), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703CC8u;
    // 0x703cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x703cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x703ccc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703cd0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x703cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x703cd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x703CD4u;
    {
        const bool branch_taken_0x703cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703CD4u;
        // 0x703cd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703cd4) {
            ctx->pc = 0x703CE4u;
            goto label_703ce4;
        }
    }
    ctx->pc = 0x703CDCu;
    // 0x703cdc: 0xc113f50  jal         func_44FD40
    ctx->pc = 0x703CDCu;
    SET_GPR_U32(ctx, 31, 0x703CE4u);
    ctx->pc = 0x44FD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FD40u, 0x703CDCu, 0x703CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703CE4u;
label_703ce4:
    // 0x703ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x703CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703CE8u;
        // 0x703cec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703CF0u;
}
