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

// Function: sub_005ED448
// Address: 0x5ed448 - 0x5ee188
void sub_005ED448_0x5ed448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ED448_0x5ed448");
#endif

    switch (ctx->pc) {
        case 0x5ed494u: goto label_5ed494;
        case 0x5ed4a4u: goto label_5ed4a4;
        case 0x5ed4acu: goto label_5ed4ac;
        case 0x5ed4b4u: goto label_5ed4b4;
        case 0x5ed4bcu: goto label_5ed4bc;
        case 0x5ed4e8u: goto label_5ed4e8;
        case 0x5ed4f0u: goto label_5ed4f0;
        case 0x5ed4f8u: goto label_5ed4f8;
        case 0x5ed500u: goto label_5ed500;
        case 0x5ed50cu: goto label_5ed50c;
        case 0x5ed594u: goto label_5ed594;
        case 0x5ed5b4u: goto label_5ed5b4;
        case 0x5ed5c0u: goto label_5ed5c0;
        case 0x5ed5ccu: goto label_5ed5cc;
        case 0x5ed5dcu: goto label_5ed5dc;
        case 0x5ed5e4u: goto label_5ed5e4;
        case 0x5ed604u: goto label_5ed604;
        case 0x5ed618u: goto label_5ed618;
        case 0x5ed644u: goto label_5ed644;
        case 0x5ed67cu: goto label_5ed67c;
        case 0x5ed684u: goto label_5ed684;
        case 0x5ed6b4u: goto label_5ed6b4;
        case 0x5ed740u: goto label_5ed740;
        case 0x5ed760u: goto label_5ed760;
        case 0x5ed7e0u: goto label_5ed7e0;
        case 0x5ed800u: goto label_5ed800;
        case 0x5ed80cu: goto label_5ed80c;
        case 0x5ed818u: goto label_5ed818;
        case 0x5ed828u: goto label_5ed828;
        case 0x5ed830u: goto label_5ed830;
        case 0x5ed850u: goto label_5ed850;
        case 0x5ed864u: goto label_5ed864;
        case 0x5ed890u: goto label_5ed890;
        case 0x5ed8c8u: goto label_5ed8c8;
        case 0x5ed8f8u: goto label_5ed8f8;
        case 0x5ed92cu: goto label_5ed92c;
        case 0x5ed990u: goto label_5ed990;
        case 0x5ed9b8u: goto label_5ed9b8;
        case 0x5ed9c8u: goto label_5ed9c8;
        case 0x5eda48u: goto label_5eda48;
        case 0x5eda68u: goto label_5eda68;
        case 0x5eda74u: goto label_5eda74;
        case 0x5eda80u: goto label_5eda80;
        case 0x5eda88u: goto label_5eda88;
        case 0x5edaa8u: goto label_5edaa8;
        case 0x5edabcu: goto label_5edabc;
        case 0x5edae8u: goto label_5edae8;
        case 0x5edb20u: goto label_5edb20;
        case 0x5edb28u: goto label_5edb28;
        case 0x5edb84u: goto label_5edb84;
        case 0x5edb98u: goto label_5edb98;
        case 0x5edba0u: goto label_5edba0;
        case 0x5edbc0u: goto label_5edbc0;
        case 0x5edbccu: goto label_5edbcc;
        case 0x5edbdcu: goto label_5edbdc;
        case 0x5edbecu: goto label_5edbec;
        case 0x5edc0cu: goto label_5edc0c;
        case 0x5edc1cu: goto label_5edc1c;
        case 0x5edc24u: goto label_5edc24;
        case 0x5edc38u: goto label_5edc38;
        case 0x5edc58u: goto label_5edc58;
        case 0x5edc68u: goto label_5edc68;
        case 0x5edc88u: goto label_5edc88;
        case 0x5edd18u: goto label_5edd18;
        case 0x5edd38u: goto label_5edd38;
        case 0x5edd44u: goto label_5edd44;
        case 0x5edd50u: goto label_5edd50;
        case 0x5edd58u: goto label_5edd58;
        case 0x5edd78u: goto label_5edd78;
        case 0x5edd8cu: goto label_5edd8c;
        case 0x5eddb8u: goto label_5eddb8;
        case 0x5eddf0u: goto label_5eddf0;
        case 0x5ede00u: goto label_5ede00;
        case 0x5ede34u: goto label_5ede34;
        case 0x5ede44u: goto label_5ede44;
        case 0x5ede60u: goto label_5ede60;
        case 0x5ede90u: goto label_5ede90;
        case 0x5edea0u: goto label_5edea0;
        case 0x5edeacu: goto label_5edeac;
        case 0x5edeb4u: goto label_5edeb4;
        case 0x5edec0u: goto label_5edec0;
        case 0x5edf54u: goto label_5edf54;
        case 0x5edf60u: goto label_5edf60;
        case 0x5edf68u: goto label_5edf68;
        case 0x5edf70u: goto label_5edf70;
        case 0x5edf7cu: goto label_5edf7c;
        case 0x5ee00cu: goto label_5ee00c;
        case 0x5ee034u: goto label_5ee034;
        case 0x5ee040u: goto label_5ee040;
        case 0x5ee04cu: goto label_5ee04c;
        case 0x5ee054u: goto label_5ee054;
        case 0x5ee074u: goto label_5ee074;
        case 0x5ee088u: goto label_5ee088;
        case 0x5ee0b4u: goto label_5ee0b4;
        case 0x5ee0f4u: goto label_5ee0f4;
        case 0x5ee104u: goto label_5ee104;
        case 0x5ee120u: goto label_5ee120;
        default: break;
    }

    ctx->pc = 0x5ed448u;

    // 0x5ed448: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5ed448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5ed44c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x5ed44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x5ed450: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x5ed450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x5ed454: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5ed454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed458: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x5ed458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x5ed45c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x5ed45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x5ed460: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ed460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed464: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x5ed464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x5ed468: 0x24150063  addiu       $s5, $zero, 0x63
    ctx->pc = 0x5ed468u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5ed46c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x5ed46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x5ed470: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5ed470u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed474: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x5ed474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x5ed478: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5ed478u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed47c: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x5ed47cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x5ed480: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x5ed480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x5ed484: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x5ed484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x5ed488: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5ed488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5ed48c: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5ED48Cu;
    SET_GPR_U32(ctx, 31, 0x5ED494u);
    ctx->pc = 0x5ED490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED48Cu;
    // 0x5ed490: 0x241e00ff  addiu       $fp, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5ED48Cu, 0x5ED494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED494u;
label_5ed494:
    // 0x5ed494: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ed494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ed498: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ed498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ed49c: 0xc183492  jal         func_60D248
    ctx->pc = 0x5ED49Cu;
    SET_GPR_U32(ctx, 31, 0x5ED4A4u);
    ctx->pc = 0x60D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D248u, 0x5ED49Cu, 0x5ED4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED4A4u;
label_5ed4a4:
    // 0x5ed4a4: 0xc189188  jal         func_624620
    ctx->pc = 0x5ED4A4u;
    SET_GPR_U32(ctx, 31, 0x5ED4ACu);
    ctx->pc = 0x5ED4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED4A4u;
    // 0x5ed4a8: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x5ED4A4u, 0x5ED4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED4ACu;
label_5ed4ac:
    // 0x5ed4ac: 0xc1892d0  jal         func_624B40
    ctx->pc = 0x5ED4ACu;
    SET_GPR_U32(ctx, 31, 0x5ED4B4u);
    ctx->pc = 0x5ED4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED4ACu;
    // 0x5ed4b0: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x5ED4ACu, 0x5ED4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED4B4u;
