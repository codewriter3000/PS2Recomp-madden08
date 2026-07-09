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

// Function: sub_0038E378
// Address: 0x38e378 - 0x38e5a8
void sub_0038E378_0x38e378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038E378_0x38e378");
#endif

    switch (ctx->pc) {
        case 0x38e378u: goto label_38e378;
        case 0x38e37cu: goto label_38e37c;
        case 0x38e380u: goto label_38e380;
        case 0x38e384u: goto label_38e384;
        case 0x38e388u: goto label_38e388;
        case 0x38e38cu: goto label_38e38c;
        case 0x38e390u: goto label_38e390;
        case 0x38e394u: goto label_38e394;
        case 0x38e398u: goto label_38e398;
        case 0x38e39cu: goto label_38e39c;
        case 0x38e3a0u: goto label_38e3a0;
        case 0x38e3a4u: goto label_38e3a4;
        case 0x38e3a8u: goto label_38e3a8;
        case 0x38e3acu: goto label_38e3ac;
        case 0x38e3b0u: goto label_38e3b0;
        case 0x38e3b4u: goto label_38e3b4;
        case 0x38e3b8u: goto label_38e3b8;
        case 0x38e3bcu: goto label_38e3bc;
        case 0x38e3c0u: goto label_38e3c0;
        case 0x38e3c4u: goto label_38e3c4;
        case 0x38e3c8u: goto label_38e3c8;
        case 0x38e3ccu: goto label_38e3cc;
        case 0x38e3d0u: goto label_38e3d0;
        case 0x38e3d4u: goto label_38e3d4;
        case 0x38e3d8u: goto label_38e3d8;
        case 0x38e3dcu: goto label_38e3dc;
        case 0x38e3e0u: goto label_38e3e0;
        case 0x38e3e4u: goto label_38e3e4;
        case 0x38e3e8u: goto label_38e3e8;
        case 0x38e3ecu: goto label_38e3ec;
        case 0x38e3f0u: goto label_38e3f0;
        case 0x38e3f4u: goto label_38e3f4;
        case 0x38e3f8u: goto label_38e3f8;
        case 0x38e3fcu: goto label_38e3fc;
        case 0x38e400u: goto label_38e400;
        case 0x38e404u: goto label_38e404;
        case 0x38e408u: goto label_38e408;
        case 0x38e40cu: goto label_38e40c;
        case 0x38e410u: goto label_38e410;
        case 0x38e414u: goto label_38e414;
        case 0x38e418u: goto label_38e418;
        case 0x38e41cu: goto label_38e41c;
        case 0x38e420u: goto label_38e420;
        case 0x38e424u: goto label_38e424;
        case 0x38e428u: goto label_38e428;
        case 0x38e42cu: goto label_38e42c;
        case 0x38e430u: goto label_38e430;
        case 0x38e434u: goto label_38e434;
        case 0x38e438u: goto label_38e438;
        case 0x38e43cu: goto label_38e43c;
        case 0x38e440u: goto label_38e440;
        case 0x38e444u: goto label_38e444;
        case 0x38e448u: goto label_38e448;
        case 0x38e44cu: goto label_38e44c;
        case 0x38e450u: goto label_38e450;
        case 0x38e454u: goto label_38e454;
        case 0x38e458u: goto label_38e458;
        case 0x38e45cu: goto label_38e45c;
        case 0x38e460u: goto label_38e460;
        case 0x38e464u: goto label_38e464;
        case 0x38e468u: goto label_38e468;
        case 0x38e46cu: goto label_38e46c;
        case 0x38e470u: goto label_38e470;
        case 0x38e474u: goto label_38e474;
        case 0x38e478u: goto label_38e478;
        case 0x38e47cu: goto label_38e47c;
        case 0x38e480u: goto label_38e480;
        case 0x38e484u: goto label_38e484;
        case 0x38e488u: goto label_38e488;
        case 0x38e48cu: goto label_38e48c;
        case 0x38e490u: goto label_38e490;
        case 0x38e494u: goto label_38e494;
        case 0x38e498u: goto label_38e498;
        case 0x38e49cu: goto label_38e49c;
        case 0x38e4a0u: goto label_38e4a0;
        case 0x38e4a4u: goto label_38e4a4;
        case 0x38e4a8u: goto label_38e4a8;
        case 0x38e4acu: goto label_38e4ac;
        case 0x38e4b0u: goto label_38e4b0;
        case 0x38e4b4u: goto label_38e4b4;
        case 0x38e4b8u: goto label_38e4b8;
        case 0x38e4bcu: goto label_38e4bc;
        case 0x38e4c0u: goto label_38e4c0;
        case 0x38e4c4u: goto label_38e4c4;
        case 0x38e4c8u: goto label_38e4c8;
        case 0x38e4ccu: goto label_38e4cc;
        case 0x38e4d0u: goto label_38e4d0;
        case 0x38e4d4u: goto label_38e4d4;
        case 0x38e4d8u: goto label_38e4d8;
        case 0x38e4dcu: goto label_38e4dc;
        case 0x38e4e0u: goto label_38e4e0;
        case 0x38e4e4u: goto label_38e4e4;
        case 0x38e4e8u: goto label_38e4e8;
        case 0x38e4ecu: goto label_38e4ec;
        case 0x38e4f0u: goto label_38e4f0;
        case 0x38e4f4u: goto label_38e4f4;
        case 0x38e4f8u: goto label_38e4f8;
        case 0x38e4fcu: goto label_38e4fc;
        case 0x38e500u: goto label_38e500;
        case 0x38e504u: goto label_38e504;
        case 0x38e508u: goto label_38e508;
        case 0x38e50cu: goto label_38e50c;
        case 0x38e510u: goto label_38e510;
        case 0x38e514u: goto label_38e514;
        case 0x38e518u: goto label_38e518;
        case 0x38e51cu: goto label_38e51c;
        case 0x38e520u: goto label_38e520;
        case 0x38e524u: goto label_38e524;
        case 0x38e528u: goto label_38e528;
        case 0x38e52cu: goto label_38e52c;
        case 0x38e530u: goto label_38e530;
        case 0x38e534u: goto label_38e534;
        case 0x38e538u: goto label_38e538;
        case 0x38e53cu: goto label_38e53c;
        case 0x38e540u: goto label_38e540;
        case 0x38e544u: goto label_38e544;
        case 0x38e548u: goto label_38e548;
        case 0x38e54cu: goto label_38e54c;
        case 0x38e550u: goto label_38e550;
        case 0x38e554u: goto label_38e554;
        case 0x38e558u: goto label_38e558;
        case 0x38e55cu: goto label_38e55c;
        case 0x38e560u: goto label_38e560;
        case 0x38e564u: goto label_38e564;
        case 0x38e568u: goto label_38e568;
        case 0x38e56cu: goto label_38e56c;
        case 0x38e570u: goto label_38e570;
        case 0x38e574u: goto label_38e574;
        case 0x38e578u: goto label_38e578;
        case 0x38e57cu: goto label_38e57c;
        case 0x38e580u: goto label_38e580;
        case 0x38e584u: goto label_38e584;
        case 0x38e588u: goto label_38e588;
        case 0x38e58cu: goto label_38e58c;
        case 0x38e590u: goto label_38e590;
        case 0x38e594u: goto label_38e594;
        case 0x38e598u: goto label_38e598;
        case 0x38e59cu: goto label_38e59c;
        case 0x38e5a0u: goto label_38e5a0;
        case 0x38e5a4u: goto label_38e5a4;
        default: break;
    }

    ctx->pc = 0x38e378u;

