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

// Function: FUN_005c7808
// Address: 0x5c7808 - 0x5c7a50
void FUN_005c7808_0x5c7808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c7808_0x5c7808");
#endif

    switch (ctx->pc) {
        case 0x5c7850u: goto label_5c7850;
        case 0x5c7868u: goto label_5c7868;
        case 0x5c789cu: goto label_5c789c;
        case 0x5c78bcu: goto label_5c78bc;
        case 0x5c78d0u: goto label_5c78d0;
        case 0x5c78d8u: goto label_5c78d8;
        case 0x5c78ecu: goto label_5c78ec;
        case 0x5c78f4u: goto label_5c78f4;
        case 0x5c78fcu: goto label_5c78fc;
        case 0x5c7918u: goto label_5c7918;
        case 0x5c7920u: goto label_5c7920;
        case 0x5c7928u: goto label_5c7928;
        case 0x5c7944u: goto label_5c7944;
        case 0x5c79b0u: goto label_5c79b0;
        case 0x5c7a18u: goto label_5c7a18;
        default: break;
    }

    ctx->pc = 0x5c7808u;

    // 0x5c7808: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5c7808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5c780c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5c780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5c7810: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5c7810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5c7814: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5c7814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7818: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5c7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5c781c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5c781cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7820: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5c7820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5c7824: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x5c7824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5c7828: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5c7828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5c782c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5c782cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7830: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5c7830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5c7834: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5c7834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5c7838: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5c7838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5c783c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5c783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5c7840: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5c7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5c7844: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5c7844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5c7848: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5C7848u;
    SET_GPR_U32(ctx, 31, 0x5C7850u);
    ctx->pc = 0x5C784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7848u;
    // 0x5c784c: 0x3c1600ff  lui         $s6, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5C7848u, 0x5C7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7850u;
label_5c7850:
    // 0x5c7850: 0x3c014b18  lui         $at, 0x4B18
    ctx->pc = 0x5c7850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19224 << 16));
    // 0x5c7854: 0x34219680  ori         $at, $at, 0x9680
    ctx->pc = 0x5c7854u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38528);
    // 0x5c7858: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c7858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c785c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5c785cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x5c7860: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C7860u;
    SET_GPR_U32(ctx, 31, 0x5C7868u);
    ctx->pc = 0x5C7864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7860u;
    // 0x5c7864: 0xafb00034  sw          $s0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C7860u, 0x5C7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7868u;
label_5c7868:
    // 0x5c7868: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c7868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c786c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c786cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7870: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c7870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c7874: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c7874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c7878: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c7878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c787c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c787cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7880: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c7880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c7884: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5c7884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c7888: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5c7888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c788c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c788cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c7890: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c7890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c7894: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7894u;
    SET_GPR_U32(ctx, 31, 0x5C789Cu);
    ctx->pc = 0x5C7898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7894u;
    // 0x5c7898: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7894u, 0x5C789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C789Cu;
label_5c789c:
    // 0x5c789c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x5c789cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c78a0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x5c78a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5c78a4: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x5c78a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c78a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c78a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c78ac: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x5c78acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c78b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c78b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c78b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C78B4u;
    SET_GPR_U32(ctx, 31, 0x5C78BCu);
    ctx->pc = 0x5C78B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C78B4u;
    // 0x5c78b8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C78B4u, 0x5C78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C78BCu;
label_5c78bc:
    // 0x5c78bc: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x5c78bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5c78c0: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x5c78c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c78c4: 0xa2620004  sb          $v0, 0x4($s3)
    ctx->pc = 0x5c78c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c78c8: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x5c78c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5c78cc: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x5c78ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
label_5c78d0:
    // 0x5c78d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C78D0u;
    SET_GPR_U32(ctx, 31, 0x5C78D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C78D0u, 0x5C78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C78D8u;
label_5c78d8:
    // 0x5c78d8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x5c78d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c78dc: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x5c78dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x5c78e0: 0x90650138  lbu         $a1, 0x138($v1)
    ctx->pc = 0x5c78e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 312)));
    // 0x5c78e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C78E4u;
    SET_GPR_U32(ctx, 31, 0x5C78ECu);
    ctx->pc = 0x5C78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C78E4u;
    // 0x5c78e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C78E4u, 0x5C78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C78ECu;
label_5c78ec:
    // 0x5c78ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C78ECu;
    SET_GPR_U32(ctx, 31, 0x5C78F4u);
    ctx->pc = 0x5C78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C78ECu;
    // 0x5c78f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C78ECu, 0x5C78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C78F4u;
label_5c78f4:
    // 0x5c78f4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C78F4u;
    SET_GPR_U32(ctx, 31, 0x5C78FCu);
    ctx->pc = 0x5C78F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C78F4u;
    // 0x5c78f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C78F4u, 0x5C78FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C78FCu;
label_5c78fc:
    // 0x5c78fc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c78fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c7900: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c7900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c7904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c7908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c790c: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5c790cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5c7910: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C7910u;
    SET_GPR_U32(ctx, 31, 0x5C7918u);
    ctx->pc = 0x5C7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7910u;
    // 0x5c7914: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C7910u, 0x5C7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7918u;
