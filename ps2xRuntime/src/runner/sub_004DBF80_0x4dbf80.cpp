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

// Function: sub_004DBF80
// Address: 0x4dbf80 - 0x4dc7c8
void sub_004DBF80_0x4dbf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DBF80_0x4dbf80");
#endif

    switch (ctx->pc) {
        case 0x4dbff0u: goto label_4dbff0;
        case 0x4dbff8u: goto label_4dbff8;
        case 0x4dc024u: goto label_4dc024;
        case 0x4dc02cu: goto label_4dc02c;
        case 0x4dc038u: goto label_4dc038;
        case 0x4dc050u: goto label_4dc050;
        case 0x4dc068u: goto label_4dc068;
        case 0x4dc08cu: goto label_4dc08c;
        case 0x4dc0a4u: goto label_4dc0a4;
        case 0x4dc100u: goto label_4dc100;
        case 0x4dc10cu: goto label_4dc10c;
        case 0x4dc11cu: goto label_4dc11c;
        case 0x4dc12cu: goto label_4dc12c;
        case 0x4dc1b4u: goto label_4dc1b4;
        case 0x4dc280u: goto label_4dc280;
        case 0x4dc28cu: goto label_4dc28c;
        case 0x4dc2acu: goto label_4dc2ac;
        case 0x4dc2dcu: goto label_4dc2dc;
        case 0x4dc3b8u: goto label_4dc3b8;
        case 0x4dc3d4u: goto label_4dc3d4;
        case 0x4dc40cu: goto label_4dc40c;
        case 0x4dc49cu: goto label_4dc49c;
        case 0x4dc4a8u: goto label_4dc4a8;
        case 0x4dc4c0u: goto label_4dc4c0;
        case 0x4dc5dcu: goto label_4dc5dc;
        case 0x4dc688u: goto label_4dc688;
        case 0x4dc694u: goto label_4dc694;
        case 0x4dc6a0u: goto label_4dc6a0;
        case 0x4dc748u: goto label_4dc748;
        case 0x4dc750u: goto label_4dc750;
        case 0x4dc784u: goto label_4dc784;
        default: break;
    }

    ctx->pc = 0x4dbf80u;

    // 0x4dbf80: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4dbf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4dbf84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dbf84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dbf88: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4dbf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4dbf8c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4dbf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4dbf90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4dbf90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbf94: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4dbf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x4dbf98: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x4dbf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x4dbf9c: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x4dbf9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4dbfa0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4dbfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4dbfa4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4dbfa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbfa8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4dbfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x4dbfac: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x4dbfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x4dbfb0: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4dbfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x4dbfb4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4dbfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x4dbfb8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4dbfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4dbfbc: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x4dbfbcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x4dbfc0: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x4dbfc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4dbfc4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4dbfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4dbfc8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4dbfc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4dbfcc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4dbfccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4dbfd0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4dbfd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4dbfd4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4dbfd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4dbfd8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4dbfd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4dbfdc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4dbfdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4dbfe0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4dbfe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4dbfe4: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x4dbfe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4dbfe8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DBFE8u;
    SET_GPR_U32(ctx, 31, 0x4DBFF0u);
    ctx->pc = 0x4DBFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBFE8u;
    // 0x4dbfec: 0x80540001  lb          $s4, 0x1($v0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DBFE8u, 0x4DBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBFF0u;
label_4dbff0:
    // 0x4dbff0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DBFF0u;
    SET_GPR_U32(ctx, 31, 0x4DBFF8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DBFF0u, 0x4DBFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBFF8u;
label_4dbff8:
    // 0x4dbff8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4dbff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4dbffc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4dbffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4dc000: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4dc000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4dc004: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4dc004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4dc008: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4dc008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4dc00c: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x4dc00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4dc010: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x4dc010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4dc014: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x4dc014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4dc018: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x4dc018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4dc01c: 0xc183ccc  jal         func_60F330
    ctx->pc = 0x4DC01Cu;
    SET_GPR_U32(ctx, 31, 0x4DC024u);
    ctx->pc = 0x4DC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC01Cu;
    // 0x4dc020: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F330u, 0x4DC01Cu, 0x4DC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC024u;
label_4dc024:
    // 0x4dc024: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4DC024u;
    SET_GPR_U32(ctx, 31, 0x4DC02Cu);
    ctx->pc = 0x4DC028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC024u;
    // 0x4dc028: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4DC024u, 0x4DC02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC02Cu;
label_4dc02c:
    // 0x4dc02c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4dc02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc030: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DC030u;
    SET_GPR_U32(ctx, 31, 0x4DC038u);
    ctx->pc = 0x4DC034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC030u;
    // 0x4dc034: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DC030u, 0x4DC038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC038u;
label_4dc038:
    // 0x4dc038: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x4dc038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x4dc03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4dc03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc040: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4dc040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc044: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x4dc044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4dc048: 0xc183818  jal         func_60E060
    ctx->pc = 0x4DC048u;
    SET_GPR_U32(ctx, 31, 0x4DC050u);
    ctx->pc = 0x4DC04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC048u;
    // 0x4dc04c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x4DC048u, 0x4DC050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC050u;
label_4dc050:
    // 0x4dc050: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x4dc050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dc054: 0x104000d3  beqz        $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x4DC054u;
    {
        const bool branch_taken_0x4dc054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC054u;
        // 0x4dc058: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc054) {
            ctx->pc = 0x4DC3A4u;
            goto label_4dc3a4;
        }
    }
    ctx->pc = 0x4DC05Cu;
    // 0x4dc05c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dc05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc060: 0xc183b80  jal         func_60EE00
    ctx->pc = 0x4DC060u;
    SET_GPR_U32(ctx, 31, 0x4DC068u);
    ctx->pc = 0x4DC064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC060u;
    // 0x4dc064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EE00u, 0x4DC060u, 0x4DC068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC068u;