label_5ed4b4:
    // 0x5ed4b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5ED4B4u;
    SET_GPR_U32(ctx, 31, 0x5ED4BCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5ED4B4u, 0x5ED4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED4BCu;
label_5ed4bc:
    // 0x5ed4bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ed4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ed4c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ed4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ed4c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ed4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ed4c8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5ed4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5ed4cc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5ed4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5ed4d0: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x5ed4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ed4d4: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x5ed4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ed4d8: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5ed4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed4dc: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5ed4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed4e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ED4E0u;
    SET_GPR_U32(ctx, 31, 0x5ED4E8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ED4E0u, 0x5ED4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED4E8u;
label_5ed4e8:
    // 0x5ed4e8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5ED4E8u;
    SET_GPR_U32(ctx, 31, 0x5ED4F0u);
    ctx->pc = 0x5ED4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED4E8u;
    // 0x5ed4ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5ED4E8u, 0x5ED4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED4F0u;
label_5ed4f0:
    // 0x5ed4f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ed4f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed4f4: 0x0  nop
    ctx->pc = 0x5ed4f4u;
    // NOP
label_5ed4f8:
    // 0x5ed4f8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ED4F8u;
    SET_GPR_U32(ctx, 31, 0x5ED500u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ED4F8u, 0x5ED500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED500u;
label_5ed500:
    // 0x5ed500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ed500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed504: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5ED504u;
    SET_GPR_U32(ctx, 31, 0x5ED50Cu);
    ctx->pc = 0x5ED508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED504u;
    // 0x5ed508: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5ED504u, 0x5ED50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED50Cu;
label_5ed50c:
    // 0x5ed50c: 0x2663fff8  addiu       $v1, $s3, -0x8
    ctx->pc = 0x5ed50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    // 0x5ed510: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5ed510u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ed514: 0x10600082  beqz        $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x5ED514u;
    {
        const bool branch_taken_0x5ed514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED514u;
        // 0x5ed518: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed514) {
            ctx->pc = 0x5ED720u;
            goto label_5ed720;
        }
    }
    ctx->pc = 0x5ED51Cu;
    // 0x5ed51c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5ed51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5ed520: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5ed520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5ed524: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5ed524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ed528: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ed528u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed52c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x5ed52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x5ed530: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ed530u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ed534: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ed534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ed538: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5ed538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ed53c: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ed53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ed540: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5ed540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ed544: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x5ed544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5ed548: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x5ed548u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5ed54c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ed54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ed550: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ed550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ed554: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x5ed554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed558: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x5ed558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed55c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5ed55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ed560: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5ed560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ed564: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5ed564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ed568: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x5ed568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ed56c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ed56cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ed570: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ed570u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ed574: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x5ed574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5ed578: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5ed578u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5ed57c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed57cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed580: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED580u;
    {
        const bool branch_taken_0x5ed580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ed580) {
            ctx->pc = 0x5ED584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED580u;
            // 0x5ed584: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED58Cu;
            goto label_5ed58c;
        }
    }
    ctx->pc = 0x5ED588u;
    // 0x5ed588: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ed588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ed58c:
    // 0x5ed58c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ED58Cu;
    SET_GPR_U32(ctx, 31, 0x5ED594u);
    ctx->pc = 0x5ED590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED58Cu;
    // 0x5ed590: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ED58Cu, 0x5ED594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED594u;
label_5ed594:
    // 0x5ed594: 0xc62e01c8  lwc1        $f14, 0x1C8($s1)
    ctx->pc = 0x5ed594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ed598: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ed598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ed59c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5ed59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ed5a0: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x5ed5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ed5a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ed5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed5a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ed5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed5ac: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5ED5ACu;
    SET_GPR_U32(ctx, 31, 0x5ED5B4u);
    ctx->pc = 0x5ED5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED5ACu;
    // 0x5ed5b0: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5ED5ACu, 0x5ED5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED5B4u;
label_5ed5b4:
    // 0x5ed5b4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ed5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ed5b8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5ED5B8u;
    SET_GPR_U32(ctx, 31, 0x5ED5C0u);
    ctx->pc = 0x5ED5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED5B8u;
    // 0x5ed5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5ED5B8u, 0x5ED5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED5C0u;
label_5ed5c0:
    // 0x5ed5c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ed5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed5c4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5ED5C4u;
    SET_GPR_U32(ctx, 31, 0x5ED5CCu);
    ctx->pc = 0x5ED5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED5C4u;
    // 0x5ed5c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5ED5C4u, 0x5ED5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED5CCu;
label_5ed5cc:
    // 0x5ed5cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ed5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed5d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ed5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed5d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5ED5D4u;
    SET_GPR_U32(ctx, 31, 0x5ED5DCu);
    ctx->pc = 0x5ED5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED5D4u;
    // 0x5ed5d8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5ED5D4u, 0x5ED5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED5DCu;
label_5ed5dc:
    // 0x5ed5dc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5ED5DCu;
    SET_GPR_U32(ctx, 31, 0x5ED5E4u);
    ctx->pc = 0x5ED5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED5DCu;
    // 0x5ed5e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5ED5DCu, 0x5ED5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED5E4u;
label_5ed5e4:
    // 0x5ed5e4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ed5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ed5e8: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ed5e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ed5ec: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ed5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ed5f0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ed5f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed5f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ed5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ed5f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ed5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ed5fc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5ED5FCu;
    SET_GPR_U32(ctx, 31, 0x5ED604u);
    ctx->pc = 0x5ED600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED5FCu;
    // 0x5ed600: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5ED5FCu, 0x5ED604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED604u;
label_5ed604:
    // 0x5ed604: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ed604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ed608: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed60c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ed60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ed610: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5ED610u;
    SET_GPR_U32(ctx, 31, 0x5ED618u);
    ctx->pc = 0x5ED614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED610u;
    // 0x5ed614: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5ED610u, 0x5ED618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED618u;
label_5ed618:
    // 0x5ed618: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed618u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed61c: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED61Cu;
    {
        const bool branch_taken_0x5ed61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ed61c) {
            ctx->pc = 0x5ED620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED61Cu;
            // 0x5ed620: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED628u;
            goto label_5ed628;
        }
    }
    ctx->pc = 0x5ED624u;
    // 0x5ed624: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5ed624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ed628:
    // 0x5ed628: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5ed628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ed62c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ed62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed630: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x5ed630u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x5ed634: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ed634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed638: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ed638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ed63c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5ED63Cu;
    SET_GPR_U32(ctx, 31, 0x5ED644u);
    ctx->pc = 0x5ED640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED63Cu;
    // 0x5ed640: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5ED63Cu, 0x5ED644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED644u;
label_5ed644:
    // 0x5ed644: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5ed644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ed648: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5ed648u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed64c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed64cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed650: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED650u;
    {
        const bool branch_taken_0x5ed650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ed650) {
            ctx->pc = 0x5ED654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED650u;
            // 0x5ed654: 0x92020025  lbu         $v0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED65Cu;
            goto label_5ed65c;
        }
    }
    ctx->pc = 0x5ED658u;
    // 0x5ed658: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x5ed658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_5ed65c:
    // 0x5ed65c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ed65cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed664: 0xa3b70002  sb          $s7, 0x2($sp)
    ctx->pc = 0x5ed664u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ed668: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ed668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed66c: 0xa3be0003  sb          $fp, 0x3($sp)
    ctx->pc = 0x5ed66cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 30));
    // 0x5ed670: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed674: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5ED674u;
    SET_GPR_U32(ctx, 31, 0x5ED67Cu);
    ctx->pc = 0x5ED678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED674u;
    // 0x5ed678: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5ED674u, 0x5ED67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED67Cu;
label_5ed67c:
    // 0x5ed67c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ED67Cu;
    SET_GPR_U32(ctx, 31, 0x5ED684u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ED67Cu, 0x5ED684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED684u;
label_5ed684:
    // 0x5ed684: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5ED684u;
    {
        const bool branch_taken_0x5ed684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ed684) {
            ctx->pc = 0x5ED688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED684u;
            // 0x5ed688: 0x8e840058  lw          $a0, 0x58($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED6B8u;
            goto label_5ed6b8;
        }
    }
    ctx->pc = 0x5ED68Cu;
    // 0x5ed68c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x5ed68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5ed690: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5ed690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5ed694: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5ed694u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed69c: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x5ed69cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ed6a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ed6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed6a4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5ed6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ed6a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed6a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed6ac: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5ED6ACu;
    SET_GPR_U32(ctx, 31, 0x5ED6B4u);
    ctx->pc = 0x5ED6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED6ACu;
    // 0x5ed6b0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5ED6ACu, 0x5ED6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED6B4u;
label_5ed6b4:
    // 0x5ed6b4: 0x8e840058  lw          $a0, 0x58($s4)
    ctx->pc = 0x5ed6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_5ed6b8:
    // 0x5ed6b8: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5ED6B8u;
    {
        const bool branch_taken_0x5ed6b8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ed6b8) {
            ctx->pc = 0x5ED6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED6B8u;
            // 0x5ed6bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED6C0u;
            goto label_5ed6c0;
        }
    }
    ctx->pc = 0x5ED6C0u;
