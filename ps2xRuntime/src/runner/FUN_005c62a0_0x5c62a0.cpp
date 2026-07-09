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

// Function: FUN_005c62a0
// Address: 0x5c62a0 - 0x5c6890
void FUN_005c62a0_0x5c62a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c62a0_0x5c62a0");
#endif

    switch (ctx->pc) {
        case 0x5c62dcu: goto label_5c62dc;
        case 0x5c62e4u: goto label_5c62e4;
        case 0x5c62f8u: goto label_5c62f8;
        case 0x5c6308u: goto label_5c6308;
        case 0x5c6318u: goto label_5c6318;
        case 0x5c632cu: goto label_5c632c;
        case 0x5c6358u: goto label_5c6358;
        case 0x5c6368u: goto label_5c6368;
        case 0x5c6370u: goto label_5c6370;
        case 0x5c6380u: goto label_5c6380;
        case 0x5c6408u: goto label_5c6408;
        case 0x5c6424u: goto label_5c6424;
        case 0x5c6448u: goto label_5c6448;
        case 0x5c6468u: goto label_5c6468;
        case 0x5c64dcu: goto label_5c64dc;
        case 0x5c64f0u: goto label_5c64f0;
        case 0x5c6500u: goto label_5c6500;
        case 0x5c6508u: goto label_5c6508;
        case 0x5c6514u: goto label_5c6514;
        case 0x5c651cu: goto label_5c651c;
        case 0x5c6564u: goto label_5c6564;
        case 0x5c65b4u: goto label_5c65b4;
        case 0x5c66b0u: goto label_5c66b0;
        case 0x5c66b8u: goto label_5c66b8;
        case 0x5c66c4u: goto label_5c66c4;
        case 0x5c66ccu: goto label_5c66cc;
        case 0x5c6728u: goto label_5c6728;
        case 0x5c6738u: goto label_5c6738;
        case 0x5c6748u: goto label_5c6748;
        case 0x5c6774u: goto label_5c6774;
        case 0x5c67b0u: goto label_5c67b0;
        default: break;
    }

    ctx->pc = 0x5c62a0u;

    // 0x5c62a0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5c62a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5c62a4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5c62a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5c62a8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5c62a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5c62ac: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5c62acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5c62b0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5c62b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5c62b4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5c62b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5c62b8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5c62b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5c62bc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5c62bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5c62c0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5c62c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5c62c4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5c62c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5c62c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5c62c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5c62cc: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x5c62ccu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x5c62d0: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x5c62d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x5c62d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C62D4u;
    SET_GPR_U32(ctx, 31, 0x5C62DCu);
    ctx->pc = 0x5C62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C62D4u;
    // 0x5c62d8: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C62D4u, 0x5C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C62DCu;
label_5c62dc:
    // 0x5c62dc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5C62DCu;
    SET_GPR_U32(ctx, 31, 0x5C62E4u);
    ctx->pc = 0x5C62E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C62DCu;
    // 0x5c62e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5C62DCu, 0x5C62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C62E4u;
label_5c62e4:
    // 0x5c62e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5c62e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c62e8: 0x1443015b  bne         $v0, $v1, . + 4 + (0x15B << 2)
    ctx->pc = 0x5C62E8u;
    {
        const bool branch_taken_0x5c62e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5C62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C62E8u;
        // 0x5c62ec: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c62e8) {
            ctx->pc = 0x5C6858u;
            goto label_5c6858;
        }
    }
    ctx->pc = 0x5C62F0u;
    // 0x5c62f0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5C62F0u;
    SET_GPR_U32(ctx, 31, 0x5C62F8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5C62F0u, 0x5C62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C62F8u;
label_5c62f8:
    // 0x5c62f8: 0x10400156  beqz        $v0, . + 4 + (0x156 << 2)
    ctx->pc = 0x5C62F8u;
    {
        const bool branch_taken_0x5c62f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C62F8u;
        // 0x5c62fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c62f8) {
            ctx->pc = 0x5C6854u;
            goto label_5c6854;
        }
    }
    ctx->pc = 0x5C6300u;
    // 0x5c6300: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C6300u;
    SET_GPR_U32(ctx, 31, 0x5C6308u);
    ctx->pc = 0x5C6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6300u;
    // 0x5c6304: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C6300u, 0x5C6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6308u;
