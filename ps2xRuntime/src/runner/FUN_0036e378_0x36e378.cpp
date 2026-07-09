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

// Function: FUN_0036e378
// Address: 0x36e378 - 0x36e4a4
void FUN_0036e378_0x36e378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e378_0x36e378");
#endif

    switch (ctx->pc) {
        case 0x36e378u: goto label_36e378;
        case 0x36e37cu: goto label_36e37c;
        case 0x36e380u: goto label_36e380;
        case 0x36e384u: goto label_36e384;
        case 0x36e388u: goto label_36e388;
        case 0x36e38cu: goto label_36e38c;
        case 0x36e390u: goto label_36e390;
        case 0x36e394u: goto label_36e394;
        case 0x36e398u: goto label_36e398;
        case 0x36e39cu: goto label_36e39c;
        case 0x36e3a0u: goto label_36e3a0;
        case 0x36e3a4u: goto label_36e3a4;
        case 0x36e3a8u: goto label_36e3a8;
        case 0x36e3acu: goto label_36e3ac;
        case 0x36e3b0u: goto label_36e3b0;
        case 0x36e3b4u: goto label_36e3b4;
        case 0x36e3b8u: goto label_36e3b8;
        case 0x36e3bcu: goto label_36e3bc;
        case 0x36e3c0u: goto label_36e3c0;
        case 0x36e3c4u: goto label_36e3c4;
        case 0x36e3c8u: goto label_36e3c8;
        case 0x36e3ccu: goto label_36e3cc;
        case 0x36e3d0u: goto label_36e3d0;
        case 0x36e3d4u: goto label_36e3d4;
        case 0x36e3d8u: goto label_36e3d8;
        case 0x36e3dcu: goto label_36e3dc;
        case 0x36e3e0u: goto label_36e3e0;
        case 0x36e3e4u: goto label_36e3e4;
        case 0x36e3e8u: goto label_36e3e8;
        case 0x36e3ecu: goto label_36e3ec;
        case 0x36e3f0u: goto label_36e3f0;
        case 0x36e3f4u: goto label_36e3f4;
        case 0x36e3f8u: goto label_36e3f8;
        case 0x36e3fcu: goto label_36e3fc;
        case 0x36e400u: goto label_36e400;
        case 0x36e404u: goto label_36e404;
        case 0x36e408u: goto label_36e408;
        case 0x36e40cu: goto label_36e40c;
        case 0x36e410u: goto label_36e410;
        case 0x36e414u: goto label_36e414;
        case 0x36e418u: goto label_36e418;
        case 0x36e41cu: goto label_36e41c;
        case 0x36e420u: goto label_36e420;
        case 0x36e424u: goto label_36e424;
        case 0x36e428u: goto label_36e428;
        case 0x36e42cu: goto label_36e42c;
        case 0x36e430u: goto label_36e430;
        case 0x36e434u: goto label_36e434;
        case 0x36e438u: goto label_36e438;
        case 0x36e43cu: goto label_36e43c;
        case 0x36e440u: goto label_36e440;
        case 0x36e444u: goto label_36e444;
        case 0x36e448u: goto label_36e448;
        case 0x36e44cu: goto label_36e44c;
        case 0x36e450u: goto label_36e450;
        case 0x36e454u: goto label_36e454;
        case 0x36e458u: goto label_36e458;
        case 0x36e45cu: goto label_36e45c;
        case 0x36e460u: goto label_36e460;
        case 0x36e464u: goto label_36e464;
        case 0x36e468u: goto label_36e468;
        case 0x36e46cu: goto label_36e46c;
        case 0x36e470u: goto label_36e470;
        case 0x36e474u: goto label_36e474;
        case 0x36e478u: goto label_36e478;
        case 0x36e47cu: goto label_36e47c;
        case 0x36e480u: goto label_36e480;
        case 0x36e484u: goto label_36e484;
        case 0x36e488u: goto label_36e488;
        case 0x36e48cu: goto label_36e48c;
        case 0x36e490u: goto label_36e490;
        case 0x36e494u: goto label_36e494;
        case 0x36e498u: goto label_36e498;
        case 0x36e49cu: goto label_36e49c;
        case 0x36e4a0u: goto label_36e4a0;
        default: break;
    }

    ctx->pc = 0x36e378u;