label_5ed6c0:
    // 0x5ed6c0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x5ed6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ed6c4: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x5ed6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5ed6c8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5ed6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ed6cc: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x5ed6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5ed6d0: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x5ed6d0u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ed6d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5ed6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5ed6d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x5ed6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ed6dc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x5ed6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x5ed6e0: 0x1012  mflo        $v0
    ctx->pc = 0x5ed6e0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ed6e4: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x5ed6e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ed6e8: 0x8e83005c  lw          $v1, 0x5C($s4)
    ctx->pc = 0x5ed6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x5ed6ec: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x5ed6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x5ed6f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ed6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ed6f4: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x5ed6f4u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ed6f8: 0x1012  mflo        $v0
    ctx->pc = 0x5ed6f8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ed6fc: 0xa6220b9e  sh          $v0, 0xB9E($s1)
    ctx->pc = 0x5ed6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ed700: 0x8e830060  lw          $v1, 0x60($s4)
    ctx->pc = 0x5ed700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x5ed704: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x5ed704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x5ed708: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ed708u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ed70c: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x5ed70cu;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ed710: 0x1012  mflo        $v0
    ctx->pc = 0x5ed710u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ed714: 0xa6220b9a  sh          $v0, 0xB9A($s1)
    ctx->pc = 0x5ed714u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ed718: 0x100001d1  b           . + 4 + (0x1D1 << 2)
    ctx->pc = 0x5ED718u;
    {
        const bool branch_taken_0x5ed718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED718u;
        // 0x5ed71c: 0xa0b30010  sb          $s3, 0x10($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed718) {
            ctx->pc = 0x5EDE60u;
            goto label_5ede60;
        }
    }
    ctx->pc = 0x5ED720u;
label_5ed720:
    // 0x5ed720: 0x12760005  beq         $s3, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ED720u;
    {
        const bool branch_taken_0x5ed720 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 22));
        ctx->pc = 0x5ED724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED720u;
        // 0x5ed724: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed720) {
            ctx->pc = 0x5ED738u;
            goto label_5ed738;
        }
    }
    ctx->pc = 0x5ED728u;
    // 0x5ed728: 0x5662008f  bnel        $s3, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x5ED728u;
    {
        const bool branch_taken_0x5ed728 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ed728) {
            ctx->pc = 0x5ED72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED728u;
            // 0x5ed72c: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED968u;
            goto label_5ed968;
        }
    }
    ctx->pc = 0x5ED730u;
    // 0x5ed730: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5ED730u;
    {
        const bool branch_taken_0x5ed730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ed730) {
            ctx->pc = 0x5ED750u;
            goto label_5ed750;
        }
    }
    ctx->pc = 0x5ED738u;
label_5ed738:
    // 0x5ed738: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5ED738u;
    SET_GPR_U32(ctx, 31, 0x5ED740u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5ED738u, 0x5ED740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED740u;
label_5ed740:
    // 0x5ed740: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ed740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ed744: 0x144301cc  bne         $v0, $v1, . + 4 + (0x1CC << 2)
    ctx->pc = 0x5ED744u;
    {
        const bool branch_taken_0x5ed744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ED748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED744u;
        // 0x5ed748: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed744) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5ED74Cu;
    // 0x5ed74c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5ed74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5ed750:
    // 0x5ed750: 0x56620006  bnel        $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5ED750u;
    {
        const bool branch_taken_0x5ed750 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ed750) {
            ctx->pc = 0x5ED754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED750u;
            // 0x5ed754: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED76Cu;
            goto label_5ed76c;
        }
    }
    ctx->pc = 0x5ED758u;
    // 0x5ed758: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5ED758u;
    SET_GPR_U32(ctx, 31, 0x5ED760u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5ED758u, 0x5ED760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED760u;
label_5ed760:
    // 0x5ed760: 0x184001c5  blez        $v0, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x5ED760u;
    {
        const bool branch_taken_0x5ed760 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5ED764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED760u;
        // 0x5ed764: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed760) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5ED768u;
    // 0x5ed768: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5ed768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ed76c:
    // 0x5ed76c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5ed76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5ed770: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5ed770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ed774: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ed774u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed778: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ed778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ed77c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ed77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ed780: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ed780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ed784: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5ed784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ed788: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ed788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ed78c: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5ed78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ed790: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x5ed790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5ed794: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x5ed794u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5ed798: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5ed798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5ed79c: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5ed79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5ed7a0: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x5ed7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed7a4: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x5ed7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed7a8: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5ed7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ed7ac: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5ed7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ed7b0: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5ed7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ed7b4: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x5ed7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ed7b8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ed7b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ed7bc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ed7bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ed7c0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x5ed7c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5ed7c4: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5ed7c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5ed7c8: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed7c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed7cc: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED7CCu;
    {
        const bool branch_taken_0x5ed7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ed7cc) {
            ctx->pc = 0x5ED7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED7CCu;
            // 0x5ed7d0: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED7D8u;
            goto label_5ed7d8;
        }
    }
    ctx->pc = 0x5ED7D4u;
    // 0x5ed7d4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ed7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ed7d8:
    // 0x5ed7d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ED7D8u;
    SET_GPR_U32(ctx, 31, 0x5ED7E0u);
    ctx->pc = 0x5ED7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED7D8u;
    // 0x5ed7dc: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ED7D8u, 0x5ED7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED7E0u;
label_5ed7e0:
    // 0x5ed7e0: 0xc62e01c8  lwc1        $f14, 0x1C8($s1)
    ctx->pc = 0x5ed7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ed7e4: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ed7e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ed7e8: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5ed7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ed7ec: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x5ed7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ed7f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ed7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed7f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ed7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed7f8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5ED7F8u;
    SET_GPR_U32(ctx, 31, 0x5ED800u);
    ctx->pc = 0x5ED7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED7F8u;
    // 0x5ed7fc: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5ED7F8u, 0x5ED800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED800u;
label_5ed800:
    // 0x5ed800: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ed800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ed804: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5ED804u;
    SET_GPR_U32(ctx, 31, 0x5ED80Cu);
    ctx->pc = 0x5ED808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED804u;
    // 0x5ed808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5ED804u, 0x5ED80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED80Cu;
label_5ed80c:
    // 0x5ed80c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ed80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed810: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5ED810u;
    SET_GPR_U32(ctx, 31, 0x5ED818u);
    ctx->pc = 0x5ED814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED810u;
    // 0x5ed814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5ED810u, 0x5ED818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED818u;
label_5ed818:
    // 0x5ed818: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ed818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed81c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ed81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed820: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5ED820u;
    SET_GPR_U32(ctx, 31, 0x5ED828u);
    ctx->pc = 0x5ED824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED820u;
    // 0x5ed824: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5ED820u, 0x5ED828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED828u;
label_5ed828:
    // 0x5ed828: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5ED828u;
    SET_GPR_U32(ctx, 31, 0x5ED830u);
    ctx->pc = 0x5ED82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED828u;
    // 0x5ed82c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5ED828u, 0x5ED830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED830u;
label_5ed830:
    // 0x5ed830: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ed830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ed834: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ed834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ed838: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ed838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ed83c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ed83cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed840: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ed840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ed844: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ed844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ed848: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5ED848u;
    SET_GPR_U32(ctx, 31, 0x5ED850u);
    ctx->pc = 0x5ED84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED848u;
    // 0x5ed84c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5ED848u, 0x5ED850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED850u;
label_5ed850:
    // 0x5ed850: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ed850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ed854: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed858: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ed858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ed85c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5ED85Cu;
    SET_GPR_U32(ctx, 31, 0x5ED864u);
    ctx->pc = 0x5ED860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED85Cu;
    // 0x5ed860: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5ED85Cu, 0x5ED864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED864u;
label_5ed864:
    // 0x5ed864: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed868: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED868u;
    {
        const bool branch_taken_0x5ed868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ed868) {
            ctx->pc = 0x5ED86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED868u;
            // 0x5ed86c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED874u;
            goto label_5ed874;
        }
    }
    ctx->pc = 0x5ED870u;
    // 0x5ed870: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5ed870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ed874:
    // 0x5ed874: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5ed874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ed878: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5ed878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ed87c: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x5ed87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x5ed880: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ed880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ed884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed888: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5ED888u;
    SET_GPR_U32(ctx, 31, 0x5ED890u);
    ctx->pc = 0x5ED88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED888u;
    // 0x5ed88c: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5ED888u, 0x5ED890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED890u;
label_5ed890:
    // 0x5ed890: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x5ed890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ed894: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x5ed894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5ed898: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed89c: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED89Cu;
    {
        const bool branch_taken_0x5ed89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ed89c) {
            ctx->pc = 0x5ED8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED89Cu;
            // 0x5ed8a0: 0x92020025  lbu         $v0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED8A8u;
            goto label_5ed8a8;
        }
    }
    ctx->pc = 0x5ED8A4u;
    // 0x5ed8a4: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x5ed8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_5ed8a8:
    // 0x5ed8a8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ed8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed8ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed8b0: 0xa3b70002  sb          $s7, 0x2($sp)
    ctx->pc = 0x5ed8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ed8b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ed8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed8b8: 0xa3be0003  sb          $fp, 0x3($sp)
    ctx->pc = 0x5ed8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 30));
    // 0x5ed8bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed8bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed8c0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5ED8C0u;
    SET_GPR_U32(ctx, 31, 0x5ED8C8u);
    ctx->pc = 0x5ED8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED8C0u;
    // 0x5ed8c4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5ED8C0u, 0x5ED8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED8C8u;
