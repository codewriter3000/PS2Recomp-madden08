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

// Function: sub_005272E0
// Address: 0x5272e0 - 0x5278f8
void sub_005272E0_0x5272e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005272E0_0x5272e0");
#endif

    switch (ctx->pc) {
        case 0x52733cu: goto label_52733c;
        case 0x52735cu: goto label_52735c;
        case 0x52737cu: goto label_52737c;
        case 0x527384u: goto label_527384;
        case 0x5273a8u: goto label_5273a8;
        case 0x5273c4u: goto label_5273c4;
        case 0x52748cu: goto label_52748c;
        case 0x52752cu: goto label_52752c;
        case 0x5275a4u: goto label_5275a4;
        case 0x5275ecu: goto label_5275ec;
        case 0x527618u: goto label_527618;
        case 0x527634u: goto label_527634;
        case 0x52763cu: goto label_52763c;
        case 0x52764cu: goto label_52764c;
        case 0x527654u: goto label_527654;
        case 0x527660u: goto label_527660;
        case 0x527684u: goto label_527684;
        case 0x5276a8u: goto label_5276a8;
        case 0x52773cu: goto label_52773c;
        default: break;
    }

    ctx->pc = 0x5272e0u;

    // 0x5272e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5272e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5272e4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x5272e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x5272e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5272e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5272ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5272ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5272f0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5272f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5272f4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5272f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5272f8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5272f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5272fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5272fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527300: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x527300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x527304: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x527304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x527308: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x527308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52730c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x52730cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x527310: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x527310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x527314: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x527314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x527318: 0x24692598  addiu       $t1, $v1, 0x2598
    ctx->pc = 0x527318u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 9624));
    // 0x52731c: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x52731cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x527320: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x527320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x527324: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x527324u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x8B25A0u));
    // 0x527328: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x527328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52732c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x52732cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x527330: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x527330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x527334: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x527334u;
    SET_GPR_U32(ctx, 31, 0x52733Cu);
    ctx->pc = 0x527338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527334u;
    // 0x527338: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x527334u, 0x52733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52733Cu;
label_52733c:
    // 0x52733c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x52733cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x527340: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x527340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x527344: 0x2470b378  addiu       $s0, $v1, -0x4C88
    ctx->pc = 0x527344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947704));
    // 0x527348: 0x86020082  lh          $v0, 0x82($s0)
    ctx->pc = 0x527348u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x52734c: 0x10440016  beq         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x52734Cu;
    {
        const bool branch_taken_0x52734c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x527350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52734Cu;
        // 0x527350: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52734c) {
            ctx->pc = 0x5273A8u;
            goto label_5273a8;
        }
    }
    ctx->pc = 0x527354u;
    // 0x527354: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x527354u;
    SET_GPR_U32(ctx, 31, 0x52735Cu);
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x527354u, 0x52735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52735Cu;
label_52735c:
    // 0x52735c: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x52735cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x527360: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x527360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x527364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527368: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x527368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x52736c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52736Cu;
    {
        const bool branch_taken_0x52736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x527370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52736Cu;
        // 0x527370: 0xe6000074  swc1        $f0, 0x74($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52736c) {
            ctx->pc = 0x527384u;
            goto label_527384;
        }
    }
    ctx->pc = 0x527374u;
    // 0x527374: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x527374u;
    SET_GPR_U32(ctx, 31, 0x52737Cu);
    ctx->pc = 0x527378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527374u;
    // 0x527378: 0xae000084  sw          $zero, 0x84($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x527374u, 0x52737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52737Cu;
label_52737c:
    // 0x52737c: 0xc164b84  jal         func_592E10
    ctx->pc = 0x52737Cu;
    SET_GPR_U32(ctx, 31, 0x527384u);
    ctx->pc = 0x527380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52737Cu;
    // 0x527380: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x52737Cu, 0x527384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527384u;
label_527384:
    // 0x527384: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x527384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x527388: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x527388u;
    {
        const bool branch_taken_0x527388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x527388) {
            ctx->pc = 0x52738Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527388u;
            // 0x52738c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5273ACu;
            goto label_5273ac;
        }
    }
    ctx->pc = 0x527390u;
    // 0x527390: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x527390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x527394: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x527394u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
    // 0x527398: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x527398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x52739c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x52739cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5273a0: 0xc165096  jal         func_594258
    ctx->pc = 0x5273A0u;
    SET_GPR_U32(ctx, 31, 0x5273A8u);
    ctx->pc = 0x5273A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5273A0u;
    // 0x5273a4: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594258u, 0x5273A0u, 0x5273A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5273A8u;
