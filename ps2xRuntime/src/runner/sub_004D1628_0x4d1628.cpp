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

// Function: sub_004D1628
// Address: 0x4d1628 - 0x4d1e18
void sub_004D1628_0x4d1628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D1628_0x4d1628");
#endif

    switch (ctx->pc) {
        case 0x4d1698u: goto label_4d1698;
        case 0x4d16b0u: goto label_4d16b0;
        case 0x4d16b8u: goto label_4d16b8;
        case 0x4d16e4u: goto label_4d16e4;
        case 0x4d1778u: goto label_4d1778;
        case 0x4d1794u: goto label_4d1794;
        case 0x4d17bcu: goto label_4d17bc;
        case 0x4d1814u: goto label_4d1814;
        case 0x4d1848u: goto label_4d1848;
        case 0x4d1898u: goto label_4d1898;
        case 0x4d18e0u: goto label_4d18e0;
        case 0x4d190cu: goto label_4d190c;
        case 0x4d195cu: goto label_4d195c;
        case 0x4d19a0u: goto label_4d19a0;
        case 0x4d19bcu: goto label_4d19bc;
        case 0x4d19c8u: goto label_4d19c8;
        case 0x4d19e4u: goto label_4d19e4;
        case 0x4d1a74u: goto label_4d1a74;
        case 0x4d1aacu: goto label_4d1aac;
        case 0x4d1af4u: goto label_4d1af4;
        case 0x4d1b54u: goto label_4d1b54;
        case 0x4d1b88u: goto label_4d1b88;
        case 0x4d1b94u: goto label_4d1b94;
        case 0x4d1bd4u: goto label_4d1bd4;
        case 0x4d1c0cu: goto label_4d1c0c;
        case 0x4d1c14u: goto label_4d1c14;
        case 0x4d1c34u: goto label_4d1c34;
        case 0x4d1c3cu: goto label_4d1c3c;
        case 0x4d1c4cu: goto label_4d1c4c;
        case 0x4d1cd0u: goto label_4d1cd0;
        case 0x4d1d08u: goto label_4d1d08;
        case 0x4d1d2cu: goto label_4d1d2c;
        case 0x4d1d50u: goto label_4d1d50;
        case 0x4d1d5cu: goto label_4d1d5c;
        case 0x4d1d8cu: goto label_4d1d8c;
        case 0x4d1da8u: goto label_4d1da8;
        case 0x4d1db4u: goto label_4d1db4;
        default: break;
    }

    ctx->pc = 0x4d1628u;

    // 0x4d1628: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x4d1628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x4d162c: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x4d162cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x4d1630: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x4d1630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x4d1634: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4d1634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1638: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x4d1638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x4d163c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4d163cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1640: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x4d1640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x4d1644: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4d1644u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1648: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x4d1648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x4d164c: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x4d164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x4d1650: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x4d1650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x4d1654: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x4d1654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x4d1658: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x4d1658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x4d165c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4d165cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4d1660: 0x12a001df  beqz        $s5, . + 4 + (0x1DF << 2)
    ctx->pc = 0x4D1660u;
    {
        const bool branch_taken_0x4d1660 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1660u;
        // 0x4d1664: 0xe7b40120  swc1        $f20, 0x120($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1660) {
            ctx->pc = 0x4D1DE0u;
            goto label_4d1de0;
        }
    }
    ctx->pc = 0x4D1668u;
    // 0x4d1668: 0x124001de  beqz        $s2, . + 4 + (0x1DE << 2)
    ctx->pc = 0x4D1668u;
    {
        const bool branch_taken_0x4d1668 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1668u;
        // 0x4d166c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1668) {
            ctx->pc = 0x4D1DE4u;
            goto label_4d1de4;
        }
    }
    ctx->pc = 0x4D1670u;
    // 0x4d1670: 0x128001dc  beqz        $s4, . + 4 + (0x1DC << 2)
    ctx->pc = 0x4D1670u;
    {
        const bool branch_taken_0x4d1670 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1670u;
        // 0x4d1674: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1670) {
            ctx->pc = 0x4D1DE4u;
            goto label_4d1de4;
        }
    }
    ctx->pc = 0x4D1678u;
    // 0x4d1678: 0x26b001b0  addiu       $s0, $s5, 0x1B0
    ctx->pc = 0x4d1678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4d167c: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4d167cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4d1680: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d1680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1684: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x4d1684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x4d1688: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4d1688u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d168c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d168cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1690: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D1690u;
    SET_GPR_U32(ctx, 31, 0x4D1698u);
    ctx->pc = 0x4D1694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1690u;
    // 0x4d1694: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D1690u, 0x4D1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1698u;
label_4d1698:
    // 0x4d1698: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4d1698u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d169c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d169cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d16a0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4d16a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d16a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d16a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d16a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D16A8u;
    SET_GPR_U32(ctx, 31, 0x4D16B0u);
    ctx->pc = 0x4D16ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D16A8u;
    // 0x4d16ac: 0x26b30150  addiu       $s3, $s5, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D16A8u, 0x4D16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D16B0u;
label_4d16b0:
    // 0x4d16b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D16B0u;
    SET_GPR_U32(ctx, 31, 0x4D16B8u);
    ctx->pc = 0x4D16B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D16B0u;
    // 0x4d16b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D16B0u, 0x4D16B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D16B8u;