label_5ed8c8:
    // 0x5ed8c8: 0x1676000d  bne         $s3, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x5ED8C8u;
    {
        const bool branch_taken_0x5ed8c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x5ED8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED8C8u;
        // 0x5ed8cc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed8c8) {
            ctx->pc = 0x5ED900u;
            goto label_5ed900;
        }
    }
    ctx->pc = 0x5ED8D0u;
    // 0x5ed8d0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x5ed8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5ed8d4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5ed8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5ed8d8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5ed8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed8dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed8e0: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x5ed8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ed8e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ed8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed8e8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5ed8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ed8ec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed8ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed8f0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5ED8F0u;
    SET_GPR_U32(ctx, 31, 0x5ED8F8u);
    ctx->pc = 0x5ED8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED8F0u;
    // 0x5ed8f4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5ED8F0u, 0x5ED8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED8F8u;
label_5ed8f8:
    // 0x5ed8f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5ED8F8u;
    {
        const bool branch_taken_0x5ed8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED8F8u;
        // 0x5ed8fc: 0x8e830058  lw          $v1, 0x58($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed8f8) {
            ctx->pc = 0x5ED930u;
            goto label_5ed930;
        }
    }
    ctx->pc = 0x5ED900u;
label_5ed900:
    // 0x5ed900: 0x5662000b  bnel        $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5ED900u;
    {
        const bool branch_taken_0x5ed900 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ed900) {
            ctx->pc = 0x5ED904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED900u;
            // 0x5ed904: 0x8e830058  lw          $v1, 0x58($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED930u;
            goto label_5ed930;
        }
    }
    ctx->pc = 0x5ED908u;
    // 0x5ed908: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x5ed908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x5ed90c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5ed90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5ed910: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5ed910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed918: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5ed918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ed91c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ed91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed920: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ed920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed924: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5ED924u;
    SET_GPR_U32(ctx, 31, 0x5ED92Cu);
    ctx->pc = 0x5ED928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED924u;
    // 0x5ed928: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5ED924u, 0x5ED92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED92Cu;
label_5ed92c:
    // 0x5ed92c: 0x8e830058  lw          $v1, 0x58($s4)
    ctx->pc = 0x5ed92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_5ed930:
    // 0x5ed930: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5ED930u;
    {
        const bool branch_taken_0x5ed930 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ed930) {
            ctx->pc = 0x5ED934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED930u;
            // 0x5ed934: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED938u;
            goto label_5ed938;
        }
    }
    ctx->pc = 0x5ED938u;
label_5ed938:
    // 0x5ed938: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x5ed938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x5ed93c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ed93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ed940: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x5ed940u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ed944: 0x1012  mflo        $v0
    ctx->pc = 0x5ed944u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ed948: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x5ed948u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ed94c: 0x8e83005c  lw          $v1, 0x5C($s4)
    ctx->pc = 0x5ed94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x5ed950: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x5ed950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x5ed954: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ed954u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ed958: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x5ed958u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ed95c: 0x1012  mflo        $v0
    ctx->pc = 0x5ed95cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ed960: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x5ED960u;
    {
        const bool branch_taken_0x5ed960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED960u;
        // 0x5ed964: 0xa6220b9e  sh          $v0, 0xB9E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed960) {
            ctx->pc = 0x5EDE60u;
            goto label_5ede60;
        }
    }
    ctx->pc = 0x5ED968u;
label_5ed968:
    // 0x5ed968: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5ed968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5ed96c: 0x146200b4  bne         $v1, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x5ED96Cu;
    {
        const bool branch_taken_0x5ed96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ED970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED96Cu;
        // 0x5ed970: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed96c) {
            ctx->pc = 0x5EDC40u;
            goto label_5edc40;
        }
    }
    ctx->pc = 0x5ED974u;
    // 0x5ed974: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5ed974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ed978: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ED978u;
    {
        const bool branch_taken_0x5ed978 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5ED97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED978u;
        // 0x5ed97c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed978) {
            ctx->pc = 0x5ED988u;
            goto label_5ed988;
        }
    }
    ctx->pc = 0x5ED980u;
    // 0x5ed980: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ED980u;
    {
        const bool branch_taken_0x5ed980 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ED984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED980u;
        // 0x5ed984: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed980) {
            ctx->pc = 0x5ED9A0u;
            goto label_5ed9a0;
        }
    }
    ctx->pc = 0x5ED988u;
label_5ed988:
    // 0x5ed988: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5ED988u;
    SET_GPR_U32(ctx, 31, 0x5ED990u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5ED988u, 0x5ED990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED990u;
label_5ed990:
    // 0x5ed990: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ed990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ed994: 0x14430138  bne         $v0, $v1, . + 4 + (0x138 << 2)
    ctx->pc = 0x5ED994u;
    {
        const bool branch_taken_0x5ed994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ED998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED994u;
        // 0x5ed998: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed994) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5ED99Cu;
    // 0x5ed99c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5ed99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5ed9a0:
    // 0x5ed9a0: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ED9A0u;
    {
        const bool branch_taken_0x5ed9a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5ED9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED9A0u;
        // 0x5ed9a4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed9a0) {
            ctx->pc = 0x5ED9B0u;
            goto label_5ed9b0;
        }
    }
    ctx->pc = 0x5ED9A8u;
    // 0x5ed9a8: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5ED9A8u;
    {
        const bool branch_taken_0x5ed9a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ed9a8) {
            ctx->pc = 0x5ED9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED9A8u;
            // 0x5ed9ac: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED9D4u;
            goto label_5ed9d4;
        }
    }
    ctx->pc = 0x5ED9B0u;