label_5c6308:
    // 0x5c6308: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5c6308u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c630c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x5c630cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x5c6310: 0xc1717c4  jal         func_5C5F10
    ctx->pc = 0x5C6310u;
    SET_GPR_U32(ctx, 31, 0x5C6318u);
    ctx->pc = 0x5C6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6310u;
    // 0x5c6314: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C5F10u, 0x5C6310u, 0x5C6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6318u;
label_5c6318:
    // 0x5c6318: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5c6318u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c631c: 0x12600074  beqz        $s3, . + 4 + (0x74 << 2)
    ctx->pc = 0x5C631Cu;
    {
        const bool branch_taken_0x5c631c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c631c) {
            ctx->pc = 0x5C64F0u;
            goto label_5c64f0;
        }
    }
    ctx->pc = 0x5C6324u;
    // 0x5c6324: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C6324u;
    SET_GPR_U32(ctx, 31, 0x5C632Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C6324u, 0x5C632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C632Cu;
label_5c632c:
    // 0x5c632c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c632cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c6330: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c6330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c6334: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c6334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c6338: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c6338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c633c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c633cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c6340: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5c6340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c6344: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5c6344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c6348: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c6348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c634c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c634cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c6350: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6350u;
    SET_GPR_U32(ctx, 31, 0x5C6358u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6350u, 0x5C6358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6358u;
label_5c6358:
    // 0x5c6358: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c6358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c635c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5c635cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c6360: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5C6360u;
    SET_GPR_U32(ctx, 31, 0x5C6368u);
    ctx->pc = 0x5C6364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6360u;
    // 0x5c6364: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5C6360u, 0x5C6368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6368u;
label_5c6368:
    // 0x5c6368: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6368u;
    SET_GPR_U32(ctx, 31, 0x5C6370u);
    ctx->pc = 0x5C636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6368u;
    // 0x5c636c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6368u, 0x5C6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6370u;
label_5c6370:
    // 0x5c6370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c6370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6374: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5c6374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c6378: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5C6378u;
    SET_GPR_U32(ctx, 31, 0x5C6380u);
    ctx->pc = 0x5C637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6378u;
    // 0x5c637c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5C6378u, 0x5C6380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6380u;
label_5c6380:
    // 0x5c6380: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C6380u;
    {
        const bool branch_taken_0x5c6380 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6380u;
        // 0x5c6384: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6380) {
            ctx->pc = 0x5C63A0u;
            goto label_5c63a0;
        }
    }
    ctx->pc = 0x5C6388u;
    // 0x5c6388: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6388u;
    {
        const bool branch_taken_0x5c6388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c6388) {
            ctx->pc = 0x5C6398u;
            goto label_5c6398;
        }
    }
    ctx->pc = 0x5C6390u;
    // 0x5c6390: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5c6390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6394: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c6394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c6398:
    // 0x5c6398: 0x12200055  beqz        $s1, . + 4 + (0x55 << 2)
    ctx->pc = 0x5C6398u;
    {
        const bool branch_taken_0x5c6398 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c6398) {
            ctx->pc = 0x5C64F0u;
            goto label_5c64f0;
        }
    }
    ctx->pc = 0x5C63A0u;
label_5c63a0:
    // 0x5c63a0: 0x1200004c  beqz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5C63A0u;
    {
        const bool branch_taken_0x5c63a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C63A0u;
        // 0x5c63a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c63a0) {
            ctx->pc = 0x5C64D4u;
            goto label_5c64d4;
        }
    }
    ctx->pc = 0x5C63A8u;
    // 0x5c63a8: 0x12200051  beqz        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x5C63A8u;
    {
        const bool branch_taken_0x5c63a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C63A8u;
        // 0x5c63ac: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c63a8) {
            ctx->pc = 0x5C64F0u;
            goto label_5c64f0;
        }
    }
    ctx->pc = 0x5C63B0u;
    // 0x5c63b0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5c63b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c63b4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5c63b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5c63b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c63b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c63bc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c63bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c63c0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c63c0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c63c4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c63c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c63c8: 0x0  nop
    ctx->pc = 0x5c63c8u;
    // NOP
    // 0x5c63cc: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x5C63CCu;
    {
        const bool branch_taken_0x5c63cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C63CCu;
        // 0x5c63d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c63cc) {
            ctx->pc = 0x5C6478u;
            goto label_5c6478;
        }
    }
    ctx->pc = 0x5C63D4u;
    // 0x5c63d4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5c63d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c63d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c63d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c63dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c63dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c63e0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c63e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c63e4: 0x0  nop
    ctx->pc = 0x5c63e4u;
    // NOP
    // 0x5c63e8: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x5C63E8u;
    {
        const bool branch_taken_0x5c63e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C63E8u;
        // 0x5c63ec: 0x26150bfc  addiu       $s5, $s0, 0xBFC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c63e8) {
            ctx->pc = 0x5C6478u;
            goto label_5c6478;
        }
    }
    ctx->pc = 0x5C63F0u;
    // 0x5c63f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c63f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c63f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5c63f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c63f8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5c63f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c63fc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5c63fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c6400: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C6400u;
    SET_GPR_U32(ctx, 31, 0x5C6408u);
    ctx->pc = 0x5C6404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6400u;
    // 0x5c6404: 0x3416ffff  ori         $s6, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C6400u, 0x5C6408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6408u;
