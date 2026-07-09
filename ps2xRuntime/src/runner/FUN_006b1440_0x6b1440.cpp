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

// Function: FUN_006b1440
// Address: 0x6b1440 - 0x6b16f8
void FUN_006b1440_0x6b1440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1440_0x6b1440");
#endif

    switch (ctx->pc) {
        case 0x6b14a4u: goto label_6b14a4;
        case 0x6b14b0u: goto label_6b14b0;
        case 0x6b14ccu: goto label_6b14cc;
        case 0x6b14e4u: goto label_6b14e4;
        case 0x6b14f0u: goto label_6b14f0;
        case 0x6b14f8u: goto label_6b14f8;
        case 0x6b1500u: goto label_6b1500;
        case 0x6b1514u: goto label_6b1514;
        case 0x6b151cu: goto label_6b151c;
        case 0x6b1520u: goto label_6b1520;
        case 0x6b152cu: goto label_6b152c;
        case 0x6b15e8u: goto label_6b15e8;
        case 0x6b15fcu: goto label_6b15fc;
        case 0x6b1640u: goto label_6b1640;
        case 0x6b16a4u: goto label_6b16a4;
        case 0x6b16acu: goto label_6b16ac;
        default: break;
    }

    ctx->pc = 0x6b1440u;

    // 0x6b1440: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6b1440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6b1444: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b1444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1448: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6b1448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6b144c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6b144cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6b1450: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b1450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1454: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6b1454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6b1458: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6b1458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b145c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6b145cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1460: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6b1460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6b1464: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6b1464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6b1468: 0x24062394  addiu       $a2, $zero, 0x2394
    ctx->pc = 0x6b1468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    // 0x6b146c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6b146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6b1470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b1470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1474: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6b1474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6b1478: 0x2444005c  addiu       $a0, $v0, 0x5C
    ctx->pc = 0x6b1478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    // 0x6b147c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6b147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6b1480: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x6b1480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x6b1484: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x6b1484u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x6b1488: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6b1488u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b148c: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x6b148cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x6b1490: 0x3c170090  lui         $s7, 0x90
    ctx->pc = 0x6b1490u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)144 << 16));
    // 0x6b1494: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x6b1494u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x6b1498: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b1498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b149c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B149Cu;
    SET_GPR_U32(ctx, 31, 0x6B14A4u);
    ctx->pc = 0x6B14A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B149Cu;
    // 0x6b14a0: 0x3c160093  lui         $s6, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B149Cu, 0x6B14A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B14A4u;
label_6b14a4:
    // 0x6b14a4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x6b14a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6b14a8: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B14A8u;
    SET_GPR_U32(ctx, 31, 0x6B14B0u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B14A8u, 0x6B14B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B14B0u;
label_6b14b0:
    // 0x6b14b0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6b14b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6b14b4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6b14b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6b14b8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b14b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b14bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b14bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b14c0: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x6b14c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x6b14c4: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B14C4u;
    SET_GPR_U32(ctx, 31, 0x6B14CCu);
    ctx->pc = 0x6B14C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B14C4u;
    // 0x6b14c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B14C4u, 0x6B14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B14CCu;
label_6b14cc:
    // 0x6b14cc: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6b14ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6b14d0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6b14d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6b14d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6b14d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b14d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b14d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b14dc: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x6B14DCu;
    SET_GPR_U32(ctx, 31, 0x6B14E4u);
    ctx->pc = 0x6B14E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B14DCu;
    // 0x6b14e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x6B14DCu, 0x6B14E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B14E4u;
label_6b14e4:
    // 0x6b14e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b14e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b14e8: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x6B14E8u;
    SET_GPR_U32(ctx, 31, 0x6B14F0u);
    ctx->pc = 0x6B14ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B14E8u;
    // 0x6b14ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x6B14E8u, 0x6B14F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B14F0u;
label_6b14f0:
    // 0x6b14f0: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B14F0u;
    SET_GPR_U32(ctx, 31, 0x6B14F8u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B14F0u, 0x6B14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B14F8u;
label_6b14f8:
    // 0x6b14f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B14F8u;
    SET_GPR_U32(ctx, 31, 0x6B1500u);
    ctx->pc = 0x6B14FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B14F8u;
    // 0x6b14fc: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B14F8u, 0x6B1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1500u;
label_6b1500:
    // 0x6b1500: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b1500u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1504: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b1504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1508: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6b1508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b150c: 0xc16b116  jal         func_5AC458
    ctx->pc = 0x6B150Cu;
    SET_GPR_U32(ctx, 31, 0x6B1514u);
    ctx->pc = 0x6B1510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B150Cu;
    // 0x6b1510: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC458u, 0x6B150Cu, 0x6B1514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1514u;
label_6b1514:
    // 0x6b1514: 0xc1ac194  jal         func_6B0650
    ctx->pc = 0x6B1514u;
    SET_GPR_U32(ctx, 31, 0x6B151Cu);
    ctx->pc = 0x6B0650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0650u, 0x6B1514u, 0x6B151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B151Cu;
label_6b151c:
    // 0x6b151c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6b151cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6b1520:
    // 0x6b1520: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x6b1520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x6b1524: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6B1524u;
    SET_GPR_U32(ctx, 31, 0x6B152Cu);
    ctx->pc = 0x6B1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1524u;
    // 0x6b1528: 0x26e66f30  addiu       $a2, $s7, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6B1524u, 0x6B152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B152Cu;
label_6b152c:
    // 0x6b152c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6b152cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1530: 0x26c441f0  addiu       $a0, $s6, 0x41F0
    ctx->pc = 0x6b1530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 16880));
    // 0x6b1534: 0x9382b884  lbu         $v0, -0x477C($gp)
    ctx->pc = 0x6b1534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948996)));
    // 0x6b1538: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x6b1538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b153c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b153cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b1540: 0xa383b884  sb          $v1, -0x477C($gp)
    ctx->pc = 0x6b1540u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948996), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b1544: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x6b1544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b1548: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6b1548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b154c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6b154cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b1550: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6b1550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1554: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6b1554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1558: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x6b1558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b155c: 0x4601b036  c.le.s      $f22, $f1
    ctx->pc = 0x6b155cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b1560: 0x0  nop
    ctx->pc = 0x6b1560u;
    // NOP
    // 0x6b1564: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6B1564u;
    {
        const bool branch_taken_0x6b1564 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b1564) {
            ctx->pc = 0x6B1574u;
            goto label_6b1574;
        }
    }
    ctx->pc = 0x6B156Cu;
    // 0x6b156c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B156Cu;
    {
        const bool branch_taken_0x6b156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B156Cu;
        // 0x6b1570: 0x46150880  add.s       $f2, $f1, $f21 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b156c) {
            ctx->pc = 0x6B1584u;
            goto label_6b1584;
        }
    }
    ctx->pc = 0x6B1574u;
