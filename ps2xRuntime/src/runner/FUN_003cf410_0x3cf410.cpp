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

// Function: FUN_003cf410
// Address: 0x3cf410 - 0x3cf4b4
void FUN_003cf410_0x3cf410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf410_0x3cf410");
#endif

    switch (ctx->pc) {
        case 0x3cf410u: goto label_3cf410;
        case 0x3cf414u: goto label_3cf414;
        case 0x3cf418u: goto label_3cf418;
        case 0x3cf41cu: goto label_3cf41c;
        case 0x3cf420u: goto label_3cf420;
        case 0x3cf424u: goto label_3cf424;
        case 0x3cf428u: goto label_3cf428;
        case 0x3cf42cu: goto label_3cf42c;
        case 0x3cf430u: goto label_3cf430;
        case 0x3cf434u: goto label_3cf434;
        case 0x3cf438u: goto label_3cf438;
        case 0x3cf43cu: goto label_3cf43c;
        case 0x3cf440u: goto label_3cf440;
        case 0x3cf444u: goto label_3cf444;
        case 0x3cf448u: goto label_3cf448;
        case 0x3cf44cu: goto label_3cf44c;
        case 0x3cf450u: goto label_3cf450;
        case 0x3cf454u: goto label_3cf454;
        case 0x3cf458u: goto label_3cf458;
        case 0x3cf45cu: goto label_3cf45c;
        case 0x3cf460u: goto label_3cf460;
        case 0x3cf464u: goto label_3cf464;
        case 0x3cf468u: goto label_3cf468;
        case 0x3cf46cu: goto label_3cf46c;
        case 0x3cf470u: goto label_3cf470;
        case 0x3cf474u: goto label_3cf474;
        case 0x3cf478u: goto label_3cf478;
        case 0x3cf47cu: goto label_3cf47c;
        case 0x3cf480u: goto label_3cf480;
        case 0x3cf484u: goto label_3cf484;
        case 0x3cf488u: goto label_3cf488;
        case 0x3cf48cu: goto label_3cf48c;
        case 0x3cf490u: goto label_3cf490;
        case 0x3cf494u: goto label_3cf494;
        case 0x3cf498u: goto label_3cf498;
        case 0x3cf49cu: goto label_3cf49c;
        case 0x3cf4a0u: goto label_3cf4a0;
        case 0x3cf4a4u: goto label_3cf4a4;
        case 0x3cf4a8u: goto label_3cf4a8;
        case 0x3cf4acu: goto label_3cf4ac;
        case 0x3cf4b0u: goto label_3cf4b0;
        default: break;
    }

    ctx->pc = 0x3cf410u;

label_3cf410:
    // 0x3cf410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf414:
    // 0x3cf414: 0x24a30015  addiu       $v1, $a1, 0x15
    ctx->pc = 0x3cf414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3cf418:
    // 0x3cf418: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf41c:
    // 0x3cf41c: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x3cf41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3cf420:
    // 0x3cf420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf424:
    // 0x3cf424: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3cf428:
    if (ctx->pc == 0x3CF428u) {
        ctx->pc = 0x3CF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF424u;
        // 0x3cf428: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF42Cu;
        goto label_3cf42c;
    }
    ctx->pc = 0x3CF424u;
    {
        const bool branch_taken_0x3cf424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF424u;
        // 0x3cf428: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf424) {
            ctx->pc = 0x3CF484u;
            goto label_3cf484;
        }
    }
    ctx->pc = 0x3CF42Cu;
label_3cf42c:
    // 0x3cf42c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cf42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cf430:
    // 0x3cf430: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cf430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cf434:
    // 0x3cf434: 0x2442b4a0  addiu       $v0, $v0, -0x4B60
    ctx->pc = 0x3cf434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948000));
label_3cf438:
    // 0x3cf438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cf438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cf43c:
    // 0x3cf43c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cf43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cf440:
    // 0x3cf440: 0x800008  jr          $a0
