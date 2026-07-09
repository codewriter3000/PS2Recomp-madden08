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

// Function: FUN_00708748
// Address: 0x708748 - 0x708790
void FUN_00708748_0x708748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708748_0x708748");
#endif

    switch (ctx->pc) {
        case 0x70877cu: goto label_70877c;
        default: break;
    }

    ctx->pc = 0x708748u;

    // 0x708748: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x708748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x70874c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70874cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x708750: 0x863018  mult        $a2, $a0, $a2
    ctx->pc = 0x708750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x708754: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x708754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708758: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x708758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x70875c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70875cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708760: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x708760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x708764: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x708764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x708768: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x708768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70876c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x70876cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x708770: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x708770u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x708774: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x708774u;
    SET_GPR_U32(ctx, 31, 0x70877Cu);
    ctx->pc = 0x708778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708774u;
    // 0x708778: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x708774u, 0x70877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70877Cu;
label_70877c:
    // 0x70877c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x70877cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x708780: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x708780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708788: 0x3e00008  jr          $ra
    ctx->pc = 0x708788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708788u;
        // 0x70878c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708790u;
}