label_36e378:
    // 0x36e378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e37c:
    // 0x36e37c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e380:
    // 0x36e380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e384:
    // 0x36e384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e388:
    // 0x36e388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e38c:
    // 0x36e38c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x36e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e390:
    // 0x36e390: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x36e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_36e394:
    // 0x36e394: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_36e398:
    if (ctx->pc == 0x36E398u) {
        ctx->pc = 0x36E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E394u;
        // 0x36e398: 0x8c51000c  lw          $s1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E39Cu;
        goto label_36e39c;
    }
    ctx->pc = 0x36E394u;
    {
        const bool branch_taken_0x36e394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E394u;
        // 0x36e398: 0x8c51000c  lw          $s1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e394) {
            ctx->pc = 0x36E3B0u;
            goto label_36e3b0;
        }
    }
    ctx->pc = 0x36E39Cu;
label_36e39c:
    // 0x36e39c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e3a0:
    // 0x36e3a0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_36e3a4:
    if (ctx->pc == 0x36E3A4u) {
        ctx->pc = 0x36E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A0u;
        // 0x36e3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3A8u;
        goto label_36e3a8;
    }
    ctx->pc = 0x36E3A0u;
    {
        const bool branch_taken_0x36e3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A0u;
        // 0x36e3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3a0) {
            ctx->pc = 0x36E400u;
            goto label_36e400;
        }
    }
    ctx->pc = 0x36E3A8u;
label_36e3a8:
    // 0x36e3a8: 0x10000034  b           . + 4 + (0x34 << 2)
label_36e3ac:
    if (ctx->pc == 0x36E3ACu) {
        ctx->pc = 0x36E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A8u;
        // 0x36e3ac: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3B0u;
        goto label_36e3b0;
    }
    ctx->pc = 0x36E3A8u;
    {
        const bool branch_taken_0x36e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A8u;
        // 0x36e3ac: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3a8) {
            ctx->pc = 0x36E47Cu;
            goto label_36e47c;
        }
    }
    ctx->pc = 0x36E3B0u;
label_36e3b0:
    // 0x36e3b0: 0xc0fc578  jal         func_3F15E0
label_36e3b4:
    if (ctx->pc == 0x36E3B4u) {
        ctx->pc = 0x36E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3B0u;
        // 0x36e3b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3B8u;
        goto label_36e3b8;
    }
    ctx->pc = 0x36E3B0u;
    SET_GPR_U32(ctx, 31, 0x36E3B8u);
    ctx->pc = 0x36E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E3B0u;
    // 0x36e3b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F15E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F15E0u, 0x36E3B0u, 0x36E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E3B8u;
label_36e3b8:
    // 0x36e3b8: 0x1840002f  blez        $v0, . + 4 + (0x2F << 2)
label_36e3bc:
    if (ctx->pc == 0x36E3BCu) {
        ctx->pc = 0x36E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3B8u;
        // 0x36e3bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3C0u;
        goto label_36e3c0;
    }
    ctx->pc = 0x36E3B8u;
    {
        const bool branch_taken_0x36e3b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x36E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3B8u;
        // 0x36e3bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3b8) {
            ctx->pc = 0x36E478u;
            goto label_36e478;
        }
    }
    ctx->pc = 0x36E3C0u;
label_36e3c0:
    // 0x36e3c0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x36e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36e3c4:
    // 0x36e3c4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x36e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_36e3c8:
    // 0x36e3c8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x36e3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_36e3cc:
    // 0x36e3cc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36e3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36e3d0:
    // 0x36e3d0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36e3d4:
    // 0x36e3d4: 0x40f809  jalr        $v0
label_36e3d8:
    if (ctx->pc == 0x36E3D8u) {
        ctx->pc = 0x36E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3D4u;
        // 0x36e3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3DCu;
        goto label_36e3dc;
    }
    ctx->pc = 0x36E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E3DCu);
        ctx->pc = 0x36E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3D4u;
        // 0x36e3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E3D4u, 0x36E3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E3DCu;