label_4d16b8:
    // 0x4d16b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d16b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d16bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d16bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d16c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d16c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d16c4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d16c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d16c8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d16c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d16cc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4d16ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d16d0: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4d16d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d16d4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4d16d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d16d8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4d16d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d16dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D16DCu;
    SET_GPR_U32(ctx, 31, 0x4D16E4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D16DCu, 0x4D16E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D16E4u;
label_4d16e4:
    // 0x4d16e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d16e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d16e8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d16e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d16ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d16ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d16f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d16f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d16f4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d16f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d16f8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d16f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d16fc: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4d16fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1700: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d1700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1704: 0x0  nop
    ctx->pc = 0x4d1704u;
    // NOP
    // 0x4d1708: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4D1708u;
    {
        const bool branch_taken_0x4d1708 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1708u;
        // 0x4d170c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1708) {
            ctx->pc = 0x4D1754u;
            goto label_4d1754;
        }
    }
    ctx->pc = 0x4D1710u;
    // 0x4d1710: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x4d1710u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4d1714: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D1714u;
    {
        const bool branch_taken_0x4d1714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1714u;
        // 0x4d1718: 0x2406ff7f  addiu       $a2, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1714) {
            ctx->pc = 0x4D1754u;
            goto label_4d1754;
        }
    }
    ctx->pc = 0x4D171Cu;
    // 0x4d171c: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x4d171cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1720: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4d1720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d1724: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4d1724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4d1728: 0x462824  and         $a1, $v0, $a2
    ctx->pc = 0x4d1728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4d172c: 0x14a30009  bne         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D172Cu;
    {
        const bool branch_taken_0x4d172c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d172c) {
            ctx->pc = 0x4D1754u;
            goto label_4d1754;
        }
    }
    ctx->pc = 0x4D1734u;
    // 0x4d1734: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4d1734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4d1738: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4d1738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4d173c: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D173Cu;
    {
        const bool branch_taken_0x4d173c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x4d173c) {
            ctx->pc = 0x4D1754u;
            goto label_4d1754;
        }
    }
    ctx->pc = 0x4D1744u;
    // 0x4d1744: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x4d1744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4d1748: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4d1748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4d174c: 0x38420013  xori        $v0, $v0, 0x13
    ctx->pc = 0x4d174cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x4d1750: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x4d1750u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4d1754:
    // 0x4d1754: 0x12000094  beqz        $s0, . + 4 + (0x94 << 2)
    ctx->pc = 0x4D1754u;
    {
        const bool branch_taken_0x4d1754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1754u;
        // 0x4d1758: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1754) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D175Cu;
    // 0x4d175c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d175cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1760: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x4d1760u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x4d1764: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4d1764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1768: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4d1768u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4d176c: 0x3610e38d  ori         $s0, $s0, 0xE38D
    ctx->pc = 0x4d176cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58253);
    // 0x4d1770: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1770u;
    SET_GPR_U32(ctx, 31, 0x4D1778u);
    ctx->pc = 0x4D1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1770u;
    // 0x4d1774: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1770u, 0x4D1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1778u;
label_4d1778:
    // 0x4d1778: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d1778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d177c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D177Cu;
    {
        const bool branch_taken_0x4d177c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D177Cu;
        // 0x4d1780: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d177c) {
            ctx->pc = 0x4D17C4u;
            goto label_4d17c4;
        }
    }
    ctx->pc = 0x4D1784u;
    // 0x4d1784: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1788: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x4d1788u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4d178c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D178Cu;
    SET_GPR_U32(ctx, 31, 0x4D1794u);
    ctx->pc = 0x4D1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D178Cu;
    // 0x4d1790: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D178Cu, 0x4D1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1794u;
label_4d1794:
    // 0x4d1794: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d1794u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1798: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D1798u;
    {
        const bool branch_taken_0x4d1798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1798) {
            ctx->pc = 0x4D179Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1798u;
            // 0x4d179c: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D17A8u;
            goto label_4d17a8;
        }
    }
    ctx->pc = 0x4D17A0u;
    // 0x4d17a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D17A0u;
    {
        const bool branch_taken_0x4d17a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D17A0u;
        // 0x4d17a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d17a0) {
            ctx->pc = 0x4D17C4u;
            goto label_4d17c4;
        }
    }
    ctx->pc = 0x4D17A8u;
label_4d17a8:
    // 0x4d17a8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d17a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d17ac: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x4d17acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d17b0: 0x9044000a  lbu         $a0, 0xA($v0)
    ctx->pc = 0x4d17b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x4d17b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D17B4u;
    SET_GPR_U32(ctx, 31, 0x4D17BCu);
    ctx->pc = 0x4D17B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D17B4u;
    // 0x4d17b8: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D17B4u, 0x4D17BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D17BCu;
