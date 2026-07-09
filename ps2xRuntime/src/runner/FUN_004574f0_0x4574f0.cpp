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

// Function: FUN_004574f0
// Address: 0x4574f0 - 0x457568
void FUN_004574f0_0x4574f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004574f0_0x4574f0");
#endif

    switch (ctx->pc) {
        case 0x4574f0u: goto label_4574f0;
        case 0x4574f4u: goto label_4574f4;
        case 0x4574f8u: goto label_4574f8;
        case 0x4574fcu: goto label_4574fc;
        case 0x457500u: goto label_457500;
        case 0x457504u: goto label_457504;
        case 0x457508u: goto label_457508;
        case 0x45750cu: goto label_45750c;
        case 0x457510u: goto label_457510;
        case 0x457514u: goto label_457514;
        case 0x457518u: goto label_457518;
        case 0x45751cu: goto label_45751c;
        case 0x457520u: goto label_457520;
        case 0x457524u: goto label_457524;
        case 0x457528u: goto label_457528;
        case 0x45752cu: goto label_45752c;
        case 0x457530u: goto label_457530;
        case 0x457534u: goto label_457534;
        case 0x457538u: goto label_457538;
        case 0x45753cu: goto label_45753c;
        case 0x457540u: goto label_457540;
        case 0x457544u: goto label_457544;
        case 0x457548u: goto label_457548;
        case 0x45754cu: goto label_45754c;
        case 0x457550u: goto label_457550;
        case 0x457554u: goto label_457554;
        case 0x457558u: goto label_457558;
        case 0x45755cu: goto label_45755c;
        case 0x457560u: goto label_457560;
        case 0x457564u: goto label_457564;
        default: break;
    }

    ctx->pc = 0x4574f0u;

label_4574f0:
    // 0x4574f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4574f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4574f4:
    // 0x4574f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4574f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4574f8:
    // 0x4574f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4574f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4574fc:
    // 0x4574fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4574fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457500:
    // 0x457500: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x457500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_457504:
    // 0x457504: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_457508:
    if (ctx->pc == 0x457508u) {
        ctx->pc = 0x457508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457504u;
        // 0x457508: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45750Cu;
        goto label_45750c;
    }
    ctx->pc = 0x457504u;
    {
        const bool branch_taken_0x457504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x457508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457504u;
        // 0x457508: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457504) {
            ctx->pc = 0x457558u;
            goto label_457558;
        }
    }
    ctx->pc = 0x45750Cu;
label_45750c:
    // 0x45750c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x45750cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_457510:
    // 0x457510: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
label_457514:
    if (ctx->pc == 0x457514u) {
        ctx->pc = 0x457514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457510u;
        // 0x457514: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457518u;
        goto label_457518;
    }
    ctx->pc = 0x457510u;
    {
        const bool branch_taken_0x457510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x457514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457510u;
        // 0x457514: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457510) {
            ctx->pc = 0x457558u;
            goto label_457558;
        }
    }
    ctx->pc = 0x457518u;
label_457518:
    // 0x457518: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x457518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45751c:
    // 0x45751c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x45751cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_457520:
    // 0x457520: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_457524:
    if (ctx->pc == 0x457524u) {
        ctx->pc = 0x457528u;
        goto label_457528;
    }
    ctx->pc = 0x457520u;
    {
        const bool branch_taken_0x457520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x457520) {
            ctx->pc = 0x45753Cu;
            goto label_45753c;
        }
    }
    ctx->pc = 0x457528u;
label_457528:
    // 0x457528: 0xc117a02  jal         func_45E808
label_45752c:
    if (ctx->pc == 0x45752Cu) {
        ctx->pc = 0x457530u;
        goto label_457530;
    }
    ctx->pc = 0x457528u;
    SET_GPR_U32(ctx, 31, 0x457530u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x457528u, 0x457530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457530u;
label_457530:
    // 0x457530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x457530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457534:
    // 0x457534: 0xc117a5c  jal         func_45E970
label_457538:
    if (ctx->pc == 0x457538u) {
        ctx->pc = 0x457538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457534u;
        // 0x457538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45753Cu;
        goto label_45753c;
    }
    ctx->pc = 0x457534u;
    SET_GPR_U32(ctx, 31, 0x45753Cu);
    ctx->pc = 0x457538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457534u;
    // 0x457538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E970u, 0x457534u, 0x45753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45753Cu;
label_45753c:
    // 0x45753c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_457540:
    if (ctx->pc == 0x457540u) {
        ctx->pc = 0x457540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45753Cu;
        // 0x457540: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457544u;
        goto label_457544;
    }
    ctx->pc = 0x45753Cu;
    {
        const bool branch_taken_0x45753c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x457540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45753Cu;
        // 0x457540: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45753c) {
            ctx->pc = 0x457558u;
            goto label_457558;
        }
    }
    ctx->pc = 0x457544u;
label_457544:
    // 0x457544: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x457544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_457548:
    // 0x457548: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x457548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45754c:
    // 0x45754c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45754cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_457550:
    // 0x457550: 0x60f809  jalr        $v1
label_457554:
    if (ctx->pc == 0x457554u) {
        ctx->pc = 0x457554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457550u;
        // 0x457554: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457558u;
        goto label_457558;
    }
    ctx->pc = 0x457550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x457558u);
        ctx->pc = 0x457554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457550u;
        // 0x457554: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457550u, 0x457558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457558u;
label_457558:
    // 0x457558: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x457558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45755c:
    // 0x45755c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45755cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457560:
    // 0x457560: 0x3e00008  jr          $ra
label_457564:
    if (ctx->pc == 0x457564u) {
        ctx->pc = 0x457564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457560u;
        // 0x457564: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457568u;
        goto label_fallthrough_0x457560;
    }
    ctx->pc = 0x457560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457560u;
        // 0x457564: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457560:
    ctx->pc = 0x457568u;
}