label_5273a8:
    // 0x5273a8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5273a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5273ac:
    // 0x5273ac: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x5273acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x5273b0: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x5273b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x5273b4: 0x50500004  beql        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5273B4u;
    {
        const bool branch_taken_0x5273b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5273b4) {
            ctx->pc = 0x5273B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5273B4u;
            // 0x5273b8: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5273C8u;
            goto label_5273c8;
        }
    }
    ctx->pc = 0x5273BCu;
    // 0x5273bc: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x5273BCu;
    SET_GPR_U32(ctx, 31, 0x5273C4u);
    ctx->pc = 0x5273C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5273BCu;
    // 0x5273c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x5273BCu, 0x5273C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5273C4u;
label_5273c4:
    // 0x5273c4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5273c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5273c8:
    // 0x5273c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x5273c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5273cc: 0x28430024  slti        $v1, $v0, 0x24
    ctx->pc = 0x5273ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x5273d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5273D0u;
    {
        const bool branch_taken_0x5273d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5273D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5273D0u;
        // 0x5273d4: 0x28420022  slti        $v0, $v0, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)34) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5273d0) {
            ctx->pc = 0x5273E0u;
            goto label_5273e0;
        }
    }
    ctx->pc = 0x5273D8u;
    // 0x5273d8: 0x50400140  beql        $v0, $zero, . + 4 + (0x140 << 2)
    ctx->pc = 0x5273D8u;
    {
        const bool branch_taken_0x5273d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5273d8) {
            ctx->pc = 0x5273DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5273D8u;
            // 0x5273dc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5278DCu;
            goto label_5278dc;
        }
    }
    ctx->pc = 0x5273E0u;
label_5273e0:
    // 0x5273e0: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x5273e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x5273e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x5273e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5273e8: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x5273e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x5273ec: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5273ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5273f0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5273F0u;
    {
        const bool branch_taken_0x5273f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5273F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5273F0u;
        // 0x5273f4: 0x3c02004e  lui         $v0, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5273f0) {
            ctx->pc = 0x527448u;
            goto label_527448;
        }
    }
    ctx->pc = 0x5273F8u;
    // 0x5273f8: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x5273f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x5273fc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5273fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x527400: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x527400u;
    {
        const bool branch_taken_0x527400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x527404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527400u;
        // 0x527404: 0x3c0200b1  lui         $v0, 0xB1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)177 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527400) {
            ctx->pc = 0x527410u;
            goto label_527410;
        }
    }
    ctx->pc = 0x527408u;
    // 0x527408: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x527408u;
    {
        const bool branch_taken_0x527408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527408u;
        // 0x52740c: 0x701023  subu        $v0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527408) {
            ctx->pc = 0x527450u;
            goto label_527450;
        }
    }
    ctx->pc = 0x527410u;
label_527410:
    // 0x527410: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x527410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x527414: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x527414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x527418: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x527418u;
    {
        const bool branch_taken_0x527418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x527418) {
            ctx->pc = 0x52741Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527418u;
            // 0x52741c: 0x3c0200ce  lui         $v0, 0xCE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)206 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52742Cu;
            goto label_52742c;
        }
    }
    ctx->pc = 0x527420u;
    // 0x527420: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x527420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x527424: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x527424u;
    {
        const bool branch_taken_0x527424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527424u;
        // 0x527428: 0x344238e3  ori         $v0, $v0, 0x38E3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
        ctx->in_delay_slot = false;
        if (branch_taken_0x527424) {
            ctx->pc = 0x527450u;
            goto label_527450;
        }
    }
    ctx->pc = 0x52742Cu;
label_52742c:
    // 0x52742c: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x52742cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x527430: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x527430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x527434: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x527434u;
    {
        const bool branch_taken_0x527434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x527438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527434u;
        // 0x527438: 0x3c02ff40  lui         $v0, 0xFF40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65344 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527434) {
            ctx->pc = 0x527448u;
            goto label_527448;
        }
    }
    ctx->pc = 0x52743Cu;
    // 0x52743c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x52743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x527440: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x527440u;
    {
        const bool branch_taken_0x527440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527440u;
        // 0x527444: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527440) {
            ctx->pc = 0x527450u;
            goto label_527450;
        }
    }
    ctx->pc = 0x527448u;