label_3cf444:
    if (ctx->pc == 0x3CF444u) {
        ctx->pc = 0x3CF448u;
        goto label_3cf448;
    }
    ctx->pc = 0x3CF440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CF448u: goto label_3cf448;
            case 0x3CF454u: goto label_3cf454;
            case 0x3CF460u: goto label_3cf460;
            case 0x3CF484u: goto label_3cf484;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF440u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CF448u;
label_3cf448:
    // 0x3cf448: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf44c:
    // 0x3cf44c: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cf450:
    if (ctx->pc == 0x3CF450u) {
        ctx->pc = 0x3CF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF44Cu;
        // 0x3cf450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF454u;
        goto label_3cf454;
    }
    ctx->pc = 0x3CF44Cu;
    {
        const bool branch_taken_0x3cf44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF44Cu;
        // 0x3cf450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf44c) {
            ctx->pc = 0x3CF468u;
            goto label_3cf468;
        }
    }
    ctx->pc = 0x3CF454u;
label_3cf454:
    // 0x3cf454: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf458:
    // 0x3cf458: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cf45c:
    if (ctx->pc == 0x3CF45Cu) {
        ctx->pc = 0x3CF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF458u;
        // 0x3cf45c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF460u;
        goto label_3cf460;
    }
    ctx->pc = 0x3CF458u;
    {
        const bool branch_taken_0x3cf458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF458u;
        // 0x3cf45c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf458) {
            ctx->pc = 0x3CF468u;
            goto label_3cf468;
        }
    }
    ctx->pc = 0x3CF460u;
label_3cf460:
    // 0x3cf460: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf464:
    // 0x3cf464: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3cf464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cf468:
    // 0x3cf468: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf46c:
    // 0x3cf46c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf46cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf470:
    // 0x3cf470: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf474:
    // 0x3cf474: 0x60f809  jalr        $v1
label_3cf478:
    if (ctx->pc == 0x3CF478u) {
        ctx->pc = 0x3CF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF474u;
        // 0x3cf478: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF47Cu;
        goto label_3cf47c;
    }
    ctx->pc = 0x3CF474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF47Cu);
        ctx->pc = 0x3CF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF474u;
        // 0x3cf478: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF474u, 0x3CF47Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF47Cu;
label_3cf47c:
    // 0x3cf47c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf480:
    if (ctx->pc == 0x3CF480u) {
        ctx->pc = 0x3CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF47Cu;
        // 0x3cf480: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF484u;
        goto label_3cf484;
    }
    ctx->pc = 0x3CF47Cu;
    {
        const bool branch_taken_0x3cf47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF47Cu;
        // 0x3cf480: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf47c) {
            ctx->pc = 0x3CF4A4u;
            goto label_3cf4a4;
        }
    }
    ctx->pc = 0x3CF484u;
label_3cf484:
    // 0x3cf484: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf488:
    // 0x3cf488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf48c:
    // 0x3cf48c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf490:
    // 0x3cf490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf494:
    // 0x3cf494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf498:
    // 0x3cf498: 0x60f809  jalr        $v1
label_3cf49c:
    if (ctx->pc == 0x3CF49Cu) {
        ctx->pc = 0x3CF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF498u;
        // 0x3cf49c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF4A0u;
        goto label_3cf4a0;
    }
    ctx->pc = 0x3CF498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF4A0u);
        ctx->pc = 0x3CF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF498u;
        // 0x3cf49c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF498u, 0x3CF4A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF4A0u;
label_3cf4a0:
    // 0x3cf4a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cf4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cf4a4:
    // 0x3cf4a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf4a8:
    // 0x3cf4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf4ac:
    // 0x3cf4ac: 0x3e00008  jr          $ra
label_3cf4b0:
    if (ctx->pc == 0x3CF4B0u) {
        ctx->pc = 0x3CF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF4ACu;
        // 0x3cf4b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF4B4u;
        goto label_fallthrough_0x3cf4ac;
    }
    ctx->pc = 0x3CF4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF4ACu;
        // 0x3cf4b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf4ac:
    ctx->pc = 0x3CF4B4u;
}
