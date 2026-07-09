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

// Function: FUN_0069f3f8
// Address: 0x69f3f8 - 0x69f460
void FUN_0069f3f8_0x69f3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f3f8_0x69f3f8");
#endif

    switch (ctx->pc) {
        case 0x69f3f8u: goto label_69f3f8;
        case 0x69f3fcu: goto label_69f3fc;
        case 0x69f400u: goto label_69f400;
        case 0x69f404u: goto label_69f404;
        case 0x69f408u: goto label_69f408;
        case 0x69f40cu: goto label_69f40c;
        case 0x69f410u: goto label_69f410;
        case 0x69f414u: goto label_69f414;
        case 0x69f418u: goto label_69f418;
        case 0x69f41cu: goto label_69f41c;
        case 0x69f420u: goto label_69f420;
        case 0x69f424u: goto label_69f424;
        case 0x69f428u: goto label_69f428;
        case 0x69f42cu: goto label_69f42c;
        case 0x69f430u: goto label_69f430;
        case 0x69f434u: goto label_69f434;
        case 0x69f438u: goto label_69f438;
        case 0x69f43cu: goto label_69f43c;
        case 0x69f440u: goto label_69f440;
        case 0x69f444u: goto label_69f444;
        case 0x69f448u: goto label_69f448;
        case 0x69f44cu: goto label_69f44c;
        case 0x69f450u: goto label_69f450;
        case 0x69f454u: goto label_69f454;
        case 0x69f458u: goto label_69f458;
        case 0x69f45cu: goto label_69f45c;
        default: break;
    }

    ctx->pc = 0x69f3f8u;

label_69f3f8:
    // 0x69f3f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69f3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_69f3fc:
    // 0x69f3fc: 0x8f83b344  lw          $v1, -0x4CBC($gp)
    ctx->pc = 0x69f3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947652)));
label_69f400:
    // 0x69f400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_69f404:
    // 0x69f404: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_69f408:
    if (ctx->pc == 0x69F408u) {
        ctx->pc = 0x69F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F404u;
        // 0x69f408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F40Cu;
        goto label_69f40c;
    }
    ctx->pc = 0x69F404u;
    {
        const bool branch_taken_0x69f404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F404u;
        // 0x69f408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f404) {
            ctx->pc = 0x69F414u;
            goto label_69f414;
        }
    }
    ctx->pc = 0x69F40Cu;
label_69f40c:
    // 0x69f40c: 0x60f809  jalr        $v1
label_69f410:
    if (ctx->pc == 0x69F410u) {
        ctx->pc = 0x69F414u;
        goto label_69f414;
    }
    ctx->pc = 0x69F40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x69F414u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F40Cu, 0x69F414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69F414u;
label_69f414:
    // 0x69f414: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_69f418:
    if (ctx->pc == 0x69F418u) {
        ctx->pc = 0x69F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F414u;
        // 0x69f418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F41Cu;
        goto label_69f41c;
    }
    ctx->pc = 0x69F414u;
    {
        const bool branch_taken_0x69f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F414u;
        // 0x69f418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f414) {
            ctx->pc = 0x69F454u;
            goto label_69f454;
        }
    }
    ctx->pc = 0x69F41Cu;
label_69f41c:
    // 0x69f41c: 0xc1f29d0  jal         func_7CA740
label_69f420:
    if (ctx->pc == 0x69F420u) {
        ctx->pc = 0x69F424u;
        goto label_69f424;
    }
    ctx->pc = 0x69F41Cu;
    SET_GPR_U32(ctx, 31, 0x69F424u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F41Cu, 0x69F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F424u;
label_69f424:
    // 0x69f424: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
label_69f428:
    if (ctx->pc == 0x69F428u) {
        ctx->pc = 0x69F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F424u;
        // 0x69f428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F42Cu;
        goto label_69f42c;
    }
    ctx->pc = 0x69F424u;
    {
        const bool branch_taken_0x69f424 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x69F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F424u;
        // 0x69f428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f424) {
            ctx->pc = 0x69F454u;
            goto label_69f454;
        }
    }
    ctx->pc = 0x69F42Cu;
label_69f42c:
    // 0x69f42c: 0xc1f29d0  jal         func_7CA740
label_69f430:
    if (ctx->pc == 0x69F430u) {
        ctx->pc = 0x69F434u;
        goto label_69f434;
    }
    ctx->pc = 0x69F42Cu;
    SET_GPR_U32(ctx, 31, 0x69F434u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F42Cu, 0x69F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F434u;
label_69f434:
    // 0x69f434: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69f434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_69f438:
    // 0x69f438: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_69f43c:
    if (ctx->pc == 0x69F43Cu) {
        ctx->pc = 0x69F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F438u;
        // 0x69f43c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F440u;
        goto label_69f440;
    }
    ctx->pc = 0x69F438u;
    {
        const bool branch_taken_0x69f438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F438u;
        // 0x69f43c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f438) {
            ctx->pc = 0x69F454u;
            goto label_69f454;
        }
    }
    ctx->pc = 0x69F440u;
label_69f440:
    // 0x69f440: 0xc1f29d0  jal         func_7CA740
label_69f444:
    if (ctx->pc == 0x69F444u) {
        ctx->pc = 0x69F448u;
        goto label_69f448;
    }
    ctx->pc = 0x69F440u;
    SET_GPR_U32(ctx, 31, 0x69F448u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F440u, 0x69F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F448u;
label_69f448:
    // 0x69f448: 0xc1f29a8  jal         func_7CA6A0
label_69f44c:
    if (ctx->pc == 0x69F44Cu) {
        ctx->pc = 0x69F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F448u;
        // 0x69f44c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F450u;
        goto label_69f450;
    }
    ctx->pc = 0x69F448u;
    SET_GPR_U32(ctx, 31, 0x69F450u);
    ctx->pc = 0x69F44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F448u;
    // 0x69f44c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69F448u, 0x69F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F450u;
label_69f450:
    // 0x69f450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69f450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69f454:
    // 0x69f454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69f458:
    // 0x69f458: 0x3e00008  jr          $ra
label_69f45c:
    if (ctx->pc == 0x69F45Cu) {
        ctx->pc = 0x69F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F458u;
        // 0x69f45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F460u;
        goto label_fallthrough_0x69f458;
    }
    ctx->pc = 0x69F458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F458u;
        // 0x69f45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x69f458:
    ctx->pc = 0x69F460u;
}