label_5ed9b0:
    // 0x5ed9b0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5ED9B0u;
    SET_GPR_U32(ctx, 31, 0x5ED9B8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5ED9B0u, 0x5ED9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED9B8u;
label_5ed9b8:
    // 0x5ed9b8: 0x1840012f  blez        $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x5ED9B8u;
    {
        const bool branch_taken_0x5ed9b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5ED9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED9B8u;
        // 0x5ed9bc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed9b8) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5ED9C0u;
    // 0x5ed9c0: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ED9C0u;
    SET_GPR_U32(ctx, 31, 0x5ED9C8u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ED9C0u, 0x5ED9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED9C8u;
label_5ed9c8:
    // 0x5ed9c8: 0x1440012b  bnez        $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x5ED9C8u;
    {
        const bool branch_taken_0x5ed9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ED9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED9C8u;
        // 0x5ed9cc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed9c8) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5ED9D0u;
    // 0x5ed9d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5ed9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ed9d4:
    // 0x5ed9d4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5ed9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5ed9d8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5ed9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ed9dc: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ed9dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed9e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ed9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ed9e4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ed9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ed9e8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ed9e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ed9ec: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5ed9ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ed9f0: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ed9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ed9f4: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5ed9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ed9f8: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x5ed9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5ed9fc: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x5ed9fcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5eda00: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5eda00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5eda04: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5eda04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5eda08: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x5eda08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eda0c: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x5eda0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eda10: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5eda10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5eda14: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5eda14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5eda18: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5eda18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5eda1c: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x5eda1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5eda20: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5eda20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5eda24: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5eda24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5eda28: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x5eda28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5eda2c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5eda2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5eda30: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5eda30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5eda34: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDA34u;
    {
        const bool branch_taken_0x5eda34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5eda34) {
            ctx->pc = 0x5EDA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDA34u;
            // 0x5eda38: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDA40u;
            goto label_5eda40;
        }
    }
    ctx->pc = 0x5EDA3Cu;
    // 0x5eda3c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5eda3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5eda40:
    // 0x5eda40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EDA40u;
    SET_GPR_U32(ctx, 31, 0x5EDA48u);
    ctx->pc = 0x5EDA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDA40u;
    // 0x5eda44: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EDA40u, 0x5EDA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDA48u;
label_5eda48:
    // 0x5eda48: 0xc62e01c8  lwc1        $f14, 0x1C8($s1)
    ctx->pc = 0x5eda48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5eda4c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5eda4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5eda50: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5eda50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5eda54: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x5eda54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5eda58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eda58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eda5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5eda5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eda60: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EDA60u;
    SET_GPR_U32(ctx, 31, 0x5EDA68u);
    ctx->pc = 0x5EDA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDA60u;
    // 0x5eda64: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EDA60u, 0x5EDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDA68u;
label_5eda68:
    // 0x5eda68: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5eda68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5eda6c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EDA6Cu;
    SET_GPR_U32(ctx, 31, 0x5EDA74u);
    ctx->pc = 0x5EDA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDA6Cu;
    // 0x5eda70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EDA6Cu, 0x5EDA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDA74u;
label_5eda74:
    // 0x5eda74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eda74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eda78: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EDA78u;
    SET_GPR_U32(ctx, 31, 0x5EDA80u);
    ctx->pc = 0x5EDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDA78u;
    // 0x5eda7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EDA78u, 0x5EDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDA80u;
label_5eda80:
    // 0x5eda80: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EDA80u;
    SET_GPR_U32(ctx, 31, 0x5EDA88u);
    ctx->pc = 0x5EDA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDA80u;
    // 0x5eda84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EDA80u, 0x5EDA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDA88u;
label_5eda88:
    // 0x5eda88: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5eda88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5eda8c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5eda8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5eda90: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5eda90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5eda94: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5eda94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eda98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5eda98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5eda9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5eda9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5edaa0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EDAA0u;
    SET_GPR_U32(ctx, 31, 0x5EDAA8u);
    ctx->pc = 0x5EDAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDAA0u;
    // 0x5edaa4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EDAA0u, 0x5EDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDAA8u;
label_5edaa8:
    // 0x5edaa8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5edaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5edaac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5edaacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edab0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5edab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5edab4: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EDAB4u;
    SET_GPR_U32(ctx, 31, 0x5EDABCu);
    ctx->pc = 0x5EDAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDAB4u;
    // 0x5edab8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EDAB4u, 0x5EDABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDABCu;
label_5edabc:
    // 0x5edabc: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5edabcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edac0: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDAC0u;
    {
        const bool branch_taken_0x5edac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5edac0) {
            ctx->pc = 0x5EDAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDAC0u;
            // 0x5edac4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDACCu;
            goto label_5edacc;
        }
    }
    ctx->pc = 0x5EDAC8u;
    // 0x5edac8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5edac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5edacc:
    // 0x5edacc: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5edaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5edad0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5edad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5edad4: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x5edad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x5edad8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5edad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5edadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edae0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EDAE0u;
    SET_GPR_U32(ctx, 31, 0x5EDAE8u);
    ctx->pc = 0x5EDAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDAE0u;
    // 0x5edae4: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EDAE0u, 0x5EDAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDAE8u;
label_5edae8:
    // 0x5edae8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x5edae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5edaec: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x5edaecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5edaf0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5edaf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edaf4: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDAF4u;
    {
        const bool branch_taken_0x5edaf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5edaf4) {
            ctx->pc = 0x5EDAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDAF4u;
            // 0x5edaf8: 0x92020025  lbu         $v0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDB00u;
            goto label_5edb00;
        }
    }
    ctx->pc = 0x5EDAFCu;
    // 0x5edafc: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x5edafcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_5edb00:
    // 0x5edb00: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5edb00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5edb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5edb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb08: 0xa3b70002  sb          $s7, 0x2($sp)
    ctx->pc = 0x5edb08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 23));
    // 0x5edb0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5edb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb10: 0xa3be0003  sb          $fp, 0x3($sp)
    ctx->pc = 0x5edb10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 30));
    // 0x5edb14: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5edb14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb18: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EDB18u;
    SET_GPR_U32(ctx, 31, 0x5EDB20u);
    ctx->pc = 0x5EDB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDB18u;
    // 0x5edb1c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EDB18u, 0x5EDB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDB20u;
label_5edb20:
    // 0x5edb20: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EDB20u;
    SET_GPR_U32(ctx, 31, 0x5EDB28u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EDB20u, 0x5EDB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDB28u;
label_5edb28:
    // 0x5edb28: 0x14560014  bne         $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x5EDB28u;
    {
        const bool branch_taken_0x5edb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x5EDB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDB28u;
        // 0x5edb2c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edb28) {
            ctx->pc = 0x5EDB7Cu;
            goto label_5edb7c;
        }
    }
    ctx->pc = 0x5EDB30u;
    // 0x5edb30: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EDB30u;
    {
        const bool branch_taken_0x5edb30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EDB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDB30u;
        // 0x5edb34: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edb30) {
            ctx->pc = 0x5EDB58u;
            goto label_5edb58;
        }
    }
    ctx->pc = 0x5EDB38u;
    // 0x5edb38: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x5edb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5edb3c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5edb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5edb40: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5edb40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5edb44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5edb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb48: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5edb48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5edb4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5edb4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb50: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5EDB50u;
    {
        const bool branch_taken_0x5edb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EDB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDB50u;
        // 0x5edb54: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edb50) {
            ctx->pc = 0x5EDC00u;
            goto label_5edc00;
        }
    }
    ctx->pc = 0x5EDB58u;
label_5edb58:
    // 0x5edb58: 0x1662002e  bne         $s3, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5EDB58u;
    {
        const bool branch_taken_0x5edb58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDB58u;
        // 0x5edb5c: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edb58) {
            ctx->pc = 0x5EDC14u;
            goto label_5edc14;
        }
    }
    ctx->pc = 0x5EDB60u;
    // 0x5edb60: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5edb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5edb64: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5edb64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5edb68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5edb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb6c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5edb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5edb70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5edb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edb74: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5EDB74u;
    {
        const bool branch_taken_0x5edb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EDB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDB74u;
        // 0x5edb78: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edb74) {
            ctx->pc = 0x5EDC00u;
            goto label_5edc00;
        }
    }
    ctx->pc = 0x5EDB7Cu;
label_5edb7c:
    // 0x5edb7c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EDB7Cu;
    SET_GPR_U32(ctx, 31, 0x5EDB84u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EDB7Cu, 0x5EDB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDB84u;
label_5edb84:
    // 0x5edb84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5edb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5edb88: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5EDB88u;
    {
        const bool branch_taken_0x5edb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5edb88) {
            ctx->pc = 0x5EDC14u;
            goto label_5edc14;
        }
    }
    ctx->pc = 0x5EDB90u;
    // 0x5edb90: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EDB90u;
    SET_GPR_U32(ctx, 31, 0x5EDB98u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EDB90u, 0x5EDB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDB98u;
label_5edb98:
    // 0x5edb98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EDB98u;
    SET_GPR_U32(ctx, 31, 0x5EDBA0u);
    ctx->pc = 0x5EDB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDB98u;
    // 0x5edb9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EDB98u, 0x5EDBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDBA0u;
label_5edba0:
    // 0x5edba0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x5edba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x5edba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5edba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edba8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5edba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5edbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbb0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x5edbb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5edbb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5edbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5edbb8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EDBB8u;
    SET_GPR_U32(ctx, 31, 0x5EDBC0u);
    ctx->pc = 0x5EDBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDBB8u;
    // 0x5edbbc: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EDBB8u, 0x5EDBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDBC0u;
label_5edbc0:
    // 0x5edbc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5edbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbc4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EDBC4u;
    SET_GPR_U32(ctx, 31, 0x5EDBCCu);
    ctx->pc = 0x5EDBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDBC4u;
    // 0x5edbc8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EDBC4u, 0x5EDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDBCCu;
label_5edbcc:
    // 0x5edbcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5edbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5edbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbd4: 0xc1894a0  jal         func_625280
    ctx->pc = 0x5EDBD4u;
    SET_GPR_U32(ctx, 31, 0x5EDBDCu);
    ctx->pc = 0x5EDBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDBD4u;
    // 0x5edbd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625280u, 0x5EDBD4u, 0x5EDBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDBDCu;
label_5edbdc:
    // 0x5edbdc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x5edbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5edbe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5edbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbe4: 0xc189a64  jal         func_626990
    ctx->pc = 0x5EDBE4u;
    SET_GPR_U32(ctx, 31, 0x5EDBECu);
    ctx->pc = 0x5EDBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDBE4u;
    // 0x5edbe8: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x5EDBE4u, 0x5EDBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDBECu;
label_5edbec:
    // 0x5edbec: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5edbecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5edbf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5edbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbf4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5edbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5edbf8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5edbf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edbfc: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x5edbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
label_5edc00:
    // 0x5edc00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5edc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edc04: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5EDC04u;
    SET_GPR_U32(ctx, 31, 0x5EDC0Cu);
    ctx->pc = 0x5EDC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDC04u;
    // 0x5edc08: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5EDC04u, 0x5EDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC0Cu;
label_5edc0c:
    // 0x5edc0c: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x5EDC0Cu;
    {
        const bool branch_taken_0x5edc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDC0Cu;
        // 0x5edc10: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edc0c) {
            ctx->pc = 0x5EDE64u;
            goto label_5ede64;
        }
    }
    ctx->pc = 0x5EDC14u;