label_38e378:
    // 0x38e378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e37c:
    // 0x38e37c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e380:
    // 0x38e380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38e380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38e384:
    // 0x38e384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e388:
    // 0x38e388: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x38e388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_38e38c:
    // 0x38e38c: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
label_38e390:
    if (ctx->pc == 0x38E390u) {
        ctx->pc = 0x38E390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E38Cu;
        // 0x38e390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E394u;
        goto label_38e394;
    }
    ctx->pc = 0x38E38Cu;
    {
        const bool branch_taken_0x38e38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e38c) {
            ctx->pc = 0x38E390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E38Cu;
            // 0x38e390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E43Cu;
            goto label_38e43c;
        }
    }
    ctx->pc = 0x38E394u;
label_38e394:
    // 0x38e394: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x38e394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38e398:
    // 0x38e398: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e39c:
    // 0x38e39c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38e39cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38e3a0:
    // 0x38e3a0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38e3a4:
    // 0x38e3a4: 0x40f809  jalr        $v0
label_38e3a8:
    if (ctx->pc == 0x38E3A8u) {
        ctx->pc = 0x38E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3A4u;
        // 0x38e3a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E3ACu;
        goto label_38e3ac;
    }
    ctx->pc = 0x38E3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E3ACu);
        ctx->pc = 0x38E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3A4u;
        // 0x38e3a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E3A4u, 0x38E3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E3ACu;