label_6b1574:
    // 0x6b1574: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x6b1574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x6b1578: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b1578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b157c: 0x0  nop
    ctx->pc = 0x6b157cu;
    // NOP
    // 0x6b1580: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x6b1580u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_6b1584:
    // 0x6b1584: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x6b1584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b1588: 0x46141042  mul.s       $f1, $f2, $f20
    ctx->pc = 0x6b1588u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x6b158c: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x6b158cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6b1590: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x6b1590u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x6b1594: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b1594u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6b1598: 0x44121000  mfc1        $s2, $f2
    ctx->pc = 0x6b1598u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x6b159c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6b159cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6b15a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b15a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b15a4: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6b15a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6b15a8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6b15a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b15ac: 0x0  nop
    ctx->pc = 0x6b15acu;
    // NOP
    // 0x6b15b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6b15b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6b15b4: 0x4601b036  c.le.s      $f22, $f1
    ctx->pc = 0x6b15b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b15b8: 0x0  nop
    ctx->pc = 0x6b15b8u;
    // NOP
    // 0x6b15bc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x6B15BCu;
    {
        const bool branch_taken_0x6b15bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B15BCu;
        // 0x6b15c0: 0x28820007  slti        $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b15bc) {
            ctx->pc = 0x6B1604u;
            goto label_6b1604;
        }
    }
    ctx->pc = 0x6B15C4u;
    // 0x6b15c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6b15c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6b15c8: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x6b15c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x6b15cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6b15ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b15d0: 0x0  nop
    ctx->pc = 0x6b15d0u;
    // NOP
    // 0x6b15d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b15d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b15d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b15d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b15dc: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x6b15dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x6b15e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6B15E0u;
    {
        const bool branch_taken_0x6b15e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B15E0u;
        // 0x6b15e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b15e0) {
            ctx->pc = 0x6B160Cu;
            goto label_6b160c;
        }
    }
    ctx->pc = 0x6B15E8u;
label_6b15e8:
    // 0x6b15e8: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x6b15e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b15ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6b15ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b15f0: 0xa2300001  sb          $s0, 0x1($s1)
    ctx->pc = 0x6b15f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x6b15f4: 0xc1ac1fa  jal         func_6B07E8
    ctx->pc = 0x6B15F4u;
    SET_GPR_U32(ctx, 31, 0x6B15FCu);
    ctx->pc = 0x6B15F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B15F4u;
    // 0x6b15f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B07E8u, 0x6B15F4u, 0x6B15FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B15FCu;
label_6b15fc:
    // 0x6b15fc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6B15FCu;
    {
        const bool branch_taken_0x6b15fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B15FCu;
        // 0x6b1600: 0x82220002  lb          $v0, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b15fc) {
            ctx->pc = 0x6B1684u;
            goto label_6b1684;
        }
    }
    ctx->pc = 0x6B1604u;
