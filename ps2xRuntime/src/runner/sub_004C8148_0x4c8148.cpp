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

// Function: sub_004C8148
// Address: 0x4c8148 - 0x4c8658
void sub_004C8148_0x4c8148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C8148_0x4c8148");
#endif

    switch (ctx->pc) {
        case 0x4c8190u: goto label_4c8190;
        case 0x4c81b4u: goto label_4c81b4;
        case 0x4c81e8u: goto label_4c81e8;
        case 0x4c81f0u: goto label_4c81f0;
        case 0x4c8238u: goto label_4c8238;
        case 0x4c8254u: goto label_4c8254;
        case 0x4c828cu: goto label_4c828c;
        case 0x4c829cu: goto label_4c829c;
        case 0x4c82acu: goto label_4c82ac;
        case 0x4c82b4u: goto label_4c82b4;
        case 0x4c83a0u: goto label_4c83a0;
        case 0x4c83b0u: goto label_4c83b0;
        case 0x4c83b8u: goto label_4c83b8;
        case 0x4c83d0u: goto label_4c83d0;
        case 0x4c8404u: goto label_4c8404;
        case 0x4c8430u: goto label_4c8430;
        case 0x4c8444u: goto label_4c8444;
        case 0x4c8490u: goto label_4c8490;
        case 0x4c84b0u: goto label_4c84b0;
        case 0x4c84d0u: goto label_4c84d0;
        case 0x4c84e8u: goto label_4c84e8;
        case 0x4c8500u: goto label_4c8500;
        case 0x4c8514u: goto label_4c8514;
        case 0x4c8548u: goto label_4c8548;
        case 0x4c8570u: goto label_4c8570;
        case 0x4c858cu: goto label_4c858c;
        case 0x4c85bcu: goto label_4c85bc;
        case 0x4c85d8u: goto label_4c85d8;
        case 0x4c85ecu: goto label_4c85ec;
        case 0x4c85fcu: goto label_4c85fc;
        case 0x4c860cu: goto label_4c860c;
        case 0x4c861cu: goto label_4c861c;
        default: break;
    }

    ctx->pc = 0x4c8148u;

    // 0x4c8148: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x4c8148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x4c814c: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x4c814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x4c8150: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x4c8150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x4c8154: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4c8154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8158: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x4c8158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x4c815c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c815cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8160: 0xe7b40270  swc1        $f20, 0x270($sp)
    ctx->pc = 0x4c8160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    // 0x4c8164: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4c8164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4c8168: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x4c8168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x4c816c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4c816cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8170: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x4c8170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x4c8174: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x4c8174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x4c8178: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x4c8178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x4c817c: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x4c817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x4c8180: 0x3c0140a8  lui         $at, 0x40A8
    ctx->pc = 0x4c8180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16552 << 16));
    // 0x4c8184: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c8184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c8188: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8188u;
    SET_GPR_U32(ctx, 31, 0x4C8190u);
    ctx->pc = 0x4C818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8188u;
    // 0x4c818c: 0x8e6401d0  lw          $a0, 0x1D0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8188u, 0x4C8190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8190u;
label_4c8190:
    // 0x4c8190: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4c8190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4c8194: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4c8194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4c8198: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c8198u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c819c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C819Cu;
    {
        const bool branch_taken_0x4c819c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c819c) {
            ctx->pc = 0x4C81ACu;
            goto label_4c81ac;
        }
    }
    ctx->pc = 0x4C81A4u;
    // 0x4c81a4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c81a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c81a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c81a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4c81ac:
    // 0x4c81ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C81ACu;
    SET_GPR_U32(ctx, 31, 0x4C81B4u);
    ctx->pc = 0x4C81B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C81ACu;
    // 0x4c81b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C81ACu, 0x4C81B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C81B4u;
