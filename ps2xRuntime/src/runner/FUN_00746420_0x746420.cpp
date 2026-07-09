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

// Function: FUN_00746420
// Address: 0x746420 - 0x7464f4
void FUN_00746420_0x746420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746420_0x746420");
#endif

    switch (ctx->pc) {
        case 0x746420u: goto label_746420;
        case 0x746424u: goto label_746424;
        case 0x746428u: goto label_746428;
        case 0x74642cu: goto label_74642c;
        case 0x746430u: goto label_746430;
        case 0x746434u: goto label_746434;
        case 0x746438u: goto label_746438;
        case 0x74643cu: goto label_74643c;
        case 0x746440u: goto label_746440;
        case 0x746444u: goto label_746444;
        case 0x746448u: goto label_746448;
        case 0x74644cu: goto label_74644c;
        case 0x746450u: goto label_746450;
        case 0x746454u: goto label_746454;
        case 0x746458u: goto label_746458;
        case 0x74645cu: goto label_74645c;
        case 0x746460u: goto label_746460;
        case 0x746464u: goto label_746464;
        case 0x746468u: goto label_746468;
        case 0x74646cu: goto label_74646c;
        case 0x746470u: goto label_746470;
        case 0x746474u: goto label_746474;
        case 0x746478u: goto label_746478;
        case 0x74647cu: goto label_74647c;
        case 0x746480u: goto label_746480;
        case 0x746484u: goto label_746484;
        case 0x746488u: goto label_746488;
        case 0x74648cu: goto label_74648c;
        case 0x746490u: goto label_746490;
        case 0x746494u: goto label_746494;
        case 0x746498u: goto label_746498;
        case 0x74649cu: goto label_74649c;
        case 0x7464a0u: goto label_7464a0;
        case 0x7464a4u: goto label_7464a4;
        case 0x7464a8u: goto label_7464a8;
        case 0x7464acu: goto label_7464ac;
        case 0x7464b0u: goto label_7464b0;
        case 0x7464b4u: goto label_7464b4;
        case 0x7464b8u: goto label_7464b8;
        case 0x7464bcu: goto label_7464bc;
        case 0x7464c0u: goto label_7464c0;
        case 0x7464c4u: goto label_7464c4;
        case 0x7464c8u: goto label_7464c8;
        case 0x7464ccu: goto label_7464cc;
        case 0x7464d0u: goto label_7464d0;
        case 0x7464d4u: goto label_7464d4;
        case 0x7464d8u: goto label_7464d8;
        case 0x7464dcu: goto label_7464dc;
        case 0x7464e0u: goto label_7464e0;
        case 0x7464e4u: goto label_7464e4;
        case 0x7464e8u: goto label_7464e8;
        case 0x7464ecu: goto label_7464ec;
        case 0x7464f0u: goto label_7464f0;
        default: break;
    }

    ctx->pc = 0x746420u;

label_746420:
    // 0x746420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x746420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_746424:
    // 0x746424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x746424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_746428:
    // 0x746428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x746428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_74642c:
    // 0x74642c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74642cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_746430:
    // 0x746430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746434:
    // 0x746434: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x746434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_746438:
    // 0x746438: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_74643c:
    if (ctx->pc == 0x74643Cu) {
        ctx->pc = 0x74643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746438u;
        // 0x74643c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746440u;
        goto label_746440;
    }
    ctx->pc = 0x746438u;
    {
        const bool branch_taken_0x746438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746438u;
        // 0x74643c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746438) {
            ctx->pc = 0x7464C8u;
            goto label_7464c8;
        }
    }
    ctx->pc = 0x746440u;
label_746440:
    // 0x746440: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x746440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_746444:
    // 0x746444: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x746444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_746448:
    // 0x746448: 0x2442add0  addiu       $v0, $v0, -0x5230
    ctx->pc = 0x746448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946256));
label_74644c:
    // 0x74644c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_746450:
    // 0x746450: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x746450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_746454:
    // 0x746454: 0x800008  jr          $a0
label_746458:
    if (ctx->pc == 0x746458u) {
        ctx->pc = 0x74645Cu;
        goto label_74645c;
    }
    ctx->pc = 0x746454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74645Cu: goto label_74645c;
            case 0x74646Cu: goto label_74646c;
            case 0x746498u: goto label_746498;
            case 0x7464A8u: goto label_7464a8;
            case 0x7464B8u: goto label_7464b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746454u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74645Cu;
label_74645c:
    // 0x74645c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74645cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_746460:
    // 0x746460: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_746464:
    // 0x746464: 0x10000018  b           . + 4 + (0x18 << 2)
label_746468:
    if (ctx->pc == 0x746468u) {
        ctx->pc = 0x746468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746464u;
        // 0x746468: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74646Cu;
        goto label_74646c;
    }
    ctx->pc = 0x746464u;
    {
        const bool branch_taken_0x746464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746464u;
        // 0x746468: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746464) {
            ctx->pc = 0x7464C8u;
            goto label_7464c8;
        }
    }
    ctx->pc = 0x74646Cu;
