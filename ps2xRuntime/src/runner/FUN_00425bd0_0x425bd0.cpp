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

// Function: FUN_00425bd0
// Address: 0x425bd0 - 0x425e88
void FUN_00425bd0_0x425bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00425bd0_0x425bd0");
#endif

    switch (ctx->pc) {
        case 0x425c14u: goto label_425c14;
        case 0x425c24u: goto label_425c24;
        case 0x425c50u: goto label_425c50;
        case 0x425c60u: goto label_425c60;
        case 0x425c68u: goto label_425c68;
        case 0x425c74u: goto label_425c74;
        case 0x425c9cu: goto label_425c9c;
        case 0x425cb0u: goto label_425cb0;
        case 0x425d48u: goto label_425d48;
        case 0x425d64u: goto label_425d64;
        case 0x425e48u: goto label_425e48;
        default: break;
    }

    ctx->pc = 0x425bd0u;

    // 0x425bd0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x425bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x425bd4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x425bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x425bd8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x425bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x425bdc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x425bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x425be0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x425be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x425be4: 0x26109ab8  addiu       $s0, $s0, -0x6548
    ctx->pc = 0x425be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    // 0x425be8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x425be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x425bec: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x425becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x425bf0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x425bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x425bf4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x425bf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425bf8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x425bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x425bfc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x425bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x425c00: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x425c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x425c04: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x425c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x425c08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x425c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x425c0c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425C0Cu;
    SET_GPR_U32(ctx, 31, 0x425C14u);
    ctx->pc = 0x425C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425C0Cu;
    // 0x425c10: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425C0Cu, 0x425C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425C14u;
label_425c14:
    // 0x425c14: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x425c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x425c18: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x425c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x425c1c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x425C1Cu;
    SET_GPR_U32(ctx, 31, 0x425C24u);
    ctx->pc = 0x425C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425C1Cu;
    // 0x425c20: 0x8c570018  lw          $s7, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x425C1Cu, 0x425C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425C24u;
label_425c24:
    // 0x425c24: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x425c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x425c28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x425c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x425c2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x425c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x425c30: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x425c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x425c34: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x425c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x425c38: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x425c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x425c3c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x425c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x425c40: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x425c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425c44: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x425c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425c48: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425C48u;
    SET_GPR_U32(ctx, 31, 0x425C50u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425C48u, 0x425C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425C50u;
label_425c50:
    // 0x425c50: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x425c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x425c54: 0x27be0030  addiu       $fp, $sp, 0x30
    ctx->pc = 0x425c54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x425c58: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x425c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x425c5c: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x425c5cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_425c60:
    // 0x425c60: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x425C60u;
    SET_GPR_U32(ctx, 31, 0x425C68u);
    ctx->pc = 0x425C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425C60u;
    // 0x425c64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x425C60u, 0x425C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425C68u;
label_425c68:
    // 0x425c68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425c6c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x425C6Cu;
    SET_GPR_U32(ctx, 31, 0x425C74u);
    ctx->pc = 0x425C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425C6Cu;
    // 0x425c70: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x425C6Cu, 0x425C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425C74u;
label_425c74:
    // 0x425c74: 0x26b60001  addiu       $s6, $s5, 0x1
    ctx->pc = 0x425c74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x425c78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x425c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x425c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425c80: 0x92320b30  lbu         $s2, 0xB30($s1)
    ctx->pc = 0x425c80u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x425c84: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x425c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x425c88: 0x96270b1e  lhu         $a3, 0xB1E($s1)
    ctx->pc = 0x425c88u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2846)));
    // 0x425c8c: 0x24457e58  addiu       $a1, $v0, 0x7E58
    ctx->pc = 0x425c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32344));
    // 0x425c90: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x425c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x425C94u;
    SET_GPR_U32(ctx, 31, 0x425C9Cu);
    ctx->pc = 0x425C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425C94u;
    // 0x425c98: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x425C94u, 0x425C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425C9Cu;
