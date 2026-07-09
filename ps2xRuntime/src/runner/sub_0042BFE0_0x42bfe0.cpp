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

// Function: sub_0042BFE0
// Address: 0x42bfe0 - 0x42c270
void sub_0042BFE0_0x42bfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042BFE0_0x42bfe0");
#endif

    switch (ctx->pc) {
        case 0x42c018u: goto label_42c018;
        case 0x42c044u: goto label_42c044;
        case 0x42c04cu: goto label_42c04c;
        case 0x42c058u: goto label_42c058;
        case 0x42c068u: goto label_42c068;
        case 0x42c070u: goto label_42c070;
        case 0x42c098u: goto label_42c098;
        case 0x42c0a0u: goto label_42c0a0;
        case 0x42c0b0u: goto label_42c0b0;
        case 0x42c0bcu: goto label_42c0bc;
        case 0x42c14cu: goto label_42c14c;
        case 0x42c164u: goto label_42c164;
        case 0x42c170u: goto label_42c170;
        case 0x42c178u: goto label_42c178;
        case 0x42c198u: goto label_42c198;
        case 0x42c1acu: goto label_42c1ac;
        case 0x42c1d4u: goto label_42c1d4;
        case 0x42c21cu: goto label_42c21c;
        default: break;
    }

    ctx->pc = 0x42bfe0u;

    // 0x42bfe0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x42bfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x42bfe4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x42bfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x42bfe8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x42bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x42bfec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42bfecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bff0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x42bff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x42bff4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x42bff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x42bff8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x42bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x42bffc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x42bffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x42c000: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x42c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x42c004: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x42c004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x42c008: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x42c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x42c00c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x42c00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x42c010: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42C010u;
    SET_GPR_U32(ctx, 31, 0x42C018u);
    ctx->pc = 0x42C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C010u;
    // 0x42c014: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42C010u, 0x42C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C018u;
label_42c018:
    // 0x42c018: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x42c018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42c01c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42c01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42c020: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42c020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42c024: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x42c024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x42c028: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x42c028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x42c02c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x42c02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42c030: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x42c030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42c034: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x42c034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c038: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x42c038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c03c: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x42C03Cu;
    SET_GPR_U32(ctx, 31, 0x42C044u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x42C03Cu, 0x42C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C044u;
label_42c044:
    // 0x42c044: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x42C044u;
    SET_GPR_U32(ctx, 31, 0x42C04Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x42C044u, 0x42C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C04Cu;
label_42c04c:
    // 0x42c04c: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x42c04cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x42c050: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x42c050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42c054: 0x0  nop
    ctx->pc = 0x42c054u;
    // NOP
label_42c058:
    // 0x42c058: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x42c058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x42c05c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42c05cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42c060: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42C060u;
    SET_GPR_U32(ctx, 31, 0x42C068u);
    ctx->pc = 0x42C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C060u;
    // 0x42c064: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42C060u, 0x42C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C068u;
label_42c068:
    // 0x42c068: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42C068u;
    SET_GPR_U32(ctx, 31, 0x42C070u);
    ctx->pc = 0x42C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C068u;
    // 0x42c06c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42C068u, 0x42C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C070u;
label_42c070:
    // 0x42c070: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42C070u;
    {
        const bool branch_taken_0x42c070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C070u;
        // 0x42c074: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c070) {
            ctx->pc = 0x42C080u;
            goto label_42c080;
        }
    }
    ctx->pc = 0x42C078u;
    // 0x42c078: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42c078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42c07c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42c07cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_42c080:
    // 0x42c080: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42c080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c084: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x42c084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x42c088: 0x3c1e00ff  lui         $fp, 0xFF
    ctx->pc = 0x42c088u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    // 0x42c08c: 0x2417002c  addiu       $s7, $zero, 0x2C
    ctx->pc = 0x42c08cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x42c090: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x42c090u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42c094: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x42c094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_42c098:
    // 0x42c098: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C098u;
    SET_GPR_U32(ctx, 31, 0x42C0A0u);
    ctx->pc = 0x42C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C098u;
    // 0x42c09c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C098u, 0x42C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C0A0u;
label_42c0a0:
    // 0x42c0a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42c0a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c0a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42c0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c0a8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42C0A8u;
    SET_GPR_U32(ctx, 31, 0x42C0B0u);
    ctx->pc = 0x42C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C0A8u;
    // 0x42c0ac: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42C0A8u, 0x42C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C0B0u;
label_42c0b0:
    // 0x42c0b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42c0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c0b4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42C0B4u;
    SET_GPR_U32(ctx, 31, 0x42C0BCu);
    ctx->pc = 0x42C0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C0B4u;
    // 0x42c0b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42C0B4u, 0x42C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C0BCu;
label_42c0bc:
    // 0x42c0bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x42c0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42c0c0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x42c0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x42c0c4: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x42c0c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x42c0c8: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x42c0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x42c0cc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x42c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x42c0d0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x42c0d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x42c0d4: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x42c0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42c0d8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x42c0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x42c0dc: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x42c0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x42c0e0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x42c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x42c0e4: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x42c0e4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x42c0e8: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x42c0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x42c0ec: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x42c0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x42c0f0: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x42c0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c0f4: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x42c0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c0f8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x42c0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c0fc: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x42c0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42c100: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x42c100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x42c104: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x42c104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x42c108: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x42c108u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x42c10c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x42c10cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x42c110: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x42c110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x42c114: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x42c114u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x42c118: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x42c118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x42c11c: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x42C11Cu;
    {
        const bool branch_taken_0x42c11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x42C120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C11Cu;
        // 0x42c120: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c11c) {
            ctx->pc = 0x42C134u;
            goto label_42c134;
        }
    }
    ctx->pc = 0x42C124u;
    // 0x42c124: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42C124u;
    {
        const bool branch_taken_0x42c124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C124u;
        // 0x42c128: 0xc7ac0010  lwc1        $f12, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c124) {
            ctx->pc = 0x42C138u;
            goto label_42c138;
        }
    }
    ctx->pc = 0x42C12Cu;
    // 0x42c12c: 0xa6350bac  sh          $s5, 0xBAC($s1)
    ctx->pc = 0x42c12cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 21));
    // 0x42c130: 0xa6350baa  sh          $s5, 0xBAA($s1)
    ctx->pc = 0x42c130u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 21));