label_5c6408:
    // 0x5c6408: 0x10560009  beq         $v0, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C6408u;
    {
        const bool branch_taken_0x5c6408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x5C640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6408u;
        // 0x5c640c: 0x26340bfc  addiu       $s4, $s1, 0xBFC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6408) {
            ctx->pc = 0x5C6430u;
            goto label_5c6430;
        }
    }
    ctx->pc = 0x5C6410u;
    // 0x5c6410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c6410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6414: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5c6414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6418: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5c6418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c641c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C641Cu;
    SET_GPR_U32(ctx, 31, 0x5C6424u);
    ctx->pc = 0x5C6420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C641Cu;
    // 0x5c6420: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C641Cu, 0x5C6424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6424u;
label_5c6424:
    // 0x5c6424: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c6424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6428: 0x12560003  beq         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6428u;
    {
        const bool branch_taken_0x5c6428 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x5C642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6428u;
        // 0x5c642c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6428) {
            ctx->pc = 0x5C6438u;
            goto label_5c6438;
        }
    }
    ctx->pc = 0x5C6430u;
label_5c6430:
    // 0x5c6430: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5C6430u;
    {
        const bool branch_taken_0x5c6430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6430u;
        // 0x5c6434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6430) {
            ctx->pc = 0x5C64D4u;
            goto label_5c64d4;
        }
    }
    ctx->pc = 0x5C6438u;
label_5c6438:
    // 0x5c6438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c6438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c643c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5c643cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c6440: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C6440u;
    SET_GPR_U32(ctx, 31, 0x5C6448u);
    ctx->pc = 0x5C6444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6440u;
    // 0x5c6444: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C6440u, 0x5C6448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6448u;
label_5c6448:
    // 0x5c6448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c6448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c644c: 0x16120021  bne         $s0, $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x5C644Cu;
    {
        const bool branch_taken_0x5c644c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5C6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C644Cu;
        // 0x5c6450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c644c) {
            ctx->pc = 0x5C64D4u;
            goto label_5c64d4;
        }
    }
    ctx->pc = 0x5C6454u;
    // 0x5c6454: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5c6454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c6458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c645c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5c645cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c6460: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C6460u;
    SET_GPR_U32(ctx, 31, 0x5C6468u);
    ctx->pc = 0x5C6464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6460u;
    // 0x5c6464: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C6460u, 0x5C6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6468u;
label_5c6468:
    // 0x5c6468: 0x14500021  bne         $v0, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5C6468u;
    {
        const bool branch_taken_0x5c6468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6468u;
        // 0x5c646c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6468) {
            ctx->pc = 0x5C64F0u;
            goto label_5c64f0;
        }
    }
    ctx->pc = 0x5C6470u;
    // 0x5c6470: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5C6470u;
    {
        const bool branch_taken_0x5c6470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c6470) {
            ctx->pc = 0x5C64D4u;
            goto label_5c64d4;
        }
    }
    ctx->pc = 0x5C6478u;
label_5c6478:
    // 0x5c6478: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C6478u;
    {
        const bool branch_taken_0x5c6478 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6478u;
        // 0x5c647c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6478) {
            ctx->pc = 0x5C6490u;
            goto label_5c6490;
        }
    }
    ctx->pc = 0x5C6480u;
    // 0x5c6480: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c6480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c6484: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c6484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c6488: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C6488u;
    {
        const bool branch_taken_0x5c6488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6488u;
        // 0x5c648c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6488) {
            ctx->pc = 0x5C64A4u;
            goto label_5c64a4;
        }
    }
    ctx->pc = 0x5C6490u;