label_4dc068:
    // 0x4dc068: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4dc068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc06c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4dc06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dc070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dc070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dc074: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DC074u;
    {
        const bool branch_taken_0x4dc074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DC078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC074u;
        // 0x4dc078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc074) {
            ctx->pc = 0x4DC084u;
            goto label_4dc084;
        }
    }
    ctx->pc = 0x4DC07Cu;
    // 0x4dc07c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DC07Cu;
    {
        const bool branch_taken_0x4dc07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC07Cu;
        // 0x4dc080: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc07c) {
            ctx->pc = 0x4DC090u;
            goto label_4dc090;
        }
    }
    ctx->pc = 0x4DC084u;
label_4dc084:
    // 0x4dc084: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DC084u;
    SET_GPR_U32(ctx, 31, 0x4DC08Cu);
    ctx->pc = 0x4DC088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC084u;
    // 0x4dc088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DC084u, 0x4DC08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC08Cu;
label_4dc08c:
    // 0x4dc08c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4dc08cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4dc090:
    // 0x4dc090: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x4dc090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4dc094: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4dc094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4dc098: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4dc098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc09c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DC09Cu;
    SET_GPR_U32(ctx, 31, 0x4DC0A4u);
    ctx->pc = 0x4DC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC09Cu;
    // 0x4dc0a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DC09Cu, 0x4DC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC0A4u;
label_4dc0a4:
    // 0x4dc0a4: 0x12a0016c  beqz        $s5, . + 4 + (0x16C << 2)
    ctx->pc = 0x4DC0A4u;
    {
        const bool branch_taken_0x4dc0a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC0A4u;
        // 0x4dc0a8: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc0a4) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC0ACu;
    // 0x4dc0ac: 0xc6a101b0  lwc1        $f1, 0x1B0($s5)
    ctx->pc = 0x4dc0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc0b0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4dc0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc0b4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4dc0b4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4dc0b8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dc0b8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc0bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dc0bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc0c0: 0x0  nop
    ctx->pc = 0x4dc0c0u;
    // NOP
    // 0x4dc0c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DC0C4u;
    {
        const bool branch_taken_0x4dc0c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC0C4u;
        // 0x4dc0c8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc0c4) {
            ctx->pc = 0x4DC0D0u;
            goto label_4dc0d0;
        }
    }
    ctx->pc = 0x4DC0CCu;
    // 0x4dc0cc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4dc0ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dc0d0:
    // 0x4dc0d0: 0xc6a101b4  lwc1        $f1, 0x1B4($s5)
    ctx->pc = 0x4dc0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc0d4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4dc0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc0d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dc0d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc0dc: 0x0  nop
    ctx->pc = 0x4dc0dcu;
    // NOP
    // 0x4dc0e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DC0E0u;
    {
        const bool branch_taken_0x4dc0e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC0E0u;
        // 0x4dc0e4: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc0e0) {
            ctx->pc = 0x4DC0F0u;
            goto label_4dc0f0;
        }
    }
    ctx->pc = 0x4DC0E8u;
    // 0x4dc0e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4dc0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dc0ec: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x4dc0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
label_4dc0f0:
    // 0x4dc0f0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4dc0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4dc0f4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4dc0f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc0f8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DC0F8u;
    SET_GPR_U32(ctx, 31, 0x4DC100u);
    ctx->pc = 0x4DC0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC0F8u;
    // 0x4dc0fc: 0x26a501b0  addiu       $a1, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DC0F8u, 0x4DC100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC100u;
label_4dc100:
    // 0x4dc100: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4dc100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dc104: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DC104u;
    SET_GPR_U32(ctx, 31, 0x4DC10Cu);
    ctx->pc = 0x4DC108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC104u;
    // 0x4dc108: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DC104u, 0x4DC10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC10Cu;
label_4dc10c:
    // 0x4dc10c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4dc10cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc110: 0x8ea501d0  lw          $a1, 0x1D0($s5)
    ctx->pc = 0x4dc110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4dc114: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DC114u;
    SET_GPR_U32(ctx, 31, 0x4DC11Cu);
    ctx->pc = 0x4DC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC114u;
    // 0x4dc118: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DC114u, 0x4DC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC11Cu;
label_4dc11c:
    // 0x4dc11c: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4dc11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4dc120: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4dc120u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc124: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DC124u;
    SET_GPR_U32(ctx, 31, 0x4DC12Cu);
    ctx->pc = 0x4DC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC124u;
    // 0x4dc128: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DC124u, 0x4DC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC12Cu;
label_4dc12c:
    // 0x4dc12c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dc12cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc130: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x4dc130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x4dc134: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4dc134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4dc138: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DC138u;
    {
        const bool branch_taken_0x4dc138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC138u;
        // 0x4dc13c: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc138) {
            ctx->pc = 0x4DC16Cu;
            goto label_4dc16c;
        }
    }
    ctx->pc = 0x4DC140u;
    // 0x4dc140: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4dc140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4dc144: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DC144u;
    {
        const bool branch_taken_0x4dc144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC144u;
        // 0x4dc148: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc144) {
            ctx->pc = 0x4DC170u;
            goto label_4dc170;
        }
    }
    ctx->pc = 0x4DC14Cu;
    // 0x4dc14c: 0x8ea201d0  lw          $v0, 0x1D0($s5)
    ctx->pc = 0x4dc14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4dc150: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x4dc150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x4dc154: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4dc154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4dc158: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x4dc158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x4dc15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4dc15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4dc160: 0x3484fffe  ori         $a0, $a0, 0xFFFE
    ctx->pc = 0x4dc160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
    // 0x4dc164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DC164u;
    {
        const bool branch_taken_0x4dc164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC164u;
        // 0x4dc168: 0x82802b  sltu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc164) {
            ctx->pc = 0x4DC170u;
            goto label_4dc170;
        }
    }
    ctx->pc = 0x4DC16Cu;