label_5c7918:
    // 0x5c7918: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C7918u;
    SET_GPR_U32(ctx, 31, 0x5C7920u);
    ctx->pc = 0x5C791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7918u;
    // 0x5c791c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C7918u, 0x5C7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7920u;
label_5c7920:
    // 0x5c7920: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C7920u;
    SET_GPR_U32(ctx, 31, 0x5C7928u);
    ctx->pc = 0x5C7924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7920u;
    // 0x5c7924: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C7920u, 0x5C7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7928u;
label_5c7928:
    // 0x5c7928: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x5c7928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5c792c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c792cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c7930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c7934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7938: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5c7938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5c793c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C793Cu;
    SET_GPR_U32(ctx, 31, 0x5C7944u);
    ctx->pc = 0x5C7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C793Cu;
    // 0x5c7940: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C793Cu, 0x5C7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7944u;
label_5c7944:
    // 0x5c7944: 0x9243156b  lbu         $v1, 0x156B($s2)
    ctx->pc = 0x5c7944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5c7948: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x5c7948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5c794c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5c794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7950: 0x24480008  addiu       $t0, $v0, 0x8
    ctx->pc = 0x5c7950u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5c7954: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c7954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c7958: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5c7958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c795c: 0x203200b  movn        $a0, $s0, $v1
    ctx->pc = 0x5c795cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x5c7960: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5c7960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7964: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5c7964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7968: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5c7968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c796c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5c796cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c7970: 0x9243156b  lbu         $v1, 0x156B($s2)
    ctx->pc = 0x5c7970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5c7974: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c7974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c7978: 0x203300b  movn        $a2, $s0, $v1
    ctx->pc = 0x5c7978u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x5c797c: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x5c797cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7980: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x5c7980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5c7984: 0x9223156b  lbu         $v1, 0x156B($s1)
    ctx->pc = 0x5c7984u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5c7988: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c7988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c798c: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x5c798cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x5c7990: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x5c7990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7994: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5c7994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5c7998: 0x9223156b  lbu         $v1, 0x156B($s1)
    ctx->pc = 0x5c7998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5c799c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c799cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c79a0: 0x43400b  movn        $t0, $v0, $v1
    ctx->pc = 0x5c79a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x5c79a4: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x5c79a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c79a8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5C79A8u;
    SET_GPR_U32(ctx, 31, 0x5C79B0u);
    ctx->pc = 0x5C79ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C79A8u;
    // 0x5c79ac: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5C79A8u, 0x5C79B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C79B0u;
label_5c79b0:
    // 0x5c79b0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5c79b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c79b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c79b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c79b8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5c79b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5c79bc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5C79BCu;
    {
        const bool branch_taken_0x5c79bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C79C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C79BCu;
        // 0x5c79c0: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c79bc) {
            ctx->pc = 0x5C79D0u;
            goto label_5c79d0;
        }
    }
    ctx->pc = 0x5C79C4u;
    // 0x5c79c4: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x5c79c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5c79c8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5c79c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5c79cc: 0xa1020002  sb          $v0, 0x2($t0)
    ctx->pc = 0x5c79ccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 2));
label_5c79d0:
    // 0x5c79d0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5c79d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c79d4: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x5c79d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5c79d8: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x5C79D8u;
    {
        const bool branch_taken_0x5c79d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C79D8u;
        // 0x5c79dc: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c79d8) {
            ctx->pc = 0x5C78D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c78d0;
        }
    }
    ctx->pc = 0x5C79E0u;
    // 0x5c79e0: 0xc6a101b0  lwc1        $f1, 0x1B0($s5)
    ctx->pc = 0x5c79e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c79e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5c79e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c79e8: 0x0  nop
    ctx->pc = 0x5c79e8u;
    // NOP
    // 0x5c79ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C79ECu;
    {
        const bool branch_taken_0x5c79ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C79F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C79ECu;
        // 0x5c79f0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c79ec) {
            ctx->pc = 0x5C79FCu;
            goto label_5c79fc;
        }
    }
    ctx->pc = 0x5C79F4u;
    // 0x5c79f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C79F4u;
    {
        const bool branch_taken_0x5c79f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C79F4u;
        // 0x5c79f8: 0x731821  addu        $v1, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c79f4) {
            ctx->pc = 0x5C7A04u;
            goto label_5c7a04;
        }
    }
    ctx->pc = 0x5C79FCu;
label_5c79fc:
    // 0x5c79fc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x5c79fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5c7a00: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5c7a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_5c7a04:
    // 0x5c7a04: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5c7a04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c7a08: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x5c7a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x5c7a0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7a10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7A10u;
    SET_GPR_U32(ctx, 31, 0x5C7A18u);
    ctx->pc = 0x5C7A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7A10u;
    // 0x5c7a14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7A10u, 0x5C7A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7A18u;
label_5c7a18:
    // 0x5c7a18: 0xa2600008  sb          $zero, 0x8($s3)
    ctx->pc = 0x5c7a18u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7a1c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5c7a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5c7a20: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5c7a20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c7a24: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5c7a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c7a28: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5c7a28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c7a2c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5c7a2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c7a30: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5c7a30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c7a34: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5c7a34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c7a38: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5c7a38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c7a3c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5c7a3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c7a40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5c7a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c7a44: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5c7a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c7a48: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7A48u;
        // 0x5c7a4c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7A50u;
}