label_4c81b4:
    // 0x4c81b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c81b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c81b8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4c81b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c81bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c81bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c81c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c81c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c81c4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4c81c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4c81c8: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4c81c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c81cc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4c81ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4c81d0: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4c81d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c81d4: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4c81d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c81d8: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x4c81d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c81dc: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x4c81dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c81e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C81E0u;
    SET_GPR_U32(ctx, 31, 0x4C81E8u);
    ctx->pc = 0x4C81E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C81E0u;
    // 0x4c81e4: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C81E0u, 0x4C81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C81E8u;
label_4c81e8:
    // 0x4c81e8: 0xc132196  jal         func_4C8658
    ctx->pc = 0x4C81E8u;
    SET_GPR_U32(ctx, 31, 0x4C81F0u);
    ctx->pc = 0x4C81ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C81E8u;
    // 0x4c81ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8658u, 0x4C81E8u, 0x4C81F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C81F0u;
label_4c81f0:
    // 0x4c81f0: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4C81F0u;
    {
        const bool branch_taken_0x4c81f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C81F0u;
        // 0x4c81f4: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c81f0) {
            ctx->pc = 0x4C82C4u;
            goto label_4c82c4;
        }
    }
    ctx->pc = 0x4C81F8u;
    // 0x4c81f8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c81f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c81fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c81fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c8200: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c8200u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c8204: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c8204u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8208: 0x0  nop
    ctx->pc = 0x4c8208u;
    // NOP
    // 0x4c820c: 0x4503002e  bc1tl       . + 4 + (0x2E << 2)
    ctx->pc = 0x4C820Cu;
    {
        const bool branch_taken_0x4c820c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c820c) {
            ctx->pc = 0x4C8210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C820Cu;
            // 0x4c8210: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C8214u;
    // 0x4c8214: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4c8214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c8218: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4c8218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c821c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c821cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8220: 0x0  nop
    ctx->pc = 0x4c8220u;
    // NOP
    // 0x4c8224: 0x45030028  bc1tl       . + 4 + (0x28 << 2)
    ctx->pc = 0x4C8224u;
    {
        const bool branch_taken_0x4c8224 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c8224) {
            ctx->pc = 0x4C8228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8224u;
            // 0x4c8228: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C822Cu;
    // 0x4c822c: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4c822cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4c8230: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8230u;
    SET_GPR_U32(ctx, 31, 0x4C8238u);
    ctx->pc = 0x4C8234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8230u;
    // 0x4c8234: 0x8e8501c8  lw          $a1, 0x1C8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8230u, 0x4C8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8238u;
label_4c8238:
    // 0x4c8238: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x4c8238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x4c823c: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4c823cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4c8240: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c8240u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8244: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x4C8244u;
    {
        const bool branch_taken_0x4c8244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8244) {
            ctx->pc = 0x4C8248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8244u;
            // 0x4c8248: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C824Cu;
    // 0x4c824c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C824Cu;
    SET_GPR_U32(ctx, 31, 0x4C8254u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C824Cu, 0x4C8254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8254u;
label_4c8254:
    // 0x4c8254: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c8254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c8258: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4c8258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c825c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c825cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c8260: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c8260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c8264: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4c8264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4c8268: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4c8268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4c826c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4c826cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c8270: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4c8270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4c8274: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c8274u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8278: 0x0  nop
    ctx->pc = 0x4c8278u;
    // NOP
    // 0x4c827c: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x4C827Cu;
    {
        const bool branch_taken_0x4c827c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c827c) {
            ctx->pc = 0x4C8280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C827Cu;
            // 0x4c8280: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C8284u;
    // 0x4c8284: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C8284u;
    SET_GPR_U32(ctx, 31, 0x4C828Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C8284u, 0x4C828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C828Cu;
label_4c828c:
    // 0x4c828c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4C828Cu;
    {
        const bool branch_taken_0x4c828c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c828c) {
            ctx->pc = 0x4C8290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C828Cu;
            // 0x4c8290: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C8294u;
    // 0x4c8294: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C8294u;
    SET_GPR_U32(ctx, 31, 0x4C829Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C8294u, 0x4C829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C829Cu;
label_4c829c:
    // 0x4c829c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C829Cu;
    {
        const bool branch_taken_0x4c829c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c829c) {
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C82A4u;
    // 0x4c82a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C82A4u;
    SET_GPR_U32(ctx, 31, 0x4C82ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C82A4u, 0x4C82ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C82ACu;
label_4c82ac:
    // 0x4c82ac: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C82ACu;
    SET_GPR_U32(ctx, 31, 0x4C82B4u);
    ctx->pc = 0x4C82B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C82ACu;
    // 0x4c82b0: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C82ACu, 0x4C82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C82B4u;
label_4c82b4:
    // 0x4c82b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c82b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c82b8: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c82b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c82bc: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C82BCu;
    {
        const bool branch_taken_0x4c82bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c82bc) {
            ctx->pc = 0x4C82C8u;
            goto label_4c82c8;
        }
    }
    ctx->pc = 0x4C82C4u;
label_4c82c4:
    // 0x4c82c4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4c82c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c82c8:
    // 0x4c82c8: 0x160000d7  bnez        $s0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x4C82C8u;
    {
        const bool branch_taken_0x4c82c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C82C8u;
        // 0x4c82cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c82c8) {
            ctx->pc = 0x4C8628u;
            goto label_4c8628;
        }
    }
    ctx->pc = 0x4C82D0u;
    // 0x4c82d0: 0x26630b98  addiu       $v1, $s3, 0xB98
    ctx->pc = 0x4c82d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2968));
    // 0x4c82d4: 0x26820b98  addiu       $v0, $s4, 0xB98
    ctx->pc = 0x4c82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 2968));
    // 0x4c82d8: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x4c82d8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4c82dc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x4c82dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c82e0: 0x846a0002  lh          $t2, 0x2($v1)
    ctx->pc = 0x4c82e0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c82e4: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x4c82e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x4c82e8: 0x868b0b98  lh          $t3, 0xB98($s4)
    ctx->pc = 0x4c82e8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2968)));
    // 0x4c82ec: 0xa4040  sll         $t0, $t2, 1
    ctx->pc = 0x4c82ecu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x4c82f0: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x4c82f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x4c82f4: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x4c82f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x4c82f8: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x4c82f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4c82fc: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x4c82fcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4c8300: 0x128782a  slt         $t7, $t1, $t0
    ctx->pc = 0x4c8300u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x4c8304: 0x866c0b98  lh          $t4, 0xB98($s3)
    ctx->pc = 0x4c8304u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2968)));
    // 0x4c8308: 0x127682a  slt         $t5, $t1, $a3
    ctx->pc = 0x4c8308u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4c830c: 0x24ea0007  addiu       $t2, $a3, 0x7
    ctx->pc = 0x4c830cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x4c8310: 0x25060007  addiu       $a2, $t0, 0x7
    ctx->pc = 0x4c8310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x4c8314: 0x12b702a  slt         $t6, $t1, $t3
    ctx->pc = 0x4c8314u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x4c8318: 0xed500b  movn        $t2, $a3, $t5
    ctx->pc = 0x4c8318u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 7));
    // 0x4c831c: 0x10f300b  movn        $a2, $t0, $t7
    ctx->pc = 0x4c831cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x4c8320: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x4c8320u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x4c8324: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x4c8324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x4c8328: 0x53fc2  srl         $a3, $a1, 31
    ctx->pc = 0x4c8328u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x4c832c: 0x447c2  srl         $t0, $a0, 31
    ctx->pc = 0x4c832cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x4c8330: 0x25630007  addiu       $v1, $t3, 0x7
    ctx->pc = 0x4c8330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 7));
    // 0x4c8334: 0x25820007  addiu       $v0, $t4, 0x7
    ctx->pc = 0x4c8334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
    // 0x4c8338: 0x12c482a  slt         $t1, $t1, $t4
    ctx->pc = 0x4c8338u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x4c833c: 0x16e180b  movn        $v1, $t3, $t6
    ctx->pc = 0x4c833cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 11));
    // 0x4c8340: 0x189100b  movn        $v0, $t4, $t1
    ctx->pc = 0x4c8340u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 12));
    // 0x4c8344: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x4c8344u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x4c8348: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x4c8348u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x4c834c: 0x630c3  sra         $a2, $a2, 3
    ctx->pc = 0x4c834cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 3));
    // 0x4c8350: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x4c8350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x4c8354: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x4c8354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x4c8358: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x4c8358u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x4c835c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x4c835cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x4c8360: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x4c8360u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x4c8364: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4c8364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4c8368: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x4c8368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x4c836c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x4c836cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x4c8370: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x4c8370u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x4c8374: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x4c8374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4c8378: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c8378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c837c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4c837cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4c8380: 0x3c013faf  lui         $at, 0x3FAF
    ctx->pc = 0x4c8380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16303 << 16));
    // 0x4c8384: 0x3421afb0  ori         $at, $at, 0xAFB0
    ctx->pc = 0x4c8384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44976);
    // 0x4c8388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c8388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c838c: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x4c838cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c8390: 0x0  nop
    ctx->pc = 0x4c8390u;
    // NOP
    // 0x4c8394: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4c8394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4c8398: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x4C8398u;
    SET_GPR_U32(ctx, 31, 0x4C83A0u);
    ctx->pc = 0x4C839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8398u;
    // 0x4c839c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x4C8398u, 0x4C83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C83A0u;
