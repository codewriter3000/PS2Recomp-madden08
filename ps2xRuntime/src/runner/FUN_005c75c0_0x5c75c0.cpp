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

// Function: FUN_005c75c0
// Address: 0x5c75c0 - 0x5c7808
void FUN_005c75c0_0x5c75c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c75c0_0x5c75c0");
#endif

    switch (ctx->pc) {
        case 0x5c7608u: goto label_5c7608;
        case 0x5c7620u: goto label_5c7620;
        case 0x5c7654u: goto label_5c7654;
        case 0x5c7674u: goto label_5c7674;
        case 0x5c7688u: goto label_5c7688;
        case 0x5c7690u: goto label_5c7690;
        case 0x5c76a4u: goto label_5c76a4;
        case 0x5c76acu: goto label_5c76ac;
        case 0x5c76b4u: goto label_5c76b4;
        case 0x5c76d0u: goto label_5c76d0;
        case 0x5c76d8u: goto label_5c76d8;
        case 0x5c76e0u: goto label_5c76e0;
        case 0x5c76fcu: goto label_5c76fc;
        case 0x5c7768u: goto label_5c7768;
        case 0x5c77d0u: goto label_5c77d0;
        default: break;
    }

    ctx->pc = 0x5c75c0u;

    // 0x5c75c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5c75c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5c75c4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5c75c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5c75c8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5c75c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5c75cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5c75ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c75d0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5c75d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5c75d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5c75d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c75d8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5c75d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5c75dc: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x5c75dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5c75e0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5c75e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5c75e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5c75e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c75e8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5c75e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5c75ec: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5c75ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5c75f0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5c75f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5c75f4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5c75f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5c75f8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5c75f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5c75fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5c75fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5c7600: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5C7600u;
    SET_GPR_U32(ctx, 31, 0x5C7608u);
    ctx->pc = 0x5C7604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7600u;
    // 0x5c7604: 0x3c1600ff  lui         $s6, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5C7600u, 0x5C7608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7608u;
label_5c7608:
    // 0x5c7608: 0x3c014b18  lui         $at, 0x4B18
    ctx->pc = 0x5c7608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19224 << 16));
    // 0x5c760c: 0x34219680  ori         $at, $at, 0x9680
    ctx->pc = 0x5c760cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38528);
    // 0x5c7610: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c7610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c7614: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5c7614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x5c7618: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C7618u;
    SET_GPR_U32(ctx, 31, 0x5C7620u);
    ctx->pc = 0x5C761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7618u;
    // 0x5c761c: 0xafb00034  sw          $s0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C7618u, 0x5C7620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7620u;
label_5c7620:
    // 0x5c7620: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c7620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c7624: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c7624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7628: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c7628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c762c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c762cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c7630: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c7630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c7634: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7638: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c7638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c763c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5c763cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c7640: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5c7640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c7644: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c7644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c7648: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c7648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c764c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C764Cu;
    SET_GPR_U32(ctx, 31, 0x5C7654u);
    ctx->pc = 0x5C7650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C764Cu;
    // 0x5c7650: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C764Cu, 0x5C7654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7654u;
label_5c7654:
    // 0x5c7654: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x5c7654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c7658: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x5c7658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5c765c: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x5c765cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c7660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7664: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x5c7664u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c766c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C766Cu;
    SET_GPR_U32(ctx, 31, 0x5C7674u);
    ctx->pc = 0x5C7670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C766Cu;
    // 0x5c7670: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C766Cu, 0x5C7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7674u;
label_5c7674:
    // 0x5c7674: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x5c7674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5c7678: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x5c7678u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c767c: 0xa2620004  sb          $v0, 0x4($s3)
    ctx->pc = 0x5c767cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c7680: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x5c7680u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5c7684: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x5c7684u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
label_5c7688:
    // 0x5c7688: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C7688u;
    SET_GPR_U32(ctx, 31, 0x5C7690u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C7688u, 0x5C7690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7690u;
label_5c7690:
    // 0x5c7690: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x5c7690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c7694: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x5c7694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x5c7698: 0x90650138  lbu         $a1, 0x138($v1)
    ctx->pc = 0x5c7698u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 312)));
    // 0x5c769c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C769Cu;
    SET_GPR_U32(ctx, 31, 0x5C76A4u);
    ctx->pc = 0x5C76A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C769Cu;
    // 0x5c76a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C769Cu, 0x5C76A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76A4u;
label_5c76a4:
    // 0x5c76a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C76A4u;
    SET_GPR_U32(ctx, 31, 0x5C76ACu);
    ctx->pc = 0x5C76A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C76A4u;
    // 0x5c76a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C76A4u, 0x5C76ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76ACu;
label_5c76ac:
    // 0x5c76ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C76ACu;
    SET_GPR_U32(ctx, 31, 0x5C76B4u);
    ctx->pc = 0x5C76B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C76ACu;
    // 0x5c76b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C76ACu, 0x5C76B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76B4u;
label_5c76b4:
    // 0x5c76b4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c76b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c76b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c76b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c76bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c76bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c76c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c76c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c76c4: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5c76c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5c76c8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C76C8u;
    SET_GPR_U32(ctx, 31, 0x5C76D0u);
    ctx->pc = 0x5C76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C76C8u;
    // 0x5c76cc: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C76C8u, 0x5C76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76D0u;
