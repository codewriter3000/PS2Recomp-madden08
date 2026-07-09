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

// Function: FUN_0062a288
// Address: 0x62a288 - 0x62ac58
void FUN_0062a288_0x62a288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062a288_0x62a288");
#endif

    switch (ctx->pc) {
        case 0x62a2e8u: goto label_62a2e8;
        case 0x62a30cu: goto label_62a30c;
        case 0x62a374u: goto label_62a374;
        case 0x62a380u: goto label_62a380;
        case 0x62a390u: goto label_62a390;
        case 0x62a3bcu: goto label_62a3bc;
        case 0x62a3e0u: goto label_62a3e0;
        case 0x62a3f0u: goto label_62a3f0;
        case 0x62a4b0u: goto label_62a4b0;
        case 0x62a4dcu: goto label_62a4dc;
        case 0x62a4ecu: goto label_62a4ec;
        case 0x62a4fcu: goto label_62a4fc;
        case 0x62a580u: goto label_62a580;
        case 0x62a59cu: goto label_62a59c;
        case 0x62a5b4u: goto label_62a5b4;
        case 0x62a5bcu: goto label_62a5bc;
        case 0x62a5d0u: goto label_62a5d0;
        case 0x62a5dcu: goto label_62a5dc;
        case 0x62a5e8u: goto label_62a5e8;
        case 0x62a5f8u: goto label_62a5f8;
        case 0x62a60cu: goto label_62a60c;
        case 0x62a628u: goto label_62a628;
        case 0x62a630u: goto label_62a630;
        case 0x62a640u: goto label_62a640;
        case 0x62a654u: goto label_62a654;
        case 0x62a6b4u: goto label_62a6b4;
        case 0x62a6bcu: goto label_62a6bc;
        case 0x62a6d0u: goto label_62a6d0;
        case 0x62a6dcu: goto label_62a6dc;
        case 0x62a6e8u: goto label_62a6e8;
        case 0x62a7c0u: goto label_62a7c0;
        case 0x62a800u: goto label_62a800;
        case 0x62a814u: goto label_62a814;
        case 0x62a8a0u: goto label_62a8a0;
        case 0x62a8c0u: goto label_62a8c0;
        case 0x62a8f8u: goto label_62a8f8;
        case 0x62a914u: goto label_62a914;
        case 0x62a980u: goto label_62a980;
        case 0x62a9c4u: goto label_62a9c4;
        case 0x62aa30u: goto label_62aa30;
        case 0x62aa7cu: goto label_62aa7c;
        case 0x62aa8cu: goto label_62aa8c;
        case 0x62aabcu: goto label_62aabc;
        case 0x62aad0u: goto label_62aad0;
        case 0x62aaf4u: goto label_62aaf4;
        case 0x62ab3cu: goto label_62ab3c;
        case 0x62ab68u: goto label_62ab68;
        default: break;
    }

    ctx->pc = 0x62a288u;

    // 0x62a288: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x62a288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x62a28c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x62a28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x62a290: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x62a290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x62a294: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x62a294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a298: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x62a298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x62a29c: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x62a29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x62a2a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x62a2a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a2a4: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x62a2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x62a2a8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x62a2a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a2ac: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x62a2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x62a2b0: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x62a2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x62a2b4: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x62a2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x62a2b8: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x62a2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x62a2bc: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x62a2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x62a2c0: 0xe7bc0190  swc1        $f28, 0x190($sp)
    ctx->pc = 0x62a2c0u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x62a2c4: 0xe7bb0188  swc1        $f27, 0x188($sp)
    ctx->pc = 0x62a2c4u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x62a2c8: 0xe7ba0180  swc1        $f26, 0x180($sp)
    ctx->pc = 0x62a2c8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x62a2cc: 0xe7b90178  swc1        $f25, 0x178($sp)
    ctx->pc = 0x62a2ccu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x62a2d0: 0xe7b80170  swc1        $f24, 0x170($sp)
    ctx->pc = 0x62a2d0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x62a2d4: 0xe7b70168  swc1        $f23, 0x168($sp)
    ctx->pc = 0x62a2d4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x62a2d8: 0xe7b60160  swc1        $f22, 0x160($sp)
    ctx->pc = 0x62a2d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x62a2dc: 0xe7b50158  swc1        $f21, 0x158($sp)
    ctx->pc = 0x62a2dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x62a2e0: 0xc147480  jal         func_51D200
    ctx->pc = 0x62A2E0u;
    SET_GPR_U32(ctx, 31, 0x62A2E8u);
    ctx->pc = 0x62A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A2E0u;
    // 0x62a2e4: 0xe7b40150  swc1        $f20, 0x150($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x62A2E0u, 0x62A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A2E8u;
label_62a2e8:
    // 0x62a2e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62a2e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a2ec: 0x52200244  beql        $s1, $zero, . + 4 + (0x244 << 2)
    ctx->pc = 0x62A2ECu;
    {
        const bool branch_taken_0x62a2ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a2ec) {
            ctx->pc = 0x62A2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A2ECu;
            // 0x62a2f0: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62AC00u;
            goto label_62ac00;
        }
    }
    ctx->pc = 0x62A2F4u;
    // 0x62a2f4: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x62a2f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x62a2f8: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x62a2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x62a2fc: 0x54620240  bnel        $v1, $v0, . + 4 + (0x240 << 2)
    ctx->pc = 0x62A2FCu;
    {
        const bool branch_taken_0x62a2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62a2fc) {
            ctx->pc = 0x62A300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A2FCu;
            // 0x62a300: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62AC00u;
            goto label_62ac00;
        }
    }
    ctx->pc = 0x62A304u;
    // 0x62a304: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x62A304u;
    SET_GPR_U32(ctx, 31, 0x62A30Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x62A304u, 0x62A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A30Cu;
label_62a30c:
    // 0x62a30c: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x62a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x62a310: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x62a310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x62a314: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x62a314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x62a318: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62a318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x62a31c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x62a31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x62a320: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x62a320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x62a324: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x62a324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x62a328: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x62a328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x62a32c: 0x30840800  andi        $a0, $a0, 0x800
    ctx->pc = 0x62a32cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x62a330: 0x6ba50067  ldl         $a1, 0x67($sp)
    ctx->pc = 0x62a330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62a334: 0x6fa50060  ldr         $a1, 0x60($sp)
    ctx->pc = 0x62a334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x62a338: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x62a338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62a33c: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x62a33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62a340: 0x54800227  bnel        $a0, $zero, . + 4 + (0x227 << 2)
    ctx->pc = 0x62A340u;
    {
        const bool branch_taken_0x62a340 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x62a340) {
            ctx->pc = 0x62A344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A340u;
            // 0x62a344: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62ABE0u;
            goto label_62abe0;
        }
    }
    ctx->pc = 0x62A348u;
    // 0x62a348: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62a348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62a34c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x62a34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x62a350: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x62a350u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62a354: 0x10640221  beq         $v1, $a0, . + 4 + (0x221 << 2)
    ctx->pc = 0x62A354u;
    {
        const bool branch_taken_0x62a354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x62A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A354u;
        // 0x62a358: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a354) {
            ctx->pc = 0x62ABDCu;
            goto label_62abdc;
        }
    }
    ctx->pc = 0x62A35Cu;
    // 0x62a35c: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x62a35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x62a360: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x62a360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x62a364: 0xafa50098  sw          $a1, 0x98($sp)
    ctx->pc = 0x62a364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 5));
    // 0x62a368: 0xafa6009c  sw          $a2, 0x9C($sp)
    ctx->pc = 0x62a368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 6));
    // 0x62a36c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A36Cu;
    SET_GPR_U32(ctx, 31, 0x62A374u);
    ctx->pc = 0x62A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A36Cu;
    // 0x62a370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A36Cu, 0x62A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A374u;