label_4d17bc:
    // 0x4d17bc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d17bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d17c0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x4d17c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_4d17c4:
    // 0x4d17c4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d17c8: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x4d17c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4d17cc: 0x2406ff7f  addiu       $a2, $zero, -0x81
    ctx->pc = 0x4d17ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x4d17d0: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x4d17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d17d4: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x4d17d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d17d8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4d17d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4d17dc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x4d17dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x4d17e0: 0x14640071  bne         $v1, $a0, . + 4 + (0x71 << 2)
    ctx->pc = 0x4D17E0u;
    {
        const bool branch_taken_0x4d17e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d17e0) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D17E8u;
    // 0x4d17e8: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x4d17e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4d17ec: 0x462024  and         $a0, $v0, $a2
    ctx->pc = 0x4d17ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4d17f0: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x4D17F0u;
    {
        const bool branch_taken_0x4d17f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d17f0) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D17F8u;
    // 0x4d17f8: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x4d17f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4d17fc: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4d17fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4d1800: 0x14440069  bne         $v0, $a0, . + 4 + (0x69 << 2)
    ctx->pc = 0x4D1800u;
    {
        const bool branch_taken_0x4d1800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1800u;
        // 0x4d1804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1800) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D1808u;
    // 0x4d1808: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d1808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d180c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D180Cu;
    SET_GPR_U32(ctx, 31, 0x4D1814u);
    ctx->pc = 0x4D1810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D180Cu;
    // 0x4d1810: 0x3c100003  lui         $s0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D180Cu, 0x4D1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1814u;
label_4d1814:
    // 0x4d1814: 0x36108e37  ori         $s0, $s0, 0x8E37
    ctx->pc = 0x4d1814u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36407);
    // 0x4d1818: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d1818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d181c: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D181Cu;
    {
        const bool branch_taken_0x4d181c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d181c) {
            ctx->pc = 0x4D1820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D181Cu;
            // 0x4d1820: 0x8e4401d0  lw          $a0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D18D8u;
            goto label_4d18d8;
        }
    }
    ctx->pc = 0x4D1824u;
    // 0x4d1824: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1828: 0x3c05006a  lui         $a1, 0x6A
    ctx->pc = 0x4d1828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)106 << 16));
    // 0x4d182c: 0x34a5aaab  ori         $a1, $a1, 0xAAAB
    ctx->pc = 0x4d182cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x4d1830: 0x3c100002  lui         $s0, 0x2
    ctx->pc = 0x4d1830u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
    // 0x4d1834: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d1834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d1838: 0x36102221  ori         $s0, $s0, 0x2221
    ctx->pc = 0x4d1838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8737);
    // 0x4d183c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4d183cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4d1840: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1840u;
    SET_GPR_U32(ctx, 31, 0x4D1848u);
    ctx->pc = 0x4D1844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1840u;
    // 0x4d1844: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1840u, 0x4D1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1848u;
label_4d1848:
    // 0x4d1848: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d1848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d184c: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4D184Cu;
    {
        const bool branch_taken_0x4d184c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d184c) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D1854u;
    // 0x4d1854: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1858: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d185c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d185cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d1860: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d1860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d1864: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4d1864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4d1868: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x4d1868u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x4d186c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4d186cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1870: 0x0  nop
    ctx->pc = 0x4d1870u;
    // NOP
    // 0x4d1874: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d1874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d1878: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x4d1878u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d187c: 0x0  nop
    ctx->pc = 0x4d187cu;
    // NOP
    // 0x4d1880: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x4D1880u;
    {
        const bool branch_taken_0x4d1880 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1880u;
        // 0x4d1884: 0x3c05006a  lui         $a1, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)106 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1880) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D1888u;
    // 0x4d1888: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x4d1888u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4d188c: 0x34a5aaab  ori         $a1, $a1, 0xAAAB
    ctx->pc = 0x4d188cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x4d1890: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1890u;
    SET_GPR_U32(ctx, 31, 0x4D1898u);
    ctx->pc = 0x4D1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1890u;
    // 0x4d1894: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1890u, 0x4D1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1898u;
label_4d1898:
    // 0x4d1898: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d1898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d189c: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4D189Cu;
    {
        const bool branch_taken_0x4d189c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d189c) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D18A4u;
    // 0x4d18a4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d18a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d18a8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d18a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d18ac: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x4d18acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x4d18b0: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x4d18b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x4d18b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4d18b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d18b8: 0x0  nop
    ctx->pc = 0x4d18b8u;
    // NOP
    // 0x4d18bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d18bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d18c0: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x4d18c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d18c4: 0x0  nop
    ctx->pc = 0x4d18c4u;
    // NOP
    // 0x4d18c8: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x4D18C8u;
    {
        const bool branch_taken_0x4d18c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D18CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D18C8u;
        // 0x4d18cc: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d18c8) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D18D0u;
    // 0x4d18d0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4D18D0u;
    {
        const bool branch_taken_0x4d18d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D18D0u;
        // 0x4d18d4: 0x9044000a  lbu         $a0, 0xA($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d18d0) {
            ctx->pc = 0x4D1998u;
            goto label_4d1998;
        }
    }
    ctx->pc = 0x4D18D8u;
label_4d18d8:
    // 0x4d18d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D18D8u;
    SET_GPR_U32(ctx, 31, 0x4D18E0u);
    ctx->pc = 0x4D18DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D18D8u;
    // 0x4d18dc: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D18D8u, 0x4D18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D18E0u;
label_4d18e0:
    // 0x4d18e0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d18e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d18e4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4D18E4u;
    {
        const bool branch_taken_0x4d18e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D18E4u;
        // 0x4d18e8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d18e4) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D18ECu;
    // 0x4d18ec: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d18ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d18f0: 0x34a55555  ori         $a1, $a1, 0x5555
    ctx->pc = 0x4d18f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21845);
    // 0x4d18f4: 0x3c100002  lui         $s0, 0x2
    ctx->pc = 0x4d18f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
    // 0x4d18f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d18fc: 0x36102221  ori         $s0, $s0, 0x2221
    ctx->pc = 0x4d18fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8737);
    // 0x4d1900: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4d1900u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4d1904: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1904u;
    SET_GPR_U32(ctx, 31, 0x4D190Cu);
    ctx->pc = 0x4D1908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1904u;
    // 0x4d1908: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1904u, 0x4D190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D190Cu;