label_5edc14:
    // 0x5edc14: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EDC14u;
    SET_GPR_U32(ctx, 31, 0x5EDC1Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EDC14u, 0x5EDC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC1Cu;
label_5edc1c:
    // 0x5edc1c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5EDC1Cu;
    SET_GPR_U32(ctx, 31, 0x5EDC24u);
    ctx->pc = 0x5EDC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDC1Cu;
    // 0x5edc20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5EDC1Cu, 0x5EDC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC24u;
label_5edc24:
    // 0x5edc24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5edc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edc28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5edc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edc2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5edc2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edc30: 0xc16867c  jal         func_5A19F0
    ctx->pc = 0x5EDC30u;
    SET_GPR_U32(ctx, 31, 0x5EDC38u);
    ctx->pc = 0x5EDC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDC30u;
    // 0x5edc34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19F0u, 0x5EDC30u, 0x5EDC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC38u;
label_5edc38:
    // 0x5edc38: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x5EDC38u;
    {
        const bool branch_taken_0x5edc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDC38u;
        // 0x5edc3c: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edc38) {
            ctx->pc = 0x5EDE64u;
            goto label_5ede64;
        }
    }
    ctx->pc = 0x5EDC40u;
label_5edc40:
    // 0x5edc40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5edc40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5edc44: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5edc44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5edc48: 0x50400086  beql        $v0, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x5EDC48u;
    {
        const bool branch_taken_0x5edc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5edc48) {
            ctx->pc = 0x5EDC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDC48u;
            // 0x5edc4c: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDE64u;
            goto label_5ede64;
        }
    }
    ctx->pc = 0x5EDC50u;
    // 0x5edc50: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EDC50u;
    SET_GPR_U32(ctx, 31, 0x5EDC58u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EDC50u, 0x5EDC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC58u;
label_5edc58:
    // 0x5edc58: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5EDC58u;
    {
        const bool branch_taken_0x5edc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5edc58) {
            ctx->pc = 0x5EDC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDC58u;
            // 0x5edc5c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDCA4u;
            goto label_5edca4;
        }
    }
    ctx->pc = 0x5EDC60u;
    // 0x5edc60: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EDC60u;
    SET_GPR_U32(ctx, 31, 0x5EDC68u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EDC60u, 0x5EDC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC68u;
label_5edc68:
    // 0x5edc68: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5edc68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5edc6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EDC6Cu;
    {
        const bool branch_taken_0x5edc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EDC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDC6Cu;
        // 0x5edc70: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edc6c) {
            ctx->pc = 0x5EDC80u;
            goto label_5edc80;
        }
    }
    ctx->pc = 0x5EDC74u;
    // 0x5edc74: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5edc74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5edc78: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x5EDC78u;
    {
        const bool branch_taken_0x5edc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EDC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDC78u;
        // 0x5edc7c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edc78) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5EDC80u;
label_5edc80:
    // 0x5edc80: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EDC80u;
    SET_GPR_U32(ctx, 31, 0x5EDC88u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EDC80u, 0x5EDC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDC88u;
label_5edc88:
    // 0x5edc88: 0x5c400006  bgtzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EDC88u;
    {
        const bool branch_taken_0x5edc88 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x5edc88) {
            ctx->pc = 0x5EDC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDC88u;
            // 0x5edc8c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDCA4u;
            goto label_5edca4;
        }
    }
    ctx->pc = 0x5EDC90u;
    // 0x5edc90: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5edc90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5edc94: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5edc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5edc98: 0x10620077  beq         $v1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x5EDC98u;
    {
        const bool branch_taken_0x5edc98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDC98u;
        // 0x5edc9c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edc98) {
            ctx->pc = 0x5EDE78u;
            goto label_5ede78;
        }
    }
    ctx->pc = 0x5EDCA0u;
    // 0x5edca0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5edca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5edca4:
    // 0x5edca4: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x5edca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x5edca8: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x5edca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5edcac: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5edcacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edcb0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x5edcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x5edcb4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5edcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5edcb8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5edcb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5edcbc: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x5edcbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5edcc0: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5edcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5edcc4: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5edcc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5edcc8: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x5edcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5edccc: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x5edcccu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5edcd0: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5edcd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5edcd4: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5edcd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5edcd8: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x5edcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5edcdc: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x5edcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5edce0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5edce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5edce4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5edce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5edce8: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5edce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5edcec: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x5edcecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5edcf0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5edcf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5edcf4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5edcf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5edcf8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x5edcf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5edcfc: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5edcfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5edd00: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5edd00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edd04: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDD04u;
    {
        const bool branch_taken_0x5edd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5edd04) {
            ctx->pc = 0x5EDD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDD04u;
            // 0x5edd08: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDD10u;
            goto label_5edd10;
        }
    }
    ctx->pc = 0x5EDD0Cu;
    // 0x5edd0c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5edd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5edd10:
    // 0x5edd10: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EDD10u;
    SET_GPR_U32(ctx, 31, 0x5EDD18u);
    ctx->pc = 0x5EDD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD10u;
    // 0x5edd14: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EDD10u, 0x5EDD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD18u;
label_5edd18:
    // 0x5edd18: 0xc62e01c8  lwc1        $f14, 0x1C8($s1)
    ctx->pc = 0x5edd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5edd1c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5edd1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5edd20: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5edd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5edd24: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x5edd24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5edd28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5edd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edd2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5edd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edd30: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5EDD30u;
    SET_GPR_U32(ctx, 31, 0x5EDD38u);
    ctx->pc = 0x5EDD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD30u;
    // 0x5edd34: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5EDD30u, 0x5EDD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD38u;
label_5edd38:
    // 0x5edd38: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5edd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5edd3c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EDD3Cu;
    SET_GPR_U32(ctx, 31, 0x5EDD44u);
    ctx->pc = 0x5EDD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD3Cu;
    // 0x5edd40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EDD3Cu, 0x5EDD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD44u;
label_5edd44:
    // 0x5edd44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5edd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edd48: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EDD48u;
    SET_GPR_U32(ctx, 31, 0x5EDD50u);
    ctx->pc = 0x5EDD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD48u;
    // 0x5edd4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EDD48u, 0x5EDD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD50u;
label_5edd50:
    // 0x5edd50: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EDD50u;
    SET_GPR_U32(ctx, 31, 0x5EDD58u);
    ctx->pc = 0x5EDD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD50u;
    // 0x5edd54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EDD50u, 0x5EDD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD58u;
label_5edd58:
    // 0x5edd58: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5edd58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5edd5c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5edd5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5edd60: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5edd60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5edd64: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5edd64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edd68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5edd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5edd6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5edd6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5edd70: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EDD70u;
    SET_GPR_U32(ctx, 31, 0x5EDD78u);
    ctx->pc = 0x5EDD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD70u;
    // 0x5edd74: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EDD70u, 0x5EDD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD78u;
label_5edd78:
    // 0x5edd78: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5edd78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5edd7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5edd7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edd80: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5edd80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5edd84: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EDD84u;
    SET_GPR_U32(ctx, 31, 0x5EDD8Cu);
    ctx->pc = 0x5EDD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDD84u;
    // 0x5edd88: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EDD84u, 0x5EDD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDD8Cu;
label_5edd8c:
    // 0x5edd8c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5edd8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edd90: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDD90u;
    {
        const bool branch_taken_0x5edd90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5edd90) {
            ctx->pc = 0x5EDD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDD90u;
            // 0x5edd94: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDD9Cu;
            goto label_5edd9c;
        }
    }
    ctx->pc = 0x5EDD98u;
    // 0x5edd98: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5edd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5edd9c:
    // 0x5edd9c: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5edd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5edda0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5edda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edda4: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x5edda4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x5edda8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5edda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eddac: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5eddacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5eddb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EDDB0u;
    SET_GPR_U32(ctx, 31, 0x5EDDB8u);
    ctx->pc = 0x5EDDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDDB0u;
    // 0x5eddb4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EDDB0u, 0x5EDDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDDB8u;