label_527448:
    // 0x527448: 0x3c02fff1  lui         $v0, 0xFFF1
    ctx->pc = 0x527448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65521 << 16));
    // 0x52744c: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x52744cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
label_527450:
    // 0x527450: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x527450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x527454: 0x2642b378  addiu       $v0, $s2, -0x4C88
    ctx->pc = 0x527454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x527458: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x527458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52745c: 0x90430091  lbu         $v1, 0x91($v0)
    ctx->pc = 0x52745cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 145)));
    // 0x527460: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x527460u;
    {
        const bool branch_taken_0x527460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x527464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527460u;
        // 0x527464: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527460) {
            ctx->pc = 0x527484u;
            goto label_527484;
        }
    }
    ctx->pc = 0x527468u;
    // 0x527468: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x527468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x52746c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x52746cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x527470: 0x3c130080  lui         $s3, 0x80
    ctx->pc = 0x527470u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)128 << 16));
    // 0x527474: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x527474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x527478: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x527478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x52747c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x52747cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x527480: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x527480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_527484:
    // 0x527484: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x527484u;
    SET_GPR_U32(ctx, 31, 0x52748Cu);
    ctx->pc = 0x527488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527484u;
    // 0x527488: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x527484u, 0x52748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52748Cu;
label_52748c:
    // 0x52748c: 0x5602000c  bnel        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x52748Cu;
    {
        const bool branch_taken_0x52748c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x52748c) {
            ctx->pc = 0x527490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52748Cu;
            // 0x527490: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5274C0u;
            goto label_5274c0;
        }
    }
    ctx->pc = 0x527494u;
    // 0x527494: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x527494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x527498: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x527498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x52749c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x52749cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5274a0: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x5274a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x5274a4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x5274a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x5274a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5274a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5274ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5274acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5274b0: 0xa39824  and         $s3, $a1, $v1
    ctx->pc = 0x5274b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x5274b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5274b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5274b8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5274b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x5274bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5274bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5274c0:
    // 0x5274c0: 0x3c01413a  lui         $at, 0x413A
    ctx->pc = 0x5274c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16698 << 16));
    // 0x5274c4: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x5274c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x5274c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5274c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5274cc: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5274ccu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x5274d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5274d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5274d4: 0x0  nop
    ctx->pc = 0x5274d4u;
    // NOP
    // 0x5274d8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5274D8u;
    {
        const bool branch_taken_0x5274d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5274DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5274D8u;
        // 0x5274dc: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5274d8) {
            ctx->pc = 0x527534u;
            goto label_527534;
        }
    }
    ctx->pc = 0x5274E0u;
    // 0x5274e0: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5274E0u;
    {
        const bool branch_taken_0x5274e0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x5274e0) {
            ctx->pc = 0x527534u;
            goto label_527534;
        }
    }
    ctx->pc = 0x5274E8u;
    // 0x5274e8: 0x3c013d2d  lui         $at, 0x3D2D
    ctx->pc = 0x5274e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15661 << 16));
    // 0x5274ec: 0x34211207  ori         $at, $at, 0x1207
    ctx->pc = 0x5274ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4615);
    // 0x5274f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5274f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5274f4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5274f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5274f8: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x5274f8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5274fc: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x5274fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527500: 0x0  nop
    ctx->pc = 0x527500u;
    // NOP
    // 0x527504: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x527504u;
    {
        const bool branch_taken_0x527504 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x527504) {
            ctx->pc = 0x527508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527504u;
            // 0x527508: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52751Cu;
            goto label_52751c;
        }
    }
    ctx->pc = 0x52750Cu;
    // 0x52750c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52750cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x527510: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527514: 0x0  nop
    ctx->pc = 0x527514u;
    // NOP
    // 0x527518: 0x46006329  min.s       $f12, $f12, $f0
    ctx->pc = 0x527518u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
label_52751c:
    // 0x52751c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x52751cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x527520: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x527520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527524: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x527524u;
    SET_GPR_U32(ctx, 31, 0x52752Cu);
    ctx->pc = 0x527528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527524u;
    // 0x527528: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x527524u, 0x52752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52752Cu;