label_4dc16c:
    // 0x4dc16c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x4dc16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4dc170:
    // 0x4dc170: 0x12a00139  beqz        $s5, . + 4 + (0x139 << 2)
    ctx->pc = 0x4DC170u;
    {
        const bool branch_taken_0x4dc170 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC170u;
        // 0x4dc174: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc170) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC178u;
    // 0x4dc178: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4dc178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4dc17c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dc17cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dc180: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dc180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dc184: 0xc6a001cc  lwc1        $f0, 0x1CC($s5)
    ctx->pc = 0x4dc184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc188: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4dc188u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4dc18c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4dc18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4dc190: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dc190u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dc194: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4dc194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dc198: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4dc198u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4dc19c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4dc19cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc1a0: 0x0  nop
    ctx->pc = 0x4dc1a0u;
    // NOP
    // 0x4dc1a4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x4DC1A4u;
    {
        const bool branch_taken_0x4dc1a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc1a4) {
            ctx->pc = 0x4DC1C0u;
            goto label_4dc1c0;
        }
    }
    ctx->pc = 0x4DC1ACu;
    // 0x4dc1ac: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4DC1ACu;
    SET_GPR_U32(ctx, 31, 0x4DC1B4u);
    ctx->pc = 0x4DC1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC1ACu;
    // 0x4dc1b0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4DC1ACu, 0x4DC1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC1B4u;
label_4dc1b4:
    // 0x4dc1b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4dc1b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4dc1b8: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4DC1B8u;
    {
        const bool branch_taken_0x4dc1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dc1b8) {
            ctx->pc = 0x4DC1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC1B8u;
            // 0x4dc1bc: 0xc6a001b0  lwc1        $f0, 0x1B0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC238u;
            goto label_4dc238;
        }
    }
    ctx->pc = 0x4DC1C0u;
label_4dc1c0:
    // 0x4dc1c0: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x4DC1C0u;
    {
        const bool branch_taken_0x4dc1c0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC1C0u;
        // 0x4dc1c4: 0xc6a001b0  lwc1        $f0, 0x1B0($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc1c0) {
            ctx->pc = 0x4DC1F0u;
            goto label_4dc1f0;
        }
    }
    ctx->pc = 0x4DC1C8u;
    // 0x4dc1c8: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x4dc1c8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc1cc: 0x0  nop
    ctx->pc = 0x4dc1ccu;
    // NOP
    // 0x4dc1d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4dc1d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4dc1d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc1d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dc1d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dc1dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dc1dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc1e0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4dc1e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4dc1e4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4dc1e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4dc1e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4DC1E8u;
    {
        const bool branch_taken_0x4dc1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC1E8u;
        // 0x4dc1ec: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc1e8) {
            ctx->pc = 0x4DC20Cu;
            goto label_4dc20c;
        }
    }
    ctx->pc = 0x4DC1F0u;
label_4dc1f0:
    // 0x4dc1f0: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x4dc1f0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc1f4: 0x0  nop
    ctx->pc = 0x4dc1f4u;
    // NOP
    // 0x4dc1f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4dc1f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4dc1fc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dc1fcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc200: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4dc200u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4dc204: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4dc204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4dc208: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4dc208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4dc20c:
    // 0x4dc20c: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x4dc20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4dc210: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DC210u;
    {
        const bool branch_taken_0x4dc210 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC210u;
        // 0x4dc214: 0xc6a001b4  lwc1        $f0, 0x1B4($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc210) {
            ctx->pc = 0x4DC228u;
            goto label_4dc228;
        }
    }
    ctx->pc = 0x4DC218u;
    // 0x4dc218: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc21c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc220: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4DC220u;
    {
        const bool branch_taken_0x4dc220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC220u;
        // 0x4dc224: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc220) {
            ctx->pc = 0x4DC26Cu;
            goto label_4dc26c;
        }
    }
    ctx->pc = 0x4DC228u;
label_4dc228:
    // 0x4dc228: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc22c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc22cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc230: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4DC230u;
    {
        const bool branch_taken_0x4dc230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC230u;
        // 0x4dc234: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc230) {
            ctx->pc = 0x4DC26Cu;
            goto label_4dc26c;
        }
    }
    ctx->pc = 0x4DC238u;
label_4dc238:
    // 0x4dc238: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x4dc238u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc23c: 0x0  nop
    ctx->pc = 0x4dc23cu;
    // NOP
    // 0x4dc240: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4dc240u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4dc244: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc248: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dc248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dc24c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dc24cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc250: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4dc250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4dc254: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4dc254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dc258: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4dc258u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4dc25c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4dc25cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4dc260: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4dc260u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4dc264: 0xc6a001b4  lwc1        $f0, 0x1B4($s5)
    ctx->pc = 0x4dc264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc268: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x4dc268u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_4dc26c:
    // 0x4dc26c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4dc26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4dc270: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4dc270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4dc274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4dc274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc278: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DC278u;
    SET_GPR_U32(ctx, 31, 0x4DC280u);
    ctx->pc = 0x4DC27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC278u;
    // 0x4dc27c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DC278u, 0x4DC280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC280u;
label_4dc280:
    // 0x4dc280: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4dc280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dc284: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DC284u;
    SET_GPR_U32(ctx, 31, 0x4DC28Cu);
    ctx->pc = 0x4DC288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC284u;
    // 0x4dc288: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DC284u, 0x4DC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC28Cu;