label_425c9c:
    // 0x425c9c: 0x1a800068  blez        $s4, . + 4 + (0x68 << 2)
    ctx->pc = 0x425C9Cu;
    {
        const bool branch_taken_0x425c9c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x425CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425C9Cu;
        // 0x425ca0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425c9c) {
            ctx->pc = 0x425E40u;
            goto label_425e40;
        }
    }
    ctx->pc = 0x425CA4u;
    // 0x425ca4: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x425ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x425ca8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x425ca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x425cac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x425cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_425cb0:
    // 0x425cb0: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x425cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x425cb4: 0x778021  addu        $s0, $v1, $s7
    ctx->pc = 0x425cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x425cb8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x425cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x425cbc: 0x5643005a  bnel        $s2, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x425CBCu;
    {
        const bool branch_taken_0x425cbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x425cbc) {
            ctx->pc = 0x425CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425CBCu;
            // 0x425cc0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425E28u;
            goto label_425e28;
        }
    }
    ctx->pc = 0x425CC4u;
    // 0x425cc4: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x425cc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x425cc8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x425cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x425ccc: 0x54430056  bnel        $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x425CCCu;
    {
        const bool branch_taken_0x425ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x425ccc) {
            ctx->pc = 0x425CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425CCCu;
            // 0x425cd0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425E28u;
            goto label_425e28;
        }
    }
    ctx->pc = 0x425CD4u;
    // 0x425cd4: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x425cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x425cd8: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x425cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x425cdc: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x425cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425ce0: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x425ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x425ce4: 0x3c014260  lui         $at, 0x4260
    ctx->pc = 0x425ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16992 << 16));
    // 0x425ce8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x425ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x425cec: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x425cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x425cf0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x425cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x425cf4: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x425cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x425cf8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x425cf8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x425cfc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x425cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425d00: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x425d00u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x425d04: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x425d04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x425d08: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x425d08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x425d0c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x425D0Cu;
    {
        const bool branch_taken_0x425d0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x425D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425D0Cu;
        // 0x425d10: 0xe7a30010  swc1        $f3, 0x10($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x425d0c) {
            ctx->pc = 0x425D18u;
            goto label_425d18;
        }
    }
    ctx->pc = 0x425D14u;
    // 0x425d14: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x425d14u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_425d18:
    // 0x425d18: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x425d18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x425d1c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x425d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x425d20: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x425d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x425d24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x425D24u;
    {
        const bool branch_taken_0x425d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x425D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425D24u;
        // 0x425d28: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x425d24) {
            ctx->pc = 0x425D40u;
            goto label_425d40;
        }
    }
    ctx->pc = 0x425D2Cu;
    // 0x425d2c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x425d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x425d30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x425d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x425d34: 0x0  nop
    ctx->pc = 0x425d34u;
    // NOP
    // 0x425d38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x425d38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x425d3c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x425d3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_425d40:
    // 0x425d40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x425D40u;
    SET_GPR_U32(ctx, 31, 0x425D48u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x425D40u, 0x425D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425D48u;
label_425d48:
    // 0x425d48: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x425d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x425d4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425d50: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x425d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x425d54: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x425d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x425d58: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x425d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x425d5c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x425D5Cu;
    SET_GPR_U32(ctx, 31, 0x425D64u);
    ctx->pc = 0x425D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425D5Cu;
    // 0x425d60: 0x32a500ff  andi        $a1, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x425D5Cu, 0x425D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425D64u;
label_425d64:
    // 0x425d64: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x425d64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x425d68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x425d68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425d6c: 0x0  nop
    ctx->pc = 0x425d6cu;
    // NOP
    // 0x425d70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425d70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425d74: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425d74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425d78: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425d78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425d7c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425d7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425d80: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x425d80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x425d84: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x425d84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x425d88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425d88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425d8c: 0x0  nop
    ctx->pc = 0x425d8cu;
    // NOP
    // 0x425d90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425d90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425d94: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425d94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425d98: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425d98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425d9c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425d9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425da0: 0xa6220b9e  sh          $v0, 0xB9E($s1)
    ctx->pc = 0x425da0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x425da4: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x425da4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x425da8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425da8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425dac: 0x0  nop
    ctx->pc = 0x425dacu;
    // NOP
    // 0x425db0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425db0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425db4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425db4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425db8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425db8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425dbc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425dbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425dc0: 0xa6220ba0  sh          $v0, 0xBA0($s1)
    ctx->pc = 0x425dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2976), (uint16_t)GPR_U32(ctx, 2));
    // 0x425dc4: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x425dc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x425dc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425dc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425dcc: 0x0  nop
    ctx->pc = 0x425dccu;
    // NOP
    // 0x425dd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425dd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425dd4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425dd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425dd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425dd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425ddc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425ddcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425de0: 0xa6220b98  sh          $v0, 0xB98($s1)
    ctx->pc = 0x425de0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x425de4: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x425de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x425de8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425de8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425dec: 0x0  nop
    ctx->pc = 0x425decu;
    // NOP
    // 0x425df0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425df0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425df4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425df4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425df8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425df8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425dfc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425dfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425e00: 0xa6220bb0  sh          $v0, 0xBB0($s1)
    ctx->pc = 0x425e00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2992), (uint16_t)GPR_U32(ctx, 2));
    // 0x425e04: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x425e04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x425e08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425e08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425e0c: 0x0  nop
    ctx->pc = 0x425e0cu;
    // NOP
    // 0x425e10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425e14: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425e14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425e18: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425e18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425e1c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425e1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425e20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x425E20u;
    {
        const bool branch_taken_0x425e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x425E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425E20u;
        // 0x425e24: 0xa6220b9a  sh          $v0, 0xB9A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425e20) {
            ctx->pc = 0x425E34u;
            goto label_425e34;
        }
    }
    ctx->pc = 0x425E28u;
