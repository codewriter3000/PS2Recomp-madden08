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

// Function: FUN_0042cd48
// Address: 0x42cd48 - 0x42cda0
void FUN_0042cd48_0x42cd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042cd48_0x42cd48");
#endif

    switch (ctx->pc) {
        case 0x42cd74u: goto label_42cd74;
        case 0x42cd88u: goto label_42cd88;
        case 0x42cd94u: goto label_42cd94;
        default: break;
    }

    ctx->pc = 0x42cd48u;

    // 0x42cd48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x42cd48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x42cd4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42cd4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42cd50: 0x90628000  lbu         $v0, -0x8000($v1)
    ctx->pc = 0x42cd50u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x888000u));
    // 0x42cd54: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x42CD54u;
    {
        const bool branch_taken_0x42cd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CD54u;
        // 0x42cd58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cd54) {
            ctx->pc = 0x42CD94u;
            goto label_42cd94;
        }
    }
    ctx->pc = 0x42CD5Cu;
    // 0x42cd5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42cd60: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x42cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x42cd64: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x42cd64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x42cd68: 0xa0628000  sb          $v0, -0x8000($v1)
    ctx->pc = 0x42cd68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294934528), (uint8_t)GPR_U32(ctx, 2));
    // 0x42cd6c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x42CD6Cu;
    SET_GPR_U32(ctx, 31, 0x42CD74u);
    ctx->pc = 0x42CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CD6Cu;
    // 0x42cd70: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x42CD6Cu, 0x42CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CD74u;
label_42cd74:
    // 0x42cd74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42CD74u;
    {
        const bool branch_taken_0x42cd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CD74u;
        // 0x42cd78: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cd74) {
            ctx->pc = 0x42CD88u;
            goto label_42cd88;
        }
    }
    ctx->pc = 0x42CD7Cu;
    // 0x42cd7c: 0x240400fa  addiu       $a0, $zero, 0xFA
    ctx->pc = 0x42cd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x42cd80: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42CD80u;
    SET_GPR_U32(ctx, 31, 0x42CD88u);
    ctx->pc = 0x42CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CD80u;
    // 0x42cd84: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42CD80u, 0x42CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CD88u;
label_42cd88:
    // 0x42cd88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42cd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cd8c: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x42CD8Cu;
    SET_GPR_U32(ctx, 31, 0x42CD94u);
    ctx->pc = 0x42CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CD8Cu;
    // 0x42cd90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x42CD8Cu, 0x42CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CD94u;
label_42cd94:
    // 0x42cd94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42cd98: 0x3e00008  jr          $ra
    ctx->pc = 0x42CD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CD98u;
        // 0x42cd9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CDA0u;
}