label_5eddb8:
    // 0x5eddb8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5eddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5eddbc: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5eddbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5eddc0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5eddc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5eddc4: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDDC4u;
    {
        const bool branch_taken_0x5eddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5eddc4) {
            ctx->pc = 0x5EDDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDDC4u;
            // 0x5eddc8: 0x92020025  lbu         $v0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EDDD0u;
            goto label_5eddd0;
        }
    }
    ctx->pc = 0x5EDDCCu;
    // 0x5eddcc: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x5eddccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_5eddd0:
    // 0x5eddd0: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5eddd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5eddd4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5eddd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eddd8: 0xa3b70002  sb          $s7, 0x2($sp)
    ctx->pc = 0x5eddd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 23));
    // 0x5edddc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5edddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edde0: 0xa3be0003  sb          $fp, 0x3($sp)
    ctx->pc = 0x5edde0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 30));
    // 0x5edde4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5edde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edde8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EDDE8u;
    SET_GPR_U32(ctx, 31, 0x5EDDF0u);
    ctx->pc = 0x5EDDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDDE8u;
    // 0x5eddec: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EDDE8u, 0x5EDDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDDF0u;
label_5eddf0:
    // 0x5eddf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5eddf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eddf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eddf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eddf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EDDF8u;
    SET_GPR_U32(ctx, 31, 0x5EDE00u);
    ctx->pc = 0x5EDDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDDF8u;
    // 0x5eddfc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EDDF8u, 0x5EDE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDE00u;
label_5ede00:
    // 0x5ede00: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x5ede00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5ede04: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5ede04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5ede08: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ede08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ede0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ede0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede10: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ede10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ede14: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ede14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ede18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede1c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x5ede1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5ede20: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5ede20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ede24: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x5ede24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x5ede28: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ede28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ede2c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5EDE2Cu;
    SET_GPR_U32(ctx, 31, 0x5EDE34u);
    ctx->pc = 0x5EDE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDE2Cu;
    // 0x5ede30: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5EDE2Cu, 0x5EDE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDE34u;
label_5ede34:
    // 0x5ede34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ede34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ede38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EDE3Cu;
    SET_GPR_U32(ctx, 31, 0x5EDE44u);
    ctx->pc = 0x5EDE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDE3Cu;
    // 0x5ede40: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EDE3Cu, 0x5EDE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDE44u;
label_5ede44:
    // 0x5ede44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ede44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ede48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ede48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede4c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ede4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ede50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ede50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede54: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ede54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ede58: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5EDE58u;
    SET_GPR_U32(ctx, 31, 0x5EDE60u);
    ctx->pc = 0x5EDE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDE58u;
    // 0x5ede5c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5EDE58u, 0x5EDE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDE60u;
label_5ede60:
    // 0x5ede60: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5ede60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5ede64:
    // 0x5ede64: 0x3c02fbff  lui         $v0, 0xFBFF
    ctx->pc = 0x5ede64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64511 << 16));
    // 0x5ede68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5ede68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5ede6c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ede6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ede70: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5ede70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5ede74: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5ede74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ede78:
    // 0x5ede78: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5ede78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ede7c: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5ede7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ede80: 0x1460fd9d  bnez        $v1, . + 4 + (-0x263 << 2)
    ctx->pc = 0x5EDE80u;
    {
        const bool branch_taken_0x5ede80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ede80) {
            ctx->pc = 0x5ED4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ed4f8;
        }
    }
    ctx->pc = 0x5EDE88u;
    // 0x5ede88: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EDE88u;
    SET_GPR_U32(ctx, 31, 0x5EDE90u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EDE88u, 0x5EDE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDE90u;
label_5ede90:
    // 0x5ede90: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5EDE90u;
    {
        const bool branch_taken_0x5ede90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ede90) {
            ctx->pc = 0x5EDF4Cu;
            goto label_5edf4c;
        }
    }
    ctx->pc = 0x5EDE98u;
    // 0x5ede98: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EDE98u;
    SET_GPR_U32(ctx, 31, 0x5EDEA0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EDE98u, 0x5EDEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDEA0u;
label_5edea0:
    // 0x5edea0: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x5edea0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5edea4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EDEA4u;
    SET_GPR_U32(ctx, 31, 0x5EDEACu);
    ctx->pc = 0x5EDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDEA4u;
    // 0x5edea8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EDEA4u, 0x5EDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDEACu;
label_5edeac:
    // 0x5edeac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EDEACu;
    SET_GPR_U32(ctx, 31, 0x5EDEB4u);
    ctx->pc = 0x5EDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDEACu;
    // 0x5edeb0: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EDEACu, 0x5EDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDEB4u;
label_5edeb4:
    // 0x5edeb4: 0x93a50011  lbu         $a1, 0x11($sp)
    ctx->pc = 0x5edeb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x5edeb8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EDEB8u;
    SET_GPR_U32(ctx, 31, 0x5EDEC0u);
    ctx->pc = 0x5EDEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDEB8u;
    // 0x5edebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EDEB8u, 0x5EDEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDEC0u;
label_5edec0:
    // 0x5edec0: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x5edec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x5edec4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5edec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5edec8: 0xae820020  sw          $v0, 0x20($s4)
    ctx->pc = 0x5edec8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 2));
    // 0x5edecc: 0xa0650214  sb          $a1, 0x214($v1)
    ctx->pc = 0x5edeccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x5eded0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5eded0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5eded4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5eded4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5eded8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5eded8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ededc: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x5ededcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x5edee0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5edee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5edee4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5edee4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5edee8: 0x8c8201d0  lw          $v0, 0x1D0($a0)
    ctx->pc = 0x5edee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x5edeec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5edeecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5edef0: 0xac820210  sw          $v0, 0x210($a0)
    ctx->pc = 0x5edef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 2));
    // 0x5edef4: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x5edef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x5edef8: 0x8c6201d0  lw          $v0, 0x1D0($v1)
    ctx->pc = 0x5edef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    // 0x5edefc: 0xac62020c  sw          $v0, 0x20C($v1)
    ctx->pc = 0x5edefcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 524), GPR_U32(ctx, 2));
    // 0x5edf00: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x5edf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x5edf04: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x5edf04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5edf08: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5edf08u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5edf0c: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x5edf0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x5edf10: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x5edf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5edf14: 0xa0450214  sb          $a1, 0x214($v0)
    ctx->pc = 0x5edf14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x5edf18: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x5edf18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5edf1c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5edf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5edf20: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5edf20u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5edf24: 0x8c8201d0  lw          $v0, 0x1D0($a0)
    ctx->pc = 0x5edf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x5edf28: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5edf28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5edf2c: 0xac820210  sw          $v0, 0x210($a0)
    ctx->pc = 0x5edf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 2));
    // 0x5edf30: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x5edf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5edf34: 0x8c6201d0  lw          $v0, 0x1D0($v1)
    ctx->pc = 0x5edf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    // 0x5edf38: 0xac62020c  sw          $v0, 0x20C($v1)
    ctx->pc = 0x5edf38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 524), GPR_U32(ctx, 2));
    // 0x5edf3c: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x5edf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5edf40: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x5edf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5edf44: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5edf44u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5edf48: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x5edf48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
label_5edf4c:
    // 0x5edf4c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EDF4Cu;
    SET_GPR_U32(ctx, 31, 0x5EDF54u);
    ctx->pc = 0x5EDF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDF4Cu;
    // 0x5edf50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EDF4Cu, 0x5EDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDF54u;
label_5edf54:
    // 0x5edf54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5edf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edf58: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EDF58u;
    SET_GPR_U32(ctx, 31, 0x5EDF60u);
    ctx->pc = 0x5EDF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDF58u;
    // 0x5edf5c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EDF58u, 0x5EDF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDF60u;
