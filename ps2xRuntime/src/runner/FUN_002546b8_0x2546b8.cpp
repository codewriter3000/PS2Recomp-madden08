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

// Function: FUN_002546b8
// Address: 0x2546b8 - 0x254718
void FUN_002546b8_0x2546b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002546b8_0x2546b8");
#endif

    switch (ctx->pc) {
        case 0x2546c8u: goto label_2546c8;
        case 0x2546e0u: goto label_2546e0;
        case 0x2546f8u: goto label_2546f8;
        case 0x254700u: goto label_254700;
        case 0x254708u: goto label_254708;
        default: break;
    }

    ctx->pc = 0x2546b8u;

    // 0x2546b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2546b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2546bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2546bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2546c0: 0xc18ce54  jal         func_633950
    ctx->pc = 0x2546C0u;
    SET_GPR_U32(ctx, 31, 0x2546C8u);
    ctx->pc = 0x2546C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546C0u;
    // 0x2546c4: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x2546C0u, 0x2546C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546C8u;
label_2546c8:
    // 0x2546c8: 0x8f84e6dc  lw          $a0, -0x1924($gp)
    ctx->pc = 0x2546c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2546cc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2546ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2546d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2546D0u;
    {
        const bool branch_taken_0x2546d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2546d0) {
            ctx->pc = 0x2546D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2546D0u;
            // 0x2546d4: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2546E8u;
            goto label_2546e8;
        }
    }
    ctx->pc = 0x2546D8u;
    // 0x2546d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2546D8u;
    SET_GPR_U32(ctx, 31, 0x2546E0u);
    ctx->pc = 0x2546DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546D8u;
    // 0x2546dc: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2546D8u, 0x2546E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546E0u;
label_2546e0:
    // 0x2546e0: 0x8f84e6dc  lw          $a0, -0x1924($gp)
    ctx->pc = 0x2546e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2546e4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2546e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2546e8:
    // 0x2546e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2546E8u;
    {
        const bool branch_taken_0x2546e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2546e8) {
            ctx->pc = 0x2546F8u;
            goto label_2546f8;
        }
    }
    ctx->pc = 0x2546F0u;
    // 0x2546f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2546F0u;
    SET_GPR_U32(ctx, 31, 0x2546F8u);
    ctx->pc = 0x2546F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546F0u;
    // 0x2546f4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2546F0u, 0x2546F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546F8u;
label_2546f8:
    // 0x2546f8: 0xc0951ec  jal         func_2547B0
    ctx->pc = 0x2546F8u;
    SET_GPR_U32(ctx, 31, 0x254700u);
    ctx->pc = 0x2547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2547B0u, 0x2546F8u, 0x254700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254700u;
label_254700:
    // 0x254700: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x254700u;
    SET_GPR_U32(ctx, 31, 0x254708u);
    ctx->pc = 0x254704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254700u;
    // 0x254704: 0x8f84e6dc  lw          $a0, -0x1924($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x254700u, 0x254708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254708u;
label_254708:
    // 0x254708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x254708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25470c: 0xaf80e6dc  sw          $zero, -0x1924($gp)
    ctx->pc = 0x25470cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960860), GPR_U32(ctx, 0));
    // 0x254710: 0x3e00008  jr          $ra
    ctx->pc = 0x254710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254710u;
        // 0x254714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254718u;
}