label_4d190c:
    // 0x4d190c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d190cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1910: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4D1910u;
    {
        const bool branch_taken_0x4d1910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1910) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D1918u;
    // 0x4d1918: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d191c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d191cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1920: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d1920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d1924: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d1924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d1928: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4d1928u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4d192c: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x4d192cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x4d1930: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4d1930u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1934: 0x0  nop
    ctx->pc = 0x4d1934u;
    // NOP
    // 0x4d1938: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d1938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d193c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x4d193cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1940: 0x0  nop
    ctx->pc = 0x4d1940u;
    // NOP
    // 0x4d1944: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4D1944u;
    {
        const bool branch_taken_0x4d1944 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1944u;
        // 0x4d1948: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1944) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D194Cu;
    // 0x4d194c: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x4d194cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4d1950: 0x34a55555  ori         $a1, $a1, 0x5555
    ctx->pc = 0x4d1950u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21845);
    // 0x4d1954: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1954u;
    SET_GPR_U32(ctx, 31, 0x4D195Cu);
    ctx->pc = 0x4D1958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1954u;
    // 0x4d1958: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1954u, 0x4D195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D195Cu;
label_4d195c:
    // 0x4d195c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d195cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1960: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D1960u;
    {
        const bool branch_taken_0x4d1960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1960) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D1968u;
    // 0x4d1968: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d196c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d1970: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x4d1970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x4d1974: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x4d1974u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x4d1978: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4d1978u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d197c: 0x0  nop
    ctx->pc = 0x4d197cu;
    // NOP
    // 0x4d1980: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d1980u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d1984: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x4d1984u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1988: 0x0  nop
    ctx->pc = 0x4d1988u;
    // NOP
    // 0x4d198c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D198Cu;
    {
        const bool branch_taken_0x4d198c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D198Cu;
        // 0x4d1990: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d198c) {
            ctx->pc = 0x4D19A8u;
            goto label_4d19a8;
        }
    }
    ctx->pc = 0x4D1994u;
    // 0x4d1994: 0x9044000a  lbu         $a0, 0xA($v0)
    ctx->pc = 0x4d1994u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_4d1998:
    // 0x4d1998: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1998u;
    SET_GPR_U32(ctx, 31, 0x4D19A0u);
    ctx->pc = 0x4D199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1998u;
    // 0x4d199c: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1998u, 0x4D19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D19A0u;
label_4d19a0:
    // 0x4d19a0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d19a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d19a4: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x4d19a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4d19a8:
    // 0x4d19a8: 0x56c0002e  bnel        $s6, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D19A8u;
    {
        const bool branch_taken_0x4d19a8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d19a8) {
            ctx->pc = 0x4D19ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D19A8u;
            // 0x4d19ac: 0x8e4201d0  lw          $v0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1A64u;
            goto label_4d1a64;
        }
    }
    ctx->pc = 0x4D19B0u;
    // 0x4d19b0: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4d19b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d19b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D19B4u;
    SET_GPR_U32(ctx, 31, 0x4D19BCu);
    ctx->pc = 0x4D19B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D19B4u;
    // 0x4d19b8: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D19B4u, 0x4D19BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D19BCu;
label_4d19bc:
    // 0x4d19bc: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d19bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d19c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D19C0u;
    SET_GPR_U32(ctx, 31, 0x4D19C8u);
    ctx->pc = 0x4D19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D19C0u;
    // 0x4d19c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D19C0u, 0x4D19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D19C8u;
label_4d19c8:
    // 0x4d19c8: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4d19c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4d19cc: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x4d19ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x4d19d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d19d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d19d4: 0x5460001e  bnel        $v1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D19D4u;
    {
        const bool branch_taken_0x4d19d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d19d4) {
            ctx->pc = 0x4D19D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D19D4u;
            // 0x4d19d8: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1A50u;
            goto label_4d1a50;
        }
    }
    ctx->pc = 0x4D19DCu;
    // 0x4d19dc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D19DCu;
    SET_GPR_U32(ctx, 31, 0x4D19E4u);
    ctx->pc = 0x4D19E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D19DCu;
    // 0x4d19e0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D19DCu, 0x4D19E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D19E4u;