label_6b1604:
    // 0x6b1604: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b1604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1608: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b1608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6b160c:
    // 0x6b160c: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b160cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1610: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x6b1610u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b1614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b1614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1618: 0x90622407  lbu         $v0, 0x2407($v1)
    ctx->pc = 0x6b1618u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9223)));
    // 0x6b161c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6B161Cu;
    {
        const bool branch_taken_0x6b161c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B161Cu;
        // 0x6b1620: 0x26930001  addiu       $s3, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b161c) {
            ctx->pc = 0x6B1680u;
            goto label_6b1680;
        }
    }
    ctx->pc = 0x6B1624u;
    // 0x6b1624: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b1624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b1628: 0x90e60020  lbu         $a2, 0x20($a3)
    ctx->pc = 0x6b1628u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x6b162c: 0x2448c370  addiu       $t0, $v0, -0x3C90
    ctx->pc = 0x6b162cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951792));
    // 0x6b1630: 0x240a000d  addiu       $t2, $zero, 0xD
    ctx->pc = 0x6b1630u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b1634: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x6b1634u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b1638: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6b1638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b163c: 0x0  nop
    ctx->pc = 0x6b163cu;
    // NOP
label_6b1640:
    // 0x6b1640: 0x906223f0  lbu         $v0, 0x23F0($v1)
    ctx->pc = 0x6b1640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9200)));
    // 0x6b1644: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x6b1644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b1648: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x6b1648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6b164c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6b164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6b1650: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6b1650u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b1654: 0x14c30005  bne         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B1654u;
    {
        const bool branch_taken_0x6b1654 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1654u;
        // 0x6b1658: 0x8f83b880  lw          $v1, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1654) {
            ctx->pc = 0x6B166Cu;
            goto label_6b166c;
        }
    }
    ctx->pc = 0x6B165Cu;
    // 0x6b165c: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x6b165cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b1660: 0x90e20021  lbu         $v0, 0x21($a3)
    ctx->pc = 0x6b1660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 33)));
    // 0x6b1664: 0x1043ffe0  beq         $v0, $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x6B1664u;
    {
        const bool branch_taken_0x6b1664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6B1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1664u;
        // 0x6b1668: 0x8f83b880  lw          $v1, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1664) {
            ctx->pc = 0x6B15E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b15e8;
        }
    }
    ctx->pc = 0x6B166Cu;
label_6b166c:
    // 0x6b166c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b166cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b1670: 0x90622407  lbu         $v0, 0x2407($v1)
    ctx->pc = 0x6b1670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9223)));
    // 0x6b1674: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6b1674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b1678: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x6B1678u;
    {
        const bool branch_taken_0x6b1678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b1678) {
            ctx->pc = 0x6B167Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B1678u;
            // 0x6b167c: 0x651821  addu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1640;
        }
    }
    ctx->pc = 0x6B1680u;
label_6b1680:
    // 0x6b1680: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x6b1680u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_6b1684:
    // 0x6b1684: 0x443000b  bgezl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B1684u;
    {
        const bool branch_taken_0x6b1684 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x6b1684) {
            ctx->pc = 0x6B1688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B1684u;
            // 0x6b1688: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B16B4u;
            goto label_6b16b4;
        }
    }
    ctx->pc = 0x6B168Cu;
    // 0x6b168c: 0x122600  sll         $a0, $s2, 24
    ctx->pc = 0x6b168cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
    // 0x6b1690: 0x102e00  sll         $a1, $s0, 24
    ctx->pc = 0x6b1690u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6b1694: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6b1694u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b1698: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6b1698u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6b169c: 0xc1ac2b8  jal         func_6B0AE0
    ctx->pc = 0x6B169Cu;
    SET_GPR_U32(ctx, 31, 0x6B16A4u);
    ctx->pc = 0x6B16A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B169Cu;
    // 0x6b16a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0AE0u, 0x6B169Cu, 0x6B16A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B16A4u;
label_6b16a4:
    // 0x6b16a4: 0xc1ac4aa  jal         func_6B12A8
    ctx->pc = 0x6B16A4u;
    SET_GPR_U32(ctx, 31, 0x6B16ACu);
    ctx->pc = 0x6B16A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B16A4u;
    // 0x6b16a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B12A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B12A8u, 0x6B16A4u, 0x6B16ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B16ACu;
label_6b16ac:
    // 0x6b16ac: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x6b16acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b16b0: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x6b16b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6b16b4:
    // 0x6b16b4: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x6b16b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b16b8: 0x5440ff99  bnel        $v0, $zero, . + 4 + (-0x67 << 2)
    ctx->pc = 0x6B16B8u;
    {
        const bool branch_taken_0x6b16b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b16b8) {
            ctx->pc = 0x6B16BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B16B8u;
            // 0x6b16bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1520;
        }
    }
    ctx->pc = 0x6B16C0u;
    // 0x6b16c0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6b16c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6b16c4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6b16c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b16c8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6b16c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b16cc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6b16ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b16d0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6b16d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b16d4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6b16d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b16d8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6b16d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b16dc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6b16dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b16e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b16e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b16e4: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x6b16e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6b16e8: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x6b16e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6b16ec: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x6b16ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b16f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B16F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B16F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B16F0u;
        // 0x6b16f4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B16F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B16F8u;
}