label_62a374:
    // 0x62a374: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x62a374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a378: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62A378u;
    SET_GPR_U32(ctx, 31, 0x62A380u);
    ctx->pc = 0x62A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A378u;
    // 0x62a37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62A378u, 0x62A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A380u;
label_62a380:
    // 0x62a380: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62a380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62a384: 0x46000686  mov.s       $f26, $f0
    ctx->pc = 0x62a384u;
    ctx->f[26] = FPU_MOV_S(ctx->f[0]);
    // 0x62a388: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A388u;
    SET_GPR_U32(ctx, 31, 0x62A390u);
    ctx->pc = 0x62A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A388u;
    // 0x62a38c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A388u, 0x62A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A390u;
label_62a390:
    // 0x62a390: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62a390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62a394: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a398: 0x0  nop
    ctx->pc = 0x62a398u;
    // NOP
    // 0x62a39c: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x62a39cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a3a0: 0x0  nop
    ctx->pc = 0x62a3a0u;
    // NOP
    // 0x62a3a4: 0x4500020d  bc1f        . + 4 + (0x20D << 2)
    ctx->pc = 0x62A3A4u;
    {
        const bool branch_taken_0x62a3a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A3A4u;
        // 0x62a3a8: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a3a4) {
            ctx->pc = 0x62ABDCu;
            goto label_62abdc;
        }
    }
    ctx->pc = 0x62A3ACu;
    // 0x62a3ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62a3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a3b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x62a3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a3b4: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x62A3B4u;
    SET_GPR_U32(ctx, 31, 0x62A3BCu);
    ctx->pc = 0x62A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A3B4u;
    // 0x62a3b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x62A3B4u, 0x62A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A3BCu;
label_62a3bc:
    // 0x62a3bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62a3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a3c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x62a3c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a3c4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x62a3c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x62a3c8: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x62a3c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x62a3cc: 0x27aa0084  addiu       $t2, $sp, 0x84
    ctx->pc = 0x62a3ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x62a3d0: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x62a3d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x62a3d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62a3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a3d8: 0xc18abaa  jal         func_62AEA8
    ctx->pc = 0x62A3D8u;
    SET_GPR_U32(ctx, 31, 0x62A3E0u);
    ctx->pc = 0x62A3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A3D8u;
    // 0x62a3dc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62AEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AEA8u, 0x62A3D8u, 0x62A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A3E0u;
label_62a3e0:
    // 0x62a3e0: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x62a3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62a3e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62a3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a3e8: 0xc184082  jal         func_610208
    ctx->pc = 0x62A3E8u;
    SET_GPR_U32(ctx, 31, 0x62A3F0u);
    ctx->pc = 0x62A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A3E8u;
    // 0x62a3ec: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x62A3E8u, 0x62A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A3F0u;
label_62a3f0:
    // 0x62a3f0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62a3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62a3f4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x62a3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62a3f8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x62a3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x62a3fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62a3fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62a400: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62a400u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62a404: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x62a404u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a408: 0x0  nop
    ctx->pc = 0x62a408u;
    // NOP
    // 0x62a40c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x62A40Cu;
    {
        const bool branch_taken_0x62a40c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A40Cu;
        // 0x62a410: 0xc7a20020  lwc1        $f2, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a40c) {
            ctx->pc = 0x62A448u;
            goto label_62a448;
        }
    }
    ctx->pc = 0x62A414u;
    // 0x62a414: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x62a414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x62a418: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62a418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62a41c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x62a41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62a420: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x62a420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x62a424: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62a424u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a428: 0x0  nop
    ctx->pc = 0x62a428u;
    // NOP
    // 0x62a42c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x62A42Cu;
    {
        const bool branch_taken_0x62a42c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a42c) {
            ctx->pc = 0x62A430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A42Cu;
            // 0x62a430: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A44Cu;
            goto label_62a44c;
        }
    }
    ctx->pc = 0x62A434u;
    // 0x62a434: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x62a434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x62a438: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62a438u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a43c: 0x0  nop
    ctx->pc = 0x62a43cu;
    // NOP
    // 0x62a440: 0x450101f0  bc1t        . + 4 + (0x1F0 << 2)
    ctx->pc = 0x62A440u;
    {
        const bool branch_taken_0x62a440 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A440u;
        // 0x62a444: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a440) {
            ctx->pc = 0x62AC04u;
            goto label_62ac04;
        }
    }
    ctx->pc = 0x62A448u;
label_62a448:
    // 0x62a448: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x62a448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_62a44c:
    // 0x62a44c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x62a44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x62a450: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x62A450u;
    {
        const bool branch_taken_0x62a450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A450u;
        // 0x62a454: 0x8fa60098  lw          $a2, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a450) {
            ctx->pc = 0x62A570u;
            goto label_62a570;
        }
    }
    ctx->pc = 0x62A458u;
    // 0x62a458: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x62a458u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x62a45c: 0x3c0142ff  lui         $at, 0x42FF
    ctx->pc = 0x62a45cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17151 << 16));
    // 0x62a460: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62a460u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62a464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x62a464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a468: 0x0  nop
    ctx->pc = 0x62a468u;
    // NOP
    // 0x62a46c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62a46cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62a470: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x62a470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x62a474: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62a474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62a478: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x62a478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x62a47c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62a47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62a480: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x62a480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x62a484: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x62a484u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x62a488: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62a488u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62a48c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x62a48cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x62a490: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x62a490u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x62a494: 0x46030500  add.s       $f20, $f0, $f3
    ctx->pc = 0x62a494u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x62a498: 0x4604a032  c.eq.s      $f20, $f4
    ctx->pc = 0x62a498u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a49c: 0x0  nop
    ctx->pc = 0x62a49cu;
    // NOP
    // 0x62a4a0: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x62A4A0u;
    {
        const bool branch_taken_0x62a4a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A4A0u;
        // 0x62a4a4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a4a0) {
            ctx->pc = 0x62A4D0u;
            goto label_62a4d0;
        }
    }
    ctx->pc = 0x62A4A8u;
    // 0x62a4a8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x62A4A8u;
    SET_GPR_U32(ctx, 31, 0x62A4B0u);
    ctx->pc = 0x62A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A4A8u;
    // 0x62a4ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x62A4A8u, 0x62A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A4B0u;
label_62a4b0:
    // 0x62a4b0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x62a4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x62a4b4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x62a4b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x62a4b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62a4b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62a4bc: 0x0  nop
    ctx->pc = 0x62a4bcu;
    // NOP
    // 0x62a4c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62a4c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62a4c4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x62a4c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x62a4c8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x62a4c8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x62a4cc: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x62a4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_62a4d0:
    // 0x62a4d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62a4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a4d4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x62A4D4u;
    SET_GPR_U32(ctx, 31, 0x62A4DCu);
    ctx->pc = 0x62A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A4D4u;
    // 0x62a4d8: 0x3c050100  lui         $a1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x62A4D4u, 0x62A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A4DCu;
label_62a4dc:
    // 0x62a4dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62a4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a4e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x62a4e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x62a4e4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x62A4E4u;
    SET_GPR_U32(ctx, 31, 0x62A4ECu);
    ctx->pc = 0x62A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A4E4u;
    // 0x62a4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x62A4E4u, 0x62A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A4ECu;
label_62a4ec:
    // 0x62a4ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62a4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a4f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62a4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a4f4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x62A4F4u;
    SET_GPR_U32(ctx, 31, 0x62A4FCu);
    ctx->pc = 0x62A4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A4F4u;
    // 0x62a4f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x62A4F4u, 0x62A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A4FCu;