label_36e3dc:
    // 0x36e3dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e3e0:
    // 0x36e3e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36e3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e3e4:
    // 0x36e3e4: 0xc0fc4ec  jal         func_3F13B0
label_36e3e8:
    if (ctx->pc == 0x36E3E8u) {
        ctx->pc = 0x36E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3E4u;
        // 0x36e3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3ECu;
        goto label_36e3ec;
    }
    ctx->pc = 0x36E3E4u;
    SET_GPR_U32(ctx, 31, 0x36E3ECu);
    ctx->pc = 0x36E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E3E4u;
    // 0x36e3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F13B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F13B0u, 0x36E3E4u, 0x36E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E3ECu;
label_36e3ec:
    // 0x36e3ec: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_36e3f0:
    if (ctx->pc == 0x36E3F0u) {
        ctx->pc = 0x36E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3ECu;
        // 0x36e3f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3F4u;
        goto label_36e3f4;
    }
    ctx->pc = 0x36E3ECu;
    {
        const bool branch_taken_0x36e3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3ECu;
        // 0x36e3f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3ec) {
            ctx->pc = 0x36E478u;
            goto label_36e478;
        }
    }
    ctx->pc = 0x36E3F4u;
label_36e3f4:
    // 0x36e3f4: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e3f8:
    // 0x36e3f8: 0x10000010  b           . + 4 + (0x10 << 2)
label_36e3fc:
    if (ctx->pc == 0x36E3FCu) {
        ctx->pc = 0x36E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3F8u;
        // 0x36e3fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E400u;
        goto label_36e400;
    }
    ctx->pc = 0x36E3F8u;
    {
        const bool branch_taken_0x36e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3F8u;
        // 0x36e3fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3f8) {
            ctx->pc = 0x36E43Cu;
            goto label_36e43c;
        }
    }
    ctx->pc = 0x36E400u;
label_36e400:
    // 0x36e400: 0xc0fc540  jal         func_3F1500
label_36e404:
    if (ctx->pc == 0x36E404u) {
        ctx->pc = 0x36E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E400u;
        // 0x36e404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E408u;
        goto label_36e408;
    }
    ctx->pc = 0x36E400u;
    SET_GPR_U32(ctx, 31, 0x36E408u);
    ctx->pc = 0x36E404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E400u;
    // 0x36e404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1500u, 0x36E400u, 0x36E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E408u;
label_36e408:
    // 0x36e408: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36e408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e40c:
    // 0x36e40c: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
label_36e410:
    if (ctx->pc == 0x36E410u) {
        ctx->pc = 0x36E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E40Cu;
        // 0x36e410: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E414u;
        goto label_36e414;
    }
    ctx->pc = 0x36E40Cu;
    {
        const bool branch_taken_0x36e40c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x36E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E40Cu;
        // 0x36e410: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e40c) {
            ctx->pc = 0x36E420u;
            goto label_36e420;
        }
    }
    ctx->pc = 0x36E414u;
label_36e414:
    // 0x36e414: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e418:
    // 0x36e418: 0x10000008  b           . + 4 + (0x8 << 2)
label_36e41c:
    if (ctx->pc == 0x36E41Cu) {
        ctx->pc = 0x36E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E418u;
        // 0x36e41c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E420u;
        goto label_36e420;
    }
    ctx->pc = 0x36E418u;
    {
        const bool branch_taken_0x36e418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E418u;
        // 0x36e41c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e418) {
            ctx->pc = 0x36E43Cu;
            goto label_36e43c;
        }
    }
    ctx->pc = 0x36E420u;
label_36e420:
    // 0x36e420: 0x4630016  bgezl       $v1, . + 4 + (0x16 << 2)
label_36e424:
    if (ctx->pc == 0x36E424u) {
        ctx->pc = 0x36E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E420u;
        // 0x36e424: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E428u;
        goto label_36e428;
    }
    ctx->pc = 0x36E420u;
    {
        const bool branch_taken_0x36e420 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x36e420) {
            ctx->pc = 0x36E424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E420u;
            // 0x36e424: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E47Cu;
            goto label_36e47c;
        }
    }
    ctx->pc = 0x36E428u;