label_38e3ac:
    // 0x38e3ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_38e3b0:
    if (ctx->pc == 0x38E3B0u) {
        ctx->pc = 0x38E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3ACu;
        // 0x38e3b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E3B4u;
        goto label_38e3b4;
    }
    ctx->pc = 0x38E3ACu;
    {
        const bool branch_taken_0x38e3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3ACu;
        // 0x38e3b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e3ac) {
            ctx->pc = 0x38E3B8u;
            goto label_38e3b8;
        }
    }
    ctx->pc = 0x38E3B4u;
label_38e3b4:
    // 0x38e3b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x38e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_38e3b8:
    // 0x38e3b8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x38e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_38e3bc:
    // 0x38e3bc: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_38e3c0:
    if (ctx->pc == 0x38E3C0u) {
        ctx->pc = 0x38E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3BCu;
        // 0x38e3c0: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E3C4u;
        goto label_38e3c4;
    }
    ctx->pc = 0x38E3BCu;
    {
        const bool branch_taken_0x38e3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x38E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3BCu;
        // 0x38e3c0: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e3bc) {
            ctx->pc = 0x38E3F4u;
            goto label_38e3f4;
        }
    }
    ctx->pc = 0x38E3C4u;
label_38e3c4:
    // 0x38e3c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e3c8:
    // 0x38e3c8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38e3c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38e3cc:
    // 0x38e3cc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38e3d0:
    // 0x38e3d0: 0x40f809  jalr        $v0
label_38e3d4:
    if (ctx->pc == 0x38E3D4u) {
        ctx->pc = 0x38E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3D0u;
        // 0x38e3d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E3D8u;
        goto label_38e3d8;
    }
    ctx->pc = 0x38E3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E3D8u);
        ctx->pc = 0x38E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3D0u;
        // 0x38e3d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E3D0u, 0x38E3D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E3D8u;
label_38e3d8:
    // 0x38e3d8: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x38e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38e3dc:
    // 0x38e3dc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38e3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38e3e0:
    // 0x38e3e0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38e3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_38e3e4:
    // 0x38e3e4: 0xc11703a  jal         func_45C0E8
label_38e3e8:
    if (ctx->pc == 0x38E3E8u) {
        ctx->pc = 0x38E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3E4u;
        // 0x38e3e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E3ECu;
        goto label_38e3ec;
    }
    ctx->pc = 0x38E3E4u;
    SET_GPR_U32(ctx, 31, 0x38E3ECu);
    ctx->pc = 0x38E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E3E4u;
    // 0x38e3e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38E3E4u, 0x38E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E3ECu;
label_38e3ec:
    // 0x38e3ec: 0x1000000c  b           . + 4 + (0xC << 2)
label_38e3f0:
    if (ctx->pc == 0x38E3F0u) {
        ctx->pc = 0x38E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3ECu;
        // 0x38e3f0: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E3F4u;
        goto label_38e3f4;
    }
    ctx->pc = 0x38E3ECu;
    {
        const bool branch_taken_0x38e3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E3ECu;
        // 0x38e3f0: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e3ec) {
            ctx->pc = 0x38E420u;
            goto label_38e420;
        }
    }
    ctx->pc = 0x38E3F4u;