label_62a4fc:
    // 0x62a4fc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x62a4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62a500: 0x3c01c1cd  lui         $at, 0xC1CD
    ctx->pc = 0x62a500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49613 << 16));
    // 0x62a504: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62a504u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62a508: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a50c: 0x0  nop
    ctx->pc = 0x62a50cu;
    // NOP
    // 0x62a510: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x62a510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a514: 0x0  nop
    ctx->pc = 0x62a514u;
    // NOP
    // 0x62a518: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x62A518u;
    {
        const bool branch_taken_0x62a518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a518) {
            ctx->pc = 0x62A51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A518u;
            // 0x62a51c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A538u;
            goto label_62a538;
        }
    }
    ctx->pc = 0x62A520u;
    // 0x62a520: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x62a520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x62a524: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62a524u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62a528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a52c: 0x0  nop
    ctx->pc = 0x62a52cu;
    // NOP
    // 0x62a530: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x62a530u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x62a534: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x62a534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_62a538:
    // 0x62a538: 0x3c01c26c  lui         $at, 0xC26C
    ctx->pc = 0x62a538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49772 << 16));
    // 0x62a53c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62a53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62a540: 0x0  nop
    ctx->pc = 0x62a540u;
    // NOP
    // 0x62a544: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x62a544u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a548: 0x0  nop
    ctx->pc = 0x62a548u;
    // NOP
    // 0x62a54c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62A54Cu;
    {
        const bool branch_taken_0x62a54c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A54Cu;
        // 0x62a550: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a54c) {
            ctx->pc = 0x62A564u;
            goto label_62a564;
        }
    }
    ctx->pc = 0x62A554u;
    // 0x62a554: 0x3c01426c  lui         $at, 0x426C
    ctx->pc = 0x62a554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17004 << 16));
    // 0x62a558: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a55c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62A55Cu;
    {
        const bool branch_taken_0x62a55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A55Cu;
        // 0x62a560: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a55c) {
            ctx->pc = 0x62A568u;
            goto label_62a568;
        }
    }
    ctx->pc = 0x62A564u;
label_62a564:
    // 0x62a564: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x62a564u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_62a568:
    // 0x62a568: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x62a568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62a56c: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x62a56cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_62a570:
    // 0x62a570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62a570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62a574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a578: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A578u;
    SET_GPR_U32(ctx, 31, 0x62A580u);
    ctx->pc = 0x62A57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A578u;
    // 0x62a57c: 0x3c16000a  lui         $s6, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)10 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A578u, 0x62A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A580u;
label_62a580:
    // 0x62a580: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x62a580u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    // 0x62a584: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62a584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62a588: 0x36d6aaa9  ori         $s6, $s6, 0xAAA9
    ctx->pc = 0x62a588u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)43689);
    // 0x62a58c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x62a58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x62a590: 0x37dec71b  ori         $fp, $fp, 0xC71B
    ctx->pc = 0x62a590u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)50971);
    // 0x62a594: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A594u;
    SET_GPR_U32(ctx, 31, 0x62A59Cu);
    ctx->pc = 0x62A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A594u;
    // 0x62a598: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A594u, 0x62A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A59Cu;
label_62a59c:
    // 0x62a59c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x62a59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x62a5a0: 0x4481e000  mtc1        $at, $f28
    ctx->pc = 0x62a5a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x62a5a4: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x62a5a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x62a5a8: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x62a5a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x62a5ac: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62A5ACu;
    SET_GPR_U32(ctx, 31, 0x62A5B4u);
    ctx->pc = 0x62A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A5ACu;
    // 0x62a5b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62A5ACu, 0x62A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A5B4u;
label_62a5b4:
    // 0x62a5b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62A5B4u;
    SET_GPR_U32(ctx, 31, 0x62A5BCu);
    ctx->pc = 0x62A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A5B4u;
    // 0x62a5b8: 0x46000646  mov.s       $f25, $f0 (Delay Slot)
    ctx->f[25] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62A5B4u, 0x62A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A5BCu;
label_62a5bc:
    // 0x62a5bc: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x62a5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x62a5c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62a5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a5c4: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x62a5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x62a5c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A5C8u;
    SET_GPR_U32(ctx, 31, 0x62A5D0u);
    ctx->pc = 0x62A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A5C8u;
    // 0x62a5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A5C8u, 0x62A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A5D0u;
label_62a5d0:
    // 0x62a5d0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62a5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62a5d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A5D4u;
    SET_GPR_U32(ctx, 31, 0x62A5DCu);
    ctx->pc = 0x62A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A5D4u;
    // 0x62a5d8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A5D4u, 0x62A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A5DCu;
label_62a5dc:
    // 0x62a5dc: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x62a5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x62a5e0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62A5E0u;
    SET_GPR_U32(ctx, 31, 0x62A5E8u);
    ctx->pc = 0x62A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A5E0u;
    // 0x62a5e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62A5E0u, 0x62A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A5E8u;
label_62a5e8:
    // 0x62a5e8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x62a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x62a5ec: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x62a5ecu;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x62a5f0: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x62a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
    // 0x62a5f4: 0x0  nop
    ctx->pc = 0x62a5f4u;
    // NOP
label_62a5f8:
    // 0x62a5f8: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x62a5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x62a5fc: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x62a5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62a600: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x62a600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62a604: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62A604u;
    SET_GPR_U32(ctx, 31, 0x62A60Cu);
    ctx->pc = 0x62A608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A604u;
    // 0x62a608: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62A604u, 0x62A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A60Cu;
label_62a60c:
    // 0x62a60c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62a60cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a610: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x62a610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x62a614: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x62a614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x62a618: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62a618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62a61c: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x62a61cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x62a620: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A620u;
    SET_GPR_U32(ctx, 31, 0x62A628u);
    ctx->pc = 0x62A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A620u;
    // 0x62a624: 0x90510000  lbu         $s1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A620u, 0x62A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A628u;
label_62a628:
    // 0x62a628: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62A628u;
    SET_GPR_U32(ctx, 31, 0x62A630u);
    ctx->pc = 0x62A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A628u;
    // 0x62a62c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62A628u, 0x62A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A630u;
label_62a630:
    // 0x62a630: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62a630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62a634: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x62a634u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x62a638: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A638u;
    SET_GPR_U32(ctx, 31, 0x62A640u);
    ctx->pc = 0x62A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A638u;
    // 0x62a63c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A638u, 0x62A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A640u;
label_62a640:
    // 0x62a640: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x62a640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x62a644: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x62a644u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62a648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a64c: 0xc184082  jal         func_610208
    ctx->pc = 0x62A64Cu;
    SET_GPR_U32(ctx, 31, 0x62A654u);
    ctx->pc = 0x62A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A64Cu;
    // 0x62a650: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x62A64Cu, 0x62A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A654u;