label_4c83a0:
    // 0x4c83a0: 0x340580a8  ori         $a1, $zero, 0x80A8
    ctx->pc = 0x4c83a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32936);
    // 0x4c83a4: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x4c83a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x4c83a8: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x4C83A8u;
    SET_GPR_U32(ctx, 31, 0x4C83B0u);
    ctx->pc = 0x4C83ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C83A8u;
    // 0x4c83ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x4C83A8u, 0x4C83B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C83B0u;
label_4c83b0:
    // 0x4c83b0: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x4C83B0u;
    SET_GPR_U32(ctx, 31, 0x4C83B8u);
    ctx->pc = 0x4C83B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C83B0u;
    // 0x4c83b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x4C83B0u, 0x4C83B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C83B8u;
label_4c83b8:
    // 0x4c83b8: 0x27b101e0  addiu       $s1, $sp, 0x1E0
    ctx->pc = 0x4c83b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x4c83bc: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4c83bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4c83c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c83c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c83c4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4c83c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4c83c8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4C83C8u;
    SET_GPR_U32(ctx, 31, 0x4C83D0u);
    ctx->pc = 0x4C83CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C83C8u;
    // 0x4c83cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4C83C8u, 0x4C83D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C83D0u;
label_4c83d0:
    // 0x4c83d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C83D0u;
    {
        const bool branch_taken_0x4c83d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C83D0u;
        // 0x4c83d4: 0xc7a001e0  lwc1        $f0, 0x1E0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c83d0) {
            ctx->pc = 0x4C83F4u;
            goto label_4c83f4;
        }
    }
    ctx->pc = 0x4C83D8u;
    // 0x4c83d8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c83d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c83dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c83dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c83e0: 0x0  nop
    ctx->pc = 0x4c83e0u;
    // NOP
    // 0x4c83e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c83e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c83e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c83e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c83ec: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c83ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c83f0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4c83f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4c83f4:
    // 0x4c83f4: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4c83f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c83f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c83f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c83fc: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4C83FCu;
    SET_GPR_U32(ctx, 31, 0x4C8404u);
    ctx->pc = 0x4C8400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C83FCu;
    // 0x4c8400: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4C83FCu, 0x4C8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8404u;