label_38e3f4:
    // 0x38e3f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e3f8:
    // 0x38e3f8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38e3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38e3fc:
    // 0x38e3fc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38e400:
    // 0x38e400: 0x40f809  jalr        $v0
label_38e404:
    if (ctx->pc == 0x38E404u) {
        ctx->pc = 0x38E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E400u;
        // 0x38e404: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E408u;
        goto label_38e408;
    }
    ctx->pc = 0x38E400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E408u);
        ctx->pc = 0x38E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E400u;
        // 0x38e404: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E400u, 0x38E408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E408u;
label_38e408:
    // 0x38e408: 0x2603001c  addiu       $v1, $s0, 0x1C
    ctx->pc = 0x38e408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_38e40c:
    // 0x38e40c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38e40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38e410:
    // 0x38e410: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x38e410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_38e414:
    // 0x38e414: 0xc11703a  jal         func_45C0E8
label_38e418:
    if (ctx->pc == 0x38E418u) {
        ctx->pc = 0x38E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E414u;
        // 0x38e418: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E41Cu;
        goto label_38e41c;
    }
    ctx->pc = 0x38E414u;
    SET_GPR_U32(ctx, 31, 0x38E41Cu);
    ctx->pc = 0x38E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E414u;
    // 0x38e418: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38E414u, 0x38E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E41Cu;
label_38e41c:
    // 0x38e41c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x38e41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_38e420:
    // 0x38e420: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38e420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e424:
    // 0x38e424: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x38e424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_38e428:
    // 0x38e428: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x38e428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_38e42c:
    // 0x38e42c: 0x60f809  jalr        $v1
label_38e430:
    if (ctx->pc == 0x38E430u) {
        ctx->pc = 0x38E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E42Cu;
        // 0x38e430: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E434u;
        goto label_38e434;
    }
    ctx->pc = 0x38E42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38E434u);
        ctx->pc = 0x38E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E42Cu;
        // 0x38e430: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E42Cu, 0x38E434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E434u;
label_38e434:
    // 0x38e434: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x38e434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_38e438:
    // 0x38e438: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e43c:
    // 0x38e43c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38e43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38e440:
    // 0x38e440: 0x3e00008  jr          $ra
label_38e444:
    if (ctx->pc == 0x38E444u) {
        ctx->pc = 0x38E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E440u;
        // 0x38e444: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E448u;
        goto label_38e448;
    }
    ctx->pc = 0x38E440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E440u;
        // 0x38e444: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E448u;
label_38e448:
    // 0x38e448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e44c:
    // 0x38e44c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38e450:
    // 0x38e450: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
label_38e454:
    if (ctx->pc == 0x38E454u) {
        ctx->pc = 0x38E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E450u;
        // 0x38e454: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E458u;
        goto label_38e458;
    }
    ctx->pc = 0x38E450u;
    {
        const bool branch_taken_0x38e450 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x38E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E450u;
        // 0x38e454: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e450) {
            ctx->pc = 0x38E460u;
            goto label_38e460;
        }
    }
    ctx->pc = 0x38E458u;
label_38e458:
    // 0x38e458: 0xc0e38de  jal         func_38E378
label_38e45c:
    if (ctx->pc == 0x38E45Cu) {
        ctx->pc = 0x38E460u;
        goto label_38e460;
    }
    ctx->pc = 0x38E458u;
    SET_GPR_U32(ctx, 31, 0x38E460u);
    ctx->pc = 0x38E378u;
    goto label_38e378;
    ctx->pc = 0x38E460u;
label_38e460:
    // 0x38e460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e464:
    // 0x38e464: 0x3e00008  jr          $ra
label_38e468:
    if (ctx->pc == 0x38E468u) {
        ctx->pc = 0x38E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E464u;
        // 0x38e468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E46Cu;
        goto label_38e46c;
    }
    ctx->pc = 0x38E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E464u;
        // 0x38e468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E46Cu;
label_38e46c:
    // 0x38e46c: 0x0  nop
    ctx->pc = 0x38e46cu;
    // NOP