label_62a654:
    // 0x62a654: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x62a654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x62a658: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x62A658u;
    {
        const bool branch_taken_0x62a658 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A658u;
        // 0x62a65c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a658) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A660u;
    // 0x62a660: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x62A660u;
    {
        const bool branch_taken_0x62a660 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A660u;
        // 0x62a664: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a660) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A668u;
    // 0x62a668: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62A668u;
    {
        const bool branch_taken_0x62a668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A668u;
        // 0x62a66c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a668) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A670u;
    // 0x62a670: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x62A670u;
    {
        const bool branch_taken_0x62a670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A670u;
        // 0x62a674: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a670) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A678u;
    // 0x62a678: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62A678u;
    {
        const bool branch_taken_0x62a678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A678u;
        // 0x62a67c: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a678) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A680u;
    // 0x62a680: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62A680u;
    {
        const bool branch_taken_0x62a680 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A680u;
        // 0x62a684: 0x24030029  addiu       $v1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a680) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A688u;
    // 0x62a688: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x62A688u;
    {
        const bool branch_taken_0x62a688 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x62A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A688u;
        // 0x62a68c: 0x2402005b  addiu       $v0, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a688) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A690u;
    // 0x62a690: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62A690u;
    {
        const bool branch_taken_0x62a690 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A690u;
        // 0x62a694: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a690) {
            ctx->pc = 0x62A6A0u;
            goto label_62a6a0;
        }
    }
    ctx->pc = 0x62A698u;
    // 0x62a698: 0x16250141  bne         $s1, $a1, . + 4 + (0x141 << 2)
    ctx->pc = 0x62A698u;
    {
        const bool branch_taken_0x62a698 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        if (branch_taken_0x62a698) {
            ctx->pc = 0x62ABA0u;
            goto label_62aba0;
        }
    }
    ctx->pc = 0x62A6A0u;
label_62a6a0:
    // 0x62a6a0: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x62a6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x62a6a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62a6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a6a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62a6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62a6ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A6ACu;
    SET_GPR_U32(ctx, 31, 0x62A6B4u);
    ctx->pc = 0x62A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A6ACu;
    // 0x62a6b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A6ACu, 0x62A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A6B4u;
label_62a6b4:
    // 0x62a6b4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62A6B4u;
    SET_GPR_U32(ctx, 31, 0x62A6BCu);
    ctx->pc = 0x62A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A6B4u;
    // 0x62a6b8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62A6B4u, 0x62A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A6BCu;
label_62a6bc:
    // 0x62a6bc: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x62a6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x62a6c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62a6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a6c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62a6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62a6c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A6C8u;
    SET_GPR_U32(ctx, 31, 0x62A6D0u);
    ctx->pc = 0x62A6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A6C8u;
    // 0x62a6cc: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A6C8u, 0x62A6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A6D0u;
label_62a6d0:
    // 0x62a6d0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62a6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62a6d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A6D4u;
    SET_GPR_U32(ctx, 31, 0x62A6DCu);
    ctx->pc = 0x62A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A6D4u;
    // 0x62a6d8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A6D4u, 0x62A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A6DCu;
label_62a6dc:
    // 0x62a6dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62a6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a6e0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62A6E0u;
    SET_GPR_U32(ctx, 31, 0x62A6E8u);
    ctx->pc = 0x62A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A6E0u;
    // 0x62a6e4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62A6E0u, 0x62A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A6E8u;
label_62a6e8:
    // 0x62a6e8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x62a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x62a6ec: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x62a6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x62a6f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x62a6f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62a6f4: 0x1066001b  beq         $v1, $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x62A6F4u;
    {
        const bool branch_taken_0x62a6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x62A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A6F4u;
        // 0x62a6f8: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a6f4) {
            ctx->pc = 0x62A764u;
            goto label_62a764;
        }
    }
    ctx->pc = 0x62A6FCu;
    // 0x62a6fc: 0x2862002a  slti        $v0, $v1, 0x2A
    ctx->pc = 0x62a6fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x62a700: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62A700u;
    {
        const bool branch_taken_0x62a700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A700u;
        // 0x62a704: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a700) {
            ctx->pc = 0x62A72Cu;
            goto label_62a72c;
        }
    }
    ctx->pc = 0x62A708u;
    // 0x62a708: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x62A708u;
    {
        const bool branch_taken_0x62a708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A708u;
        // 0x62a70c: 0x28620016  slti        $v0, $v1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a708) {
            ctx->pc = 0x62A7F8u;
            goto label_62a7f8;
        }
    }
    ctx->pc = 0x62A710u;
    // 0x62a710: 0x1440012c  bnez        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x62A710u;
    {
        const bool branch_taken_0x62a710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A710u;
        // 0x62a714: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a710) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62A718u;
    // 0x62a718: 0x28620025  slti        $v0, $v1, 0x25
    ctx->pc = 0x62a718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x62a71c: 0x1440012a  bnez        $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x62A71Cu;
    {
        const bool branch_taken_0x62a71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A71Cu;
        // 0x62a720: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a71c) {
            ctx->pc = 0x62ABC8u;
            goto label_62abc8;
        }
    }
    ctx->pc = 0x62A724u;
    // 0x62a724: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x62A724u;
    {
        const bool branch_taken_0x62a724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A724u;
        // 0x62a728: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a724) {
            ctx->pc = 0x62AA6Cu;
            goto label_62aa6c;
        }
    }
    ctx->pc = 0x62A72Cu;
label_62a72c:
    // 0x62a72c: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x62a72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x62a730: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x62A730u;
    {
        const bool branch_taken_0x62a730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A730u;
        // 0x62a734: 0x2862005c  slti        $v0, $v1, 0x5C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a730) {
            ctx->pc = 0x62A764u;
            goto label_62a764;
        }
    }
    ctx->pc = 0x62A738u;
    // 0x62a738: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62A738u;
    {
        const bool branch_taken_0x62a738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A738u;
        // 0x62a73c: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a738) {
            ctx->pc = 0x62A750u;
            goto label_62a750;
        }
    }
    ctx->pc = 0x62A740u;
    // 0x62a740: 0x106200c9  beq         $v1, $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x62A740u;
    {
        const bool branch_taken_0x62a740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A740u;
        // 0x62a744: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a740) {
            ctx->pc = 0x62AA68u;
            goto label_62aa68;
        }
    }
    ctx->pc = 0x62A748u;
    // 0x62a748: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x62A748u;
    {
        const bool branch_taken_0x62a748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A748u;
        // 0x62a74c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a748) {
            ctx->pc = 0x62ABC8u;
            goto label_62abc8;
        }
    }
    ctx->pc = 0x62A750u;
label_62a750:
    // 0x62a750: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x62a750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x62a754: 0x106200c4  beq         $v1, $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x62A754u;
    {
        const bool branch_taken_0x62a754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A754u;
        // 0x62a758: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a754) {
            ctx->pc = 0x62AA68u;
            goto label_62aa68;
        }
    }
    ctx->pc = 0x62A75Cu;
    // 0x62a75c: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x62A75Cu;
    {
        const bool branch_taken_0x62a75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A75Cu;
        // 0x62a760: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a75c) {
            ctx->pc = 0x62ABC8u;
            goto label_62abc8;
        }
    }
    ctx->pc = 0x62A764u;
label_62a764:
    // 0x62a764: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x62a764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x62a768: 0x1623000b  bne         $s1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x62A768u;
    {
        const bool branch_taken_0x62a768 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x62a768) {
            ctx->pc = 0x62A798u;
            goto label_62a798;
        }
    }
    ctx->pc = 0x62A770u;
    // 0x62a770: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x62a770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x62a774: 0x92840002  lbu         $a0, 0x2($s4)
    ctx->pc = 0x62a774u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x62a778: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x62a778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x62a77c: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62A77Cu;
    {
        const bool branch_taken_0x62a77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x62a77c) {
            ctx->pc = 0x62A798u;
            goto label_62a798;
        }
    }
    ctx->pc = 0x62A784u;
    // 0x62a784: 0x92420150  lbu         $v0, 0x150($s2)
    ctx->pc = 0x62a784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x62a788: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x62A788u;
    {
        const bool branch_taken_0x62a788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A788u;
        // 0x62a78c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a788) {
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62A790u;
    // 0x62a790: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x62A790u;
    {
        const bool branch_taken_0x62a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A790u;
        // 0x62a794: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a790) {
            ctx->pc = 0x62AC08u;
            goto label_62ac08;
        }
    }
    ctx->pc = 0x62A798u;
