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

// Function: sub_00740E90
// Address: 0x740e90 - 0x740ee0
void sub_00740E90_0x740e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00740E90_0x740e90");
#endif

    switch (ctx->pc) {
        case 0x740eb8u: goto label_740eb8;
        default: break;
    }

    ctx->pc = 0x740e90u;

    // 0x740e90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x740e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x740e94: 0xa0202cfd  sb          $zero, 0x2CFD($at)
    ctx->pc = 0x740e94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CFDu, _value); } while (0);
    // 0x740e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x740e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740e9c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x740e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x740ea0: 0xa0202cfe  sb          $zero, 0x2CFE($at)
    ctx->pc = 0x740ea0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CFEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CFEu, _value); } while (0);
    // 0x740ea4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x740ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x740ea8: 0x24a52d08  addiu       $a1, $a1, 0x2D08
    ctx->pc = 0x740ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11528));
    // 0x740eac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x740eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x740eb0: 0xa0202cff  sb          $zero, 0x2CFF($at)
    ctx->pc = 0x740eb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CFFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CFFu, _value); } while (0);
    // 0x740eb4: 0x0  nop
    ctx->pc = 0x740eb4u;
    // NOP
label_740eb8:
    // 0x740eb8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x740eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x740ebc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x740ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x740ec0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x740ec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x740ec4: 0x0  nop
    ctx->pc = 0x740ec4u;
    // NOP
    // 0x740ec8: 0x0  nop
    ctx->pc = 0x740ec8u;
    // NOP
    // 0x740ecc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x740ECCu;
    {
        const bool branch_taken_0x740ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740ECCu;
        // 0x740ed0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740ecc) {
            ctx->pc = 0x740EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_740eb8;
        }
    }
    ctx->pc = 0x740ED4u;
    // 0x740ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x740ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x740EDCu;
    // 0x740edc: 0x0  nop
    ctx->pc = 0x740edcu;
    // NOP
}
