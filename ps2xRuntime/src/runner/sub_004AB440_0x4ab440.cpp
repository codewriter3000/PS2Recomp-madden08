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

// Function: sub_004AB440
// Address: 0x4ab440 - 0x4ab540
void sub_004AB440_0x4ab440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AB440_0x4ab440");
#endif

    switch (ctx->pc) {
        case 0x4ab454u: goto label_4ab454;
        case 0x4ab4b0u: goto label_4ab4b0;
        case 0x4ab4ecu: goto label_4ab4ec;
        case 0x4ab4f4u: goto label_4ab4f4;
        case 0x4ab504u: goto label_4ab504;
        case 0x4ab528u: goto label_4ab528;
        default: break;
    }

    ctx->pc = 0x4ab440u;

    // 0x4ab440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ab440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ab444: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ab444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ab448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab44c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4AB44Cu;
    SET_GPR_U32(ctx, 31, 0x4AB454u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4AB44Cu, 0x4AB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB454u;
label_4ab454:
    // 0x4ab454: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4ab454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab458: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ab458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ab45c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AB45Cu;
    {
        const bool branch_taken_0x4ab45c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AB460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB45Cu;
        // 0x4ab460: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab45c) {
            ctx->pc = 0x4AB480u;
            goto label_4ab480;
        }
    }
    ctx->pc = 0x4AB464u;
    // 0x4ab464: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4AB464u;
    {
        const bool branch_taken_0x4ab464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB464u;
        // 0x4ab468: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab464) {
            ctx->pc = 0x4AB510u;
            goto label_4ab510;
        }
    }
    ctx->pc = 0x4AB46Cu;
    // 0x4ab46c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x4ab46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4ab470: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4AB470u;
    {
        const bool branch_taken_0x4ab470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB470u;
        // 0x4ab474: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab470) {
            ctx->pc = 0x4AB50Cu;
            goto label_4ab50c;
        }
    }
    ctx->pc = 0x4AB478u;
    // 0x4ab478: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4AB478u;
    {
        const bool branch_taken_0x4ab478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB478u;
        // 0x4ab47c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab478) {
            ctx->pc = 0x4AB534u;
            goto label_4ab534;
        }
    }
    ctx->pc = 0x4AB480u;
label_4ab480:
    // 0x4ab480: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4ab480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4ab484: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x4ab484u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4ab488: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AB488u;
    {
        const bool branch_taken_0x4ab488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB488u;
        // 0x4ab48c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab488) {
            ctx->pc = 0x4AB498u;
            goto label_4ab498;
        }
    }
    ctx->pc = 0x4AB490u;
    // 0x4ab490: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x4ab490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4ab494: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4ab494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4ab498:
    // 0x4ab498: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4AB498u;
    {
        const bool branch_taken_0x4ab498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB498u;
        // 0x4ab49c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab498) {
            ctx->pc = 0x4AB4FCu;
            goto label_4ab4fc;
        }
    }
    ctx->pc = 0x4AB4A0u;
    // 0x4ab4a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB4A0u;
    {
        const bool branch_taken_0x4ab4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB4A0u;
        // 0x4ab4a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab4a0) {
            ctx->pc = 0x4AB4B8u;
            goto label_4ab4b8;
        }
    }
    ctx->pc = 0x4AB4A8u;
    // 0x4ab4a8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4AB4A8u;
    SET_GPR_U32(ctx, 31, 0x4AB4B0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4AB4A8u, 0x4AB4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB4B0u;
label_4ab4b0:
    // 0x4ab4b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AB4B0u;
    {
        const bool branch_taken_0x4ab4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB4B0u;
        // 0x4ab4b4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab4b0) {
            ctx->pc = 0x4AB4BCu;
            goto label_4ab4bc;
        }
    }
    ctx->pc = 0x4AB4B8u;