label_4c8404:
    // 0x4c8404: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C8404u;
    {
        const bool branch_taken_0x4c8404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8404u;
        // 0x4c8408: 0xc7a001e0  lwc1        $f0, 0x1E0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8404) {
            ctx->pc = 0x4C8428u;
            goto label_4c8428;
        }
    }
    ctx->pc = 0x4C840Cu;
    // 0x4c840c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c840cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c8410: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c8410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c8414: 0x0  nop
    ctx->pc = 0x4c8414u;
    // NOP
    // 0x4c8418: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c8418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c841c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c841cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c8420: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c8420u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c8424: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4c8424u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4c8428:
    // 0x4c8428: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x4C8428u;
    SET_GPR_U32(ctx, 31, 0x4C8430u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x4C8428u, 0x4C8430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8430u;
label_4c8430:
    // 0x4c8430: 0x26030032  addiu       $v1, $s0, 0x32
    ctx->pc = 0x4c8430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    // 0x4c8434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c8434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8438: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x4c8438u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x4c843c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C843Cu;
    SET_GPR_U32(ctx, 31, 0x4C8444u);
    ctx->pc = 0x4C8440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C843Cu;
    // 0x4c8440: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C843Cu, 0x4C8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8444u;
label_4c8444:
    // 0x4c8444: 0x50282a  slt         $a1, $v0, $s0
    ctx->pc = 0x4c8444u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4c8448: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4c8448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4c844c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4c844cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c8450: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4c8450u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c8454: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C8454u;
    {
        const bool branch_taken_0x4c8454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8454u;
        // 0x4c8458: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8454) {
            ctx->pc = 0x4C8474u;
            goto label_4c8474;
        }
    }
    ctx->pc = 0x4C845Cu;
    // 0x4c845c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C845Cu;
    {
        const bool branch_taken_0x4c845c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C845Cu;
        // 0x4c8460: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c845c) {
            ctx->pc = 0x4C8474u;
            goto label_4c8474;
        }
    }
    ctx->pc = 0x4C8464u;
    // 0x4c8464: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8464u;
    {
        const bool branch_taken_0x4c8464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8464u;
        // 0x4c8468: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8464) {
            ctx->pc = 0x4C8474u;
            goto label_4c8474;
        }
    }
    ctx->pc = 0x4C846Cu;
    // 0x4c846c: 0x14820065  bne         $a0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x4C846Cu;
    {
        const bool branch_taken_0x4c846c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c846c) {
            ctx->pc = 0x4C8604u;
            goto label_4c8604;
        }
    }
    ctx->pc = 0x4C8474u;