label_425e28:
    // 0x425e28: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x425e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x425e2c: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x425E2Cu;
    {
        const bool branch_taken_0x425e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425E2Cu;
        // 0x425e30: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425e2c) {
            ctx->pc = 0x425CB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425cb0;
        }
    }
    ctx->pc = 0x425E34u;
label_425e34:
    // 0x425e34: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x425e34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x425e38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x425E38u;
    {
        const bool branch_taken_0x425e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425E38u;
        // 0x425e3c: 0x2c0a82d  daddu       $s5, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425e38) {
            ctx->pc = 0x425E4Cu;
            goto label_425e4c;
        }
    }
    ctx->pc = 0x425E40u;
label_425e40:
    // 0x425e40: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x425E40u;
    SET_GPR_U32(ctx, 31, 0x425E48u);
    ctx->pc = 0x425E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425E40u;
    // 0x425e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x425E40u, 0x425E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425E48u;
label_425e48:
    // 0x425e48: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x425e48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_425e4c:
    // 0x425e4c: 0x2aa2000b  slti        $v0, $s5, 0xB
    ctx->pc = 0x425e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x425e50: 0x1440ff83  bnez        $v0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x425E50u;
    {
        const bool branch_taken_0x425e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425E50u;
        // 0x425e54: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425e50) {
            ctx->pc = 0x425C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425c60;
        }
    }
    ctx->pc = 0x425E58u;
    // 0x425e58: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x425e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x425e5c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x425e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x425e60: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x425e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x425e64: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x425e64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x425e68: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x425e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x425e6c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x425e6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x425e70: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x425e70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x425e74: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x425e74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x425e78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x425e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x425e7c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x425e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x425e80: 0x3e00008  jr          $ra
    ctx->pc = 0x425E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x425E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425E80u;
        // 0x425e84: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x425E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x425E88u;
}
