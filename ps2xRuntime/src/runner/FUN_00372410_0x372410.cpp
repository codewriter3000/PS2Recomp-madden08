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

// Function: FUN_00372410
// Address: 0x372410 - 0x3724b4
void FUN_00372410_0x372410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372410_0x372410");
#endif

    switch (ctx->pc) {
        case 0x372410u: goto label_372410;
        case 0x372414u: goto label_372414;
        case 0x372418u: goto label_372418;
        case 0x37241cu: goto label_37241c;
        case 0x372420u: goto label_372420;
        case 0x372424u: goto label_372424;
        case 0x372428u: goto label_372428;
        case 0x37242cu: goto label_37242c;
        case 0x372430u: goto label_372430;
        case 0x372434u: goto label_372434;
        case 0x372438u: goto label_372438;
        case 0x37243cu: goto label_37243c;
        case 0x372440u: goto label_372440;
        case 0x372444u: goto label_372444;
        case 0x372448u: goto label_372448;
        case 0x37244cu: goto label_37244c;
        case 0x372450u: goto label_372450;
        case 0x372454u: goto label_372454;
        case 0x372458u: goto label_372458;
        case 0x37245cu: goto label_37245c;
        case 0x372460u: goto label_372460;
        case 0x372464u: goto label_372464;
        case 0x372468u: goto label_372468;
        case 0x37246cu: goto label_37246c;
        case 0x372470u: goto label_372470;
        case 0x372474u: goto label_372474;
        case 0x372478u: goto label_372478;
        case 0x37247cu: goto label_37247c;
        case 0x372480u: goto label_372480;
        case 0x372484u: goto label_372484;
        case 0x372488u: goto label_372488;
        case 0x37248cu: goto label_37248c;
        case 0x372490u: goto label_372490;
        case 0x372494u: goto label_372494;
        case 0x372498u: goto label_372498;
        case 0x37249cu: goto label_37249c;
        case 0x3724a0u: goto label_3724a0;
        case 0x3724a4u: goto label_3724a4;
        case 0x3724a8u: goto label_3724a8;
        case 0x3724acu: goto label_3724ac;
        case 0x3724b0u: goto label_3724b0;
        default: break;
    }

    ctx->pc = 0x372410u;

label_372410:
    // 0x372410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x372410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_372414:
    // 0x372414: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x372414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_372418:
    // 0x372418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37241c:
    // 0x37241c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x37241cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_372420:
    // 0x372420: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x372420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_372424:
    // 0x372424: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
label_372428:
    if (ctx->pc == 0x372428u) {
        ctx->pc = 0x372428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372424u;
        // 0x372428: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37242Cu;
        goto label_37242c;
    }
    ctx->pc = 0x372424u;
    {
        const bool branch_taken_0x372424 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x372428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372424u;
        // 0x372428: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372424) {
            ctx->pc = 0x3724A0u;
            goto label_3724a0;
        }
    }
    ctx->pc = 0x37242Cu;
label_37242c:
    // 0x37242c: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_372430:
    if (ctx->pc == 0x372430u) {
        ctx->pc = 0x372430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37242Cu;
        // 0x372430: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x372434u;
        goto label_372434;
    }
    ctx->pc = 0x37242Cu;
    {
        const bool branch_taken_0x37242c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x372430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37242Cu;
        // 0x372430: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37242c) {
            ctx->pc = 0x372468u;
            goto label_372468;
        }
    }
    ctx->pc = 0x372434u;
label_372434:
    // 0x372434: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_372438:
    if (ctx->pc == 0x372438u) {
        ctx->pc = 0x372438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372434u;
        // 0x372438: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37243Cu;
        goto label_37243c;
    }
    ctx->pc = 0x372434u;
    {
        const bool branch_taken_0x372434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372434u;
        // 0x372438: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372434) {
            ctx->pc = 0x37244Cu;
            goto label_37244c;
        }
    }
    ctx->pc = 0x37243Cu;
label_37243c:
    // 0x37243c: 0x50c20008  beql        $a2, $v0, . + 4 + (0x8 << 2)
label_372440:
    if (ctx->pc == 0x372440u) {
        ctx->pc = 0x372440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37243Cu;
        // 0x372440: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372444u;
        goto label_372444;
    }
    ctx->pc = 0x37243Cu;
    {
        const bool branch_taken_0x37243c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x37243c) {
            ctx->pc = 0x372440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37243Cu;
            // 0x372440: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372460u;
            goto label_372460;
        }
    }
    ctx->pc = 0x372444u;