label_36e428:
    // 0x36e428: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x36e428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_36e42c:
    // 0x36e42c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_36e430:
    if (ctx->pc == 0x36E430u) {
        ctx->pc = 0x36E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E42Cu;
        // 0x36e430: 0x8e070024  lw          $a3, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E434u;
        goto label_36e434;
    }
    ctx->pc = 0x36E42Cu;
    {
        const bool branch_taken_0x36e42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x36E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E42Cu;
        // 0x36e430: 0x8e070024  lw          $a3, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e42c) {
            ctx->pc = 0x36E458u;
            goto label_36e458;
        }
    }
    ctx->pc = 0x36E434u;
label_36e434:
    // 0x36e434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e438:
    // 0x36e438: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36e438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e43c:
    // 0x36e43c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e440:
    // 0x36e440: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e444:
    // 0x36e444: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e448:
    // 0x36e448: 0x60f809  jalr        $v1
label_36e44c:
    if (ctx->pc == 0x36E44Cu) {
        ctx->pc = 0x36E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E448u;
        // 0x36e44c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E450u;
        goto label_36e450;
    }
    ctx->pc = 0x36E448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E450u);
        ctx->pc = 0x36E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E448u;
        // 0x36e44c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E448u, 0x36E450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E450u;
label_36e450:
    // 0x36e450: 0x10000009  b           . + 4 + (0x9 << 2)
label_36e454:
    if (ctx->pc == 0x36E454u) {
        ctx->pc = 0x36E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E450u;
        // 0x36e454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E458u;
        goto label_36e458;
    }
    ctx->pc = 0x36E450u;
    {
        const bool branch_taken_0x36e450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E450u;
        // 0x36e454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e450) {
            ctx->pc = 0x36E478u;
            goto label_36e478;
        }
    }
    ctx->pc = 0x36E458u;
label_36e458:
    // 0x36e458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e45c:
    // 0x36e45c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36e45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e460:
    // 0x36e460: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e464:
    // 0x36e464: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e468:
    // 0x36e468: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e46c:
    // 0x36e46c: 0x60f809  jalr        $v1
label_36e470:
    if (ctx->pc == 0x36E470u) {
        ctx->pc = 0x36E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E46Cu;
        // 0x36e470: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E474u;
        goto label_36e474;
    }
    ctx->pc = 0x36E46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E474u);
        ctx->pc = 0x36E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E46Cu;
        // 0x36e470: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E46Cu, 0x36E474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E474u;
label_36e474:
    // 0x36e474: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36e474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36e478:
    // 0x36e478: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x36e478u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e47c:
    // 0x36e47c: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_36e480:
    if (ctx->pc == 0x36E480u) {
        ctx->pc = 0x36E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E47Cu;
        // 0x36e480: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E484u;
        goto label_36e484;
    }
    ctx->pc = 0x36E47Cu;
    {
        const bool branch_taken_0x36e47c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x36E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E47Cu;
        // 0x36e480: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e47c) {
            ctx->pc = 0x36E490u;
            goto label_36e490;
        }
    }
    ctx->pc = 0x36E484u;
label_36e484:
    // 0x36e484: 0xc115d3c  jal         func_4574F0
label_36e488:
    if (ctx->pc == 0x36E488u) {
        ctx->pc = 0x36E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E484u;
        // 0x36e488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E48Cu;
        goto label_36e48c;
    }
    ctx->pc = 0x36E484u;
    SET_GPR_U32(ctx, 31, 0x36E48Cu);
    ctx->pc = 0x36E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E484u;
    // 0x36e488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36E484u, 0x36E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E48Cu;
label_36e48c:
    // 0x36e48c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36e48cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e490:
    // 0x36e490: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e494:
    // 0x36e494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e498:
    // 0x36e498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e49c:
    // 0x36e49c: 0x3e00008  jr          $ra
label_36e4a0:
    if (ctx->pc == 0x36E4A0u) {
        ctx->pc = 0x36E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E49Cu;
        // 0x36e4a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4A4u;
        goto label_fallthrough_0x36e49c;
    }
    ctx->pc = 0x36E49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E49Cu;
        // 0x36e4a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e49c:
    ctx->pc = 0x36E4A4u;
}
