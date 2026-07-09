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

// Function: FUN_00421fc0
// Address: 0x421fc0 - 0x422248
void FUN_00421fc0_0x421fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00421fc0_0x421fc0");
#endif

    switch (ctx->pc) {
        case 0x422004u: goto label_422004;
        case 0x422014u: goto label_422014;
        case 0x422040u: goto label_422040;
        case 0x422050u: goto label_422050;
        case 0x422058u: goto label_422058;
        case 0x422064u: goto label_422064;
        case 0x42208cu: goto label_42208c;
        case 0x4220a0u: goto label_4220a0;
        case 0x422108u: goto label_422108;
        case 0x422124u: goto label_422124;
        case 0x422208u: goto label_422208;
        default: break;
    }

    ctx->pc = 0x421fc0u;

    // 0x421fc0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x421fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x421fc4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x421fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x421fc8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x421fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x421fcc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x421fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x421fd0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x421fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x421fd4: 0x261098e8  addiu       $s0, $s0, -0x6718
    ctx->pc = 0x421fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940904));
    // 0x421fd8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x421fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x421fdc: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x421fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x421fe0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x421fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x421fe4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x421fe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421fe8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x421fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x421fec: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x421fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x421ff0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x421ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x421ff4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x421ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x421ff8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x421ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x421ffc: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421FFCu;
    SET_GPR_U32(ctx, 31, 0x422004u);
    ctx->pc = 0x422000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421FFCu;
    // 0x422000: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421FFCu, 0x422004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422004u;
label_422004:
    // 0x422004: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x422004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x422008: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x422008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42200c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42200Cu;
    SET_GPR_U32(ctx, 31, 0x422014u);
    ctx->pc = 0x422010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42200Cu;
    // 0x422010: 0x8c5e001c  lw          $fp, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42200Cu, 0x422014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422014u;
label_422014:
    // 0x422014: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x422014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x422018: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x422018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42201c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42201cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x422020: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x422020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x422024: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x422024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x422028: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x422028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42202c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x42202cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x422030: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x422030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x422034: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x422034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x422038: 0xc1059ca  jal         func_416728
    ctx->pc = 0x422038u;
    SET_GPR_U32(ctx, 31, 0x422040u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x422038u, 0x422040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422040u;
label_422040:
    // 0x422040: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x422040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x422044: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x422044u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x422048: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x422048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x42204c: 0x8c550018  lw          $s5, 0x18($v0)
    ctx->pc = 0x42204cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_422050:
    // 0x422050: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x422050u;
    SET_GPR_U32(ctx, 31, 0x422058u);
    ctx->pc = 0x422054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422050u;
    // 0x422054: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x422050u, 0x422058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422058u;
label_422058:
    // 0x422058: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x422058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42205c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42205Cu;
    SET_GPR_U32(ctx, 31, 0x422064u);
    ctx->pc = 0x422060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42205Cu;
    // 0x422060: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42205Cu, 0x422064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422064u;
label_422064:
    // 0x422064: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x422064u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x422068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x422068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42206c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42206cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422070: 0x92320b30  lbu         $s2, 0xB30($s1)
    ctx->pc = 0x422070u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x422074: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x422074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x422078: 0x96270b1e  lhu         $a3, 0xB1E($s1)
    ctx->pc = 0x422078u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2846)));
    // 0x42207c: 0x24457e58  addiu       $a1, $v0, 0x7E58
    ctx->pc = 0x42207cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32344));
    // 0x422080: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x422080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x422084u;
    SET_GPR_U32(ctx, 31, 0x42208Cu);
    ctx->pc = 0x422088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422084u;
    // 0x422088: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x422084u, 0x42208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42208Cu;
