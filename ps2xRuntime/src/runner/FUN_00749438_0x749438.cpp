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

// Function: FUN_00749438
// Address: 0x749438 - 0x7494b8
void FUN_00749438_0x749438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749438_0x749438");
#endif

    switch (ctx->pc) {
        case 0x749484u: goto label_749484;
        case 0x74949cu: goto label_74949c;
        case 0x7494acu: goto label_7494ac;
        default: break;
    }

    ctx->pc = 0x749438u;

    // 0x749438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74943c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x74943cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749444: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x749444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749448: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x749448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74944c: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x74944cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x749450: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x749450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x749454: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x749454u;
    {
        const bool branch_taken_0x749454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749454u;
        // 0x749458: 0x3129ffff  andi        $t1, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x749454) {
            ctx->pc = 0x7494A4u;
            goto label_7494a4;
        }
    }
    ctx->pc = 0x74945Cu;
    // 0x74945c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x74945cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x749460: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x749460u;
    {
        const bool branch_taken_0x749460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749460u;
        // 0x749464: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749460) {
            ctx->pc = 0x74948Cu;
            goto label_74948c;
        }
    }
    ctx->pc = 0x749468u;
    // 0x749468: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x749468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x74946c: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x74946cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x749470: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x749470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x749474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x749478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74947c: 0xc1d6ee6  jal         func_75BB98
    ctx->pc = 0x74947Cu;
    SET_GPR_U32(ctx, 31, 0x749484u);
    ctx->pc = 0x749480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74947Cu;
    // 0x749480: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB98u, 0x74947Cu, 0x749484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749484u;
label_749484:
    // 0x749484: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x749484u;
    {
        const bool branch_taken_0x749484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749484u;
        // 0x749488: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749484) {
            ctx->pc = 0x7494B0u;
            goto label_7494b0;
        }
    }
    ctx->pc = 0x74948Cu;
label_74948c:
    // 0x74948c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x74948cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x749490: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x749490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749494: 0xc1d6ee6  jal         func_75BB98
    ctx->pc = 0x749494u;
    SET_GPR_U32(ctx, 31, 0x74949Cu);
    ctx->pc = 0x749498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749494u;
    // 0x749498: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB98u, 0x749494u, 0x74949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74949Cu;
label_74949c:
    // 0x74949c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x74949Cu;
    {
        const bool branch_taken_0x74949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7494A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74949Cu;
        // 0x7494a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74949c) {
            ctx->pc = 0x7494B0u;
            goto label_7494b0;
        }
    }
    ctx->pc = 0x7494A4u;
label_7494a4:
    // 0x7494a4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7494A4u;
    SET_GPR_U32(ctx, 31, 0x7494ACu);
    ctx->pc = 0x7494A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7494A4u;
    // 0x7494a8: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7494A4u, 0x7494ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7494ACu;
label_7494ac:
    // 0x7494ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7494acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7494b0:
    // 0x7494b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7494B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7494B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7494B0u;
        // 0x7494b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7494B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7494B8u;
}