label_5c6490:
    // 0x5c6490: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x5c6490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c6494: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c6494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c6498: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c6498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c649c: 0x0  nop
    ctx->pc = 0x5c649cu;
    // NOP
    // 0x5c64a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c64a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_5c64a4:
    // 0x5c64a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5c64a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5c64a8: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5c64a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5c64ac: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5c64acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c64b0: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5c64b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c64b4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5c64b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5c64b8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5c64b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5c64bc: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5c64bcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5c64c0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c64c0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c64c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c64c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c64c8: 0x0  nop
    ctx->pc = 0x5c64c8u;
    // NOP
    // 0x5c64cc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5C64CCu;
    {
        const bool branch_taken_0x5c64cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C64CCu;
        // 0x5c64d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c64cc) {
            ctx->pc = 0x5C64E4u;
            goto label_5c64e4;
        }
    }
    ctx->pc = 0x5C64D4u;
label_5c64d4:
    // 0x5c64d4: 0xc171762  jal         func_5C5D88
    ctx->pc = 0x5C64D4u;
    SET_GPR_U32(ctx, 31, 0x5C64DCu);
    ctx->pc = 0x5C64D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C64D4u;
    // 0x5c64d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C5D88u, 0x5C64D4u, 0x5C64DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C64DCu;
label_5c64dc:
    // 0x5c64dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C64DCu;
    {
        const bool branch_taken_0x5c64dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c64dc) {
            ctx->pc = 0x5C64F0u;
            goto label_5c64f0;
        }
    }
    ctx->pc = 0x5C64E4u;
label_5c64e4:
    // 0x5c64e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c64e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c64e8: 0xc171762  jal         func_5C5D88
    ctx->pc = 0x5C64E8u;
    SET_GPR_U32(ctx, 31, 0x5C64F0u);
    ctx->pc = 0x5C64ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C64E8u;
    // 0x5c64ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C5D88u, 0x5C64E8u, 0x5C64F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C64F0u;
label_5c64f0:
    // 0x5c64f0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5c64f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5c64f4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5c64f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5c64f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c64f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c64fc: 0x0  nop
    ctx->pc = 0x5c64fcu;
    // NOP