label_372444:
    // 0x372444: 0x10000010  b           . + 4 + (0x10 << 2)
label_372448:
    if (ctx->pc == 0x372448u) {
        ctx->pc = 0x372448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372444u;
        // 0x372448: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37244Cu;
        goto label_37244c;
    }
    ctx->pc = 0x372444u;
    {
        const bool branch_taken_0x372444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372444u;
        // 0x372448: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372444) {
            ctx->pc = 0x372488u;
            goto label_372488;
        }
    }
    ctx->pc = 0x37244Cu;
label_37244c:
    // 0x37244c: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
label_372450:
    if (ctx->pc == 0x372450u) {
        ctx->pc = 0x372450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37244Cu;
        // 0x372450: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372454u;
        goto label_372454;
    }
    ctx->pc = 0x37244Cu;
    {
        const bool branch_taken_0x37244c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x37244c) {
            ctx->pc = 0x372450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37244Cu;
            // 0x372450: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372488u;
            goto label_372488;
        }
    }
    ctx->pc = 0x372454u;
label_372454:
    // 0x372454: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x372454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_372458:
    // 0x372458: 0x10000005  b           . + 4 + (0x5 << 2)
label_37245c:
    if (ctx->pc == 0x37245Cu) {
        ctx->pc = 0x37245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372458u;
        // 0x37245c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372460u;
        goto label_372460;
    }
    ctx->pc = 0x372458u;
    {
        const bool branch_taken_0x372458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372458u;
        // 0x37245c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372458) {
            ctx->pc = 0x372470u;
            goto label_372470;
        }
    }
    ctx->pc = 0x372460u;
label_372460:
    // 0x372460: 0x10000003  b           . + 4 + (0x3 << 2)
label_372464:
    if (ctx->pc == 0x372464u) {
        ctx->pc = 0x372464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372460u;
        // 0x372464: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372468u;
        goto label_372468;
    }
    ctx->pc = 0x372460u;
    {
        const bool branch_taken_0x372460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372460u;
        // 0x372464: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372460) {
            ctx->pc = 0x372470u;
            goto label_372470;
        }
    }
    ctx->pc = 0x372468u;
label_372468:
    // 0x372468: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x372468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_37246c:
    // 0x37246c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x37246cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_372470:
    // 0x372470: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372474:
    // 0x372474: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372478:
    // 0x372478: 0x60f809  jalr        $v1
label_37247c:
    if (ctx->pc == 0x37247Cu) {
        ctx->pc = 0x37247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372478u;
        // 0x37247c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372480u;
        goto label_372480;
    }
    ctx->pc = 0x372478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372480u);
        ctx->pc = 0x37247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372478u;
        // 0x37247c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372478u, 0x372480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372480u;
label_372480:
    // 0x372480: 0x10000008  b           . + 4 + (0x8 << 2)
label_372484:
    if (ctx->pc == 0x372484u) {
        ctx->pc = 0x372484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372480u;
        // 0x372484: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372488u;
        goto label_372488;
    }
    ctx->pc = 0x372480u;
    {
        const bool branch_taken_0x372480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372480u;
        // 0x372484: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372480) {
            ctx->pc = 0x3724A4u;
            goto label_3724a4;
        }
    }
    ctx->pc = 0x372488u;
label_372488:
    // 0x372488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37248c:
    // 0x37248c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37248cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_372490:
    // 0x372490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372494:
    // 0x372494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372498:
    // 0x372498: 0x60f809  jalr        $v1
label_37249c:
    if (ctx->pc == 0x37249Cu) {
        ctx->pc = 0x37249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372498u;
        // 0x37249c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724A0u;
        goto label_3724a0;
    }
    ctx->pc = 0x372498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3724A0u);
        ctx->pc = 0x37249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372498u;
        // 0x37249c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372498u, 0x3724A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3724A0u;
label_3724a0:
    // 0x3724a0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3724a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3724a4:
    // 0x3724a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3724a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3724a8:
    // 0x3724a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3724a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3724ac:
    // 0x3724ac: 0x3e00008  jr          $ra
label_3724b0:
    if (ctx->pc == 0x3724B0u) {
        ctx->pc = 0x3724B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724ACu;
        // 0x3724b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724B4u;
        goto label_fallthrough_0x3724ac;
    }
    ctx->pc = 0x3724ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3724B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724ACu;
        // 0x3724b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3724ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3724ac:
    ctx->pc = 0x3724B4u;
}
