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

// Function: FUN_002d2fd8
// Address: 0x2d2fd8 - 0x2d3038
void FUN_002d2fd8_0x2d2fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2fd8_0x2d2fd8");
#endif

    switch (ctx->pc) {
        case 0x2d2ff8u: goto label_2d2ff8;
        case 0x2d3008u: goto label_2d3008;
        default: break;
    }

    ctx->pc = 0x2d2fd8u;

    // 0x2d2fd8: 0x8f820868  lw          $v0, 0x868($gp)
    ctx->pc = 0x2d2fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2152)));
    // 0x2d2fdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2fe0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2d2fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2d2fe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d2fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d2fe8: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x2d2fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x2d2fec: 0x24470008  addiu       $a3, $v0, 0x8
    ctx->pc = 0x2d2fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2d2ff0: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x2d2ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d2ff4: 0x0  nop
    ctx->pc = 0x2d2ff4u;
    // NOP
label_2d2ff8:
    // 0x2d2ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d2ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2ffc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2d2ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2d3000: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x2d3000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2d3004: 0x0  nop
    ctx->pc = 0x2d3004u;
    // NOP
label_2d3008:
    // 0x2d3008: 0xac60fffc  sw          $zero, -0x4($v1)
    ctx->pc = 0x2d3008u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 0));
    // 0x2d300c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d300cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d3010: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x2d3010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2d3014: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x2d3014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x2d3018: 0x0  nop
    ctx->pc = 0x2d3018u;
    // NOP
    // 0x2d301c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D301Cu;
    {
        const bool branch_taken_0x2d301c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D301Cu;
        // 0x2d3020: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d301c) {
            ctx->pc = 0x2D3008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d3008;
        }
    }
    ctx->pc = 0x2D3024u;
    // 0x2d3024: 0x28a20013  slti        $v0, $a1, 0x13
    ctx->pc = 0x2d3024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x2d3028: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D3028u;
    {
        const bool branch_taken_0x2d3028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3028u;
        // 0x2d302c: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3028) {
            ctx->pc = 0x2D2FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d2ff8;
        }
    }
    ctx->pc = 0x2D3030u;
    // 0x2d3030: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3038u;
}