label_5edf60:
    // 0x5edf60: 0x24150063  addiu       $s5, $zero, 0x63
    ctx->pc = 0x5edf60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5edf64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5edf64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5edf68:
    // 0x5edf68: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EDF68u;
    SET_GPR_U32(ctx, 31, 0x5EDF70u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EDF68u, 0x5EDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDF70u;
label_5edf70:
    // 0x5edf70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5edf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edf74: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EDF74u;
    SET_GPR_U32(ctx, 31, 0x5EDF7Cu);
    ctx->pc = 0x5EDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EDF74u;
    // 0x5edf78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EDF74u, 0x5EDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EDF7Cu;
label_5edf7c:
    // 0x5edf7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5edf7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5edf80: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5edf80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5edf84: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5edf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5edf88: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EDF88u;
    {
        const bool branch_taken_0x5edf88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDF88u;
        // 0x5edf8c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edf88) {
            ctx->pc = 0x5EDFA0u;
            goto label_5edfa0;
        }
    }
    ctx->pc = 0x5EDF90u;
    // 0x5edf90: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EDF90u;
    {
        const bool branch_taken_0x5edf90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDF90u;
        // 0x5edf94: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edf90) {
            ctx->pc = 0x5EDFA0u;
            goto label_5edfa0;
        }
    }
    ctx->pc = 0x5EDF98u;
    // 0x5edf98: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x5EDF98u;
    {
        const bool branch_taken_0x5edf98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EDF98u;
        // 0x5edf9c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5edf98) {
            ctx->pc = 0x5EE144u;
            goto label_5ee144;
        }
    }
    ctx->pc = 0x5EDFA0u;
label_5edfa0:
    // 0x5edfa0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5edfa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5edfa4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5edfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5edfa8: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5edfa8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edfac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5edfacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5edfb0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5edfb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5edfb4: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5edfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5edfb8: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5edfb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5edfbc: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x5edfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5edfc0: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x5edfc0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5edfc4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5edfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5edfc8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5edfc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5edfcc: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x5edfccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5edfd0: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x5edfd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5edfd4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5edfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5edfd8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5edfd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5edfdc: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5edfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5edfe0: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x5edfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5edfe4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5edfe4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5edfe8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5edfe8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5edfec: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x5edfecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5edff0: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5edff0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5edff4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5edff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5edff8: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EDFF8u;
    {
        const bool branch_taken_0x5edff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5edff8) {
            ctx->pc = 0x5EDFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EDFF8u;
            // 0x5edffc: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE004u;
            goto label_5ee004;
        }
    }
    ctx->pc = 0x5EE000u;
    // 0x5ee000: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ee000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ee004:
    // 0x5ee004: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE004u;
    SET_GPR_U32(ctx, 31, 0x5EE00Cu);
    ctx->pc = 0x5EE008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE004u;
    // 0x5ee008: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE004u, 0x5EE00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE00Cu;
label_5ee00c:
    // 0x5ee00c: 0xc62001c8  lwc1        $f0, 0x1C8($s1)
    ctx->pc = 0x5ee00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee010: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ee010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ee014: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ee014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ee018: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5ee018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5ee01c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5ee01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ee020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee024: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x5ee024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ee028: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ee028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee02c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5EE02Cu;
    SET_GPR_U32(ctx, 31, 0x5EE034u);
    ctx->pc = 0x5EE030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE02Cu;
    // 0x5ee030: 0x460e0382  mul.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5EE02Cu, 0x5EE034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE034u;
label_5ee034:
    // 0x5ee034: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ee034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ee038: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EE038u;
    SET_GPR_U32(ctx, 31, 0x5EE040u);
    ctx->pc = 0x5EE03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE038u;
    // 0x5ee03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EE038u, 0x5EE040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE040u;
label_5ee040:
    // 0x5ee040: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee044: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EE044u;
    SET_GPR_U32(ctx, 31, 0x5EE04Cu);
    ctx->pc = 0x5EE048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE044u;
    // 0x5ee048: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EE044u, 0x5EE04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE04Cu;
label_5ee04c:
    // 0x5ee04c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EE04Cu;
    SET_GPR_U32(ctx, 31, 0x5EE054u);
    ctx->pc = 0x5EE050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE04Cu;
    // 0x5ee050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EE04Cu, 0x5EE054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE054u;
label_5ee054:
    // 0x5ee054: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ee054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ee058: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ee058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ee05c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ee05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ee060: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ee060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee064: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ee064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ee068: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ee068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ee06c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EE06Cu;
    SET_GPR_U32(ctx, 31, 0x5EE074u);
    ctx->pc = 0x5EE070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE06Cu;
    // 0x5ee070: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EE06Cu, 0x5EE074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE074u;
label_5ee074:
    // 0x5ee074: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ee074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ee078: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ee078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee07c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ee07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ee080: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EE080u;
    SET_GPR_U32(ctx, 31, 0x5EE088u);
    ctx->pc = 0x5EE084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE080u;
    // 0x5ee084: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EE080u, 0x5EE088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE088u;
label_5ee088:
    // 0x5ee088: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ee088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ee08c: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EE08Cu;
    {
        const bool branch_taken_0x5ee08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ee08c) {
            ctx->pc = 0x5EE090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE08Cu;
            // 0x5ee090: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE098u;
            goto label_5ee098;
        }
    }
    ctx->pc = 0x5EE094u;
    // 0x5ee094: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5ee094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ee098:
    // 0x5ee098: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5ee098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ee09c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ee09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0a0: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x5ee0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x5ee0a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0a8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ee0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ee0ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EE0ACu;
    SET_GPR_U32(ctx, 31, 0x5EE0B4u);
    ctx->pc = 0x5EE0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE0ACu;
    // 0x5ee0b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EE0ACu, 0x5EE0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE0B4u;
label_5ee0b4:
    // 0x5ee0b4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5ee0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ee0b8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ee0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee0bc: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ee0bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ee0c0: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EE0C0u;
    {
        const bool branch_taken_0x5ee0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ee0c0) {
            ctx->pc = 0x5EE0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE0C0u;
            // 0x5ee0c4: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE0CCu;
            goto label_5ee0cc;
        }
    }
    ctx->pc = 0x5EE0C8u;
    // 0x5ee0c8: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x5ee0c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_5ee0cc:
    // 0x5ee0cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ee0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ee0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ee0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ee0d4: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5ee0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ee0d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0dc: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5ee0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee0e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ee0e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0e4: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ee0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ee0e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0ec: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EE0ECu;
    SET_GPR_U32(ctx, 31, 0x5EE0F4u);
    ctx->pc = 0x5EE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE0ECu;
    // 0x5ee0f0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EE0ECu, 0x5EE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE0F4u;
label_5ee0f4:
    // 0x5ee0f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ee0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee0fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EE0FCu;
    SET_GPR_U32(ctx, 31, 0x5EE104u);
    ctx->pc = 0x5EE100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE0FCu;
    // 0x5ee100: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EE0FCu, 0x5EE104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE104u;
label_5ee104:
    // 0x5ee104: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x5ee104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ee108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee10c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ee10cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee110: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee114: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ee114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee118: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5EE118u;
    SET_GPR_U32(ctx, 31, 0x5EE120u);
    ctx->pc = 0x5EE11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE118u;
    // 0x5ee11c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5EE118u, 0x5EE120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE120u;
label_5ee120:
    // 0x5ee120: 0x8e83006c  lw          $v1, 0x6C($s4)
    ctx->pc = 0x5ee120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x5ee124: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5EE124u;
    {
        const bool branch_taken_0x5ee124 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee124) {
            ctx->pc = 0x5EE128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE124u;
            // 0x5ee128: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE12Cu;
            goto label_5ee12c;
        }
    }
    ctx->pc = 0x5EE12Cu;
label_5ee12c:
    // 0x5ee12c: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x5ee12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x5ee130: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ee130u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ee134: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x5ee134u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ee138: 0x1012  mflo        $v0
    ctx->pc = 0x5ee138u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ee13c: 0xa6220bb2  sh          $v0, 0xBB2($s1)
    ctx->pc = 0x5ee13cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2994), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ee140: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5ee140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ee144:
    // 0x5ee144: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5ee144u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ee148: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5ee148u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ee14c: 0x1460ff86  bnez        $v1, . + 4 + (-0x7A << 2)
    ctx->pc = 0x5EE14Cu;
    {
        const bool branch_taken_0x5ee14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE14Cu;
        // 0x5ee150: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee14c) {
            ctx->pc = 0x5EDF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5edf68;
        }
    }
    ctx->pc = 0x5EE154u;
    // 0x5ee154: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x5ee154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5ee158: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x5ee158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ee15c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x5ee15cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ee160: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x5ee160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ee164: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x5ee164u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ee168: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x5ee168u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ee16c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x5ee16cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ee170: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x5ee170u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ee174: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5ee174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ee178: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x5ee178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ee17c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EE17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE17Cu;
        // 0x5ee180: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EE17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EE184u;
    // 0x5ee184: 0x0  nop
    ctx->pc = 0x5ee184u;
    // NOP
}
