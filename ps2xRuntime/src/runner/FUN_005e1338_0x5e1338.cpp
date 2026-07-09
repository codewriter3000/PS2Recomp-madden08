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

// Function: FUN_005e1338
// Address: 0x5e1338 - 0x5e14d0
void FUN_005e1338_0x5e1338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1338_0x5e1338");
#endif

    switch (ctx->pc) {
        case 0x5e1348u: goto label_5e1348;
        case 0x5e1358u: goto label_5e1358;
        default: break;
    }

    ctx->pc = 0x5e1338u;

    // 0x5e1338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e1338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e133c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e133cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1340: 0xc178534  jal         func_5E14D0
    ctx->pc = 0x5E1340u;
    SET_GPR_U32(ctx, 31, 0x5E1348u);
    ctx->pc = 0x5E14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14D0u, 0x5E1340u, 0x5E1348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1348u;
label_5e1348:
    // 0x5e1348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E1348u;
    {
        const bool branch_taken_0x5e1348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1348u;
        // 0x5e134c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1348) {
            ctx->pc = 0x5E1358u;
            goto label_5e1358;
        }
    }
    ctx->pc = 0x5E1350u;
    // 0x5e1350: 0xc178116  jal         func_5E0458
    ctx->pc = 0x5E1350u;
    SET_GPR_U32(ctx, 31, 0x5E1358u);
    ctx->pc = 0x5E1354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1350u;
    // 0x5e1354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x5E1350u, 0x5E1358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1358u;