label_5c6500:
    // 0x5c6500: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C6500u;
    SET_GPR_U32(ctx, 31, 0x5C6508u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C6500u, 0x5C6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6508u;
label_5c6508:
    // 0x5c6508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c6508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c650c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C650Cu;
    SET_GPR_U32(ctx, 31, 0x5C6514u);
    ctx->pc = 0x5C6510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C650Cu;
    // 0x5c6510: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C650Cu, 0x5C6514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6514u;
label_5c6514:
    // 0x5c6514: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C6514u;
    SET_GPR_U32(ctx, 31, 0x5C651Cu);
    ctx->pc = 0x5C6518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6514u;
    // 0x5c6518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C6514u, 0x5C651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C651Cu;
label_5c651c:
    // 0x5c651c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c651cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c6520: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x5c6520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5c6524: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c6524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c6528: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c6528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c652c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c652cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c6530: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c6530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c6534: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5c6534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c6538: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5c6538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c653c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x5c653cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x5c6540: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c6540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c6544: 0x0  nop
    ctx->pc = 0x5c6544u;
    // NOP
    // 0x5c6548: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C6548u;
    {
        const bool branch_taken_0x5c6548 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6548u;
        // 0x5c654c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6548) {
            ctx->pc = 0x5C6554u;
            goto label_5c6554;
        }
    }
    ctx->pc = 0x5C6550u;
    // 0x5c6550: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c6550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c6554:
    // 0x5c6554: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5C6554u;
    {
        const bool branch_taken_0x5c6554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6554u;
        // 0x5c6558: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6554) {
            ctx->pc = 0x5C65F8u;
            goto label_5c65f8;
        }
    }
    ctx->pc = 0x5C655Cu;
    // 0x5c655c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C655Cu;
    SET_GPR_U32(ctx, 31, 0x5C6564u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C655Cu, 0x5C6564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6564u;
label_5c6564:
    // 0x5c6564: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c6564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c6568: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c6568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c656c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c656cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c6570: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c6570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c6574: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c6574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c6578: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5c6578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5c657c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5c657cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5c6580: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5c6580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c6584: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5c6584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c6588: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5c6588u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5c658c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c658cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c6590: 0x0  nop
    ctx->pc = 0x5c6590u;
    // NOP
    // 0x5c6594: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C6594u;
    {
        const bool branch_taken_0x5c6594 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C6598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6594u;
        // 0x5c6598: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6594) {
            ctx->pc = 0x5C65A0u;
            goto label_5c65a0;
        }
    }
    ctx->pc = 0x5C659Cu;
    // 0x5c659c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c659cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c65a0:
    // 0x5c65a0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C65A0u;
    {
        const bool branch_taken_0x5c65a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C65A0u;
        // 0x5c65a4: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c65a0) {
            ctx->pc = 0x5C65ACu;
            goto label_5c65ac;
        }
    }
    ctx->pc = 0x5C65A8u;
    // 0x5c65a8: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x5c65a8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c65ac:
    // 0x5c65ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C65ACu;
    SET_GPR_U32(ctx, 31, 0x5C65B4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C65ACu, 0x5C65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C65B4u;
label_5c65b4:
    // 0x5c65b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c65b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c65b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c65b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c65bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c65bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c65c0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5c65c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5c65c4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5c65c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5c65c8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5c65c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c65cc: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5c65ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c65d0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5c65d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5c65d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c65d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c65d8: 0x0  nop
    ctx->pc = 0x5c65d8u;
    // NOP
    // 0x5c65dc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C65DCu;
    {
        const bool branch_taken_0x5c65dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C65DCu;
        // 0x5c65e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c65dc) {
            ctx->pc = 0x5C65E8u;
            goto label_5c65e8;
        }
    }
    ctx->pc = 0x5C65E4u;
    // 0x5c65e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c65e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c65e8:
    // 0x5c65e8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C65E8u;
    {
        const bool branch_taken_0x5c65e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C65E8u;
        // 0x5c65ec: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c65e8) {
            ctx->pc = 0x5C65F4u;
            goto label_5c65f4;
        }
    }
    ctx->pc = 0x5C65F0u;
    // 0x5c65f0: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5c65f0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c65f4:
    // 0x5c65f4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c65f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c65f8:
    // 0x5c65f8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c65f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c65fc: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5c65fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c6600: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x5C6600u;
    {
        const bool branch_taken_0x5c6600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6600u;
        // 0x5c6604: 0x3d71023  subu        $v0, $fp, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6600) {
            ctx->pc = 0x5C6500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c6500;
        }
    }
    ctx->pc = 0x5C6608u;
    // 0x5c6608: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5C6608u;
    {
        const bool branch_taken_0x5c6608 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x5c6608) {
            ctx->pc = 0x5C660Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6608u;
            // 0x5c660c: 0x2fe1023  subu        $v0, $s7, $fp (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6610u;
            goto label_5c6610;
        }
    }
    ctx->pc = 0x5C6610u;
label_5c6610:
    // 0x5c6610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5c6610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c6614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c6614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c6618: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C6618u;
    {
        const bool branch_taken_0x5c6618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6618u;
        // 0x5c661c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6618) {
            ctx->pc = 0x5C6654u;
            goto label_5c6654;
        }
    }
    ctx->pc = 0x5C6620u;
    // 0x5c6620: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C6620u;
    {
        const bool branch_taken_0x5c6620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6620u;
        // 0x5c6624: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6620) {
            ctx->pc = 0x5C6638u;
            goto label_5c6638;
        }
    }
    ctx->pc = 0x5C6628u;
    // 0x5c6628: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C6628u;
    {
        const bool branch_taken_0x5c6628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6628u;
        // 0x5c662c: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6628) {
            ctx->pc = 0x5C6648u;
            goto label_5c6648;
        }
    }
    ctx->pc = 0x5C6630u;
    // 0x5c6630: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5C6630u;
    {
        const bool branch_taken_0x5c6630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c6630) {
            ctx->pc = 0x5C6680u;
            goto label_5c6680;
        }
    }
    ctx->pc = 0x5C6638u;