label_4d19e4:
    // 0x4d19e4: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x4d19e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x4d19e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d19e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d19ec: 0x0  nop
    ctx->pc = 0x4d19ecu;
    // NOP
    // 0x4d19f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d19f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d19f4: 0x0  nop
    ctx->pc = 0x4d19f4u;
    // NOP
    // 0x4d19f8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4D19F8u;
    {
        const bool branch_taken_0x4d19f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D19F8u;
        // 0x4d19fc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d19f8) {
            ctx->pc = 0x4D1A4Cu;
            goto label_4d1a4c;
        }
    }
    ctx->pc = 0x4D1A00u;
    // 0x4d1a00: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d1a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4d1a04: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d1a04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4d1a08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1a0c: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4d1a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d1a10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d1a10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d1a14: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4d1a14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1a18: 0x0  nop
    ctx->pc = 0x4d1a18u;
    // NOP
    // 0x4d1a1c: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4D1A1Cu;
    {
        const bool branch_taken_0x4d1a1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d1a1c) {
            ctx->pc = 0x4D1A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1A1Cu;
            // 0x4d1a20: 0x8e4201d0  lw          $v0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1A64u;
            goto label_4d1a64;
        }
    }
    ctx->pc = 0x4D1A24u;
    // 0x4d1a24: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4d1a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1a28: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4d1a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1a2c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4d1a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4d1a30: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d1a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d1a34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d1a34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d1a38: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d1a38u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d1a3c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d1a3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1a40: 0x0  nop
    ctx->pc = 0x4d1a40u;
    // NOP
    // 0x4d1a44: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4D1A44u;
    {
        const bool branch_taken_0x4d1a44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d1a44) {
            ctx->pc = 0x4D1A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1A44u;
            // 0x4d1a48: 0x8e4201d0  lw          $v0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1A64u;
            goto label_4d1a64;
        }
    }
    ctx->pc = 0x4D1A4Cu;
label_4d1a4c:
    // 0x4d1a4c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_4d1a50:
    // 0x4d1a50: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x4d1a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4d1a54: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d1a54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d1a58: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D1A58u;
    {
        const bool branch_taken_0x4d1a58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1A58u;
        // 0x4d1a5c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1a58) {
            ctx->pc = 0x4D1A9Cu;
            goto label_4d1a9c;
        }
    }
    ctx->pc = 0x4D1A60u;
    // 0x4d1a60: 0x8e4201d0  lw          $v0, 0x1D0($s2)
    ctx->pc = 0x4d1a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
label_4d1a64:
    // 0x4d1a64: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d1a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d1a68: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x4d1a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d1a6c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1A6Cu;
    SET_GPR_U32(ctx, 31, 0x4D1A74u);
    ctx->pc = 0x4D1A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1A6Cu;
    // 0x4d1a70: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1A6Cu, 0x4D1A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1A74u;
label_4d1a74:
    // 0x4d1a74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d1a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d1a78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1a7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d1a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1a80: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4d1a80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4d1a84: 0xe6610010  swc1        $f1, 0x10($s3)
    ctx->pc = 0x4d1a84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d1a88: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4d1a88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d1a8c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4d1a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4d1a90: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x4d1a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x4d1a94: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x4D1A94u;
    {
        const bool branch_taken_0x4d1a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1A94u;
        // 0x4d1a98: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1a94) {
            ctx->pc = 0x4D1DA0u;
            goto label_4d1da0;
        }
    }
    ctx->pc = 0x4D1A9Cu;
label_4d1a9c:
    // 0x4d1a9c: 0x14820029  bne         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4D1A9Cu;
    {
        const bool branch_taken_0x4d1a9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1A9Cu;
        // 0x4d1aa0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1a9c) {
            ctx->pc = 0x4D1B44u;
            goto label_4d1b44;
        }
    }
    ctx->pc = 0x4D1AA4u;
    // 0x4d1aa4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D1AA4u;
    SET_GPR_U32(ctx, 31, 0x4D1AACu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D1AA4u, 0x4D1AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1AACu;
label_4d1aac:
    // 0x4d1aac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d1aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d1ab0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d1ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1ab4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d1ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d1ab8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d1ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d1abc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d1abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d1ac0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d1ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d1ac4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4d1ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1ac8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d1ac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1acc: 0x0  nop
    ctx->pc = 0x4d1accu;
    // NOP
    // 0x4d1ad0: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x4D1AD0u;
    {
        const bool branch_taken_0x4d1ad0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d1ad0) {
            ctx->pc = 0x4D1B44u;
            goto label_4d1b44;
        }
    }
    ctx->pc = 0x4D1AD8u;
    // 0x4d1ad8: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4d1ad8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4d1adc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d1adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d1ae0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d1ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d1ae4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D1AE4u;
    {
        const bool branch_taken_0x4d1ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d1ae4) {
            ctx->pc = 0x4D1B44u;
            goto label_4d1b44;
        }
    }
    ctx->pc = 0x4D1AECu;
    // 0x4d1aec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D1AECu;
    SET_GPR_U32(ctx, 31, 0x4D1AF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D1AECu, 0x4D1AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1AF4u;
label_4d1af4:
    // 0x4d1af4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d1af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d1af8: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x4d1af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d1afc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d1afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d1b00: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d1b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d1b04: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4d1b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4d1b08: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4d1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4d1b0c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d1b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d1b10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1b10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1b14: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x4d1b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1b18: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4d1b18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4d1b1c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d1b1cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d1b20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d1b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1b24: 0x0  nop
    ctx->pc = 0x4d1b24u;
    // NOP
    // 0x4d1b28: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D1B28u;
    {
        const bool branch_taken_0x4d1b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d1b28) {
            ctx->pc = 0x4D1B44u;
            goto label_4d1b44;
        }
    }
    ctx->pc = 0x4D1B30u;
    // 0x4d1b30: 0xc6a001b0  lwc1        $f0, 0x1B0($s5)
    ctx->pc = 0x4d1b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1b34: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d1b34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1b38: 0x0  nop
    ctx->pc = 0x4d1b38u;
    // NOP
    // 0x4d1b3c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D1B3Cu;
    {
        const bool branch_taken_0x4d1b3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d1b3c) {
            ctx->pc = 0x4D1B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1B3Cu;
            // 0x4d1b40: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1B44u;
            goto label_4d1b44;
        }
    }
    ctx->pc = 0x4D1B44u;
