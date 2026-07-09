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

// Function: sub_00576820
// Address: 0x576820 - 0x5768e0
void sub_00576820_0x576820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00576820_0x576820");
#endif

    switch (ctx->pc) {
        case 0x576894u: goto label_576894;
        case 0x5768c4u: goto label_5768c4;
        default: break;
    }

    ctx->pc = 0x576820u;

    // 0x576820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x576820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x576824: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x576824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x576828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57682c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x57682cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x576830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x576830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x576834: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x576834u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x576838: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x576838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x57683c: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x57683cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x576840: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x576840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x576844: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x576844u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x576848: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x576848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x57684c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x57684cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x576850: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x576850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x576854: 0x2485fffb  addiu       $a1, $a0, -0x5
    ctx->pc = 0x576854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x576858: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x576858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x57685c: 0x2ca40058  sltiu       $a0, $a1, 0x58
    ctx->pc = 0x57685cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x576860: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x576860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x576864: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x576864u;
    {
        const bool branch_taken_0x576864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x576868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576864u;
        // 0x576868: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x576864) {
            ctx->pc = 0x57688Cu;
            goto label_57688c;
        }
    }
    ctx->pc = 0x57686Cu;
    // 0x57686c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57686cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x576870: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x576870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x576874: 0x24427460  addiu       $v0, $v0, 0x7460
    ctx->pc = 0x576874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29792));
    // 0x576878: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x576878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57687c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57687cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x576880: 0x800008  jr          $a0
    ctx->pc = 0x576880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x576888u: goto label_576888;
            case 0x57688Cu: goto label_57688c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576880u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x576888u;
label_576888:
    // 0x576888: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x576888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57688c:
    // 0x57688c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x57688Cu;
    SET_GPR_U32(ctx, 31, 0x576894u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x57688Cu, 0x576894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576894u;
label_576894:
    // 0x576894: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x576894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x576898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57689c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57689Cu;
    {
        const bool branch_taken_0x57689c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x57689c) {
            ctx->pc = 0x5768BCu;
            goto label_5768bc;
        }
    }
    ctx->pc = 0x5768A4u;
    // 0x5768a4: 0x18600008  blez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5768A4u;
    {
        const bool branch_taken_0x5768a4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x5768A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5768A4u;
        // 0x5768a8: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5768a4) {
            ctx->pc = 0x5768C8u;
            goto label_5768c8;
        }
    }
    ctx->pc = 0x5768ACu;
    // 0x5768ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5768ACu;
    {
        const bool branch_taken_0x5768ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5768B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5768ACu;
        // 0x5768b0: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5768ac) {
            ctx->pc = 0x5768C8u;
            goto label_5768c8;
        }
    }
    ctx->pc = 0x5768B4u;
    // 0x5768b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5768B4u;
    {
        const bool branch_taken_0x5768b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5768B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5768B4u;
        // 0x5768b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5768b4) {
            ctx->pc = 0x5768CCu;
            goto label_5768cc;
        }
    }
    ctx->pc = 0x5768BCu;
label_5768bc:
    // 0x5768bc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5768BCu;
    SET_GPR_U32(ctx, 31, 0x5768C4u);
    ctx->pc = 0x5768C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5768BCu;
    // 0x5768c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5768BCu, 0x5768C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5768C4u;
label_5768c4:
    // 0x5768c4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5768c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5768c8:
    // 0x5768c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5768c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5768cc:
    // 0x5768cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5768ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5768d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5768d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5768d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5768D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5768D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5768D4u;
        // 0x5768d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5768D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5768DCu;
    // 0x5768dc: 0x0  nop
    ctx->pc = 0x5768dcu;
    // NOP
}
