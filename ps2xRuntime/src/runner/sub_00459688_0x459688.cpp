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

// Function: sub_00459688
// Address: 0x459688 - 0x4596c0
void sub_00459688_0x459688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459688_0x459688");
#endif

    switch (ctx->pc) {
        case 0x45969cu: goto label_45969c;
        default: break;
    }

    ctx->pc = 0x459688u;

    // 0x459688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x459688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45968c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45968cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x459690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459694: 0xc115cd0  jal         func_457340
    ctx->pc = 0x459694u;
    SET_GPR_U32(ctx, 31, 0x45969Cu);
    ctx->pc = 0x459698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459694u;
    // 0x459698: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x459694u, 0x45969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45969Cu;
label_45969c:
    // 0x45969c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4596a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4596a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4596a4: 0x24635778  addiu       $v1, $v1, 0x5778
    ctx->pc = 0x4596a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22392));
    // 0x4596a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4596a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4596ac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4596acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4596b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4596b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4596b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4596B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4596B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4596B4u;
        // 0x4596b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4596B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4596BCu;
    // 0x4596bc: 0x0  nop
    ctx->pc = 0x4596bcu;
    // NOP
}