label_4c8474:
    // 0x4c8474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8478: 0x14a20062  bne         $a1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4C8478u;
    {
        const bool branch_taken_0x4c8478 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8478u;
        // 0x4c847c: 0x27b10050  addiu       $s1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8478) {
            ctx->pc = 0x4C8604u;
            goto label_4c8604;
        }
    }
    ctx->pc = 0x4C8480u;
    // 0x4c8480: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x4c8480u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x4c8484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c8484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8488: 0xc127a24  jal         func_49E890
    ctx->pc = 0x4C8488u;
    SET_GPR_U32(ctx, 31, 0x4C8490u);
    ctx->pc = 0x4C848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8488u;
    // 0x4c848c: 0x3610e38e  ori         $s0, $s0, 0xE38E (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58254);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x4C8488u, 0x4C8490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8490u;
label_4c8490:
    // 0x4c8490: 0x27b201a0  addiu       $s2, $sp, 0x1A0
    ctx->pc = 0x4c8490u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x4c8494: 0x240200bb  addiu       $v0, $zero, 0xBB
    ctx->pc = 0x4c8494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x4c8498: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c8498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c849c: 0xa7a20190  sh          $v0, 0x190($sp)
    ctx->pc = 0x4c849cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 400), (uint16_t)GPR_U32(ctx, 2));
    // 0x4c84a0: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x4c84a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
    // 0x4c84a4: 0xafb40054  sw          $s4, 0x54($sp)
    ctx->pc = 0x4c84a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 20));
    // 0x4c84a8: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x4C84A8u;
    SET_GPR_U32(ctx, 31, 0x4C84B0u);
    ctx->pc = 0x4C84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C84A8u;
    // 0x4c84ac: 0xafb00188  sw          $s0, 0x188($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x4C84A8u, 0x4C84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C84B0u;
label_4c84b0:
    // 0x4c84b0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c84b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c84b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c84b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c84b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c84b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c84bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c84bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c84c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c84c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c84c4: 0xafb001a0  sw          $s0, 0x1A0($sp)
    ctx->pc = 0x4c84c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 16));
    // 0x4c84c8: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4C84C8u;
    SET_GPR_U32(ctx, 31, 0x4C84D0u);
    ctx->pc = 0x4C84CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C84C8u;
    // 0x4c84cc: 0xe7a001a4  swc1        $f0, 0x1A4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4C84C8u, 0x4C84D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C84D0u;