label_4ab4b8:
    // 0x4ab4b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ab4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4ab4bc:
    // 0x4ab4bc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4AB4BCu;
    {
        const bool branch_taken_0x4ab4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB4BCu;
        // 0x4ab4c0: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab4bc) {
            ctx->pc = 0x4AB4FCu;
            goto label_4ab4fc;
        }
    }
    ctx->pc = 0x4AB4C4u;
    // 0x4ab4c4: 0x244485c8  addiu       $a0, $v0, -0x7A38
    ctx->pc = 0x4ab4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936008));
    // 0x4ab4c8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x4ab4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4ab4cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4ab4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4ab4d0: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x4ab4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ab4d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB4D4u;
    {
        const bool branch_taken_0x4ab4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB4D4u;
        // 0x4ab4d8: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab4d4) {
            ctx->pc = 0x4AB4ECu;
            goto label_4ab4ec;
        }
    }
    ctx->pc = 0x4AB4DCu;
    // 0x4ab4dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ab4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab4e0: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x4ab4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x4ab4e4: 0xc12ab8c  jal         func_4AAE30
    ctx->pc = 0x4AB4E4u;
    SET_GPR_U32(ctx, 31, 0x4AB4ECu);
    ctx->pc = 0x4AB4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB4E4u;
    // 0x4ab4e8: 0xa082001a  sb          $v0, 0x1A($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAE30u, 0x4AB4E4u, 0x4AB4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB4ECu;
label_4ab4ec:
    // 0x4ab4ec: 0xc12aca0  jal         func_4AB280
    ctx->pc = 0x4AB4ECu;
    SET_GPR_U32(ctx, 31, 0x4AB4F4u);
    ctx->pc = 0x4AB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB280u, 0x4AB4ECu, 0x4AB4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB4F4u;
label_4ab4f4:
    // 0x4ab4f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4AB4F4u;
    {
        const bool branch_taken_0x4ab4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB4F4u;
        // 0x4ab4f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab4f4) {
            ctx->pc = 0x4AB530u;
            goto label_4ab530;
        }
    }
    ctx->pc = 0x4AB4FCu;
label_4ab4fc:
    // 0x4ab4fc: 0xc12ad02  jal         func_4AB408
    ctx->pc = 0x4AB4FCu;
    SET_GPR_U32(ctx, 31, 0x4AB504u);
    ctx->pc = 0x4AB408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB408u, 0x4AB4FCu, 0x4AB504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB504u;
label_4ab504:
    // 0x4ab504: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4AB504u;
    {
        const bool branch_taken_0x4ab504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB504u;
        // 0x4ab508: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab504) {
            ctx->pc = 0x4AB530u;
            goto label_4ab530;
        }
    }
    ctx->pc = 0x4AB50Cu;
label_4ab50c:
    // 0x4ab50c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4ab50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
label_4ab510:
    // 0x4ab510: 0x245085c8  addiu       $s0, $v0, -0x7A38
    ctx->pc = 0x4ab510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936008));
    // 0x4ab514: 0x9203001a  lbu         $v1, 0x1A($s0)
    ctx->pc = 0x4ab514u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x4ab518: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB518u;
    {
        const bool branch_taken_0x4ab518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ab518) {
            ctx->pc = 0x4AB51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB518u;
            // 0x4ab51c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB530u;
            goto label_4ab530;
        }
    }
    ctx->pc = 0x4AB520u;
    // 0x4ab520: 0xc12ad02  jal         func_4AB408
    ctx->pc = 0x4AB520u;
    SET_GPR_U32(ctx, 31, 0x4AB528u);
    ctx->pc = 0x4AB408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB408u, 0x4AB520u, 0x4AB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB528u;
label_4ab528:
    // 0x4ab528: 0xa200001a  sb          $zero, 0x1A($s0)
    ctx->pc = 0x4ab528u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ab52c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ab52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4ab530:
    // 0x4ab530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4ab534:
    // 0x4ab534: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB534u;
        // 0x4ab538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB53Cu;
    // 0x4ab53c: 0x0  nop
    ctx->pc = 0x4ab53cu;
    // NOP
}