label_38e470:
    // 0x38e470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38e474:
    // 0x38e474: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_38e478:
    // 0x38e478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38e478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38e47c:
    // 0x38e47c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38e47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38e480:
    // 0x38e480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38e480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e484:
    // 0x38e484: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_38e488:
    if (ctx->pc == 0x38E488u) {
        ctx->pc = 0x38E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E484u;
        // 0x38e488: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E48Cu;
        goto label_38e48c;
    }
    ctx->pc = 0x38E484u;
    {
        const bool branch_taken_0x38e484 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x38E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E484u;
        // 0x38e488: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e484) {
            ctx->pc = 0x38E530u;
            goto label_38e530;
        }
    }
    ctx->pc = 0x38E48Cu;
label_38e48c:
    // 0x38e48c: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x38e48cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
label_38e490:
    // 0x38e490: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38e494:
    if (ctx->pc == 0x38E494u) {
        ctx->pc = 0x38E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E490u;
        // 0x38e494: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E498u;
        goto label_38e498;
    }
    ctx->pc = 0x38E490u;
    {
        const bool branch_taken_0x38e490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E490u;
        // 0x38e494: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e490) {
            ctx->pc = 0x38E4A8u;
            goto label_38e4a8;
        }
    }
    ctx->pc = 0x38E498u;
label_38e498:
    // 0x38e498: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_38e49c:
    if (ctx->pc == 0x38E49Cu) {
        ctx->pc = 0x38E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E498u;
        // 0x38e49c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4A0u;
        goto label_38e4a0;
    }
    ctx->pc = 0x38E498u;
    {
        const bool branch_taken_0x38e498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x38E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E498u;
        // 0x38e49c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e498) {
            ctx->pc = 0x38E4BCu;
            goto label_38e4bc;
        }
    }
    ctx->pc = 0x38E4A0u;
label_38e4a0:
    // 0x38e4a0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_38e4a4:
    if (ctx->pc == 0x38E4A4u) {
        ctx->pc = 0x38E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4A0u;
        // 0x38e4a4: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4A8u;
        goto label_38e4a8;
    }
    ctx->pc = 0x38E4A0u;
    {
        const bool branch_taken_0x38e4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4A0u;
        // 0x38e4a4: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e4a0) {
            ctx->pc = 0x38E598u;
            goto label_38e598;
        }
    }
    ctx->pc = 0x38E4A8u;
label_38e4a8:
    // 0x38e4a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x38e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_38e4ac:
    // 0x38e4ac: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_38e4b0:
    if (ctx->pc == 0x38E4B0u) {
        ctx->pc = 0x38E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4ACu;
        // 0x38e4b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4B4u;
        goto label_38e4b4;
    }
    ctx->pc = 0x38E4ACu;
    {
        const bool branch_taken_0x38e4ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x38E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4ACu;
        // 0x38e4b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e4ac) {
            ctx->pc = 0x38E558u;
            goto label_38e558;
        }
    }
    ctx->pc = 0x38E4B4u;
label_38e4b4:
    // 0x38e4b4: 0x10000038  b           . + 4 + (0x38 << 2)
label_38e4b8:
    if (ctx->pc == 0x38E4B8u) {
        ctx->pc = 0x38E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4B4u;
        // 0x38e4b8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4BCu;
        goto label_38e4bc;
    }
    ctx->pc = 0x38E4B4u;
    {
        const bool branch_taken_0x38e4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4B4u;
        // 0x38e4b8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e4b4) {
            ctx->pc = 0x38E598u;
            goto label_38e598;
        }
    }
    ctx->pc = 0x38E4BCu;
label_38e4bc:
    // 0x38e4bc: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38e4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38e4c0:
    // 0x38e4c0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e4c4:
    // 0x38e4c4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38e4c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38e4c8:
    // 0x38e4c8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38e4cc:
    // 0x38e4cc: 0x40f809  jalr        $v0
label_38e4d0:
    if (ctx->pc == 0x38E4D0u) {
        ctx->pc = 0x38E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4CCu;
        // 0x38e4d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4D4u;
        goto label_38e4d4;
    }
    ctx->pc = 0x38E4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E4D4u);
        ctx->pc = 0x38E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4CCu;
        // 0x38e4d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E4CCu, 0x38E4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E4D4u;