label_4dc28c:
    // 0x4dc28c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dc28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc290: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x4dc290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x4dc294: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4dc294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4dc298: 0x5e102a  slt         $v0, $v0, $fp
    ctx->pc = 0x4dc298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x4dc29c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4DC29Cu;
    {
        const bool branch_taken_0x4dc29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dc29c) {
            ctx->pc = 0x4DC2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC29Cu;
            // 0x4dc2a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC2D4u;
            goto label_4dc2d4;
        }
    }
    ctx->pc = 0x4DC2A4u;
    // 0x4dc2a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DC2A4u;
    SET_GPR_U32(ctx, 31, 0x4DC2ACu);
    ctx->pc = 0x4DC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC2A4u;
    // 0x4dc2a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DC2A4u, 0x4DC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC2ACu;
label_4dc2ac:
    // 0x4dc2ac: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x4dc2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x4dc2b0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dc2b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dc2b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DC2B4u;
    {
        const bool branch_taken_0x4dc2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC2B4u;
        // 0x4dc2b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc2b4) {
            ctx->pc = 0x4DC2D4u;
            goto label_4dc2d4;
        }
    }
    ctx->pc = 0x4DC2BCu;
    // 0x4dc2bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4dc2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc2c0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4dc2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc2c4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4dc2c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4dc2c8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4dc2c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4dc2cc: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x4DC2CCu;
    {
        const bool branch_taken_0x4dc2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC2CCu;
        // 0x4dc2d0: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc2cc) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC2D4u;
label_4dc2d4:
    // 0x4dc2d4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DC2D4u;
    SET_GPR_U32(ctx, 31, 0x4DC2DCu);
    ctx->pc = 0x4DC2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC2D4u;
    // 0x4dc2d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DC2D4u, 0x4DC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC2DCu;
label_4dc2dc:
    // 0x4dc2dc: 0x2602fffe  addiu       $v0, $s0, -0x2
    ctx->pc = 0x4dc2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x4dc2e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4dc2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4dc2e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DC2E4u;
    {
        const bool branch_taken_0x4dc2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC2E4u;
        // 0x4dc2e8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc2e4) {
            ctx->pc = 0x4DC31Cu;
            goto label_4dc31c;
        }
    }
    ctx->pc = 0x4DC2ECu;
    // 0x4dc2ec: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4dc2ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4dc2f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc2f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc2f4: 0x0  nop
    ctx->pc = 0x4dc2f4u;
    // NOP
    // 0x4dc2f8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dc2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc2fc: 0x0  nop
    ctx->pc = 0x4dc2fcu;
    // NOP
    // 0x4dc300: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x4DC300u;
    {
        const bool branch_taken_0x4dc300 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc300) {
            ctx->pc = 0x4DC35Cu;
            goto label_4dc35c;
        }
    }
    ctx->pc = 0x4DC308u;
    // 0x4dc308: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4dc308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4dc30c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dc30cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dc310: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc314: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4DC314u;
    {
        const bool branch_taken_0x4dc314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC314u;
        // 0x4dc318: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc314) {
            ctx->pc = 0x4DC370u;
            goto label_4dc370;
        }
    }
    ctx->pc = 0x4DC31Cu;
label_4dc31c:
    // 0x4dc31c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x4dc31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc320: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc324: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4dc324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dc328: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4dc328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4dc32c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc32cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc330: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x4dc330u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc334: 0x0  nop
    ctx->pc = 0x4dc334u;
    // NOP
    // 0x4dc338: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DC338u;
    {
        const bool branch_taken_0x4dc338 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc338) {
            ctx->pc = 0x4DC348u;
            goto label_4dc348;
        }
    }
    ctx->pc = 0x4DC340u;
    // 0x4dc340: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4dc340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4dc344: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4dc348:
    // 0x4dc348: 0x0  nop
    ctx->pc = 0x4dc348u;
    // NOP
    // 0x4dc34c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4dc34cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc350: 0x0  nop
    ctx->pc = 0x4dc350u;
    // NOP
    // 0x4dc354: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4DC354u;
    {
        const bool branch_taken_0x4dc354 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc354) {
            ctx->pc = 0x4DC358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC354u;
            // 0x4dc358: 0xe6630008  swc1        $f3, 0x8($s3) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC370u;
            goto label_4dc370;
        }
    }
    ctx->pc = 0x4DC35Cu;
label_4dc35c:
    // 0x4dc35c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4dc35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4dc360: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4dc360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4dc364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc368: 0x0  nop
    ctx->pc = 0x4dc368u;
    // NOP
    // 0x4dc36c: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x4dc36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_4dc370:
    // 0x4dc370: 0xc6a001d8  lwc1        $f0, 0x1D8($s5)
    ctx->pc = 0x4dc370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc374: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4dc374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4dc378: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4dc378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dc37c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4dc37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc380: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4dc380u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4dc384: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4dc384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dc388: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4dc388u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4dc38c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4dc38cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4dc390: 0xc6a001dc  lwc1        $f0, 0x1DC($s5)
    ctx->pc = 0x4dc390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc394: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4dc394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4dc398: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4dc398u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4dc39c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x4DC39Cu;
    {
        const bool branch_taken_0x4dc39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC39Cu;
        // 0x4dc3a0: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc39c) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC3A4u;
label_4dc3a4:
    // 0x4dc3a4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4dc3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4dc3a8: 0x16820008  bne         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DC3A8u;
    {
        const bool branch_taken_0x4dc3a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4dc3a8) {
            ctx->pc = 0x4DC3CCu;
            goto label_4dc3cc;
        }
    }
    ctx->pc = 0x4DC3B0u;
    // 0x4dc3b0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DC3B0u;
    SET_GPR_U32(ctx, 31, 0x4DC3B8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DC3B0u, 0x4DC3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC3B8u;
label_4dc3b8:
    // 0x4dc3b8: 0xc44000e4  lwc1        $f0, 0xE4($v0)
    ctx->pc = 0x4dc3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc3bc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4dc3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4dc3c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc3c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4DC3C4u;
    {
        const bool branch_taken_0x4dc3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC3C4u;
        // 0x4dc3c8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc3c4) {
            ctx->pc = 0x4DC3E8u;
            goto label_4dc3e8;
        }
    }
    ctx->pc = 0x4DC3CCu;
