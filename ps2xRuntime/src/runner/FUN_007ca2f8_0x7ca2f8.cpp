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

// Function: FUN_007ca2f8
// Address: 0x7ca2f8 - 0x7ca368
void FUN_007ca2f8_0x7ca2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca2f8_0x7ca2f8");
#endif

    switch (ctx->pc) {
        case 0x7ca328u: goto label_7ca328;
        case 0x7ca330u: goto label_7ca330;
        case 0x7ca354u: goto label_7ca354;
        case 0x7ca35cu: goto label_7ca35c;
        default: break;
    }

    ctx->pc = 0x7ca2f8u;

    // 0x7ca2f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca2fc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7ca2fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca300: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7ca300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7ca304: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7CA304u;
    {
        const bool branch_taken_0x7ca304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA304u;
        // 0x7ca308: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca304) {
            ctx->pc = 0x7CA338u;
            goto label_7ca338;
        }
    }
    ctx->pc = 0x7CA30Cu;
    // 0x7ca30c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ca30cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ca310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ca310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ca314: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7ca314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
    // 0x7ca318: 0xaf831d24  sw          $v1, 0x1D24($gp)
    ctx->pc = 0x7ca318u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
    // 0x7ca31c: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7ca31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7ca320: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7CA320u;
    SET_GPR_U32(ctx, 31, 0x7CA328u);
    ctx->pc = 0x7CA324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA320u;
    // 0x7ca324: 0xa3821d28  sb          $v0, 0x1D28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CA320u, 0x7CA328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA328u;
label_7ca328:
    // 0x7ca328: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA328u;
    SET_GPR_U32(ctx, 31, 0x7CA330u);
    ctx->pc = 0x7CA32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA328u;
    // 0x7ca32c: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA328u, 0x7CA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA330u;
label_7ca330:
    // 0x7ca330: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7CA330u;
    {
        const bool branch_taken_0x7ca330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA330u;
        // 0x7ca334: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca330) {
            ctx->pc = 0x7CA360u;
            goto label_7ca360;
        }
    }
    ctx->pc = 0x7CA338u;
label_7ca338:
    // 0x7ca338: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ca338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ca33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ca33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ca340: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7ca340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
    // 0x7ca344: 0xaf831d24  sw          $v1, 0x1D24($gp)
    ctx->pc = 0x7ca344u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
    // 0x7ca348: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7ca348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7ca34c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7CA34Cu;
    SET_GPR_U32(ctx, 31, 0x7CA354u);
    ctx->pc = 0x7CA350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA34Cu;
    // 0x7ca350: 0xa3821d28  sb          $v0, 0x1D28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CA34Cu, 0x7CA354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA354u;
label_7ca354:
    // 0x7ca354: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA354u;
    SET_GPR_U32(ctx, 31, 0x7CA35Cu);
    ctx->pc = 0x7CA358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA354u;
    // 0x7ca358: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA354u, 0x7CA35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA35Cu;
label_7ca35c:
    // 0x7ca35c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ca360:
    // 0x7ca360: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA360u;
        // 0x7ca364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA368u;
}
