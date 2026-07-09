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

// Function: FUN_00280410
// Address: 0x280410 - 0x2804a0
void FUN_00280410_0x280410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00280410_0x280410");
#endif

    switch (ctx->pc) {
        case 0x280434u: goto label_280434;
        case 0x280440u: goto label_280440;
        case 0x28046cu: goto label_28046c;
        default: break;
    }

    ctx->pc = 0x280410u;

    // 0x280410: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x280410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x280414: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x280414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x280418: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x280418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28041c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x28041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x280420: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x280420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280424: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x280424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x280428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x280428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28042c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x28042Cu;
    SET_GPR_U32(ctx, 31, 0x280434u);
    ctx->pc = 0x280430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28042Cu;
    // 0x280430: 0x3c120016  lui         $s2, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x28042Cu, 0x280434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280434u;
label_280434:
    // 0x280434: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x280434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x280438: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x280438u;
    {
        const bool branch_taken_0x280438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280438u;
        // 0x28043c: 0x24511450  addiu       $s1, $v0, 0x1450 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280438) {
            ctx->pc = 0x280444u;
            goto label_280444;
        }
    }
    ctx->pc = 0x280440u;
label_280440:
    // 0x280440: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x280440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_280444:
    // 0x280444: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x280444u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x280448: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x280448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28044c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28044Cu;
    {
        const bool branch_taken_0x28044c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28044Cu;
        // 0x280450: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28044c) {
            ctx->pc = 0x280480u;
            goto label_280480;
        }
    }
    ctx->pc = 0x280454u;
    // 0x280454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280458: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x280458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x28045c: 0x26452d18  addiu       $a1, $s2, 0x2D18
    ctx->pc = 0x28045cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 11544));
    // 0x280460: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x280460u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x280464: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280464u;
    SET_GPR_U32(ctx, 31, 0x28046Cu);
    ctx->pc = 0x280468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280464u;
    // 0x280468: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280464u, 0x28046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28046Cu;
label_28046c:
    // 0x28046c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x28046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x280470: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x280470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280474: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x280474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x280478: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x280478u;
    {
        const bool branch_taken_0x280478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280478u;
        // 0x28047c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280478) {
            ctx->pc = 0x280440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280440;
        }
    }
    ctx->pc = 0x280480u;
label_280480:
    // 0x280480: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x280480u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x280484: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x280484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x280488: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x280488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28048c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28048cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x280490: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x280490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x280494: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x280494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280498: 0x3e00008  jr          $ra
    ctx->pc = 0x280498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280498u;
        // 0x28049c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2804A0u;
}
