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

// Function: FUN_00444440
// Address: 0x444440 - 0x4444fc
void FUN_00444440_0x444440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444440_0x444440");
#endif

    switch (ctx->pc) {
        case 0x444440u: goto label_444440;
        case 0x444444u: goto label_444444;
        case 0x444448u: goto label_444448;
        case 0x44444cu: goto label_44444c;
        case 0x444450u: goto label_444450;
        case 0x444454u: goto label_444454;
        case 0x444458u: goto label_444458;
        case 0x44445cu: goto label_44445c;
        case 0x444460u: goto label_444460;
        case 0x444464u: goto label_444464;
        case 0x444468u: goto label_444468;
        case 0x44446cu: goto label_44446c;
        case 0x444470u: goto label_444470;
        case 0x444474u: goto label_444474;
        case 0x444478u: goto label_444478;
        case 0x44447cu: goto label_44447c;
        case 0x444480u: goto label_444480;
        case 0x444484u: goto label_444484;
        case 0x444488u: goto label_444488;
        case 0x44448cu: goto label_44448c;
        case 0x444490u: goto label_444490;
        case 0x444494u: goto label_444494;
        case 0x444498u: goto label_444498;
        case 0x44449cu: goto label_44449c;
        case 0x4444a0u: goto label_4444a0;
        case 0x4444a4u: goto label_4444a4;
        case 0x4444a8u: goto label_4444a8;
        case 0x4444acu: goto label_4444ac;
        case 0x4444b0u: goto label_4444b0;
        case 0x4444b4u: goto label_4444b4;
        case 0x4444b8u: goto label_4444b8;
        case 0x4444bcu: goto label_4444bc;
        case 0x4444c0u: goto label_4444c0;
        case 0x4444c4u: goto label_4444c4;
        case 0x4444c8u: goto label_4444c8;
        case 0x4444ccu: goto label_4444cc;
        case 0x4444d0u: goto label_4444d0;
        case 0x4444d4u: goto label_4444d4;
        case 0x4444d8u: goto label_4444d8;
        case 0x4444dcu: goto label_4444dc;
        case 0x4444e0u: goto label_4444e0;
        case 0x4444e4u: goto label_4444e4;
        case 0x4444e8u: goto label_4444e8;
        case 0x4444ecu: goto label_4444ec;
        case 0x4444f0u: goto label_4444f0;
        case 0x4444f4u: goto label_4444f4;
        case 0x4444f8u: goto label_4444f8;
        default: break;
    }

    ctx->pc = 0x444440u;

label_444440:
    // 0x444440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x444440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_444444:
    // 0x444444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444448:
    // 0x444448: 0xc115ad6  jal         func_456B58
label_44444c:
    if (ctx->pc == 0x44444Cu) {
        ctx->pc = 0x444450u;
        goto label_444450;
    }
    ctx->pc = 0x444448u;
    SET_GPR_U32(ctx, 31, 0x444450u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444448u, 0x444450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444450u;
label_444450:
    // 0x444450: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444454:
    // 0x444454: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444458:
    // 0x444458: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44445c:
    // 0x44445c: 0xa0f809  jalr        $a1
label_444460:
    if (ctx->pc == 0x444460u) {
        ctx->pc = 0x444460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44445Cu;
        // 0x444460: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444464u;
        goto label_444464;
    }
    ctx->pc = 0x44445Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444464u);
        ctx->pc = 0x444460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44445Cu;
        // 0x444460: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44445Cu, 0x444464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444464u;
label_444464:
    // 0x444464: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444468:
    // 0x444468: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44446c:
    // 0x44446c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44446cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444470:
    // 0x444470: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444474:
    // 0x444474: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x444474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444478:
    // 0x444478: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44447c:
    // 0x44447c: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x44447cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_444480:
    // 0x444480: 0xe0f809  jalr        $a3
label_444484:
    if (ctx->pc == 0x444484u) {
        ctx->pc = 0x444484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444480u;
        // 0x444484: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444488u;
        goto label_444488;
    }
    ctx->pc = 0x444480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x444488u);
        ctx->pc = 0x444484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444480u;
        // 0x444484: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444480u, 0x444488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444488u;