label_4d1b44:
    // 0x4d1b44: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D1B44u;
    {
        const bool branch_taken_0x4d1b44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1B44u;
        // 0x4d1b48: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1b44) {
            ctx->pc = 0x4D1B60u;
            goto label_4d1b60;
        }
    }
    ctx->pc = 0x4D1B4Cu;
    // 0x4d1b4c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1B4Cu;
    SET_GPR_U32(ctx, 31, 0x4D1B54u);
    ctx->pc = 0x4D1B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1B4Cu;
    // 0x4d1b50: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1B4Cu, 0x4D1B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1B54u;
label_4d1b54:
    // 0x4d1b54: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4d1b54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4d1b58: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x4D1B58u;
    {
        const bool branch_taken_0x4d1b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1B58u;
        // 0x4d1b5c: 0xae600010  sw          $zero, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1b58) {
            ctx->pc = 0x4D1D9Cu;
            goto label_4d1d9c;
        }
    }
    ctx->pc = 0x4D1B60u;
label_4d1b60:
    // 0x4d1b60: 0x8e4201d0  lw          $v0, 0x1D0($s2)
    ctx->pc = 0x4d1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d1b64: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4d1b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4d1b68: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4d1b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4d1b6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1b70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d1b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d1b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d1b78: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4d1b78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4d1b7c: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x4d1b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4d1b80: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D1B80u;
    SET_GPR_U32(ctx, 31, 0x4D1B88u);
    ctx->pc = 0x4D1B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1B80u;
    // 0x4d1b84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D1B80u, 0x4D1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1B88u;
label_4d1b88:
    // 0x4d1b88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d1b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1b8c: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D1B8Cu;
    SET_GPR_U32(ctx, 31, 0x4D1B94u);
    ctx->pc = 0x4D1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1B8Cu;
    // 0x4d1b90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D1B8Cu, 0x4D1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1B94u;
label_4d1b94:
    // 0x4d1b94: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4d1b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1b98: 0xc64301b4  lwc1        $f3, 0x1B4($s2)
    ctx->pc = 0x4d1b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4d1b9c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4d1b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1ba0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4d1ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d1ba4: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x4d1ba4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x4d1ba8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4d1ba8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4d1bac: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x4d1bacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x4d1bb0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4d1bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4d1bb4: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x4d1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x4d1bb8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4d1bb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4d1bbc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d1bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d1bc0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D1BC0u;
    {
        const bool branch_taken_0x4d1bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1BC0u;
        // 0x4d1bc4: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1bc0) {
            ctx->pc = 0x4D1BF8u;
            goto label_4d1bf8;
        }
    }
    ctx->pc = 0x4D1BC8u;
    // 0x4d1bc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d1bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1bcc: 0xc189a7e  jal         func_6269F8
    ctx->pc = 0x4D1BCCu;
    SET_GPR_U32(ctx, 31, 0x4D1BD4u);
    ctx->pc = 0x4D1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1BCCu;
    // 0x4d1bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6269F8u, 0x4D1BCCu, 0x4D1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1BD4u;
label_4d1bd4:
    // 0x4d1bd4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d1bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d1bd8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D1BD8u;
    {
        const bool branch_taken_0x4d1bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1bd8) {
            ctx->pc = 0x4D1BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1BD8u;
            // 0x4d1bdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1BFCu;
            goto label_4d1bfc;
        }
    }
    ctx->pc = 0x4D1BE0u;
    // 0x4d1be0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4d1be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1be4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d1be4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d1be8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1be8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1bec: 0x0  nop
    ctx->pc = 0x4d1becu;
    // NOP
    // 0x4d1bf0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d1bf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d1bf4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4d1bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4d1bf8:
    // 0x4d1bf8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d1bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d1bfc:
    // 0x4d1bfc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4d1bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1c00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d1c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1c04: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D1C04u;
    SET_GPR_U32(ctx, 31, 0x4D1C0Cu);
    ctx->pc = 0x4D1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1C04u;
    // 0x4d1c08: 0x265001d8  addiu       $s0, $s2, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D1C04u, 0x4D1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1C0Cu;
label_4d1c0c:
    // 0x4d1c0c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D1C0Cu;
    SET_GPR_U32(ctx, 31, 0x4D1C14u);
    ctx->pc = 0x4D1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1C0Cu;
    // 0x4d1c10: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D1C0Cu, 0x4D1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1C14u;