label_42208c:
    // 0x42208c: 0x1aa0005c  blez        $s5, . + 4 + (0x5C << 2)
    ctx->pc = 0x42208Cu;
    {
        const bool branch_taken_0x42208c = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x422090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42208Cu;
        // 0x422090: 0x3c0802d  daddu       $s0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42208c) {
            ctx->pc = 0x422200u;
            goto label_422200;
        }
    }
    ctx->pc = 0x422094u;
    // 0x422094: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x422094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x422098: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x422098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x42209c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42209cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4220a0:
    // 0x4220a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4220a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4220a4: 0x56420050  bnel        $s2, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4220A4u;
    {
        const bool branch_taken_0x4220a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4220a4) {
            ctx->pc = 0x4220A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4220A4u;
            // 0x4220a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4221E8u;
            goto label_4221e8;
        }
    }
    ctx->pc = 0x4220ACu;
    // 0x4220ac: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x4220acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4220b0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4220b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4220b4: 0x5443004c  bnel        $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x4220B4u;
    {
        const bool branch_taken_0x4220b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4220b4) {
            ctx->pc = 0x4220B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4220B4u;
            // 0x4220b8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4221E8u;
            goto label_4221e8;
        }
    }
    ctx->pc = 0x4220BCu;
    // 0x4220bc: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x4220bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4220c0: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x4220c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4220c4: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x4220c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4220c8: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x4220c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4220cc: 0x3c014260  lui         $at, 0x4260
    ctx->pc = 0x4220ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16992 << 16));
    // 0x4220d0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4220d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4220d4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4220d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4220d8: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4220d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4220dc: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x4220dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4220e0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4220e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4220e4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4220e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4220e8: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x4220e8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4220ec: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x4220ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4220f0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4220f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4220f4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4220F4u;
    {
        const bool branch_taken_0x4220f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4220F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4220F4u;
        // 0x4220f8: 0xe7a30010  swc1        $f3, 0x10($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4220f4) {
            ctx->pc = 0x422100u;
            goto label_422100;
        }
    }
    ctx->pc = 0x4220FCu;
    // 0x4220fc: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x4220fcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_422100:
    // 0x422100: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x422100u;
    SET_GPR_U32(ctx, 31, 0x422108u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x422100u, 0x422108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422108u;
label_422108:
    // 0x422108: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x422108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x42210c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42210cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422110: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x422110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x422114: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x422114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x422118: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x422118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42211c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x42211Cu;
    SET_GPR_U32(ctx, 31, 0x422124u);
    ctx->pc = 0x422120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42211Cu;
    // 0x422120: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x42211Cu, 0x422124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422124u;
label_422124:
    // 0x422124: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x422124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x422128: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x422128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42212c: 0x0  nop
    ctx->pc = 0x42212cu;
    // NOP
    // 0x422130: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x422130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x422134: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x422134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x422138: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x422138u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42213c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42213cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x422140: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x422140u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x422144: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x422144u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x422148: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x422148u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42214c: 0x0  nop
    ctx->pc = 0x42214cu;
    // NOP
    // 0x422150: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x422150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x422154: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x422154u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x422158: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x422158u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42215c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42215cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x422160: 0xa6220b9e  sh          $v0, 0xB9E($s1)
    ctx->pc = 0x422160u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x422164: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x422164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x422168: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x422168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42216c: 0x0  nop
    ctx->pc = 0x42216cu;
    // NOP
    // 0x422170: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x422170u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x422174: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x422174u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x422178: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x422178u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42217c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42217cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x422180: 0xa6220ba0  sh          $v0, 0xBA0($s1)
    ctx->pc = 0x422180u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2976), (uint16_t)GPR_U32(ctx, 2));
    // 0x422184: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x422184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x422188: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x422188u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42218c: 0x0  nop
    ctx->pc = 0x42218cu;
    // NOP
    // 0x422190: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x422190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x422194: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x422194u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x422198: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x422198u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42219c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42219cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4221a0: 0xa6220b98  sh          $v0, 0xB98($s1)
    ctx->pc = 0x4221a0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x4221a4: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x4221a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4221a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4221a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4221ac: 0x0  nop
    ctx->pc = 0x4221acu;
    // NOP
    // 0x4221b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4221b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4221b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4221b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4221b8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4221b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4221bc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4221bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4221c0: 0xa6220bb0  sh          $v0, 0xBB0($s1)
    ctx->pc = 0x4221c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2992), (uint16_t)GPR_U32(ctx, 2));
    // 0x4221c4: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x4221c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x4221c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4221c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4221cc: 0x0  nop
    ctx->pc = 0x4221ccu;
    // NOP
    // 0x4221d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4221d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4221d4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4221d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4221d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4221d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4221dc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4221dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4221e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4221E0u;
    {
        const bool branch_taken_0x4221e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4221E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4221E0u;
        // 0x4221e4: 0xa6220b9a  sh          $v0, 0xB9A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4221e0) {
            ctx->pc = 0x4221F4u;
            goto label_4221f4;
        }
    }
    ctx->pc = 0x4221E8u;
label_4221e8:
    // 0x4221e8: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x4221e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x4221ec: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x4221ECu;
    {
        const bool branch_taken_0x4221ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4221F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4221ECu;
        // 0x4221f0: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4221ec) {
            ctx->pc = 0x4220A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4220a0;
        }
    }
    ctx->pc = 0x4221F4u;
label_4221f4:
    // 0x4221f4: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x4221f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x4221f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4221F8u;
    {
        const bool branch_taken_0x4221f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4221FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4221F8u;
        // 0x4221fc: 0x2c0a02d  daddu       $s4, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4221f8) {
            ctx->pc = 0x42220Cu;
            goto label_42220c;
        }
    }
    ctx->pc = 0x422200u;
label_422200:
    // 0x422200: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x422200u;
    SET_GPR_U32(ctx, 31, 0x422208u);
    ctx->pc = 0x422204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422200u;
    // 0x422204: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x422200u, 0x422208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422208u;
label_422208:
    // 0x422208: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x422208u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_42220c:
    // 0x42220c: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x42220cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x422210: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x422210u;
    {
        const bool branch_taken_0x422210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422210u;
        // 0x422214: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422210) {
            ctx->pc = 0x422050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_422050;
        }
    }
    ctx->pc = 0x422218u;
    // 0x422218: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x422218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42221c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x42221cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x422220: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x422220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x422224: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x422224u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x422228: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x422228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42222c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x42222cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x422230: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x422230u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x422234: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x422234u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x422238: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x422238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42223c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x42223cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x422240: 0x3e00008  jr          $ra
    ctx->pc = 0x422240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422240u;
        // 0x422244: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422248u;
}