label_5c76d0:
    // 0x5c76d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C76D0u;
    SET_GPR_U32(ctx, 31, 0x5C76D8u);
    ctx->pc = 0x5C76D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C76D0u;
    // 0x5c76d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C76D0u, 0x5C76D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76D8u;
label_5c76d8:
    // 0x5c76d8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C76D8u;
    SET_GPR_U32(ctx, 31, 0x5C76E0u);
    ctx->pc = 0x5C76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C76D8u;
    // 0x5c76dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C76D8u, 0x5C76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76E0u;
label_5c76e0:
    // 0x5c76e0: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x5c76e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5c76e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c76e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c76e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c76e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c76ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c76ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c76f0: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5c76f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5c76f4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C76F4u;
    SET_GPR_U32(ctx, 31, 0x5C76FCu);
    ctx->pc = 0x5C76F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C76F4u;
    // 0x5c76f8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C76F4u, 0x5C76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C76FCu;
label_5c76fc:
    // 0x5c76fc: 0x9243156b  lbu         $v1, 0x156B($s2)
    ctx->pc = 0x5c76fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5c7700: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x5c7700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5c7704: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5c7704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7708: 0x24480008  addiu       $t0, $v0, 0x8
    ctx->pc = 0x5c7708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5c770c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c770cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c7710: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5c7710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7714: 0x203200b  movn        $a0, $s0, $v1
    ctx->pc = 0x5c7714u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x5c7718: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5c7718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c771c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5c771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7720: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5c7720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7724: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5c7724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c7728: 0x9243156b  lbu         $v1, 0x156B($s2)
    ctx->pc = 0x5c7728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5c772c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c772cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c7730: 0x203300b  movn        $a2, $s0, $v1
    ctx->pc = 0x5c7730u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x5c7734: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x5c7734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7738: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x5c7738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5c773c: 0x9223156b  lbu         $v1, 0x156B($s1)
    ctx->pc = 0x5c773cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5c7740: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c7740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c7744: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x5c7744u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x5c7748: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x5c7748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c774c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5c774cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5c7750: 0x9223156b  lbu         $v1, 0x156B($s1)
    ctx->pc = 0x5c7750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5c7754: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c7754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c7758: 0x43400b  movn        $t0, $v0, $v1
    ctx->pc = 0x5c7758u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x5c775c: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x5c775cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7760: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5C7760u;
    SET_GPR_U32(ctx, 31, 0x5C7768u);
    ctx->pc = 0x5C7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7760u;
    // 0x5c7764: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5C7760u, 0x5C7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7768u;
label_5c7768:
    // 0x5c7768: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5c7768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c776c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c776cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c7770: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5c7770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c7774: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5C7774u;
    {
        const bool branch_taken_0x5c7774 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C7778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7774u;
        // 0x5c7778: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7774) {
            ctx->pc = 0x5C7788u;
            goto label_5c7788;
        }
    }
    ctx->pc = 0x5C777Cu;
    // 0x5c777c: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x5c777cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5c7780: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5c7780u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5c7784: 0xa1020002  sb          $v0, 0x2($t0)
    ctx->pc = 0x5c7784u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 2));
label_5c7788:
    // 0x5c7788: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5c7788u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c778c: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x5c778cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5c7790: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x5C7790u;
    {
        const bool branch_taken_0x5c7790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C7794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7790u;
        // 0x5c7794: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7790) {
            ctx->pc = 0x5C7688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c7688;
        }
    }
    ctx->pc = 0x5C7798u;
    // 0x5c7798: 0xc6a101b0  lwc1        $f1, 0x1B0($s5)
    ctx->pc = 0x5c7798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c779c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5c779cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c77a0: 0x0  nop
    ctx->pc = 0x5c77a0u;
    // NOP
    // 0x5c77a4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C77A4u;
    {
        const bool branch_taken_0x5c77a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C77A4u;
        // 0x5c77a8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c77a4) {
            ctx->pc = 0x5C77B4u;
            goto label_5c77b4;
        }
    }
    ctx->pc = 0x5C77ACu;
    // 0x5c77ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C77ACu;
    {
        const bool branch_taken_0x5c77ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C77ACu;
        // 0x5c77b0: 0x731821  addu        $v1, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c77ac) {
            ctx->pc = 0x5C77BCu;
            goto label_5c77bc;
        }
    }
    ctx->pc = 0x5C77B4u;
label_5c77b4:
    // 0x5c77b4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x5c77b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5c77b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5c77b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5c77bc:
    // 0x5c77bc: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5c77bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c77c0: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x5c77c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x5c77c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c77c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c77c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C77C8u;
    SET_GPR_U32(ctx, 31, 0x5C77D0u);
    ctx->pc = 0x5C77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C77C8u;
    // 0x5c77cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C77C8u, 0x5C77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C77D0u;
label_5c77d0:
    // 0x5c77d0: 0xa2600008  sb          $zero, 0x8($s3)
    ctx->pc = 0x5c77d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c77d4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5c77d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5c77d8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5c77d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c77dc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5c77dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c77e0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5c77e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c77e4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5c77e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c77e8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5c77e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c77ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5c77ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c77f0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5c77f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c77f4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5c77f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c77f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5c77f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c77fc: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5c77fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c7800: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7800u;
        // 0x5c7804: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7808u;
}
