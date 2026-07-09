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

// Function: FUN_005d83d8
// Address: 0x5d83d8 - 0x5d8490
void FUN_005d83d8_0x5d83d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d83d8_0x5d83d8");
#endif

    switch (ctx->pc) {
        case 0x5d83f0u: goto label_5d83f0;
        case 0x5d8408u: goto label_5d8408;
        case 0x5d8414u: goto label_5d8414;
        case 0x5d8420u: goto label_5d8420;
        case 0x5d845cu: goto label_5d845c;
        case 0x5d8464u: goto label_5d8464;
        case 0x5d8474u: goto label_5d8474;
        default: break;
    }

    ctx->pc = 0x5d83d8u;

    // 0x5d83d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d83d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d83dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d83dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d83e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d83e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d83e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d83e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d83e8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D83E8u;
    SET_GPR_U32(ctx, 31, 0x5D83F0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D83E8u, 0x5D83F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D83F0u;
label_5d83f0:
    // 0x5d83f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d83f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d83f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d83f8: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D83F8u;
    {
        const bool branch_taken_0x5d83f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d83f8) {
            ctx->pc = 0x5D840Cu;
            goto label_5d840c;
        }
    }
    ctx->pc = 0x5D8400u;
    // 0x5d8400: 0xc175738  jal         func_5D5CE0
    ctx->pc = 0x5D8400u;
    SET_GPR_U32(ctx, 31, 0x5D8408u);
    ctx->pc = 0x5D5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CE0u, 0x5D8400u, 0x5D8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8408u;
label_5d8408:
    // 0x5d8408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d8408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d840c:
    // 0x5d840c: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D840Cu;
    SET_GPR_U32(ctx, 31, 0x5D8414u);
    ctx->pc = 0x5D8410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D840Cu;
    // 0x5d8410: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D840Cu, 0x5D8414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8414u;
label_5d8414:
    // 0x5d8414: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d8414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d8418: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D8418u;
    SET_GPR_U32(ctx, 31, 0x5D8420u);
    ctx->pc = 0x5D841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8418u;
    // 0x5d841c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D8418u, 0x5D8420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8420u;
label_5d8420:
    // 0x5d8420: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5d8420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5d8424: 0x8ca52858  lw          $a1, 0x2858($a1)
    ctx->pc = 0x5d8424u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8428: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d8428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d842c: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x5d842cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5d8430: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d8430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d8434: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x5d8434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5d8438: 0x2463e5e0  addiu       $v1, $v1, -0x1A20
    ctx->pc = 0x5d8438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960608));
    // 0x5d843c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5d843cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5d8440: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5d8440u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5d8444: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d8444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d8448: 0x8c620280  lw          $v0, 0x280($v1)
    ctx->pc = 0x5d8448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 640)));
    // 0x5d844c: 0x2028823  subu        $s1, $s0, $v0
    ctx->pc = 0x5d844cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5d8450: 0x91202a  slt         $a0, $a0, $s1
    ctx->pc = 0x5d8450u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5d8454: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5D8454u;
    SET_GPR_U32(ctx, 31, 0x5D845Cu);
    ctx->pc = 0x5D8458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8454u;
    // 0x5d8458: 0x4880a  movz        $s1, $zero, $a0 (Delay Slot)
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5D8454u, 0x5D845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D845Cu;
label_5d845c:
    // 0x5d845c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D845Cu;
    SET_GPR_U32(ctx, 31, 0x5D8464u);
    ctx->pc = 0x5D8460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D845Cu;
    // 0x5d8460: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D845Cu, 0x5D8464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8464u;
label_5d8464:
    // 0x5d8464: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D8464u;
    {
        const bool branch_taken_0x5d8464 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8464u;
        // 0x5d8468: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8464) {
            ctx->pc = 0x5D847Cu;
            goto label_5d847c;
        }
    }
    ctx->pc = 0x5D846Cu;
    // 0x5d846c: 0xc176124  jal         func_5D8490
    ctx->pc = 0x5D846Cu;
    SET_GPR_U32(ctx, 31, 0x5D8474u);
    ctx->pc = 0x5D8490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8490u, 0x5D846Cu, 0x5D8474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8474u;
label_5d8474:
    // 0x5d8474: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d8474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8478: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d8478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d847c:
    // 0x5d847c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d847cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8480: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d8480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8488: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8488u;
        // 0x5d848c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8490u;
}