label_52752c:
    // 0x52752c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x52752Cu;
    {
        const bool branch_taken_0x52752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52752Cu;
        // 0x527530: 0x2646b378  addiu       $a2, $s2, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52752c) {
            ctx->pc = 0x5275A8u;
            goto label_5275a8;
        }
    }
    ctx->pc = 0x527534u;
label_527534:
    // 0x527534: 0x3c01c13a  lui         $at, 0xC13A
    ctx->pc = 0x527534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49466 << 16));
    // 0x527538: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x527538u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x52753c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52753cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527540: 0x0  nop
    ctx->pc = 0x527540u;
    // NOP
    // 0x527544: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x527544u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527548: 0x0  nop
    ctx->pc = 0x527548u;
    // NOP
    // 0x52754c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x52754Cu;
    {
        const bool branch_taken_0x52754c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x527550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52754Cu;
        // 0x527550: 0x2646b378  addiu       $a2, $s2, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52754c) {
            ctx->pc = 0x5275A8u;
            goto label_5275a8;
        }
    }
    ctx->pc = 0x527554u;
    // 0x527554: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x527554u;
    {
        const bool branch_taken_0x527554 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x527554) {
            ctx->pc = 0x5275A8u;
            goto label_5275a8;
        }
    }
    ctx->pc = 0x52755Cu;
    // 0x52755c: 0x3c013d2d  lui         $at, 0x3D2D
    ctx->pc = 0x52755cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15661 << 16));
    // 0x527560: 0x34211207  ori         $at, $at, 0x1207
    ctx->pc = 0x527560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4615);
    // 0x527564: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527568: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x527568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x52756c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52756cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527570: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x527570u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x527574: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x527574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527578: 0x0  nop
    ctx->pc = 0x527578u;
    // NOP
    // 0x52757c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x52757Cu;
    {
        const bool branch_taken_0x52757c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52757c) {
            ctx->pc = 0x527580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52757Cu;
            // 0x527580: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x527590u;
            goto label_527590;
        }
    }
    ctx->pc = 0x527584u;
    // 0x527584: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x527584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527588: 0x0  nop
    ctx->pc = 0x527588u;
    // NOP
    // 0x52758c: 0x46006329  min.s       $f12, $f12, $f0
    ctx->pc = 0x52758cu;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
label_527590:
    // 0x527590: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x527590u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x527594: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x527594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x527598: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x527598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52759c: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x52759Cu;
    SET_GPR_U32(ctx, 31, 0x5275A4u);
    ctx->pc = 0x5275A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52759Cu;
    // 0x5275a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x52759Cu, 0x5275A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5275A4u;
label_5275a4:
    // 0x5275a4: 0x2646b378  addiu       $a2, $s2, -0x4C88
    ctx->pc = 0x5275a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
label_5275a8:
    // 0x5275a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5275a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5275ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5275acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5275b0: 0xc4c00070  lwc1        $f0, 0x70($a2)
    ctx->pc = 0x5275b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5275b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5275b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5275b8: 0x0  nop
    ctx->pc = 0x5275b8u;
    // NOP
    // 0x5275bc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5275BCu;
    {
        const bool branch_taken_0x5275bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5275C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5275BCu;
        // 0x5275c0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5275bc) {
            ctx->pc = 0x5275F4u;
            goto label_5275f4;
        }
    }
    ctx->pc = 0x5275C4u;
    // 0x5275c4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5275c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x5275c8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5275C8u;
    {
        const bool branch_taken_0x5275c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5275CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5275C8u;
        // 0x5275cc: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5275c8) {
            ctx->pc = 0x5275F8u;
            goto label_5275f8;
        }
    }
    ctx->pc = 0x5275D0u;
    // 0x5275d0: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x5275d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x5275d4: 0x8cc60044  lw          $a2, 0x44($a2)
    ctx->pc = 0x5275d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x5275d8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5275d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5275dc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5275dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5275e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5275e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5275e4: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x5275E4u;
    SET_GPR_U32(ctx, 31, 0x5275ECu);
    ctx->pc = 0x5275E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5275E4u;
    // 0x5275e8: 0x52823  negu        $a1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x5275E4u, 0x5275ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5275ECu;