label_4c84d0:
    // 0x4c84d0: 0x27b201c0  addiu       $s2, $sp, 0x1C0
    ctx->pc = 0x4c84d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x4c84d4: 0x27b501d0  addiu       $s5, $sp, 0x1D0
    ctx->pc = 0x4c84d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x4c84d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c84d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c84dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c84dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c84e0: 0xc1279ae  jal         func_49E6B8
    ctx->pc = 0x4C84E0u;
    SET_GPR_U32(ctx, 31, 0x4C84E8u);
    ctx->pc = 0x4C84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C84E0u;
    // 0x4c84e4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E6B8u, 0x4C84E0u, 0x4C84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C84E8u;
label_4c84e8:
    // 0x4c84e8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4C84E8u;
    {
        const bool branch_taken_0x4c84e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C84E8u;
        // 0x4c84ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c84e8) {
            ctx->pc = 0x4C8604u;
            goto label_4c8604;
        }
    }
    ctx->pc = 0x4C84F0u;
    // 0x4c84f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c84f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c84f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4c84f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c84f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C84F8u;
    SET_GPR_U32(ctx, 31, 0x4C8500u);
    ctx->pc = 0x4C84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C84F8u;
    // 0x4c84fc: 0x24110034  addiu       $s1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C84F8u, 0x4C8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8500u;
label_4c8500:
    // 0x4c8500: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4c8500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c8504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c8504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8508: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4c8508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c850c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C850Cu;
    SET_GPR_U32(ctx, 31, 0x4C8514u);
    ctx->pc = 0x4C8510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C850Cu;
    // 0x4c8510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C850Cu, 0x4C8514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8514u;
label_4c8514:
    // 0x4c8514: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x4c8514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4c8518: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4c8518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c851c: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x4c851cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4c8520: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x4c8520u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c8524: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4c8524u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c8528: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4c8528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4c852c: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x4c852cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x4c8530: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c8530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8534: 0xa2600214  sb          $zero, 0x214($s3)
    ctx->pc = 0x4c8534u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c8538: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4c8538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4c853c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4c853cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4c8540: 0xc139ac0  jal         func_4E6B00
    ctx->pc = 0x4C8540u;
    SET_GPR_U32(ctx, 31, 0x4C8548u);
    ctx->pc = 0x4C8544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8540u;
    // 0x4c8544: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6B00u, 0x4C8540u, 0x4C8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8548u;
label_4c8548:
    // 0x4c8548: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4c8548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c854c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c854cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8550: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4c8550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8554: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c8554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8558: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x4c8558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x4c855c: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x4c855cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x4c8560: 0xaba30013  swl         $v1, 0x13($sp)
    ctx->pc = 0x4c8560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c8564: 0xbba30010  swr         $v1, 0x10($sp)
    ctx->pc = 0x4c8564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c8568: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x4C8568u;
    SET_GPR_U32(ctx, 31, 0x4C8570u);
    ctx->pc = 0x4C856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8568u;
    // 0x4c856c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x4C8568u, 0x4C8570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8570u;
label_4c8570:
    // 0x4c8570: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x4c8570u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c8574: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8574u;
    {
        const bool branch_taken_0x4c8574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4C8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8574u;
        // 0x4c8578: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8574) {
            ctx->pc = 0x4C858Cu;
            goto label_4c858c;
        }
    }
    ctx->pc = 0x4C857Cu;
    // 0x4c857c: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4c857cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c8580: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4c8580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8584: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4C8584u;
    SET_GPR_U32(ctx, 31, 0x4C858Cu);
    ctx->pc = 0x4C8588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8584u;
    // 0x4c8588: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4C8584u, 0x4C858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C858Cu;