label_62a798:
    // 0x62a798: 0x4618b834  c.lt.s      $f23, $f24
    ctx->pc = 0x62a798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a79c: 0x0  nop
    ctx->pc = 0x62a79cu;
    // NOP
    // 0x62a7a0: 0x45000108  bc1f        . + 4 + (0x108 << 2)
    ctx->pc = 0x62A7A0u;
    {
        const bool branch_taken_0x62a7a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A7A0u;
        // 0x62a7a4: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a7a0) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62A7A8u;
    // 0x62a7a8: 0x461ca834  c.lt.s      $f21, $f28
    ctx->pc = 0x62a7a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[28])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a7ac: 0x0  nop
    ctx->pc = 0x62a7acu;
    // NOP
    // 0x62a7b0: 0x45000104  bc1f        . + 4 + (0x104 << 2)
    ctx->pc = 0x62A7B0u;
    {
        const bool branch_taken_0x62a7b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A7B0u;
        // 0x62a7b4: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a7b0) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62A7B8u;
    // 0x62a7b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62A7B8u;
    SET_GPR_U32(ctx, 31, 0x62A7C0u);
    ctx->pc = 0x62A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A7B8u;
    // 0x62a7bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62A7B8u, 0x62A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A7C0u;
label_62a7c0:
    // 0x62a7c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x62a7c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a7c4: 0x2c3102a  slt         $v0, $s6, $v1
    ctx->pc = 0x62a7c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62a7c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62A7C8u;
    {
        const bool branch_taken_0x62a7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A7C8u;
        // 0x62a7cc: 0x3c3102a  slt         $v0, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a7c8) {
            ctx->pc = 0x62A7E4u;
            goto label_62a7e4;
        }
    }
    ctx->pc = 0x62A7D0u;
    // 0x62a7d0: 0x461ba834  c.lt.s      $f21, $f27
    ctx->pc = 0x62a7d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a7d4: 0x0  nop
    ctx->pc = 0x62a7d4u;
    // NOP
    // 0x62a7d8: 0x450300f9  bc1tl       . + 4 + (0xF9 << 2)
    ctx->pc = 0x62A7D8u;
    {
        const bool branch_taken_0x62a7d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a7d8) {
            ctx->pc = 0x62A7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A7D8u;
            // 0x62a7dc: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62A7E0u;
    // 0x62a7e0: 0x3c3102a  slt         $v0, $fp, $v1
    ctx->pc = 0x62a7e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_62a7e4:
    // 0x62a7e4: 0x144000f7  bnez        $v0, . + 4 + (0xF7 << 2)
    ctx->pc = 0x62A7E4u;
    {
        const bool branch_taken_0x62a7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A7E4u;
        // 0x62a7e8: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a7e4) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62A7ECu;
    // 0x62a7ec: 0x26620002  addiu       $v0, $s3, 0x2
    ctx->pc = 0x62a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x62a7f0: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x62A7F0u;
    {
        const bool branch_taken_0x62a7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A7F0u;
        // 0x62a7f4: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a7f0) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62A7F8u;
label_62a7f8:
    // 0x62a7f8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x62A7F8u;
    SET_GPR_U32(ctx, 31, 0x62A800u);
    ctx->pc = 0x62A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A7F8u;
    // 0x62a7fc: 0x26440150  addiu       $a0, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x62A7F8u, 0x62A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A800u;
label_62a800:
    // 0x62a800: 0x1454005d  bne         $v0, $s4, . + 4 + (0x5D << 2)
    ctx->pc = 0x62A800u;
    {
        const bool branch_taken_0x62a800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x62A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A800u;
        // 0x62a804: 0x8fa400a4  lw          $a0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a800) {
            ctx->pc = 0x62A978u;
            goto label_62a978;
        }
    }
    ctx->pc = 0x62A808u;
    // 0x62a808: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x62a808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x62a80c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62A80Cu;
    SET_GPR_U32(ctx, 31, 0x62A814u);
    ctx->pc = 0x62A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A80Cu;
    // 0x62a810: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62A80Cu, 0x62A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A814u;
label_62a814:
    // 0x62a814: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62a814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62a818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a81c: 0x0  nop
    ctx->pc = 0x62a81cu;
    // NOP
    // 0x62a820: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x62a820u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a824: 0x0  nop
    ctx->pc = 0x62a824u;
    // NOP
    // 0x62a828: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x62A828u;
    {
        const bool branch_taken_0x62a828 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a828) {
            ctx->pc = 0x62A860u;
            goto label_62a860;
        }
    }
    ctx->pc = 0x62A830u;
    // 0x62a830: 0x461ab834  c.lt.s      $f23, $f26
    ctx->pc = 0x62a830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a834: 0x0  nop
    ctx->pc = 0x62a834u;
    // NOP
    // 0x62a838: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x62A838u;
    {
        const bool branch_taken_0x62a838 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a838) {
            ctx->pc = 0x62A860u;
            goto label_62a860;
        }
    }
    ctx->pc = 0x62A840u;
    // 0x62a840: 0x4619a841  sub.s       $f1, $f21, $f25
    ctx->pc = 0x62a840u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[25]);
    // 0x62a844: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62a844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62a848: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a84c: 0x0  nop
    ctx->pc = 0x62a84cu;
    // NOP
    // 0x62a850: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x62a850u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a854: 0x0  nop
    ctx->pc = 0x62a854u;
    // NOP
    // 0x62a858: 0x4503001d  bc1tl       . + 4 + (0x1D << 2)
    ctx->pc = 0x62A858u;
    {
        const bool branch_taken_0x62a858 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a858) {
            ctx->pc = 0x62A85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A858u;
            // 0x62a85c: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A8D0u;
            goto label_62a8d0;
        }
    }
    ctx->pc = 0x62A860u;
label_62a860:
    // 0x62a860: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62a860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62a864: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a868: 0x0  nop
    ctx->pc = 0x62a868u;
    // NOP
    // 0x62a86c: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x62a86cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a870: 0x0  nop
    ctx->pc = 0x62a870u;
    // NOP
    // 0x62a874: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    ctx->pc = 0x62A874u;
    {
        const bool branch_taken_0x62a874 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a874) {
            ctx->pc = 0x62A878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A874u;
            // 0x62a878: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A8D0u;
            goto label_62a8d0;
        }
    }
    ctx->pc = 0x62A87Cu;
    // 0x62a87c: 0x4619a834  c.lt.s      $f21, $f25
    ctx->pc = 0x62a87cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a880: 0x0  nop
    ctx->pc = 0x62a880u;
    // NOP
    // 0x62a884: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62A884u;
    {
        const bool branch_taken_0x62a884 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A884u;
        // 0x62a888: 0x2c2102a  slt         $v0, $s6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a884) {
            ctx->pc = 0x62A894u;
            goto label_62a894;
        }
    }
    ctx->pc = 0x62A88Cu;
    // 0x62a88c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x62A88Cu;
    {
        const bool branch_taken_0x62a88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a88c) {
            ctx->pc = 0x62A890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A88Cu;
            // 0x62a890: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A8D0u;
            goto label_62a8d0;
        }
    }
    ctx->pc = 0x62A894u;
label_62a894:
    // 0x62a894: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x62a894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x62a898: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62A898u;
    SET_GPR_U32(ctx, 31, 0x62A8A0u);
    ctx->pc = 0x62A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A898u;
    // 0x62a89c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62A898u, 0x62A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A8A0u;
label_62a8a0:
    // 0x62a8a0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x62a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x62a8a4: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x62a8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x62a8a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62a8a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62a8ac: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x62A8ACu;
    {
        const bool branch_taken_0x62a8ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62a8ac) {
            ctx->pc = 0x62A8D0u;
            goto label_62a8d0;
        }
    }
    ctx->pc = 0x62A8B4u;
    // 0x62a8b4: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x62a8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x62a8b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62A8B8u;
    SET_GPR_U32(ctx, 31, 0x62A8C0u);
    ctx->pc = 0x62A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A8B8u;
    // 0x62a8bc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62A8B8u, 0x62A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A8C0u;