label_4dc3cc:
    // 0x4dc3cc: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DC3CCu;
    SET_GPR_U32(ctx, 31, 0x4DC3D4u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DC3CCu, 0x4DC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC3D4u;
label_4dc3d4:
    // 0x4dc3d4: 0xc44000f0  lwc1        $f0, 0xF0($v0)
    ctx->pc = 0x4dc3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc3d8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4dc3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4dc3dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc3dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc3e0: 0x0  nop
    ctx->pc = 0x4dc3e0u;
    // NOP
    // 0x4dc3e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4dc3e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4dc3e8:
    // 0x4dc3e8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4dc3e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4dc3ec: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4dc3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc3f0: 0x263601b0  addiu       $s6, $s1, 0x1B0
    ctx->pc = 0x4dc3f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4dc3f4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4dc3f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4dc3f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dc3f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dc3fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc3fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc400: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4dc400u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4dc404: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DC404u;
    SET_GPR_U32(ctx, 31, 0x4DC40Cu);
    ctx->pc = 0x4DC408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC404u;
    // 0x4dc408: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DC404u, 0x4DC40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC40Cu;
label_4dc40c:
    // 0x4dc40c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dc40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc410: 0x12000092  beqz        $s0, . + 4 + (0x92 << 2)
    ctx->pc = 0x4DC410u;
    {
        const bool branch_taken_0x4dc410 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC410u;
        // 0x4dc414: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc410) {
            ctx->pc = 0x4DC65Cu;
            goto label_4dc65c;
        }
    }
    ctx->pc = 0x4DC418u;
    // 0x4dc418: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x4dc418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x4dc41c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4dc41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4dc420: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x4DC420u;
    {
        const bool branch_taken_0x4dc420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC420u;
        // 0x4dc424: 0xc7a10040  lwc1        $f1, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc420) {
            ctx->pc = 0x4DC65Cu;
            goto label_4dc65c;
        }
    }
    ctx->pc = 0x4DC428u;
    // 0x4dc428: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x4dc428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dc42c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4dc42cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc430: 0x0  nop
    ctx->pc = 0x4dc430u;
    // NOP
    // 0x4dc434: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4DC434u;
    {
        const bool branch_taken_0x4dc434 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc434) {
            ctx->pc = 0x4DC450u;
            goto label_4dc450;
        }
    }
    ctx->pc = 0x4DC43Cu;
    // 0x4dc43c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4dc43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc440: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dc440u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc444: 0x0  nop
    ctx->pc = 0x4dc444u;
    // NOP
    // 0x4dc448: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4DC448u;
    {
        const bool branch_taken_0x4dc448 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC448u;
        // 0x4dc44c: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc448) {
            ctx->pc = 0x4DC474u;
            goto label_4dc474;
        }
    }
    ctx->pc = 0x4DC450u;
label_4dc450:
    // 0x4dc450: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4dc450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc454: 0x0  nop
    ctx->pc = 0x4dc454u;
    // NOP
    // 0x4dc458: 0x45000080  bc1f        . + 4 + (0x80 << 2)
    ctx->pc = 0x4DC458u;
    {
        const bool branch_taken_0x4dc458 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC458u;
        // 0x4dc45c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc458) {
            ctx->pc = 0x4DC65Cu;
            goto label_4dc65c;
        }
    }
    ctx->pc = 0x4DC460u;
    // 0x4dc460: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4dc460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc464: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dc464u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc468: 0x0  nop
    ctx->pc = 0x4dc468u;
    // NOP
    // 0x4dc46c: 0x4500007a  bc1f        . + 4 + (0x7A << 2)
    ctx->pc = 0x4DC46Cu;
    {
        const bool branch_taken_0x4dc46c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC46Cu;
        // 0x4dc470: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc46c) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC474u;
label_4dc474:
    // 0x4dc474: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4dc474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc478: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4dc478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4dc47c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dc47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dc480: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x4dc480u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dc484: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x4dc484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc488: 0x0  nop
    ctx->pc = 0x4dc488u;
    // NOP
    // 0x4dc48c: 0x45000072  bc1f        . + 4 + (0x72 << 2)
    ctx->pc = 0x4DC48Cu;
    {
        const bool branch_taken_0x4dc48c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC48Cu;
        // 0x4dc490: 0x263601b0  addiu       $s6, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc48c) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC494u;
    // 0x4dc494: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4DC494u;
    SET_GPR_U32(ctx, 31, 0x4DC49Cu);
    ctx->pc = 0x4DC498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC494u;
    // 0x4dc498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4DC494u, 0x4DC49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC49Cu;
label_4dc49c:
    // 0x4dc49c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4dc49cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc4a0: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4DC4A0u;
    SET_GPR_U32(ctx, 31, 0x4DC4A8u);
    ctx->pc = 0x4DC4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC4A0u;
    // 0x4dc4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4DC4A0u, 0x4DC4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC4A8u;
label_4dc4a8:
    // 0x4dc4a8: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DC4A8u;
    {
        const bool branch_taken_0x4dc4a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dc4a8) {
            ctx->pc = 0x4DC4C8u;
            goto label_4dc4c8;
        }
    }
    ctx->pc = 0x4DC4B0u;
    // 0x4dc4b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DC4B0u;
    {
        const bool branch_taken_0x4dc4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dc4b0) {
            ctx->pc = 0x4DC4C8u;
            goto label_4dc4c8;
        }
    }
    ctx->pc = 0x4DC4B8u;
    // 0x4dc4b8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DC4B8u;
    SET_GPR_U32(ctx, 31, 0x4DC4C0u);
    ctx->pc = 0x4DC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC4B8u;
    // 0x4dc4bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DC4B8u, 0x4DC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC4C0u;