label_4c858c:
    // 0x4c858c: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x4c858cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4c8590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c8590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8594: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4c8594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4c8598: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4c8598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c859c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4c859cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c85a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4c85a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c85a4: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x4c85a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x4c85a8: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x4c85a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x4c85ac: 0xaba30013  swl         $v1, 0x13($sp)
    ctx->pc = 0x4c85acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c85b0: 0xbba30010  swr         $v1, 0x10($sp)
    ctx->pc = 0x4c85b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c85b4: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x4C85B4u;
    SET_GPR_U32(ctx, 31, 0x4C85BCu);
    ctx->pc = 0x4C85B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C85B4u;
    // 0x4c85b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x4C85B4u, 0x4C85BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C85BCu;
label_4c85bc:
    // 0x4c85bc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x4c85bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c85c0: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C85C0u;
    {
        const bool branch_taken_0x4c85c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4C85C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C85C0u;
        // 0x4c85c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c85c0) {
            ctx->pc = 0x4C85D8u;
            goto label_4c85d8;
        }
    }
    ctx->pc = 0x4C85C8u;
    // 0x4c85c8: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x4c85c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4c85cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c85ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c85d0: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4C85D0u;
    SET_GPR_U32(ctx, 31, 0x4C85D8u);
    ctx->pc = 0x4C85D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C85D0u;
    // 0x4c85d4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4C85D0u, 0x4C85D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C85D8u;
label_4c85d8:
    // 0x4c85d8: 0x93a60196  lbu         $a2, 0x196($sp)
    ctx->pc = 0x4c85d8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 406)));
    // 0x4c85dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c85dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c85e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c85e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c85e4: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x4C85E4u;
    SET_GPR_U32(ctx, 31, 0x4C85ECu);
    ctx->pc = 0x4C85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C85E4u;
    // 0x4c85e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x4C85E4u, 0x4C85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C85ECu;
label_4c85ec:
    // 0x4c85ec: 0x93a60196  lbu         $a2, 0x196($sp)
    ctx->pc = 0x4c85ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 406)));
    // 0x4c85f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4c85f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c85f4: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x4C85F4u;
    SET_GPR_U32(ctx, 31, 0x4C85FCu);
    ctx->pc = 0x4C85F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C85F4u;
    // 0x4c85f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x4C85F4u, 0x4C85FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C85FCu;
label_4c85fc:
    // 0x4c85fc: 0xa2600214  sb          $zero, 0x214($s3)
    ctx->pc = 0x4c85fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c8600: 0xa2800214  sb          $zero, 0x214($s4)
    ctx->pc = 0x4c8600u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 532), (uint8_t)GPR_U32(ctx, 0));
label_4c8604:
    // 0x4c8604: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x4C8604u;
    SET_GPR_U32(ctx, 31, 0x4C860Cu);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x4C8604u, 0x4C860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C860Cu;
label_4c860c:
    // 0x4c860c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C860Cu;
    {
        const bool branch_taken_0x4c860c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C860Cu;
        // 0x4c8610: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c860c) {
            ctx->pc = 0x4C8628u;
            goto label_4c8628;
        }
    }
    ctx->pc = 0x4C8614u;
    // 0x4c8614: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4C8614u;
    SET_GPR_U32(ctx, 31, 0x4C861Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4C8614u, 0x4C861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C861Cu;
label_4c861c:
    // 0x4c861c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4c861cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4c8620: 0x2b00a  movz        $s6, $zero, $v0
    ctx->pc = 0x4c8620u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x4c8624: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4c8624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4c8628:
    // 0x4c8628: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x4c8628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x4c862c: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x4c862cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x4c8630: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x4c8630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x4c8634: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x4c8634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x4c8638: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x4c8638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x4c863c: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x4c863cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4c8640: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x4c8640u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4c8644: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x4c8644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4c8648: 0xc7b40270  lwc1        $f20, 0x270($sp)
    ctx->pc = 0x4c8648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c864c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C864Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C864Cu;
        // 0x4c8650: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C864Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C8654u;
    // 0x4c8654: 0x0  nop
    ctx->pc = 0x4c8654u;
    // NOP
}