label_38e4d4:
    // 0x38e4d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38e4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38e4d8:
    // 0x38e4d8: 0xc0e38de  jal         func_38E378
label_38e4dc:
    if (ctx->pc == 0x38E4DCu) {
        ctx->pc = 0x38E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4D8u;
        // 0x38e4dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4E0u;
        goto label_38e4e0;
    }
    ctx->pc = 0x38E4D8u;
    SET_GPR_U32(ctx, 31, 0x38E4E0u);
    ctx->pc = 0x38E4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E4D8u;
    // 0x38e4dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E378u;
    goto label_38e378;
    ctx->pc = 0x38E4E0u;
label_38e4e0:
    // 0x38e4e0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_38e4e4:
    if (ctx->pc == 0x38E4E4u) {
        ctx->pc = 0x38E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4E0u;
        // 0x38e4e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E4E8u;
        goto label_38e4e8;
    }
    ctx->pc = 0x38E4E0u;
    {
        const bool branch_taken_0x38e4e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4E0u;
        // 0x38e4e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e4e0) {
            ctx->pc = 0x38E4ECu;
            goto label_38e4ec;
        }
    }
    ctx->pc = 0x38E4E8u;
label_38e4e8:
    // 0x38e4e8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x38e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38e4ec:
    // 0x38e4ec: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x38e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_38e4f0:
    // 0x38e4f0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x38e4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_38e4f4:
    // 0x38e4f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38e4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38e4f8:
    // 0x38e4f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x38e4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_38e4fc:
    // 0x38e4fc: 0xc117028  jal         func_45C0A0
label_38e500:
    if (ctx->pc == 0x38E500u) {
        ctx->pc = 0x38E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E4FCu;
        // 0x38e500: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E504u;
        goto label_38e504;
    }
    ctx->pc = 0x38E4FCu;
    SET_GPR_U32(ctx, 31, 0x38E504u);
    ctx->pc = 0x38E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E4FCu;
    // 0x38e500: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38E4FCu, 0x38E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E504u;
label_38e504:
    // 0x38e504: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x38e504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38e508:
    // 0x38e508: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38e508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e50c:
    // 0x38e50c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38e50cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38e510:
    // 0x38e510: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38e510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38e514:
    // 0x38e514: 0x60f809  jalr        $v1
label_38e518:
    if (ctx->pc == 0x38E518u) {
        ctx->pc = 0x38E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E514u;
        // 0x38e518: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E51Cu;
        goto label_38e51c;
    }
    ctx->pc = 0x38E514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38E51Cu);
        ctx->pc = 0x38E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E514u;
        // 0x38e518: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E514u, 0x38E51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E51Cu;
label_38e51c:
    // 0x38e51c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e520:
    // 0x38e520: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e524:
    // 0x38e524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38e524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e528:
    // 0x38e528: 0x10000007  b           . + 4 + (0x7 << 2)
label_38e52c:
    if (ctx->pc == 0x38E52Cu) {
        ctx->pc = 0x38E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E528u;
        // 0x38e52c: 0x24a50e08  addiu       $a1, $a1, 0xE08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E530u;
        goto label_38e530;
    }
    ctx->pc = 0x38E528u;
    {
        const bool branch_taken_0x38e528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E528u;
        // 0x38e52c: 0x24a50e08  addiu       $a1, $a1, 0xE08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e528) {
            ctx->pc = 0x38E548u;
            goto label_38e548;
        }
    }
    ctx->pc = 0x38E530u;
label_38e530:
    // 0x38e530: 0xc0e38de  jal         func_38E378
label_38e534:
    if (ctx->pc == 0x38E534u) {
        ctx->pc = 0x38E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E530u;
        // 0x38e534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E538u;
        goto label_38e538;
    }
    ctx->pc = 0x38E530u;
    SET_GPR_U32(ctx, 31, 0x38E538u);
    ctx->pc = 0x38E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E530u;
    // 0x38e534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E378u;
    goto label_38e378;
    ctx->pc = 0x38E538u;