label_4dc4c0:
    // 0x4dc4c0: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x4DC4C0u;
    {
        const bool branch_taken_0x4dc4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC4C0u;
        // 0x4dc4c4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc4c0) {
            ctx->pc = 0x4DC65Cu;
            goto label_4dc65c;
        }
    }
    ctx->pc = 0x4DC4C8u;
label_4dc4c8:
    // 0x4dc4c8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4dc4c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4dc4cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc4ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc4d0: 0x0  nop
    ctx->pc = 0x4dc4d0u;
    // NOP
    // 0x4dc4d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4dc4d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc4d8: 0x0  nop
    ctx->pc = 0x4dc4d8u;
    // NOP
    // 0x4dc4dc: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4DC4DCu;
    {
        const bool branch_taken_0x4dc4dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC4DCu;
        // 0x4dc4e0: 0xc7a10044  lwc1        $f1, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc4dc) {
            ctx->pc = 0x4DC530u;
            goto label_4dc530;
        }
    }
    ctx->pc = 0x4DC4E4u;
    // 0x4dc4e4: 0x3c013ed5  lui         $at, 0x3ED5
    ctx->pc = 0x4dc4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16085 << 16));
    // 0x4dc4e8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dc4e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dc4ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc4ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc4f0: 0x0  nop
    ctx->pc = 0x4dc4f0u;
    // NOP
    // 0x4dc4f4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4dc4f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4dc4f8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4dc4f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4dc4fc: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x4DC4FCu;
    {
        const bool branch_taken_0x4dc4fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC4FCu;
        // 0x4dc500: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc4fc) {
            ctx->pc = 0x4DC530u;
            goto label_4dc530;
        }
    }
    ctx->pc = 0x4DC504u;
    // 0x4dc504: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4dc504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4dc508: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc50c: 0x0  nop
    ctx->pc = 0x4dc50cu;
    // NOP
    // 0x4dc510: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4dc510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc514: 0x0  nop
    ctx->pc = 0x4dc514u;
    // NOP
    // 0x4dc518: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DC518u;
    {
        const bool branch_taken_0x4dc518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC518u;
        // 0x4dc51c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc518) {
            ctx->pc = 0x4DC530u;
            goto label_4dc530;
        }
    }
    ctx->pc = 0x4DC520u;
    // 0x4dc520: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x4dc520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4dc524: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DC524u;
    {
        const bool branch_taken_0x4dc524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC524u;
        // 0x4dc528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc524) {
            ctx->pc = 0x4DC530u;
            goto label_4dc530;
        }
    }
    ctx->pc = 0x4DC52Cu;
    // 0x4dc52c: 0xa2620013  sb          $v0, 0x13($s3)
    ctx->pc = 0x4dc52cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 2));
label_4dc530:
    // 0x4dc530: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4dc530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc534: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4dc534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc538: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4dc538u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4dc53c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dc53cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc540: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dc540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc544: 0x0  nop
    ctx->pc = 0x4dc544u;
    // NOP
    // 0x4dc548: 0x4502002a  bc1fl       . + 4 + (0x2A << 2)
    ctx->pc = 0x4DC548u;
    {
        const bool branch_taken_0x4dc548 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc548) {
            ctx->pc = 0x4DC54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC548u;
            // 0x4dc54c: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC5F4u;
            goto label_4dc5f4;
        }
    }
    ctx->pc = 0x4DC550u;
    // 0x4dc550: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc554: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4dc554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4dc558: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4dc558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc55c: 0xe6750008  swc1        $f21, 0x8($s3)
    ctx->pc = 0x4dc55cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4dc560: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x4dc560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dc564: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4dc564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dc568: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4dc568u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4dc56c: 0x46000505  abs.s       $f20, $f0
    ctx->pc = 0x4dc56cu;
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc570: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4dc570u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc574: 0x0  nop
    ctx->pc = 0x4dc574u;
    // NOP
    // 0x4dc578: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4DC578u;
    {
        const bool branch_taken_0x4dc578 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC578u;
        // 0x4dc57c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc578) {
            ctx->pc = 0x4DC5F0u;
            goto label_4dc5f0;
        }
    }
    ctx->pc = 0x4DC580u;
    // 0x4dc580: 0x1682000b  bne         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4DC580u;
    {
        const bool branch_taken_0x4dc580 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4dc580) {
            ctx->pc = 0x4DC5B0u;
            goto label_4dc5b0;
        }
    }
    ctx->pc = 0x4DC588u;
    // 0x4dc588: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4dc588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4dc58c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc58cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc590: 0x0  nop
    ctx->pc = 0x4dc590u;
    // NOP
    // 0x4dc594: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4dc594u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4dc598: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DC598u;
    {
        const bool branch_taken_0x4dc598 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC598u;
        // 0x4dc59c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc598) {
            ctx->pc = 0x4DC5F0u;
            goto label_4dc5f0;
        }
    }
    ctx->pc = 0x4DC5A0u;
    // 0x4dc5a0: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4dc5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4dc5a4: 0x3c050063  lui         $a1, 0x63
    ctx->pc = 0x4dc5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)99 << 16));
    // 0x4dc5a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4DC5A8u;
    {
        const bool branch_taken_0x4dc5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC5A8u;
        // 0x4dc5ac: 0x34a58e39  ori         $a1, $a1, 0x8E39 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36409);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc5a8) {
            ctx->pc = 0x4DC5D4u;
            goto label_4dc5d4;
        }
    }
    ctx->pc = 0x4DC5B0u;