label_4d1c14:
    // 0x4d1c14: 0x8e4701d0  lw          $a3, 0x1D0($s2)
    ctx->pc = 0x4d1c14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d1c18: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x4d1c18u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x4d1c1c: 0xc6ac01cc  lwc1        $f12, 0x1CC($s5)
    ctx->pc = 0x4d1c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d1c20: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4d1c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1c24: 0xc64d01cc  lwc1        $f13, 0x1CC($s2)
    ctx->pc = 0x4d1c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d1c28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d1c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1c2c: 0xc18a83a  jal         func_62A0E8
    ctx->pc = 0x4D1C2Cu;
    SET_GPR_U32(ctx, 31, 0x4D1C34u);
    ctx->pc = 0x4D1C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1C2Cu;
    // 0x4d1c30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E8u, 0x4D1C2Cu, 0x4D1C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1C34u;
label_4d1c34:
    // 0x4d1c34: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4D1C34u;
    SET_GPR_U32(ctx, 31, 0x4D1C3Cu);
    ctx->pc = 0x4D1C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1C34u;
    // 0x4d1c38: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4D1C34u, 0x4D1C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1C3Cu;
label_4d1c3c:
    // 0x4d1c3c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4D1C3Cu;
    {
        const bool branch_taken_0x4d1c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d1c3c) {
            ctx->pc = 0x4D1CC8u;
            goto label_4d1cc8;
        }
    }
    ctx->pc = 0x4D1C44u;
    // 0x4d1c44: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D1C44u;
    SET_GPR_U32(ctx, 31, 0x4D1C4Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D1C44u, 0x4D1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1C4Cu;
label_4d1c4c:
    // 0x4d1c4c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x4d1c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d1c50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d1c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d1c54: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d1c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d1c58: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d1c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d1c5c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4d1c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1c60: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4d1c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4d1c64: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4d1c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4d1c68: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4d1c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1c6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d1c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1c70: 0x0  nop
    ctx->pc = 0x4d1c70u;
    // NOP
    // 0x4d1c74: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D1C74u;
    {
        const bool branch_taken_0x4d1c74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1C74u;
        // 0x4d1c78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1c74) {
            ctx->pc = 0x4D1C80u;
            goto label_4d1c80;
        }
    }
    ctx->pc = 0x4D1C7Cu;
    // 0x4d1c7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d1c7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d1c80:
    // 0x4d1c80: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D1C80u;
    {
        const bool branch_taken_0x4d1c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1C80u;
        // 0x4d1c84: 0x3c03003f  lui         $v1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1c80) {
            ctx->pc = 0x4D1CC8u;
            goto label_4d1cc8;
        }
    }
    ctx->pc = 0x4D1C88u;
    // 0x4d1c88: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x4d1c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4d1c8c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x4d1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x4d1c90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d1c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d1c94: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4d1c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4d1c98: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d1c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d1c9c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4d1c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4d1ca0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D1CA0u;
    {
        const bool branch_taken_0x4d1ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1CA0u;
        // 0x4d1ca4: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1ca0) {
            ctx->pc = 0x4D1CB0u;
            goto label_4d1cb0;
        }
    }
    ctx->pc = 0x4D1CA8u;
    // 0x4d1ca8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D1CA8u;
    {
        const bool branch_taken_0x4d1ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1CA8u;
        // 0x4d1cac: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1ca8) {
            ctx->pc = 0x4D1CC8u;
            goto label_4d1cc8;
        }
    }
    ctx->pc = 0x4D1CB0u;
label_4d1cb0:
    // 0x4d1cb0: 0x3c02ff3f  lui         $v0, 0xFF3F
    ctx->pc = 0x4d1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65343 << 16));
    // 0x4d1cb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d1cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d1cb8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4d1cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4d1cbc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4d1cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4d1cc0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D1CC0u;
    {
        const bool branch_taken_0x4d1cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d1cc0) {
            ctx->pc = 0x4D1CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1CC0u;
            // 0x4d1cc4: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1CC8u;
            goto label_4d1cc8;
        }
    }
    ctx->pc = 0x4D1CC8u;
label_4d1cc8:
    // 0x4d1cc8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D1CC8u;
    SET_GPR_U32(ctx, 31, 0x4D1CD0u);
    ctx->pc = 0x4D1CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1CC8u;
    // 0x4d1ccc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D1CC8u, 0x4D1CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1CD0u;
label_4d1cd0:
    // 0x4d1cd0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d1cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d1cd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1cd8: 0x0  nop
    ctx->pc = 0x4d1cd8u;
    // NOP
    // 0x4d1cdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d1cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1ce0: 0x0  nop
    ctx->pc = 0x4d1ce0u;
    // NOP
    // 0x4d1ce4: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x4D1CE4u;
    {
        const bool branch_taken_0x4d1ce4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1CE4u;
        // 0x4d1ce8: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1ce4) {
            ctx->pc = 0x4D1D84u;
            goto label_4d1d84;
        }
    }
    ctx->pc = 0x4D1CECu;
    // 0x4d1cec: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x4d1cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4d1cf0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1cf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d1cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1cf8: 0xae650008  sw          $a1, 0x8($s3)
    ctx->pc = 0x4d1cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 5));
    // 0x4d1cfc: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d1cfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d1d00: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1D00u;
    SET_GPR_U32(ctx, 31, 0x4D1D08u);
    ctx->pc = 0x4D1D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1D00u;
    // 0x4d1d04: 0x8ea401c8  lw          $a0, 0x1C8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1D00u, 0x4D1D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1D08u;