label_62a8c0:
    // 0x62a8c0: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x62a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x62a8c4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62a8c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62a8c8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x62A8C8u;
    {
        const bool branch_taken_0x62a8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a8c8) {
            ctx->pc = 0x62A8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A8C8u;
            // 0x62a8cc: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A8D0u;
            goto label_62a8d0;
        }
    }
    ctx->pc = 0x62A8D0u;
label_62a8d0:
    // 0x62a8d0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62a8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62a8d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a8d8: 0x0  nop
    ctx->pc = 0x62a8d8u;
    // NOP
    // 0x62a8dc: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x62a8dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a8e0: 0x0  nop
    ctx->pc = 0x62a8e0u;
    // NOP
    // 0x62a8e4: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x62A8E4u;
    {
        const bool branch_taken_0x62a8e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a8e4) {
            ctx->pc = 0x62A928u;
            goto label_62a928;
        }
    }
    ctx->pc = 0x62A8ECu;
    // 0x62a8ec: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x62a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x62a8f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62A8F0u;
    SET_GPR_U32(ctx, 31, 0x62A8F8u);
    ctx->pc = 0x62A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A8F0u;
    // 0x62a8f4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62A8F0u, 0x62A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A8F8u;
label_62a8f8:
    // 0x62a8f8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x62a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x62a8fc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62a8fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62a900: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x62A900u;
    {
        const bool branch_taken_0x62a900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a900) {
            ctx->pc = 0x62A928u;
            goto label_62a928;
        }
    }
    ctx->pc = 0x62A908u;
    // 0x62a908: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x62a908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x62a90c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62A90Cu;
    SET_GPR_U32(ctx, 31, 0x62A914u);
    ctx->pc = 0x62A910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A90Cu;
    // 0x62a910: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62A90Cu, 0x62A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A914u;
label_62a914:
    // 0x62a914: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x62a914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x62a918: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x62a918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x62a91c: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x62a91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x62a920: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62a920u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62a924: 0x83a80b  movn        $s5, $a0, $v1
    ctx->pc = 0x62a924u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
label_62a928:
    // 0x62a928: 0x4619a834  c.lt.s      $f21, $f25
    ctx->pc = 0x62a928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a92c: 0x0  nop
    ctx->pc = 0x62a92cu;
    // NOP
    // 0x62a930: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x62A930u;
    {
        const bool branch_taken_0x62a930 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a930) {
            ctx->pc = 0x62A954u;
            goto label_62a954;
        }
    }
    ctx->pc = 0x62A938u;
    // 0x62a938: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x62a938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x62a93c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a93cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a940: 0x0  nop
    ctx->pc = 0x62a940u;
    // NOP
    // 0x62a944: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x62a944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a948: 0x0  nop
    ctx->pc = 0x62a948u;
    // NOP
    // 0x62a94c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x62A94Cu;
    {
        const bool branch_taken_0x62a94c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a94c) {
            ctx->pc = 0x62A950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A94Cu;
            // 0x62a950: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A954u;
            goto label_62a954;
        }
    }
    ctx->pc = 0x62A954u;
label_62a954:
    // 0x62a954: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62a954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62a958: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a95c: 0x0  nop
    ctx->pc = 0x62a95cu;
    // NOP
    // 0x62a960: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x62a960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a964: 0x0  nop
    ctx->pc = 0x62a964u;
    // NOP
    // 0x62a968: 0x45000095  bc1f        . + 4 + (0x95 << 2)
    ctx->pc = 0x62A968u;
    {
        const bool branch_taken_0x62a968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A968u;
        // 0x62a96c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a968) {
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62A970u;
    // 0x62a970: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x62A970u;
    {
        const bool branch_taken_0x62a970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A970u;
        // 0x62a974: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a970) {
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62A978u;
label_62a978:
    // 0x62a978: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62A978u;
    SET_GPR_U32(ctx, 31, 0x62A980u);
    ctx->pc = 0x62A97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A978u;
    // 0x62a97c: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62A978u, 0x62A980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A980u;
label_62a980:
    // 0x62a980: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62a980u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62a984: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62a984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62a988: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a98c: 0x0  nop
    ctx->pc = 0x62a98cu;
    // NOP
    // 0x62a990: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x62a990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a994: 0x0  nop
    ctx->pc = 0x62a994u;
    // NOP
    // 0x62a998: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x62A998u;
    {
        const bool branch_taken_0x62a998 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a998) {
            ctx->pc = 0x62A99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A998u;
            // 0x62a99c: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A9B8u;
            goto label_62a9b8;
        }
    }
    ctx->pc = 0x62A9A0u;
    // 0x62a9a0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x62a9a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a9a4: 0x0  nop
    ctx->pc = 0x62a9a4u;
    // NOP
    // 0x62a9a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x62A9A8u;
    {
        const bool branch_taken_0x62a9a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A9A8u;
        // 0x62a9ac: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a9a8) {
            ctx->pc = 0x62A9B4u;
            goto label_62a9b4;
        }
    }
    ctx->pc = 0x62A9B0u;
    // 0x62a9b0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x62a9b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62a9b4:
    // 0x62a9b4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x62a9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_62a9b8:
    // 0x62a9b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62a9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a9bc: 0xc183d24  jal         func_60F490
    ctx->pc = 0x62A9BCu;
    SET_GPR_U32(ctx, 31, 0x62A9C4u);
    ctx->pc = 0x62A9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A9BCu;
    // 0x62a9c0: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x62A9BCu, 0x62A9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A9C4u;
label_62a9c4:
    // 0x62a9c4: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x62A9C4u;
    {
        const bool branch_taken_0x62a9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A9C4u;
        // 0x62a9c8: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a9c4) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62A9CCu;
    // 0x62a9cc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62a9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62a9d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a9d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a9d4: 0x0  nop
    ctx->pc = 0x62a9d4u;
    // NOP
    // 0x62a9d8: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x62a9d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a9dc: 0x0  nop
    ctx->pc = 0x62a9dcu;
    // NOP
    // 0x62a9e0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x62A9E0u;
    {
        const bool branch_taken_0x62a9e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a9e0) {
            ctx->pc = 0x62AA08u;
            goto label_62aa08;
        }
    }
    ctx->pc = 0x62A9E8u;
    // 0x62a9e8: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x62a9e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a9ec: 0x0  nop
    ctx->pc = 0x62a9ecu;
    // NOP
    // 0x62a9f0: 0x45000075  bc1f        . + 4 + (0x75 << 2)
    ctx->pc = 0x62A9F0u;
    {
        const bool branch_taken_0x62a9f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A9F0u;
        // 0x62a9f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a9f0) {
            ctx->pc = 0x62ABC8u;
            goto label_62abc8;
        }
    }
    ctx->pc = 0x62A9F8u;
    // 0x62a9f8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62a9f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a9fc: 0x0  nop
    ctx->pc = 0x62a9fcu;
    // NOP
    // 0x62aa00: 0x45020070  bc1fl       . + 4 + (0x70 << 2)
    ctx->pc = 0x62AA00u;
    {
        const bool branch_taken_0x62aa00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62aa00) {
            ctx->pc = 0x62AA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62AA00u;
            // 0x62aa04: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62AA08u;
label_62aa08:
    // 0x62aa08: 0x4618b834  c.lt.s      $f23, $f24
    ctx->pc = 0x62aa08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62aa0c: 0x0  nop
    ctx->pc = 0x62aa0cu;
    // NOP
    // 0x62aa10: 0x45000061  bc1f        . + 4 + (0x61 << 2)
    ctx->pc = 0x62AA10u;
    {
        const bool branch_taken_0x62aa10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AA10u;
        // 0x62aa14: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aa10) {
            ctx->pc = 0x62AB98u;
            goto label_62ab98;
        }
    }
    ctx->pc = 0x62AA18u;
    // 0x62aa18: 0x461ca834  c.lt.s      $f21, $f28
    ctx->pc = 0x62aa18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[28])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62aa1c: 0x0  nop
    ctx->pc = 0x62aa1cu;
    // NOP
    // 0x62aa20: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
    ctx->pc = 0x62AA20u;
    {
        const bool branch_taken_0x62aa20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AA20u;
        // 0x62aa24: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aa20) {
            ctx->pc = 0x62AB98u;
            goto label_62ab98;
        }
    }
    ctx->pc = 0x62AA28u;
    // 0x62aa28: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62AA28u;
    SET_GPR_U32(ctx, 31, 0x62AA30u);
    ctx->pc = 0x62AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AA28u;
    // 0x62aa2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62AA28u, 0x62AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AA30u;