label_5275ec:
    // 0x5275ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5275ECu;
    {
        const bool branch_taken_0x5275ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5275F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5275ECu;
        // 0x5275f0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5275ec) {
            ctx->pc = 0x52761Cu;
            goto label_52761c;
        }
    }
    ctx->pc = 0x5275F4u;
label_5275f4:
    // 0x5275f4: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x5275f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5275f8:
    // 0x5275f8: 0x2642b378  addiu       $v0, $s2, -0x4C88
    ctx->pc = 0x5275f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x5275fc: 0x8c460044  lw          $a2, 0x44($v0)
    ctx->pc = 0x5275fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x527600: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x527600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x527604: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x527604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x527608: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x527608u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52760c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52760cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x527610: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x527610u;
    SET_GPR_U32(ctx, 31, 0x527618u);
    ctx->pc = 0x527614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527610u;
    // 0x527614: 0x52823  negu        $a1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x527610u, 0x527618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527618u;
label_527618:
    // 0x527618: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x527618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_52761c:
    // 0x52761c: 0x2643b378  addiu       $v1, $s2, -0x4C88
    ctx->pc = 0x52761cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x527620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x527620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527624: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x527624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527628: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x527628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x52762c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x52762Cu;
    SET_GPR_U32(ctx, 31, 0x527634u);
    ctx->pc = 0x527630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52762Cu;
    // 0x527630: 0x23023  negu        $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x52762Cu, 0x527634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527634u;
label_527634:
    // 0x527634: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x527634u;
    SET_GPR_U32(ctx, 31, 0x52763Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x527634u, 0x52763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52763Cu;
label_52763c:
    // 0x52763c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x52763cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x527640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x527640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527644: 0xc14750a  jal         func_51D428
    ctx->pc = 0x527644u;
    SET_GPR_U32(ctx, 31, 0x52764Cu);
    ctx->pc = 0x527648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527644u;
    // 0x527648: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x527644u, 0x52764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52764Cu;
label_52764c:
    // 0x52764c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52764Cu;
    SET_GPR_U32(ctx, 31, 0x527654u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52764Cu, 0x527654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527654u;
label_527654:
    // 0x527654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x527654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527658: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x527658u;
    SET_GPR_U32(ctx, 31, 0x527660u);
    ctx->pc = 0x52765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527658u;
    // 0x52765c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x527658u, 0x527660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527660u;
label_527660:
    // 0x527660: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x527660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x527664: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x527664u;
    {
        const bool branch_taken_0x527664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x527668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527664u;
        // 0x527668: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527664) {
            ctx->pc = 0x527690u;
            goto label_527690;
        }
    }
    ctx->pc = 0x52766Cu;
    // 0x52766c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52766cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527670: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x527670u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x527674: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x527674u;
    {
        const bool branch_taken_0x527674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x527678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527674u;
        // 0x527678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527674) {
            ctx->pc = 0x5276A0u;
            goto label_5276a0;
        }
    }
    ctx->pc = 0x52767Cu;
    // 0x52767c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x52767Cu;
    SET_GPR_U32(ctx, 31, 0x527684u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x52767Cu, 0x527684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527684u;
label_527684:
    // 0x527684: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x527684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x527688: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x527688u;
    {
        const bool branch_taken_0x527688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527688u;
        // 0x52768c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527688) {
            ctx->pc = 0x5276A0u;
            goto label_5276a0;
        }
    }
    ctx->pc = 0x527690u;
label_527690:
    // 0x527690: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x527690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x527694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527698: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x527698u;
    {
        const bool branch_taken_0x527698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x527698) {
            ctx->pc = 0x5276ACu;
            goto label_5276ac;
        }
    }
    ctx->pc = 0x5276A0u;
label_5276a0:
    // 0x5276a0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x5276A0u;
    SET_GPR_U32(ctx, 31, 0x5276A8u);
    ctx->pc = 0x5276A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5276A0u;
    // 0x5276a4: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x5276A0u, 0x5276A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5276A8u;