label_4d1d08:
    // 0x4d1d08: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d1d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d1d0c: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d1d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4d1d10: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1d10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1d14: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D1D14u;
    {
        const bool branch_taken_0x4d1d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1d14) {
            ctx->pc = 0x4D1D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1D14u;
            // 0x4d1d18: 0xa2600021  sb          $zero, 0x21($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1D24u;
            goto label_4d1d24;
        }
    }
    ctx->pc = 0x4D1D1Cu;
    // 0x4d1d1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d1d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d1d20: 0xa2620021  sb          $v0, 0x21($s3)
    ctx->pc = 0x4d1d20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
label_4d1d24:
    // 0x4d1d24: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D1D24u;
    SET_GPR_U32(ctx, 31, 0x4D1D2Cu);
    ctx->pc = 0x4D1D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1D24u;
    // 0x4d1d28: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D1D24u, 0x4D1D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1D2Cu;
label_4d1d2c:
    // 0x4d1d2c: 0x3c0141f2  lui         $at, 0x41F2
    ctx->pc = 0x4d1d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16882 << 16));
    // 0x4d1d30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1d34: 0x0  nop
    ctx->pc = 0x4d1d34u;
    // NOP
    // 0x4d1d38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d1d38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1d3c: 0x0  nop
    ctx->pc = 0x4d1d3cu;
    // NOP
    // 0x4d1d40: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4D1D40u;
    {
        const bool branch_taken_0x4d1d40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1D40u;
        // 0x4d1d44: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1d40) {
            ctx->pc = 0x4D1DA0u;
            goto label_4d1da0;
        }
    }
    ctx->pc = 0x4D1D48u;
    // 0x4d1d48: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1D48u;
    SET_GPR_U32(ctx, 31, 0x4D1D50u);
    ctx->pc = 0x4D1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1D48u;
    // 0x4d1d4c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1D48u, 0x4D1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1D50u;
label_4d1d50:
    // 0x4d1d50: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d1d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d1d54: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1D54u;
    SET_GPR_U32(ctx, 31, 0x4D1D5Cu);
    ctx->pc = 0x4D1D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1D54u;
    // 0x4d1d58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1D54u, 0x4D1D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1D5Cu;
label_4d1d5c:
    // 0x4d1d5c: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d1d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d1d60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d1d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d1d64: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1d64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1d68: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4D1D68u;
    {
        const bool branch_taken_0x4d1d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1d68) {
            ctx->pc = 0x4D1DA0u;
            goto label_4d1da0;
        }
    }
    ctx->pc = 0x4D1D70u;
    // 0x4d1d70: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d1d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d1d74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d1d74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1d78: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4d1d78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d1d7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D1D7Cu;
    {
        const bool branch_taken_0x4d1d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1D7Cu;
        // 0x4d1d80: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1d7c) {
            ctx->pc = 0x4D1DA0u;
            goto label_4d1da0;
        }
    }
    ctx->pc = 0x4D1D84u;
label_4d1d84:
    // 0x4d1d84: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1D84u;
    SET_GPR_U32(ctx, 31, 0x4D1D8Cu);
    ctx->pc = 0x4D1D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1D84u;
    // 0x4d1d88: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1D84u, 0x4D1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1D8Cu;
label_4d1d8c:
    // 0x4d1d8c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d1d8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d1d90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d1d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1d94: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4d1d94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4d1d98: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d1d98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
label_4d1d9c:
    // 0x4d1d9c: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4d1d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d1da0:
    // 0x4d1da0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D1DA0u;
    SET_GPR_U32(ctx, 31, 0x4D1DA8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D1DA0u, 0x4D1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1DA8u;
label_4d1da8:
    // 0x4d1da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d1da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1dac: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D1DACu;
    SET_GPR_U32(ctx, 31, 0x4D1DB4u);
    ctx->pc = 0x4D1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1DACu;
    // 0x4d1db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D1DACu, 0x4D1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1DB4u;
label_4d1db4:
    // 0x4d1db4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d1db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d1db8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D1DB8u;
    {
        const bool branch_taken_0x4d1db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D1DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1DB8u;
        // 0x4d1dbc: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1db8) {
            ctx->pc = 0x4D1DD0u;
            goto label_4d1dd0;
        }
    }
    ctx->pc = 0x4D1DC0u;
    // 0x4d1dc0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d1dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1dc4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d1dc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d1dc8: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D1DC8u;
    {
        const bool branch_taken_0x4d1dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1DC8u;
        // 0x4d1dcc: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1dc8) {
            ctx->pc = 0x4D1DE4u;
            goto label_4d1de4;
        }
    }
    ctx->pc = 0x4D1DD0u;
label_4d1dd0:
    // 0x4d1dd0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4d1dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4d1dd4: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d1dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4d1dd8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4d1dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4d1ddc: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x4d1ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
label_4d1de0:
    // 0x4d1de0: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x4d1de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_4d1de4:
    // 0x4d1de4: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x4d1de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4d1de8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x4d1de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4d1dec: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x4d1decu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4d1df0: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x4d1df0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d1df4: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x4d1df4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d1df8: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x4d1df8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d1dfc: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x4d1dfcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d1e00: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x4d1e00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d1e04: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4d1e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d1e08: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x4d1e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d1e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D1E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1E0Cu;
        // 0x4d1e10: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D1E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D1E14u;
    // 0x4d1e14: 0x0  nop
    ctx->pc = 0x4d1e14u;
    // NOP
}
