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

// Function: sub_005A5770
// Address: 0x5a5770 - 0x5a57b0
void sub_005A5770_0x5a5770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5770_0x5a5770");
#endif

    switch (ctx->pc) {
        case 0x5a5788u: goto label_5a5788;
        default: break;
    }

    ctx->pc = 0x5a5770u;

    // 0x5a5770: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5a5770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5a5774: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x5a5774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a5778: 0x2447e748  addiu       $a3, $v0, -0x18B8
    ctx->pc = 0x5a5778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960968));
    // 0x5a577c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5a577cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5780: 0x24061d68  addiu       $a2, $zero, 0x1D68
    ctx->pc = 0x5a5780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a5784: 0x0  nop
    ctx->pc = 0x5a5784u;
    // NOP
label_5a5788:
    // 0x5a5788: 0x662018  mult        $a0, $v1, $a2
    ctx->pc = 0x5a5788u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a578c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5a578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5a5790: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x5a5790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5a5794: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x5a5794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x5a5798: 0x2c640008  sltiu       $a0, $v1, 0x8
    ctx->pc = 0x5a5798u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5a579c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A579Cu;
    {
        const bool branch_taken_0x5a579c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A579Cu;
        // 0x5a57a0: 0xa0451d63  sb          $a1, 0x1D63($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 7523), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a579c) {
            ctx->pc = 0x5A5788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a5788;
        }
    }
    ctx->pc = 0x5A57A4u;
    // 0x5a57a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A57A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A57A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A57ACu;
    // 0x5a57ac: 0x0  nop
    ctx->pc = 0x5a57acu;
    // NOP
}