label_5276a8:
    // 0x5276a8: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5276a8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_5276ac:
    // 0x5276ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5276acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5276b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5276b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5276b4: 0x2642b378  addiu       $v0, $s2, -0x4C88
    ctx->pc = 0x5276b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x5276b8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5276b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5276bc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5276bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5276c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5276c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5276c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5276c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5276c8: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x5276c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x5276cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5276ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5276d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5276d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5276d4: 0xc441006c  lwc1        $f1, 0x6C($v0)
    ctx->pc = 0x5276d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5276d8: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x5276d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5276dc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5276dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5276e0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5276e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5276e4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5276e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5276e8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5276e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5276ec: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x5276ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5276f0: 0x0  nop
    ctx->pc = 0x5276f0u;
    // NOP
    // 0x5276f4: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5276F4u;
    {
        const bool branch_taken_0x5276f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5276f4) {
            ctx->pc = 0x5276F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5276F4u;
            // 0x5276f8: 0x46002046  mov.s       $f1, $f4 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52770Cu;
            goto label_52770c;
        }
    }
    ctx->pc = 0x5276FCu;
    // 0x5276fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5276fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x527700: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527704: 0x0  nop
    ctx->pc = 0x527704u;
    // NOP
    // 0x527708: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x527708u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_52770c:
    // 0x52770c: 0xe441006c  swc1        $f1, 0x6C($v0)
    ctx->pc = 0x52770cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    // 0x527710: 0x2650b378  addiu       $s0, $s2, -0x4C88
    ctx->pc = 0x527710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x527714: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x527714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x527718: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52771c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52771cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527720: 0xc60c006c  lwc1        $f12, 0x6C($s0)
    ctx->pc = 0x527720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x527724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x527724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527728: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x527728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x52772c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52772cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527730: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x527730u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x527734: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x527734u;
    SET_GPR_U32(ctx, 31, 0x52773Cu);
    ctx->pc = 0x527738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527734u;
    // 0x527738: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x527734u, 0x52773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52773Cu;
label_52773c:
    // 0x52773c: 0xc6010070  lwc1        $f1, 0x70($s0)
    ctx->pc = 0x52773cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527740: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x527740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x527744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527748: 0x0  nop
    ctx->pc = 0x527748u;
    // NOP
    // 0x52774c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52774cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527750: 0x0  nop
    ctx->pc = 0x527750u;
    // NOP
    // 0x527754: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x527754u;
    {
        const bool branch_taken_0x527754 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x527758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527754u;
        // 0x527758: 0x2642b378  addiu       $v0, $s2, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527754) {
            ctx->pc = 0x527858u;
            goto label_527858;
        }
    }
    ctx->pc = 0x52775Cu;
    // 0x52775c: 0x92020090  lbu         $v0, 0x90($s0)
    ctx->pc = 0x52775cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x527760: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x527760u;
    {
        const bool branch_taken_0x527760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x527764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527760u;
        // 0x527764: 0x2642b378  addiu       $v0, $s2, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527760) {
            ctx->pc = 0x527858u;
            goto label_527858;
        }
    }
    ctx->pc = 0x527768u;
    // 0x527768: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x527768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52776c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x52776cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527770: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x527770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x527774: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x527774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x527778: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x527778u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x52777c: 0xc6030030  lwc1        $f3, 0x30($s0)
    ctx->pc = 0x52777cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x527780: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x527780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x527784: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527788: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x527788u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x52778c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x52778cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527790: 0x0  nop
    ctx->pc = 0x527790u;
    // NOP
    // 0x527794: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x527794u;
    {
        const bool branch_taken_0x527794 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x527798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527794u;
        // 0x527798: 0xc604006c  lwc1        $f4, 0x6C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527794) {
            ctx->pc = 0x5277BCu;
            goto label_5277bc;
        }
    }
    ctx->pc = 0x52779Cu;
    // 0x52779c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x52779cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5277a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5277a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5277a4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5277a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5277a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5277a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5277ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5277acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5277b0: 0x46001029  min.s       $f0, $f2, $f0
    ctx->pc = 0x5277b0u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
    // 0x5277b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5277B4u;
    {
        const bool branch_taken_0x5277b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5277B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5277B4u;
        // 0x5277b8: 0x46040002  mul.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5277b4) {
            ctx->pc = 0x5277CCu;
            goto label_5277cc;
        }
    }
    ctx->pc = 0x5277BCu;