label_42c134:
    // 0x42c134: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x42c134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_42c138:
    // 0x42c138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x42c138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c13c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x42c13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x42c140: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x42c140u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42c144: 0xc105b96  jal         func_416E58
    ctx->pc = 0x42C144u;
    SET_GPR_U32(ctx, 31, 0x42C14Cu);
    ctx->pc = 0x42C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C144u;
    // 0x42c148: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x42C144u, 0x42C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C14Cu;
label_42c14c:
    // 0x42c14c: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x42c14cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x42c150: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x42c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x42c154: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42C154u;
    {
        const bool branch_taken_0x42c154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42c154) {
            ctx->pc = 0x42C170u;
            goto label_42c170;
        }
    }
    ctx->pc = 0x42C15Cu;
    // 0x42c15c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C15Cu;
    SET_GPR_U32(ctx, 31, 0x42C164u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C15Cu, 0x42C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C164u;
label_42c164:
    // 0x42c164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c168: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x42C168u;
    SET_GPR_U32(ctx, 31, 0x42C170u);
    ctx->pc = 0x42C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C168u;
    // 0x42c16c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x42C168u, 0x42C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C170u;
label_42c170:
    // 0x42c170: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42C170u;
    SET_GPR_U32(ctx, 31, 0x42C178u);
    ctx->pc = 0x42C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C170u;
    // 0x42c174: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42C170u, 0x42C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C178u;
label_42c178:
    // 0x42c178: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42c178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42c17c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42c17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42c180: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x42c180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c184: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42c184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42c188: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x42c188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x42c18c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42c18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42c190: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42C190u;
    SET_GPR_U32(ctx, 31, 0x42C198u);
    ctx->pc = 0x42C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C190u;
    // 0x42c194: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42C190u, 0x42C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C198u;
label_42c198:
    // 0x42c198: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42c198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42c19c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42c19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c1a0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42c1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42c1a4: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42C1A4u;
    SET_GPR_U32(ctx, 31, 0x42C1ACu);
    ctx->pc = 0x42C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C1A4u;
    // 0x42c1a8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42C1A4u, 0x42C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C1ACu;
label_42c1ac:
    // 0x42c1ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x42c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42c1b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x42c1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c1b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c1b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42c1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42c1bc: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x42c1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x42c1c0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x42c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x42c1c4: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x42c1c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42c1c8: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x42c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x42c1cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42C1CCu;
    SET_GPR_U32(ctx, 31, 0x42C1D4u);
    ctx->pc = 0x42C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C1CCu;
    // 0x42c1d0: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42C1CCu, 0x42C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C1D4u;
label_42c1d4:
    // 0x42c1d4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x42c1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x42c1d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c1dc: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x42c1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x42c1e0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x42c1e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x42c1e4: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x42C1E4u;
    {
        const bool branch_taken_0x42c1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x42c1e4) {
            ctx->pc = 0x42C1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C1E4u;
            // 0x42c1e8: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C1F0u;
            goto label_42c1f0;
        }
    }
    ctx->pc = 0x42C1ECu;
    // 0x42c1ec: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x42c1ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_42c1f0:
    // 0x42c1f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c1f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x42c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42c1f8: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x42c1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x42c1fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42c1fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c200: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x42c200u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x42c204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42c204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c208: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x42c208u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x42c20c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x42c20cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c210: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x42c210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x42c214: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42C214u;
    SET_GPR_U32(ctx, 31, 0x42C21Cu);
    ctx->pc = 0x42C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C214u;
    // 0x42c218: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42C214u, 0x42C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C21Cu;
label_42c21c:
    // 0x42c21c: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x42c21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42c220: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x42C220u;
    {
        const bool branch_taken_0x42c220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C220u;
        // 0x42c224: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c220) {
            ctx->pc = 0x42C098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c098;
        }
    }
    ctx->pc = 0x42C228u;
    // 0x42c228: 0x8fb00040  lw          $s0, 0x40($sp)
    ctx->pc = 0x42c228u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42c22c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x42c22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x42c230: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x42C230u;
    {
        const bool branch_taken_0x42c230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C230u;
        // 0x42c234: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c230) {
            ctx->pc = 0x42C058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c058;
        }
    }
    ctx->pc = 0x42C238u;
    // 0x42c238: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x42c238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x42c23c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x42c23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x42c240: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x42c240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42c244: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x42c244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42c248: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x42c248u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42c24c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x42c24cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42c250: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x42c250u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42c254: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x42c254u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42c258: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x42c258u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42c25c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x42c25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42c260: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x42c260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42c264: 0x3e00008  jr          $ra
    ctx->pc = 0x42C264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C264u;
        // 0x42c268: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C26Cu;
    // 0x42c26c: 0x0  nop
    ctx->pc = 0x42c26cu;
    // NOP
}