label_5c6638:
    // 0x5c6638: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C6638u;
    {
        const bool branch_taken_0x5c6638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6638u;
        // 0x5c663c: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6638) {
            ctx->pc = 0x5C6664u;
            goto label_5c6664;
        }
    }
    ctx->pc = 0x5C6640u;
    // 0x5c6640: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5C6640u;
    {
        const bool branch_taken_0x5c6640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c6640) {
            ctx->pc = 0x5C6680u;
            goto label_5c6680;
        }
    }
    ctx->pc = 0x5C6648u;
label_5c6648:
    // 0x5c6648: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5c6648u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c664c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5C664Cu;
    {
        const bool branch_taken_0x5c664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c664c) {
            ctx->pc = 0x5C668Cu;
            goto label_5c668c;
        }
    }
    ctx->pc = 0x5C6654u;
label_5c6654:
    // 0x5c6654: 0x240c003c  addiu       $t4, $zero, 0x3C
    ctx->pc = 0x5c6654u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5c6658: 0xc78198f4  lwc1        $f1, -0x670C($gp)
    ctx->pc = 0x5c6658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940916)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c665c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5C665Cu;
    {
        const bool branch_taken_0x5c665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C665Cu;
        // 0x5c6660: 0xafac0030  sw          $t4, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c665c) {
            ctx->pc = 0x5C668Cu;
            goto label_5c668c;
        }
    }
    ctx->pc = 0x5C6664u;
label_5c6664:
    // 0x5c6664: 0xc78198f4  lwc1        $f1, -0x670C($gp)
    ctx->pc = 0x5c6664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940916)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c6668: 0x240d005a  addiu       $t5, $zero, 0x5A
    ctx->pc = 0x5c6668u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5c666c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5c666cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5c6670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c6670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c6674: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x5c6674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x5c6678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C6678u;
    {
        const bool branch_taken_0x5c6678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6678u;
        // 0x5c667c: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6678) {
            ctx->pc = 0x5C668Cu;
            goto label_5c668c;
        }
    }
    ctx->pc = 0x5C6680u;
label_5c6680:
    // 0x5c6680: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c6680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c6684: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c6684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c6688: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5c6688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_5c668c:
    // 0x5c668c: 0x4601b034  c.lt.s      $f22, $f1
    ctx->pc = 0x5c668cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c6690: 0x0  nop
    ctx->pc = 0x5c6690u;
    // NOP
    // 0x5c6694: 0x4500006f  bc1f        . + 4 + (0x6F << 2)
    ctx->pc = 0x5C6694u;
    {
        const bool branch_taken_0x5c6694 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C6698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6694u;
        // 0x5c6698: 0x2fea02b  sltu        $s4, $s7, $fp (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6694) {
            ctx->pc = 0x5C6854u;
            goto label_5c6854;
        }
    }
    ctx->pc = 0x5C669Cu;
    // 0x5c669c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c669cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c66a0: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x5c66a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c66a4: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x5c66a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c66a8: 0x24150028  addiu       $s5, $zero, 0x28
    ctx->pc = 0x5c66a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c66ac: 0x0  nop
    ctx->pc = 0x5c66acu;
    // NOP