label_5e1358:
    // 0x5e1358: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e135c: 0x8c4300a8  lw          $v1, 0xA8($v0)
    ctx->pc = 0x5e135cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x5e1360: 0xc44000ac  lwc1        $f0, 0xAC($v0)
    ctx->pc = 0x5e1360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e1364: 0xc44100b0  lwc1        $f1, 0xB0($v0)
    ctx->pc = 0x5e1364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e1368: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5e1368u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x5e136c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5e136cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5e1370: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x5e1370u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5e1374: 0x684300bb  ldl         $v1, 0xBB($v0)
    ctx->pc = 0x5e1374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5e1378: 0x6c4300b4  ldr         $v1, 0xB4($v0)
    ctx->pc = 0x5e1378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5e137c: 0xb0430013  sdl         $v1, 0x13($v0)
    ctx->pc = 0x5e137cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1380: 0xb443000c  sdr         $v1, 0xC($v0)
    ctx->pc = 0x5e1380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1384: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e1384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1388: 0x686200c3  ldl         $v0, 0xC3($v1)
    ctx->pc = 0x5e1388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 195); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e138c: 0x6c6200bc  ldr         $v0, 0xBC($v1)
    ctx->pc = 0x5e138cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 188); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e1390: 0xb0620023  sdl         $v0, 0x23($v1)
    ctx->pc = 0x5e1390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1394: 0xb462001c  sdr         $v0, 0x1C($v1)
    ctx->pc = 0x5e1394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1398: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e139c: 0x684300cb  ldl         $v1, 0xCB($v0)
    ctx->pc = 0x5e139cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 203); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5e13a0: 0x6c4300c4  ldr         $v1, 0xC4($v0)
    ctx->pc = 0x5e13a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 196); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5e13a4: 0xb043002b  sdl         $v1, 0x2B($v0)
    ctx->pc = 0x5e13a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e13a8: 0xb4430024  sdr         $v1, 0x24($v0)
    ctx->pc = 0x5e13a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e13ac: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e13acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e13b0: 0x686200d3  ldl         $v0, 0xD3($v1)
    ctx->pc = 0x5e13b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 211); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e13b4: 0x6c6200cc  ldr         $v0, 0xCC($v1)
    ctx->pc = 0x5e13b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 204); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e13b8: 0xb0620033  sdl         $v0, 0x33($v1)
    ctx->pc = 0x5e13b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e13bc: 0xb462002c  sdr         $v0, 0x2C($v1)
    ctx->pc = 0x5e13bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e13c0: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e13c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e13c4: 0x904300e0  lbu         $v1, 0xE0($v0)
    ctx->pc = 0x5e13c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 224)));
    // 0x5e13c8: 0x8c4600d4  lw          $a2, 0xD4($v0)
    ctx->pc = 0x5e13c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x5e13cc: 0xa0430048  sb          $v1, 0x48($v0)
    ctx->pc = 0x5e13ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e13d0: 0x8c4400d8  lw          $a0, 0xD8($v0)
    ctx->pc = 0x5e13d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x5e13d4: 0x8c4500dc  lw          $a1, 0xDC($v0)
    ctx->pc = 0x5e13d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x5e13d8: 0xac46003c  sw          $a2, 0x3C($v0)
    ctx->pc = 0x5e13d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 6));
    // 0x5e13dc: 0xac440040  sw          $a0, 0x40($v0)
    ctx->pc = 0x5e13dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 4));
    // 0x5e13e0: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5e13e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5e13e4: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e13e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e13e8: 0x906200e1  lbu         $v0, 0xE1($v1)
    ctx->pc = 0x5e13e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 225)));
    // 0x5e13ec: 0xa0620049  sb          $v0, 0x49($v1)
    ctx->pc = 0x5e13ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e13f0: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e13f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e13f4: 0x908200e2  lbu         $v0, 0xE2($a0)
    ctx->pc = 0x5e13f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 226)));
    // 0x5e13f8: 0xa082004a  sb          $v0, 0x4A($a0)
    ctx->pc = 0x5e13f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e13fc: 0x8f859a24  lw          $a1, -0x65DC($gp)
    ctx->pc = 0x5e13fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1400: 0x90a300e3  lbu         $v1, 0xE3($a1)
    ctx->pc = 0x5e1400u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 227)));
    // 0x5e1404: 0xa0a3004b  sb          $v1, 0x4B($a1)
    ctx->pc = 0x5e1404u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e1408: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e140c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e140cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1410: 0x944300e4  lhu         $v1, 0xE4($v0)
    ctx->pc = 0x5e1410u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x5e1414: 0x944400e6  lhu         $a0, 0xE6($v0)
    ctx->pc = 0x5e1414u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 230)));
    // 0x5e1418: 0x8c4500e8  lw          $a1, 0xE8($v0)
    ctx->pc = 0x5e1418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x5e141c: 0x8c4600ec  lw          $a2, 0xEC($v0)
    ctx->pc = 0x5e141cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x5e1420: 0x8c4700f0  lw          $a3, 0xF0($v0)
    ctx->pc = 0x5e1420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x5e1424: 0xa443004c  sh          $v1, 0x4C($v0)
    ctx->pc = 0x5e1424u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x5e1428: 0xa444004e  sh          $a0, 0x4E($v0)
    ctx->pc = 0x5e1428u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 78), (uint16_t)GPR_U32(ctx, 4));
    // 0x5e142c: 0xac450050  sw          $a1, 0x50($v0)
    ctx->pc = 0x5e142cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 5));
    // 0x5e1430: 0xac460054  sw          $a2, 0x54($v0)
    ctx->pc = 0x5e1430u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 6));
    // 0x5e1434: 0xac470058  sw          $a3, 0x58($v0)
    ctx->pc = 0x5e1434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 7));
    // 0x5e1438: 0x684300fb  ldl         $v1, 0xFB($v0)
    ctx->pc = 0x5e1438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5e143c: 0x6c4300f4  ldr         $v1, 0xF4($v0)
    ctx->pc = 0x5e143cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5e1440: 0x68440103  ldl         $a0, 0x103($v0)
    ctx->pc = 0x5e1440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5e1444: 0x6c4400fc  ldr         $a0, 0xFC($v0)
    ctx->pc = 0x5e1444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5e1448: 0x6845010b  ldl         $a1, 0x10B($v0)
    ctx->pc = 0x5e1448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5e144c: 0x6c450104  ldr         $a1, 0x104($v0)
    ctx->pc = 0x5e144cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5e1450: 0x68460113  ldl         $a2, 0x113($v0)
    ctx->pc = 0x5e1450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5e1454: 0x6c46010c  ldr         $a2, 0x10C($v0)
    ctx->pc = 0x5e1454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 268); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5e1458: 0xb043006b  sdl         $v1, 0x6B($v0)
    ctx->pc = 0x5e1458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 107); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e145c: 0xb4430064  sdr         $v1, 0x64($v0)
    ctx->pc = 0x5e145cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 100); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1460: 0xb0440073  sdl         $a0, 0x73($v0)
    ctx->pc = 0x5e1460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1464: 0xb444006c  sdr         $a0, 0x6C($v0)
    ctx->pc = 0x5e1464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1468: 0xb045007b  sdl         $a1, 0x7B($v0)
    ctx->pc = 0x5e1468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e146c: 0xb4450074  sdr         $a1, 0x74($v0)
    ctx->pc = 0x5e146cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1470: 0xb0460083  sdl         $a2, 0x83($v0)
    ctx->pc = 0x5e1470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1474: 0xb446007c  sdr         $a2, 0x7C($v0)
    ctx->pc = 0x5e1474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1478: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e1478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e147c: 0x6862011b  ldl         $v0, 0x11B($v1)
    ctx->pc = 0x5e147cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 283); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e1480: 0x6c620114  ldr         $v0, 0x114($v1)
    ctx->pc = 0x5e1480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 276); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e1484: 0x68640123  ldl         $a0, 0x123($v1)
    ctx->pc = 0x5e1484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 291); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5e1488: 0x6c64011c  ldr         $a0, 0x11C($v1)
    ctx->pc = 0x5e1488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 284); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5e148c: 0x6865012b  ldl         $a1, 0x12B($v1)
    ctx->pc = 0x5e148cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 299); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5e1490: 0x6c650124  ldr         $a1, 0x124($v1)
    ctx->pc = 0x5e1490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 292); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5e1494: 0x68660133  ldl         $a2, 0x133($v1)
    ctx->pc = 0x5e1494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 307); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5e1498: 0x6c66012c  ldr         $a2, 0x12C($v1)
    ctx->pc = 0x5e1498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 300); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5e149c: 0xb062008b  sdl         $v0, 0x8B($v1)
    ctx->pc = 0x5e149cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14a0: 0xb4620084  sdr         $v0, 0x84($v1)
    ctx->pc = 0x5e14a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14a4: 0xb0640093  sdl         $a0, 0x93($v1)
    ctx->pc = 0x5e14a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14a8: 0xb464008c  sdr         $a0, 0x8C($v1)
    ctx->pc = 0x5e14a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14ac: 0xb065009b  sdl         $a1, 0x9B($v1)
    ctx->pc = 0x5e14acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14b0: 0xb4650094  sdr         $a1, 0x94($v1)
    ctx->pc = 0x5e14b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14b4: 0xb06600a3  sdl         $a2, 0xA3($v1)
    ctx->pc = 0x5e14b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14b8: 0xb466009c  sdr         $a2, 0x9C($v1)
    ctx->pc = 0x5e14b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e14bc: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e14bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e14c0: 0x90820134  lbu         $v0, 0x134($a0)
    ctx->pc = 0x5e14c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 308)));
    // 0x5e14c4: 0xa08200a4  sb          $v0, 0xA4($a0)
    ctx->pc = 0x5e14c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e14c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E14C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E14CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E14C8u;
        // 0x5e14cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E14C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E14D0u;
}