label_74646c:
    // 0x74646c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74646cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_746470:
    // 0x746470: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x746470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_746474:
    // 0x746474: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_746478:
    if (ctx->pc == 0x746478u) {
        ctx->pc = 0x746478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746474u;
        // 0x746478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74647Cu;
        goto label_74647c;
    }
    ctx->pc = 0x746474u;
    {
        const bool branch_taken_0x746474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x746478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746474u;
        // 0x746478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746474) {
            ctx->pc = 0x746488u;
            goto label_746488;
        }
    }
    ctx->pc = 0x74647Cu;
label_74647c:
    // 0x74647c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x74647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_746480:
    // 0x746480: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x746480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_746484:
    // 0x746484: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x746484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_746488:
    // 0x746488: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_74648c:
    if (ctx->pc == 0x74648Cu) {
        ctx->pc = 0x74648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746488u;
        // 0x74648c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746490u;
        goto label_746490;
    }
    ctx->pc = 0x746488u;
    {
        const bool branch_taken_0x746488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x746488) {
            ctx->pc = 0x74648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746488u;
            // 0x74648c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7464CCu;
            goto label_7464cc;
        }
    }
    ctx->pc = 0x746490u;
label_746490:
    // 0x746490: 0x1000000c  b           . + 4 + (0xC << 2)
label_746494:
    if (ctx->pc == 0x746494u) {
        ctx->pc = 0x746494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746490u;
        // 0x746494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746498u;
        goto label_746498;
    }
    ctx->pc = 0x746490u;
    {
        const bool branch_taken_0x746490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746490u;
        // 0x746494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746490) {
            ctx->pc = 0x7464C4u;
            goto label_7464c4;
        }
    }
    ctx->pc = 0x746498u;
label_746498:
    // 0x746498: 0xc1d188a  jal         func_746228
label_74649c:
    if (ctx->pc == 0x74649Cu) {
        ctx->pc = 0x74649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746498u;
        // 0x74649c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464A0u;
        goto label_7464a0;
    }
    ctx->pc = 0x746498u;
    SET_GPR_U32(ctx, 31, 0x7464A0u);
    ctx->pc = 0x74649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746498u;
    // 0x74649c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746228u, 0x746498u, 0x7464A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7464A0u;
label_7464a0:
    // 0x7464a0: 0x1000000a  b           . + 4 + (0xA << 2)
label_7464a4:
    if (ctx->pc == 0x7464A4u) {
        ctx->pc = 0x7464A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464A0u;
        // 0x7464a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464A8u;
        goto label_7464a8;
    }
    ctx->pc = 0x7464A0u;
    {
        const bool branch_taken_0x7464a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7464A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464A0u;
        // 0x7464a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7464a0) {
            ctx->pc = 0x7464CCu;
            goto label_7464cc;
        }
    }
    ctx->pc = 0x7464A8u;
label_7464a8:
    // 0x7464a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7464a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7464ac:
    // 0x7464ac: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7464acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_7464b0:
    // 0x7464b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7464b4:
    if (ctx->pc == 0x7464B4u) {
        ctx->pc = 0x7464B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464B0u;
        // 0x7464b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464B8u;
        goto label_7464b8;
    }
    ctx->pc = 0x7464B0u;
    {
        const bool branch_taken_0x7464b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7464B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464B0u;
        // 0x7464b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7464b0) {
            ctx->pc = 0x7464C4u;
            goto label_7464c4;
        }
    }
    ctx->pc = 0x7464B8u;
label_7464b8:
    // 0x7464b8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7464b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7464bc:
    // 0x7464bc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7464bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_7464c0:
    // 0x7464c0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7464c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7464c4:
    // 0x7464c4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7464c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7464c8:
    // 0x7464c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7464c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7464cc:
    // 0x7464cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7464ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7464d0:
    // 0x7464d0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x7464d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_7464d4:
    // 0x7464d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x7464d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_7464d8:
    // 0x7464d8: 0x60f809  jalr        $v1
label_7464dc:
    if (ctx->pc == 0x7464DCu) {
        ctx->pc = 0x7464DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464D8u;
        // 0x7464dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464E0u;
        goto label_7464e0;
    }
    ctx->pc = 0x7464D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7464E0u);
        ctx->pc = 0x7464DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464D8u;
        // 0x7464dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7464D8u, 0x7464E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7464E0u;
label_7464e0:
    // 0x7464e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7464e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7464e4:
    // 0x7464e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7464e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7464e8:
    // 0x7464e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7464e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7464ec:
    // 0x7464ec: 0x3e00008  jr          $ra
label_7464f0:
    if (ctx->pc == 0x7464F0u) {
        ctx->pc = 0x7464F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464ECu;
        // 0x7464f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464F4u;
        goto label_fallthrough_0x7464ec;
    }
    ctx->pc = 0x7464ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7464F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464ECu;
        // 0x7464f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7464ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7464ec:
    ctx->pc = 0x7464F4u;
}