label_62aa30:
    // 0x62aa30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x62aa30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aa34: 0x2c3102a  slt         $v0, $s6, $v1
    ctx->pc = 0x62aa34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62aa38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62AA38u;
    {
        const bool branch_taken_0x62aa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AA38u;
        // 0x62aa3c: 0x3c3102a  slt         $v0, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aa38) {
            ctx->pc = 0x62AA58u;
            goto label_62aa58;
        }
    }
    ctx->pc = 0x62AA40u;
    // 0x62aa40: 0x461ba834  c.lt.s      $f21, $f27
    ctx->pc = 0x62aa40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62aa44: 0x0  nop
    ctx->pc = 0x62aa44u;
    // NOP
    // 0x62aa48: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62AA48u;
    {
        const bool branch_taken_0x62aa48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62aa48) {
            ctx->pc = 0x62AA58u;
            goto label_62aa58;
        }
    }
    ctx->pc = 0x62AA50u;
    // 0x62aa50: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x62AA50u;
    {
        const bool branch_taken_0x62aa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AA50u;
        // 0x62aa54: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aa50) {
            ctx->pc = 0x62AB94u;
            goto label_62ab94;
        }
    }
    ctx->pc = 0x62AA58u;
label_62aa58:
    // 0x62aa58: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x62AA58u;
    {
        const bool branch_taken_0x62aa58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AA58u;
        // 0x62aa5c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aa58) {
            ctx->pc = 0x62AB98u;
            goto label_62ab98;
        }
    }
    ctx->pc = 0x62AA60u;
    // 0x62aa60: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x62AA60u;
    {
        const bool branch_taken_0x62aa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AA60u;
        // 0x62aa64: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aa60) {
            ctx->pc = 0x62AB94u;
            goto label_62ab94;
        }
    }
    ctx->pc = 0x62AA68u;
label_62aa68:
    // 0x62aa68: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x62aa68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_62aa6c:
    // 0x62aa6c: 0x1225001b  beq         $s1, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x62AA6Cu;
    {
        const bool branch_taken_0x62aa6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x62aa6c) {
            ctx->pc = 0x62AADCu;
            goto label_62aadc;
        }
    }
    ctx->pc = 0x62AA74u;
    // 0x62aa74: 0xc184302  jal         func_610C08
    ctx->pc = 0x62AA74u;
    SET_GPR_U32(ctx, 31, 0x62AA7Cu);
    ctx->pc = 0x62AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AA74u;
    // 0x62aa78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610C08u, 0x62AA74u, 0x62AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AA7Cu;
label_62aa7c:
    // 0x62aa7c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x62aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x62aa80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62aa80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aa84: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x62AA84u;
    SET_GPR_U32(ctx, 31, 0x62AA8Cu);
    ctx->pc = 0x62AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AA84u;
    // 0x62aa88: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x62AA84u, 0x62AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AA8Cu;
label_62aa8c:
    // 0x62aa8c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x62aa8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x62aa90: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x62aa90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x62aa94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62aa94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62aa98: 0x0  nop
    ctx->pc = 0x62aa98u;
    // NOP
    // 0x62aa9c: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x62aa9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x62aaa0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x62aaa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62aaa4: 0x0  nop
    ctx->pc = 0x62aaa4u;
    // NOP
    // 0x62aaa8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x62AAA8u;
    {
        const bool branch_taken_0x62aaa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62aaa8) {
            ctx->pc = 0x62AADCu;
            goto label_62aadc;
        }
    }
    ctx->pc = 0x62AAB0u;
    // 0x62aab0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62aab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aab4: 0xc183d24  jal         func_60F490
    ctx->pc = 0x62AAB4u;
    SET_GPR_U32(ctx, 31, 0x62AABCu);
    ctx->pc = 0x62AAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AAB4u;
    // 0x62aab8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x62AAB4u, 0x62AABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AABCu;
label_62aabc:
    // 0x62aabc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62AABCu;
    {
        const bool branch_taken_0x62aabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AABCu;
        // 0x62aac0: 0x26620002  addiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aabc) {
            ctx->pc = 0x62AAC8u;
            goto label_62aac8;
        }
    }
    ctx->pc = 0x62AAC4u;
    // 0x62aac4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x62aac4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62aac8:
    // 0x62aac8: 0xc183cb2  jal         func_60F2C8
    ctx->pc = 0x62AAC8u;
    SET_GPR_U32(ctx, 31, 0x62AAD0u);
    ctx->pc = 0x62AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AAC8u;
    // 0x62aacc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F2C8u, 0x62AAC8u, 0x62AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AAD0u;
label_62aad0:
    // 0x62aad0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62AAD0u;
    {
        const bool branch_taken_0x62aad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AAD0u;
        // 0x62aad4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aad0) {
            ctx->pc = 0x62AADCu;
            goto label_62aadc;
        }
    }
    ctx->pc = 0x62AAD8u;
    // 0x62aad8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x62aad8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62aadc:
    // 0x62aadc: 0x4619a834  c.lt.s      $f21, $f25
    ctx->pc = 0x62aadcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62aae0: 0x0  nop
    ctx->pc = 0x62aae0u;
    // NOP
    // 0x62aae4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x62AAE4u;
    {
        const bool branch_taken_0x62aae4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AAE4u;
        // 0x62aae8: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aae4) {
            ctx->pc = 0x62AB24u;
            goto label_62ab24;
        }
    }
    ctx->pc = 0x62AAECu;
    // 0x62aaec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62AAECu;
    SET_GPR_U32(ctx, 31, 0x62AAF4u);
    ctx->pc = 0x62AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AAECu;
    // 0x62aaf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62AAECu, 0x62AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AAF4u;
label_62aaf4:
    // 0x62aaf4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x62aaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x62aaf8: 0x34635b04  ori         $v1, $v1, 0x5B04
    ctx->pc = 0x62aaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23300);
    // 0x62aafc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62aafcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62ab00: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x62AB00u;
    {
        const bool branch_taken_0x62ab00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62ab00) {
            ctx->pc = 0x62AB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62AB00u;
            // 0x62ab04: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62AB24u;
            goto label_62ab24;
        }
    }
    ctx->pc = 0x62AB08u;
    // 0x62ab08: 0x4617d034  c.lt.s      $f26, $f23
    ctx->pc = 0x62ab08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[26], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ab0c: 0x0  nop
    ctx->pc = 0x62ab0cu;
    // NOP
    // 0x62ab10: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62AB10u;
    {
        const bool branch_taken_0x62ab10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB10u;
        // 0x62ab14: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab10) {
            ctx->pc = 0x62AB20u;
            goto label_62ab20;
        }
    }
    ctx->pc = 0x62AB18u;
    // 0x62ab18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62AB18u;
    {
        const bool branch_taken_0x62ab18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB18u;
        // 0x62ab1c: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab18) {
            ctx->pc = 0x62AB24u;
            goto label_62ab24;
        }
    }
    ctx->pc = 0x62AB20u;
