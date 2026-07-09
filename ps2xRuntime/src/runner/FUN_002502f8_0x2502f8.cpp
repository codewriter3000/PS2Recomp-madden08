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

// Function: FUN_002502f8
// Address: 0x2502f8 - 0x250338
void FUN_002502f8_0x2502f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002502f8_0x2502f8");
#endif

    switch (ctx->pc) {
        case 0x250324u: goto label_250324;
        default: break;
    }

    ctx->pc = 0x2502f8u;

    // 0x2502f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2502f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2502fc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2502fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250300: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250308: 0x24a52ac8  addiu       $a1, $a1, 0x2AC8
    ctx->pc = 0x250308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10952));
    // 0x25030c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25030cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x250310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250314: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250318: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x250318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25031c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25031Cu;
    SET_GPR_U32(ctx, 31, 0x250324u);
    ctx->pc = 0x250320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25031Cu;
    // 0x250320: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25031Cu, 0x250324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250324u;
label_250324:
    // 0x250324: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x250324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250328: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25032c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x25032cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x250330: 0x3e00008  jr          $ra
    ctx->pc = 0x250330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250330u;
        // 0x250334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250338u;
}