label_38e538:
    // 0x38e538: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e53c:
    // 0x38e53c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e53cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e540:
    // 0x38e540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38e540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e544:
    // 0x38e544: 0x24a50e18  addiu       $a1, $a1, 0xE18
    ctx->pc = 0x38e544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
label_38e548:
    // 0x38e548: 0xc0e3cea  jal         func_38F3A8
label_38e54c:
    if (ctx->pc == 0x38E54Cu) {
        ctx->pc = 0x38E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E548u;
        // 0x38e54c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E550u;
        goto label_38e550;
    }
    ctx->pc = 0x38E548u;
    SET_GPR_U32(ctx, 31, 0x38E550u);
    ctx->pc = 0x38E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E548u;
    // 0x38e54c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E548u, 0x38E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E550u;
label_38e550:
    // 0x38e550: 0x10000010  b           . + 4 + (0x10 << 2)
label_38e554:
    if (ctx->pc == 0x38E554u) {
        ctx->pc = 0x38E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E550u;
        // 0x38e554: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E558u;
        goto label_38e558;
    }
    ctx->pc = 0x38E550u;
    {
        const bool branch_taken_0x38e550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E550u;
        // 0x38e554: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e550) {
            ctx->pc = 0x38E594u;
            goto label_38e594;
        }
    }
    ctx->pc = 0x38E558u;
label_38e558:
    // 0x38e558: 0xc0e38de  jal         func_38E378
label_38e55c:
    if (ctx->pc == 0x38E55Cu) {
        ctx->pc = 0x38E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E558u;
        // 0x38e55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E560u;
        goto label_38e560;
    }
    ctx->pc = 0x38E558u;
    SET_GPR_U32(ctx, 31, 0x38E560u);
    ctx->pc = 0x38E55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E558u;
    // 0x38e55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E378u;
    goto label_38e378;
    ctx->pc = 0x38E560u;
label_38e560:
    // 0x38e560: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x38e560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38e564:
    // 0x38e564: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x38e564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_38e568:
    // 0x38e568: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x38e568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38e56c:
    // 0x38e56c: 0x846400e0  lh          $a0, 0xE0($v1)
    ctx->pc = 0x38e56cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 224)));
label_38e570:
    // 0x38e570: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x38e570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
label_38e574:
    // 0x38e574: 0x40f809  jalr        $v0
label_38e578:
    if (ctx->pc == 0x38E578u) {
        ctx->pc = 0x38E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E574u;
        // 0x38e578: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E57Cu;
        goto label_38e57c;
    }
    ctx->pc = 0x38E574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E57Cu);
        ctx->pc = 0x38E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E574u;
        // 0x38e578: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E574u, 0x38E57Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E57Cu;
label_38e57c:
    // 0x38e57c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38e57cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38e580:
    // 0x38e580: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x38e580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_38e584:
    // 0x38e584: 0xc115d5a  jal         func_457568
label_38e588:
    if (ctx->pc == 0x38E588u) {
        ctx->pc = 0x38E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E584u;
        // 0x38e588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E58Cu;
        goto label_38e58c;
    }
    ctx->pc = 0x38E584u;
    SET_GPR_U32(ctx, 31, 0x38E58Cu);
    ctx->pc = 0x38E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E584u;
    // 0x38e588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E584u, 0x38E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E58Cu;
label_38e58c:
    // 0x38e58c: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x38e58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_38e590:
    // 0x38e590: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38e590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38e594:
    // 0x38e594: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38e594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e598:
    // 0x38e598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38e598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38e59c:
    // 0x38e59c: 0x3e00008  jr          $ra
label_38e5a0:
    if (ctx->pc == 0x38E5A0u) {
        ctx->pc = 0x38E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E59Cu;
        // 0x38e5a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E5A4u;
        goto label_38e5a4;
    }
    ctx->pc = 0x38E59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E59Cu;
        // 0x38e5a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E5A4u;
label_38e5a4:
    // 0x38e5a4: 0x0  nop
    ctx->pc = 0x38e5a4u;
    // NOP
}