label_62ab20:
    // 0x62ab20: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x62ab20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_62ab24:
    // 0x62ab24: 0x4618b834  c.lt.s      $f23, $f24
    ctx->pc = 0x62ab24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ab28: 0x0  nop
    ctx->pc = 0x62ab28u;
    // NOP
    // 0x62ab2c: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x62AB2Cu;
    {
        const bool branch_taken_0x62ab2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB2Cu;
        // 0x62ab30: 0x8fa400a4  lw          $a0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab2c) {
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62AB34u;
    // 0x62ab34: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x62AB34u;
    SET_GPR_U32(ctx, 31, 0x62AB3Cu);
    ctx->pc = 0x62AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AB34u;
    // 0x62ab38: 0x8fa5009c  lw          $a1, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x62AB34u, 0x62AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AB3Cu;
label_62ab3c:
    // 0x62ab3c: 0x4618c042  mul.s       $f1, $f24, $f24
    ctx->pc = 0x62ab3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[24], ctx->f[24]);
    // 0x62ab40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62ab40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ab44: 0x0  nop
    ctx->pc = 0x62ab44u;
    // NOP
    // 0x62ab48: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x62AB48u;
    {
        const bool branch_taken_0x62ab48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB48u;
        // 0x62ab4c: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab48) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62AB50u;
    // 0x62ab50: 0x461ca834  c.lt.s      $f21, $f28
    ctx->pc = 0x62ab50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[28])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ab54: 0x0  nop
    ctx->pc = 0x62ab54u;
    // NOP
    // 0x62ab58: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x62AB58u;
    {
        const bool branch_taken_0x62ab58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB58u;
        // 0x62ab5c: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab58) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62AB60u;
    // 0x62ab60: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62AB60u;
    SET_GPR_U32(ctx, 31, 0x62AB68u);
    ctx->pc = 0x62AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AB60u;
    // 0x62ab64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62AB60u, 0x62AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AB68u;
label_62ab68:
    // 0x62ab68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x62ab68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ab6c: 0x2c3102a  slt         $v0, $s6, $v1
    ctx->pc = 0x62ab6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62ab70: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62AB70u;
    {
        const bool branch_taken_0x62ab70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB70u;
        // 0x62ab74: 0x3c3102a  slt         $v0, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab70) {
            ctx->pc = 0x62AB8Cu;
            goto label_62ab8c;
        }
    }
    ctx->pc = 0x62AB78u;
    // 0x62ab78: 0x461ba834  c.lt.s      $f21, $f27
    ctx->pc = 0x62ab78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ab7c: 0x0  nop
    ctx->pc = 0x62ab7cu;
    // NOP
    // 0x62ab80: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x62AB80u;
    {
        const bool branch_taken_0x62ab80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62ab80) {
            ctx->pc = 0x62AB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62AB80u;
            // 0x62ab84: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62AB88u;
    // 0x62ab88: 0x3c3102a  slt         $v0, $fp, $v1
    ctx->pc = 0x62ab88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_62ab8c:
    // 0x62ab8c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62AB8Cu;
    {
        const bool branch_taken_0x62ab8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB8Cu;
        // 0x62ab90: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab8c) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62AB94u;
label_62ab94:
    // 0x62ab94: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x62ab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_62ab98:
    // 0x62ab98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x62AB98u;
    {
        const bool branch_taken_0x62ab98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AB98u;
        // 0x62ab9c: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ab98) {
            ctx->pc = 0x62ABC0u;
            goto label_62abc0;
        }
    }
    ctx->pc = 0x62ABA0u;
label_62aba0:
    // 0x62aba0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62aba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62aba4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62aba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62aba8: 0x0  nop
    ctx->pc = 0x62aba8u;
    // NOP
    // 0x62abac: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x62abacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62abb0: 0x0  nop
    ctx->pc = 0x62abb0u;
    // NOP
    // 0x62abb4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62ABB4u;
    {
        const bool branch_taken_0x62abb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ABB4u;
        // 0x62abb8: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62abb4) {
            ctx->pc = 0x62ABC4u;
            goto label_62abc4;
        }
    }
    ctx->pc = 0x62ABBCu;
    // 0x62abbc: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x62abbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_62abc0:
    // 0x62abc0: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x62abc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_62abc4:
    // 0x62abc4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x62abc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_62abc8:
    // 0x62abc8: 0x28c2000b  slti        $v0, $a2, 0xB
    ctx->pc = 0x62abc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x62abcc: 0x1440fe8a  bnez        $v0, . + 4 + (-0x176 << 2)
    ctx->pc = 0x62ABCCu;
    {
        const bool branch_taken_0x62abcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ABCCu;
        // 0x62abd0: 0xafa60090  sw          $a2, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62abcc) {
            ctx->pc = 0x62A5F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62a5f8;
        }
    }
    ctx->pc = 0x62ABD4u;
    // 0x62abd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x62ABD4u;
    {
        const bool branch_taken_0x62abd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ABD4u;
        // 0x62abd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62abd4) {
            ctx->pc = 0x62ABE4u;
            goto label_62abe4;
        }
    }
    ctx->pc = 0x62ABDCu;
label_62abdc:
    // 0x62abdc: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x62abdcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_62abe0:
    // 0x62abe0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x62abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_62abe4:
    // 0x62abe4: 0x12a20006  beq         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62ABE4u;
    {
        const bool branch_taken_0x62abe4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x62ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ABE4u;
        // 0x62abe8: 0x2e620004  sltiu       $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62abe4) {
            ctx->pc = 0x62AC00u;
            goto label_62ac00;
        }
    }
    ctx->pc = 0x62ABECu;
    // 0x62abec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62ABECu;
    {
        const bool branch_taken_0x62abec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ABECu;
        // 0x62abf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62abec) {
            ctx->pc = 0x62ABFCu;
            goto label_62abfc;
        }
    }
    ctx->pc = 0x62ABF4u;
    // 0x62abf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62ABF4u;
    {
        const bool branch_taken_0x62abf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ABF4u;
        // 0x62abf8: 0x53a80b  movn        $s5, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62abf4) {
            ctx->pc = 0x62AC00u;
            goto label_62ac00;
        }
    }
    ctx->pc = 0x62ABFCu;
label_62abfc:
    // 0x62abfc: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x62abfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_62ac00:
    // 0x62ac00: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x62ac00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_62ac04:
    // 0x62ac04: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x62ac04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_62ac08:
    // 0x62ac08: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x62ac08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x62ac0c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x62ac0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x62ac10: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x62ac10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x62ac14: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x62ac14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x62ac18: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x62ac18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x62ac1c: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x62ac1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x62ac20: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x62ac20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62ac24: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x62ac24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62ac28: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x62ac28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62ac2c: 0xc7bc0190  lwc1        $f28, 0x190($sp)
    ctx->pc = 0x62ac2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x62ac30: 0xc7bb0188  lwc1        $f27, 0x188($sp)
    ctx->pc = 0x62ac30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x62ac34: 0xc7ba0180  lwc1        $f26, 0x180($sp)
    ctx->pc = 0x62ac34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x62ac38: 0xc7b90178  lwc1        $f25, 0x178($sp)
    ctx->pc = 0x62ac38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x62ac3c: 0xc7b80170  lwc1        $f24, 0x170($sp)
    ctx->pc = 0x62ac3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62ac40: 0xc7b70168  lwc1        $f23, 0x168($sp)
    ctx->pc = 0x62ac40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62ac44: 0xc7b60160  lwc1        $f22, 0x160($sp)
    ctx->pc = 0x62ac44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62ac48: 0xc7b50158  lwc1        $f21, 0x158($sp)
    ctx->pc = 0x62ac48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62ac4c: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x62ac4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62ac50: 0x3e00008  jr          $ra
    ctx->pc = 0x62AC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AC50u;
        // 0x62ac54: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62AC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62AC58u;
}
