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

// Function: FUN_006fdae8
// Address: 0x6fdae8 - 0x6fdb24
void FUN_006fdae8_0x6fdae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fdae8_0x6fdae8");
#endif

    switch (ctx->pc) {
        case 0x6fdb14u: goto label_6fdb14;
        default: break;
    }

    ctx->pc = 0x6fdae8u;

    // 0x6fdae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fdae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fdaec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fdaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fdaf4: 0x24428328  addiu       $v0, $v0, -0x7CD8
    ctx->pc = 0x6fdaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
    // 0x6fdaf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6fdaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fdafc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fdafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fdb00: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6fdb00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938330u));
    // 0x6fdb04: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6fdb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6fdb08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fdb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fdb0c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FDB0Cu;
    SET_GPR_U32(ctx, 31, 0x6FDB14u);
    ctx->pc = 0x6FDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDB0Cu;
    // 0x6fdb10: 0xa046003c  sb          $a2, 0x3C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FDB0Cu, 0x6FDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDB14u;
label_6fdb14:
    // 0x6fdb14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fdb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fdb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fdb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fdb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB1Cu;
        // 0x6fdb20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB24u;
}
