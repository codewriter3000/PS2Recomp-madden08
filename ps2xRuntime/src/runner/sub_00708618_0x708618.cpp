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

// Function: sub_00708618
// Address: 0x708618 - 0x708650
void sub_00708618_0x708618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708618_0x708618");
#endif

    switch (ctx->pc) {
        case 0x708640u: goto label_708640;
        default: break;
    }

    ctx->pc = 0x708618u;

    // 0x708618: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x708618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x70861c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70861cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x708620: 0x833818  mult        $a3, $a0, $v1
    ctx->pc = 0x708620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x708624: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x708624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70862c: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x70862cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x708630: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x708630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708634: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x708634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x708638: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708638u;
    SET_GPR_U32(ctx, 31, 0x708640u);
    ctx->pc = 0x70863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708638u;
    // 0x70863c: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708638u, 0x708640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708640u;
label_708640:
    // 0x708640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708644: 0x3e00008  jr          $ra
    ctx->pc = 0x708644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708644u;
        // 0x708648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70864Cu;
    // 0x70864c: 0x0  nop
    ctx->pc = 0x70864cu;
    // NOP
}