label_4dc5b0:
    // 0x4dc5b0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4dc5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4dc5b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc5b8: 0x0  nop
    ctx->pc = 0x4dc5b8u;
    // NOP
    // 0x4dc5bc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4dc5bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4dc5c0: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4DC5C0u;
    {
        const bool branch_taken_0x4dc5c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC5C0u;
        // 0x4dc5c4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc5c0) {
            ctx->pc = 0x4DC5F0u;
            goto label_4dc5f0;
        }
    }
    ctx->pc = 0x4DC5C8u;
    // 0x4dc5c8: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4dc5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4dc5cc: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x4dc5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x4dc5d0: 0x34a571c7  ori         $a1, $a1, 0x71C7
    ctx->pc = 0x4dc5d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29127);
label_4dc5d4:
    // 0x4dc5d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DC5D4u;
    SET_GPR_U32(ctx, 31, 0x4DC5DCu);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DC5D4u, 0x4DC5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC5DCu;
label_4dc5dc:
    // 0x4dc5dc: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4dc5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4dc5e0: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x4dc5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x4dc5e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dc5e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dc5e8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DC5E8u;
    {
        const bool branch_taken_0x4dc5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dc5e8) {
            ctx->pc = 0x4DC5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC5E8u;
            // 0x4dc5ec: 0xe6750008  swc1        $f21, 0x8($s3) (Delay Slot)
            { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC5F0u;
            goto label_4dc5f0;
        }
    }
    ctx->pc = 0x4DC5F0u;
label_4dc5f0:
    // 0x4dc5f0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4dc5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4dc5f4:
    // 0x4dc5f4: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x4dc5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc5f8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4dc5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4dc5fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dc5fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dc600: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dc600u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dc604: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dc604u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dc608: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dc608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc60c: 0x0  nop
    ctx->pc = 0x4dc60cu;
    // NOP
    // 0x4dc610: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4DC610u;
    {
        const bool branch_taken_0x4dc610 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC610u;
        // 0x4dc614: 0x263601b0  addiu       $s6, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc610) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC618u;
    // 0x4dc618: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4dc618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc61c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4dc61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4dc620: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc624: 0x0  nop
    ctx->pc = 0x4dc624u;
    // NOP
    // 0x4dc628: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dc628u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc62c: 0x0  nop
    ctx->pc = 0x4dc62cu;
    // NOP
    // 0x4dc630: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4DC630u;
    {
        const bool branch_taken_0x4dc630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC630u;
        // 0x4dc634: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc630) {
            ctx->pc = 0x4DC65Cu;
            goto label_4dc65c;
        }
    }
    ctx->pc = 0x4DC638u;
    // 0x4dc638: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4dc638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4dc63c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc63cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc640: 0x0  nop
    ctx->pc = 0x4dc640u;
    // NOP
    // 0x4dc644: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4dc644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc648: 0x0  nop
    ctx->pc = 0x4dc648u;
    // NOP
    // 0x4dc64c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DC64Cu;
    {
        const bool branch_taken_0x4dc64c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC64Cu;
        // 0x4dc650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc64c) {
            ctx->pc = 0x4DC658u;
            goto label_4dc658;
        }
    }
    ctx->pc = 0x4DC654u;
    // 0x4dc654: 0xa2620013  sb          $v0, 0x13($s3)
    ctx->pc = 0x4dc654u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 2));
label_4dc658:
    // 0x4dc658: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4dc658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4dc65c:
    // 0x4dc65c: 0x3c014252  lui         $at, 0x4252
    ctx->pc = 0x4dc65cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16978 << 16));
    // 0x4dc660: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc664: 0x0  nop
    ctx->pc = 0x4dc664u;
    // NOP
    // 0x4dc668: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dc668u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc66c: 0x0  nop
    ctx->pc = 0x4dc66cu;
    // NOP
    // 0x4dc670: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DC670u;
    {
        const bool branch_taken_0x4dc670 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc670) {
            ctx->pc = 0x4DC674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC670u;
            // 0x4dc674: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC678u;
            goto label_4dc678;
        }
    }
    ctx->pc = 0x4DC678u;
label_4dc678:
    // 0x4dc678: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dc678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc67c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4dc67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc680: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DC680u;
    SET_GPR_U32(ctx, 31, 0x4DC688u);
    ctx->pc = 0x4DC684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC680u;
    // 0x4dc684: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DC680u, 0x4DC688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC688u;
label_4dc688:
    // 0x4dc688: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4dc688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dc68c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DC68Cu;
    SET_GPR_U32(ctx, 31, 0x4DC694u);
    ctx->pc = 0x4DC690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC68Cu;
    // 0x4dc690: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DC68Cu, 0x4DC694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC694u;
label_4dc694:
    // 0x4dc694: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4dc694u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x4dc698: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DC698u;
    SET_GPR_U32(ctx, 31, 0x4DC6A0u);
    ctx->pc = 0x4DC69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC698u;
    // 0x4dc69c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DC698u, 0x4DC6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC6A0u;