label_5c66b0:
    // 0x5c66b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C66B0u;
    SET_GPR_U32(ctx, 31, 0x5C66B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C66B0u, 0x5C66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C66B8u;
label_5c66b8:
    // 0x5c66b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c66b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c66bc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C66BCu;
    SET_GPR_U32(ctx, 31, 0x5C66C4u);
    ctx->pc = 0x5C66C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C66BCu;
    // 0x5c66c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C66BCu, 0x5C66C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C66C4u;
label_5c66c4:
    // 0x5c66c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C66C4u;
    SET_GPR_U32(ctx, 31, 0x5C66CCu);
    ctx->pc = 0x5C66C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C66C4u;
    // 0x5c66c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C66C4u, 0x5C66CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C66CCu;
label_5c66cc:
    // 0x5c66cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c66ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c66d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c66d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c66d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c66d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c66d8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c66d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c66dc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c66e0: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5c66e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c66e4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5c66e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c66e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5c66e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c66ec: 0x0  nop
    ctx->pc = 0x5c66ecu;
    // NOP
    // 0x5c66f0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C66F0u;
    {
        const bool branch_taken_0x5c66f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C66F0u;
        // 0x5c66f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c66f0) {
            ctx->pc = 0x5C66FCu;
            goto label_5c66fc;
        }
    }
    ctx->pc = 0x5C66F8u;
    // 0x5c66f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c66f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c66fc:
    // 0x5c66fc: 0x10940051  beq         $a0, $s4, . + 4 + (0x51 << 2)
    ctx->pc = 0x5C66FCu;
    {
        const bool branch_taken_0x5c66fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x5C6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C66FCu;
        // 0x5c6700: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c66fc) {
            ctx->pc = 0x5C6844u;
            goto label_5c6844;
        }
    }
    ctx->pc = 0x5C6704u;
    // 0x5c6704: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5c6704u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5c6708: 0x5457004f  bnel        $v0, $s7, . + 4 + (0x4F << 2)
    ctx->pc = 0x5C6708u;
    {
        const bool branch_taken_0x5c6708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x5c6708) {
            ctx->pc = 0x5C670Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6708u;
            // 0x5c670c: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6848u;
            goto label_5c6848;
        }
    }
    ctx->pc = 0x5C6710u;
    // 0x5c6710: 0x26320bfc  addiu       $s2, $s1, 0xBFC
    ctx->pc = 0x5c6710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
    // 0x5c6714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c6714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6718: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c6718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c671c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5c671cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c6720: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C6720u;
    SET_GPR_U32(ctx, 31, 0x5C6728u);
    ctx->pc = 0x5C6724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6720u;
    // 0x5c6724: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C6720u, 0x5C6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6728u;
label_5c6728:
    // 0x5c6728: 0x50560047  beql        $v0, $s6, . + 4 + (0x47 << 2)
    ctx->pc = 0x5C6728u;
    {
        const bool branch_taken_0x5c6728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x5c6728) {
            ctx->pc = 0x5C672Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6728u;
            // 0x5c672c: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6848u;
            goto label_5c6848;
        }
    }
    ctx->pc = 0x5C6730u;
    // 0x5c6730: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6730u;
    SET_GPR_U32(ctx, 31, 0x5C6738u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6730u, 0x5C6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6738u;
label_5c6738:
    // 0x5c6738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c6738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c673c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c673cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6740: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5C6740u;
    SET_GPR_U32(ctx, 31, 0x5C6748u);
    ctx->pc = 0x5C6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6740u;
    // 0x5c6744: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5C6740u, 0x5C6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6748u;
label_5c6748:
    // 0x5c6748: 0x558018  mult        $s0, $v0, $s5
    ctx->pc = 0x5c6748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5c674c: 0x8f8598f8  lw          $a1, -0x6708($gp)
    ctx->pc = 0x5c674cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6750: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5c6750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c6754: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x5c6754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5c6758: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5c6758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5c675c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6760: 0xa44300f0  sh          $v1, 0xF0($v0)
    ctx->pc = 0x5c6760u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 240), (uint16_t)GPR_U32(ctx, 3));
    // 0x5c6764: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c6764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c6768: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5c6768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c676c: 0xc17128e  jal         func_5C4A38
    ctx->pc = 0x5C676Cu;
    SET_GPR_U32(ctx, 31, 0x5C6774u);
    ctx->pc = 0x5C6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C676Cu;
    // 0x5c6770: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4A38u, 0x5C676Cu, 0x5C6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6774u;
label_5c6774:
    // 0x5c6774: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6778: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c6778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c677c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x5c677cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c6780: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x5c6780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5c6784: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x5c6784u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c6788: 0x92220bfc  lbu         $v0, 0xBFC($s1)
    ctx->pc = 0x5c6788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3068)));
    // 0x5c678c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5c678cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5c6790: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5C6790u;
    {
        const bool branch_taken_0x5c6790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6790u;
        // 0x5c6794: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6790) {
            ctx->pc = 0x5C6844u;
            goto label_5c6844;
        }
    }
    ctx->pc = 0x5C6798u;
    // 0x5c6798: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5c6798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c679c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x5c679cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c67a0: 0x2408ff7f  addiu       $t0, $zero, -0x81
    ctx->pc = 0x5c67a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x5c67a4: 0x240b005a  addiu       $t3, $zero, 0x5A
    ctx->pc = 0x5c67a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5c67a8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x5c67a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x5c67ac: 0x0  nop
    ctx->pc = 0x5c67acu;
    // NOP
