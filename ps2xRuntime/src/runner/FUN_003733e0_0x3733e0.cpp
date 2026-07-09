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

// Function: FUN_003733e0
// Address: 0x3733e0 - 0x373468
void FUN_003733e0_0x3733e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003733e0_0x3733e0");
#endif

    switch (ctx->pc) {
        case 0x373410u: goto label_373410;
        case 0x37341cu: goto label_37341c;
        case 0x373428u: goto label_373428;
        case 0x373434u: goto label_373434;
        case 0x373440u: goto label_373440;
        case 0x373454u: goto label_373454;
        default: break;
    }

    ctx->pc = 0x3733e0u;

    // 0x3733e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3733e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3733e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3733e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3733e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3733e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3733ec: 0x2442c240  addiu       $v0, $v0, -0x3DC0
    ctx->pc = 0x3733ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x3733f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3733f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3733f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3733f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3733f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3733f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3733fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3733fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373400: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x373400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x373404: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x373404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x373408: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x373408u;
    SET_GPR_U32(ctx, 31, 0x373410u);
    ctx->pc = 0x37340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373408u;
    // 0x37340c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x373408u, 0x373410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373410u;
label_373410:
    // 0x373410: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x373410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x373414: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x373414u;
    SET_GPR_U32(ctx, 31, 0x37341Cu);
    ctx->pc = 0x373418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373414u;
    // 0x373418: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x373414u, 0x37341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37341Cu;
label_37341c:
    // 0x37341c: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x37341cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x373420: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x373420u;
    SET_GPR_U32(ctx, 31, 0x373428u);
    ctx->pc = 0x373424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373420u;
    // 0x373424: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x373420u, 0x373428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373428u;
label_373428:
    // 0x373428: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x373428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x37342c: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x37342Cu;
    SET_GPR_U32(ctx, 31, 0x373434u);
    ctx->pc = 0x373430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37342Cu;
    // 0x373430: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x37342Cu, 0x373434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373434u;
label_373434:
    // 0x373434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373438: 0xc115cda  jal         func_457368
    ctx->pc = 0x373438u;
    SET_GPR_U32(ctx, 31, 0x373440u);
    ctx->pc = 0x37343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373438u;
    // 0x37343c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x373438u, 0x373440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373440u;
label_373440:
    // 0x373440: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x373440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x373444: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x373444u;
    {
        const bool branch_taken_0x373444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x373448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373444u;
        // 0x373448: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373444) {
            ctx->pc = 0x373458u;
            goto label_373458;
        }
    }
    ctx->pc = 0x37344Cu;
    // 0x37344c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37344Cu;
    SET_GPR_U32(ctx, 31, 0x373454u);
    ctx->pc = 0x373450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37344Cu;
    // 0x373450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37344Cu, 0x373454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373454u;
label_373454:
    // 0x373454: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373458:
    // 0x373458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37345c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37345cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373460: 0x3e00008  jr          $ra
    ctx->pc = 0x373460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373460u;
        // 0x373464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373468u;
}