label_4dc6a0:
    // 0x4dc6a0: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4dc6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dc6a4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4dc6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dc6a8: 0x0  nop
    ctx->pc = 0x4dc6a8u;
    // NOP
    // 0x4dc6ac: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x4dc6acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc6b0: 0x0  nop
    ctx->pc = 0x4dc6b0u;
    // NOP
    // 0x4dc6b4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4DC6B4u;
    {
        const bool branch_taken_0x4dc6b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC6B4u;
        // 0x4dc6b8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc6b4) {
            ctx->pc = 0x4DC6DCu;
            goto label_4dc6dc;
        }
    }
    ctx->pc = 0x4DC6BCu;
    // 0x4dc6bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc6c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc6c4: 0x0  nop
    ctx->pc = 0x4dc6c4u;
    // NOP
    // 0x4dc6c8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dc6c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc6cc: 0x0  nop
    ctx->pc = 0x4dc6ccu;
    // NOP
    // 0x4dc6d0: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x4DC6D0u;
    {
        const bool branch_taken_0x4dc6d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc6d0) {
            ctx->pc = 0x4DC6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC6D0u;
            // 0x4dc6d4: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC708u;
            goto label_4dc708;
        }
    }
    ctx->pc = 0x4DC6D8u;
    // 0x4dc6d8: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x4dc6d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4dc6dc:
    // 0x4dc6dc: 0x0  nop
    ctx->pc = 0x4dc6dcu;
    // NOP
    // 0x4dc6e0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x4DC6E0u;
    {
        const bool branch_taken_0x4dc6e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC6E0u;
        // 0x4dc6e4: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc6e0) {
            ctx->pc = 0x4DC790u;
            goto label_4dc790;
        }
    }
    ctx->pc = 0x4DC6E8u;
    // 0x4dc6e8: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x4dc6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x4dc6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc6f0: 0x0  nop
    ctx->pc = 0x4dc6f0u;
    // NOP
    // 0x4dc6f4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dc6f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc6f8: 0x0  nop
    ctx->pc = 0x4dc6f8u;
    // NOP
    // 0x4dc6fc: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x4DC6FCu;
    {
        const bool branch_taken_0x4dc6fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dc6fc) {
            ctx->pc = 0x4DC700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC6FCu;
            // 0x4dc700: 0x7bb100f0  lq          $s1, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC794u;
            goto label_4dc794;
        }
    }
    ctx->pc = 0x4DC704u;
    // 0x4dc704: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x4dc704u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_4dc708:
    // 0x4dc708: 0x3c1200c0  lui         $s2, 0xC0
    ctx->pc = 0x4dc708u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)192 << 16));
    // 0x4dc70c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dc70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dc710: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4dc710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4dc714: 0xae320210  sw          $s2, 0x210($s1)
    ctx->pc = 0x4dc714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 18));
    // 0x4dc718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dc718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dc71c: 0xae32020c  sw          $s2, 0x20C($s1)
    ctx->pc = 0x4dc71cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 18));
    // 0x4dc720: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4dc720u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dc724: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x4dc724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dc728: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4DC728u;
    {
        const bool branch_taken_0x4dc728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC728u;
        // 0x4dc72c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc728) {
            ctx->pc = 0x4DC790u;
            goto label_4dc790;
        }
    }
    ctx->pc = 0x4DC730u;
    // 0x4dc730: 0x12a00016  beqz        $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DC730u;
    {
        const bool branch_taken_0x4dc730 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC730u;
        // 0x4dc734: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc730) {
            ctx->pc = 0x4DC78Cu;
            goto label_4dc78c;
        }
    }
    ctx->pc = 0x4DC738u;
    // 0x4dc738: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x4dc738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4dc73c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4dc73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc740: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DC740u;
    SET_GPR_U32(ctx, 31, 0x4DC748u);
    ctx->pc = 0x4DC744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC740u;
    // 0x4dc744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DC740u, 0x4DC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC748u;
label_4dc748:
    // 0x4dc748: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DC748u;
    SET_GPR_U32(ctx, 31, 0x4DC750u);
    ctx->pc = 0x4DC74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC748u;
    // 0x4dc74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DC748u, 0x4DC750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC750u;
label_4dc750:
    // 0x4dc750: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dc750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dc754: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc758: 0x0  nop
    ctx->pc = 0x4dc758u;
    // NOP
    // 0x4dc75c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dc75cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc760: 0x0  nop
    ctx->pc = 0x4dc760u;
    // NOP
    // 0x4dc764: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4DC764u;
    {
        const bool branch_taken_0x4dc764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC764u;
        // 0x4dc768: 0xc7ac0054  lwc1        $f12, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc764) {
            ctx->pc = 0x4DC78Cu;
            goto label_4dc78c;
        }
    }
    ctx->pc = 0x4DC76Cu;
    // 0x4dc76c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4dc76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4dc770: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4dc770u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4dc774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc778: 0xc7ad0050  lwc1        $f13, 0x50($sp)
    ctx->pc = 0x4dc778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4dc77c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DC77Cu;
    SET_GPR_U32(ctx, 31, 0x4DC784u);
    ctx->pc = 0x4DC780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC77Cu;
    // 0x4dc780: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DC77Cu, 0x4DC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC784u;
label_4dc784:
    // 0x4dc784: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x4dc784u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x4dc788: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4dc788u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_4dc78c:
    // 0x4dc78c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x4dc78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_4dc790:
    // 0x4dc790: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4dc790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4dc794:
    // 0x4dc794: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4dc794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4dc798: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4dc798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4dc79c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x4dc79cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4dc7a0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4dc7a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4dc7a4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4dc7a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dc7a8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4dc7a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dc7ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4dc7acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dc7b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4dc7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dc7b4: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x4dc7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4dc7b8: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x4dc7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4dc7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4DC7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC7BCu;
        // 0x4dc7c0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DC7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DC7C4u;
    // 0x4dc7c4: 0x0  nop
    ctx->pc = 0x4dc7c4u;
    // NOP
}