label_444488:
    // 0x444488: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44448c:
    // 0x44448c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44448cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444490:
    // 0x444490: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444494:
    // 0x444494: 0xa0f809  jalr        $a1
label_444498:
    if (ctx->pc == 0x444498u) {
        ctx->pc = 0x444498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444494u;
        // 0x444498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44449Cu;
        goto label_44449c;
    }
    ctx->pc = 0x444494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44449Cu);
        ctx->pc = 0x444498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444494u;
        // 0x444498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444494u, 0x44449Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44449Cu;
label_44449c:
    // 0x44449c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x44449cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4444a0:
    // 0x4444a0: 0x50430013  beql        $v0, $v1, . + 4 + (0x13 << 2)
label_4444a4:
    if (ctx->pc == 0x4444A4u) {
        ctx->pc = 0x4444A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444A0u;
        // 0x4444a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444A8u;
        goto label_4444a8;
    }
    ctx->pc = 0x4444A0u;
    {
        const bool branch_taken_0x4444a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4444a0) {
            ctx->pc = 0x4444A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4444A0u;
            // 0x4444a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4444F0u;
            goto label_4444f0;
        }
    }
    ctx->pc = 0x4444A8u;
label_4444a8:
    // 0x4444a8: 0xc0df54c  jal         func_37D530
label_4444ac:
    if (ctx->pc == 0x4444ACu) {
        ctx->pc = 0x4444B0u;
        goto label_4444b0;
    }
    ctx->pc = 0x4444A8u;
    SET_GPR_U32(ctx, 31, 0x4444B0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4444A8u, 0x4444B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4444B0u;
label_4444b0:
    // 0x4444b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4444b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4444b4:
    // 0x4444b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4444b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4444b8:
    // 0x4444b8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x4444b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4444bc:
    // 0x4444bc: 0xa0f809  jalr        $a1
label_4444c0:
    if (ctx->pc == 0x4444C0u) {
        ctx->pc = 0x4444C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444BCu;
        // 0x4444c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444C4u;
        goto label_4444c4;
    }
    ctx->pc = 0x4444BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4444C4u);
        ctx->pc = 0x4444C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444BCu;
        // 0x4444c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4444BCu, 0x4444C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4444C4u;
label_4444c4:
    // 0x4444c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4444c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4444c8:
    // 0x4444c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4444c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4444cc:
    // 0x4444cc: 0x8ca50a24  lw          $a1, 0xA24($a1)
    ctx->pc = 0x4444ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2596)));
label_4444d0:
    // 0x4444d0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4444d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4444d4:
    // 0x4444d4: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x4444d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4444d8:
    // 0x4444d8: 0xc0f809  jalr        $a2
label_4444dc:
    if (ctx->pc == 0x4444DCu) {
        ctx->pc = 0x4444DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444D8u;
        // 0x4444dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444E0u;
        goto label_4444e0;
    }
    ctx->pc = 0x4444D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4444E0u);
        ctx->pc = 0x4444DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444D8u;
        // 0x4444dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4444D8u, 0x4444E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4444E0u;
label_4444e0:
    // 0x4444e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4444e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4444e4:
    // 0x4444e4: 0xc0e087e  jal         func_3821F8
label_4444e8:
    if (ctx->pc == 0x4444E8u) {
        ctx->pc = 0x4444E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444E4u;
        // 0x4444e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444ECu;
        goto label_4444ec;
    }
    ctx->pc = 0x4444E4u;
    SET_GPR_U32(ctx, 31, 0x4444ECu);
    ctx->pc = 0x4444E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4444E4u;
    // 0x4444e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x4444E4u, 0x4444ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4444ECu;
label_4444ec:
    // 0x4444ec: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x4444ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_4444f0:
    // 0x4444f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4444f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4444f4:
    // 0x4444f4: 0x3e00008  jr          $ra
label_4444f8:
    if (ctx->pc == 0x4444F8u) {
        ctx->pc = 0x4444F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444F4u;
        // 0x4444f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444FCu;
        goto label_fallthrough_0x4444f4;
    }
    ctx->pc = 0x4444F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4444F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444F4u;
        // 0x4444f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4444F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4444f4:
    ctx->pc = 0x4444FCu;
}