label_5c67b0:
    // 0x5c67b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c67b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c67b4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5c67b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5c67b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c67b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c67bc: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x5c67bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x5c67c0: 0x106b000c  beq         $v1, $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x5C67C0u;
    {
        const bool branch_taken_0x5c67c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x5C67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C67C0u;
        // 0x5c67c4: 0x2862005b  slti        $v0, $v1, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c67c0) {
            ctx->pc = 0x5C67F4u;
            goto label_5c67f4;
        }
    }
    ctx->pc = 0x5C67C8u;
    // 0x5c67c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C67C8u;
    {
        const bool branch_taken_0x5c67c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C67C8u;
        // 0x5c67cc: 0x28620016  slti        $v0, $v1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c67c8) {
            ctx->pc = 0x5C67E0u;
            goto label_5c67e0;
        }
    }
    ctx->pc = 0x5C67D0u;
    // 0x5c67d0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C67D0u;
    {
        const bool branch_taken_0x5c67d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C67D0u;
        // 0x5c67d4: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c67d0) {
            ctx->pc = 0x5C6824u;
            goto label_5c6824;
        }
    }
    ctx->pc = 0x5C67D8u;
    // 0x5c67d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C67D8u;
    {
        const bool branch_taken_0x5c67d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c67d8) {
            ctx->pc = 0x5C67ECu;
            goto label_5c67ec;
        }
    }
    ctx->pc = 0x5C67E0u;
label_5c67e0:
    // 0x5c67e0: 0x28620060  slti        $v0, $v1, 0x60
    ctx->pc = 0x5c67e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x5c67e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5C67E4u;
    {
        const bool branch_taken_0x5c67e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C67E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C67E4u;
        // 0x5c67e8: 0x2862005e  slti        $v0, $v1, 0x5E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)94) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c67e4) {
            ctx->pc = 0x5C6824u;
            goto label_5c6824;
        }
    }
    ctx->pc = 0x5C67ECu;
label_5c67ec:
    // 0x5c67ec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C67ECu;
    {
        const bool branch_taken_0x5c67ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C67ECu;
        // 0x5c67f0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c67ec) {
            ctx->pc = 0x5C6828u;
            goto label_5c6828;
        }
    }
    ctx->pc = 0x5C67F4u;
label_5c67f4:
    // 0x5c67f4: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x5c67f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c67f8: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c67f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c67fc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x5c67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c6800: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x5c6800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5c6804: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x5c6804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x5c6808: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5c6808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5c680c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5c680cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5c6810: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x5c6810u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c6814: 0x88ac0bff  lwl         $t4, 0xBFF($a1)
    ctx->pc = 0x5c6814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3071); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x5c6818: 0x98ac0bfc  lwr         $t4, 0xBFC($a1)
    ctx->pc = 0x5c6818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3068); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x5c681c: 0xa88c0003  swl         $t4, 0x3($a0)
    ctx->pc = 0x5c681cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c6820: 0xb88c0000  swr         $t4, 0x0($a0)
    ctx->pc = 0x5c6820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_5c6824:
    // 0x5c6824: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5c6824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_5c6828:
    // 0x5c6828: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x5c6828u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c682c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x5c682cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x5c6830: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x5c6830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x5c6834: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5c6834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c6838: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x5c6838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x5c683c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x5C683Cu;
    {
        const bool branch_taken_0x5c683c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C683Cu;
        // 0x5c6840: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c683c) {
            ctx->pc = 0x5C67B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c67b0;
        }
    }
    ctx->pc = 0x5C6844u;
label_5c6844:
    // 0x5c6844: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x5c6844u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_5c6848:
    // 0x5c6848: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5c6848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c684c: 0x1440ff98  bnez        $v0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x5C684Cu;
    {
        const bool branch_taken_0x5c684c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c684c) {
            ctx->pc = 0x5C66B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c66b0;
        }
    }
    ctx->pc = 0x5C6854u;
label_5c6854:
    // 0x5c6854: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5c6854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5c6858:
    // 0x5c6858: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5c6858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c685c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5c685cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c6860: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5c6860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c6864: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5c6864u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c6868: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5c6868u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c686c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5c686cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c6870: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5c6870u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c6874: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5c6874u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6878: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5c6878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c687c: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x5c687cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5c6880: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x5c6880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5c6884: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5c6884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c6888: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6888u;
        // 0x5c688c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6890u;
}