label_5277bc:
    // 0x5277bc: 0x46012002  mul.s       $f0, $f4, $f1
    ctx->pc = 0x5277bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x5277c0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5277c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5277c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5277c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5277c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5277c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5277cc:
    // 0x5277cc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x5277ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x5277d0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5277d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5277d4: 0x46001940  add.s       $f5, $f3, $f0
    ctx->pc = 0x5277d4u;
    ctx->f[5] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x5277d8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5277d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5277dc: 0x2642b378  addiu       $v0, $s2, -0x4C88
    ctx->pc = 0x5277dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x5277e0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5277e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5277e4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5277e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5277e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5277e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5277ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5277ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5277f0: 0xc4430034  lwc1        $f3, 0x34($v0)
    ctx->pc = 0x5277f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5277f4: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5277f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5277f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5277f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5277fc: 0xc444006c  lwc1        $f4, 0x6C($v0)
    ctx->pc = 0x5277fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x527800: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x527800u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x527804: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x527804u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527808: 0x0  nop
    ctx->pc = 0x527808u;
    // NOP
    // 0x52780c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x52780Cu;
    {
        const bool branch_taken_0x52780c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x527810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52780Cu;
        // 0x527810: 0xe7a50010  swc1        $f5, 0x10($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52780c) {
            ctx->pc = 0x527834u;
            goto label_527834;
        }
    }
    ctx->pc = 0x527814u;
    // 0x527814: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x527814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x527818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52781c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x52781cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x527820: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x527820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x527824: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527828: 0x46001029  min.s       $f0, $f2, $f0
    ctx->pc = 0x527828u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
    // 0x52782c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x52782Cu;
    {
        const bool branch_taken_0x52782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52782Cu;
        // 0x527830: 0x46040002  mul.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52782c) {
            ctx->pc = 0x527844u;
            goto label_527844;
        }
    }
    ctx->pc = 0x527834u;
label_527834:
    // 0x527834: 0x46012002  mul.s       $f0, $f4, $f1
    ctx->pc = 0x527834u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x527838: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x527838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x52783c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52783cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x527840: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_527844:
    // 0x527844: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x527844u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x527848: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x527848u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52784c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x52784cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x527850: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x527850u;
    {
        const bool branch_taken_0x527850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527850u;
        // 0x527854: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527850) {
            ctx->pc = 0x52788Cu;
            goto label_52788c;
        }
    }
    ctx->pc = 0x527858u;
label_527858:
    // 0x527858: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x527858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x52785c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52785cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x527860: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x527860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x527864: 0xc4420034  lwc1        $f2, 0x34($v0)
    ctx->pc = 0x527864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527868: 0xc4430030  lwc1        $f3, 0x30($v0)
    ctx->pc = 0x527868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52786c: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x52786cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x527870: 0x46001847  neg.s       $f1, $f3
    ctx->pc = 0x527870u;
    ctx->f[1] = FPU_NEG_S(ctx->f[3]);
    // 0x527874: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x527874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x527878: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x527878u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x52787c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x52787cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x527880: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x527880u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x527884: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x527884u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x527888: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x527888u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_52788c:
    // 0x52788c: 0x2642b378  addiu       $v0, $s2, -0x4C88
    ctx->pc = 0x52788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x527890: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x527890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x527894: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527898: 0xc440006c  lwc1        $f0, 0x6C($v0)
    ctx->pc = 0x527898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52789c: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x52789cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x5278a0: 0xc7a50000  lwc1        $f5, 0x0($sp)
    ctx->pc = 0x5278a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5278a4: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x5278a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x5278a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5278a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5278ac: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x5278acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5278b0: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5278b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5278b4: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5278b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5278b8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x5278b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5278bc: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x5278bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x5278c0: 0xe4420030  swc1        $f2, 0x30($v0)
    ctx->pc = 0x5278c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x5278c4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x5278c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5278c8: 0xe4450024  swc1        $f5, 0x24($v0)
    ctx->pc = 0x5278c8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x5278cc: 0xe4840004  swc1        $f4, 0x4($a0)
    ctx->pc = 0x5278ccu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x5278d0: 0xe4630004  swc1        $f3, 0x4($v1)
    ctx->pc = 0x5278d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x5278d4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5278d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5278d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5278d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5278dc:
    // 0x5278dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5278dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5278e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5278e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5278e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5278e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5278e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5278e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5278ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5278ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5278F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5278ECu;
        // 0x5278f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5278ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5278F4u;
    // 0x5278f4: 0x0  nop
    ctx->pc = 0x5278f4u;
    // NOP
}
