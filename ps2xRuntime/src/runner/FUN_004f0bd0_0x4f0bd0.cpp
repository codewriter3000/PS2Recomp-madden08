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

// Function: FUN_004f0bd0
// Address: 0x4f0bd0 - 0x4f0fe8
void FUN_004f0bd0_0x4f0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0bd0_0x4f0bd0");
#endif

    switch (ctx->pc) {
        case 0x4f0c70u: goto label_4f0c70;
        case 0x4f0cbcu: goto label_4f0cbc;
        case 0x4f0cd0u: goto label_4f0cd0;
        case 0x4f0cf0u: goto label_4f0cf0;
        case 0x4f0cfcu: goto label_4f0cfc;
        case 0x4f0d54u: goto label_4f0d54;
        case 0x4f0d68u: goto label_4f0d68;
        case 0x4f0d90u: goto label_4f0d90;
        case 0x4f0db8u: goto label_4f0db8;
        case 0x4f0dfcu: goto label_4f0dfc;
        case 0x4f0e1cu: goto label_4f0e1c;
        case 0x4f0e38u: goto label_4f0e38;
        case 0x4f0e50u: goto label_4f0e50;
        case 0x4f0e88u: goto label_4f0e88;
        case 0x4f0ec4u: goto label_4f0ec4;
        case 0x4f0f00u: goto label_4f0f00;
        case 0x4f0f40u: goto label_4f0f40;
        case 0x4f0f6cu: goto label_4f0f6c;
        case 0x4f0f88u: goto label_4f0f88;
        case 0x4f0facu: goto label_4f0fac;
        default: break;
    }

    ctx->pc = 0x4f0bd0u;

    // 0x4f0bd0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f0bd4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f0bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f0bd8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f0bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f0bdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4f0bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0be0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4f0be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4f0be4: 0x262301b0  addiu       $v1, $s1, 0x1B0
    ctx->pc = 0x4f0be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f0be8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4f0be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4f0bec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4f0becu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0bf0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4f0bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4f0bf4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4f0bf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0bf8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4f0bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4f0bfc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4f0bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f0c00: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f0c00u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4f0c04: 0x30fe00ff  andi        $fp, $a3, 0xFF
    ctx->pc = 0x4f0c04u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4f0c08: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f0c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f0c0c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4f0c0cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4f0c10: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f0c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f0c14: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f0c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f0c18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f0c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f0c1c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f0c1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4f0c20: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x4f0c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x4f0c24: 0x8e33031c  lw          $s3, 0x31C($s1)
    ctx->pc = 0x4f0c24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f0c28: 0x6a2401df  ldl         $a0, 0x1DF($s1)
    ctx->pc = 0x4f0c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 479); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4f0c2c: 0x6e2401d8  ldr         $a0, 0x1D8($s1)
    ctx->pc = 0x4f0c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 472); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4f0c30: 0x8e2801e0  lw          $t0, 0x1E0($s1)
    ctx->pc = 0x4f0c30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 480)));
    // 0x4f0c34: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x4f0c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f0c38: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x4f0c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f0c3c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x4f0c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x4f0c40: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f0c44: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x4f0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f0c48: 0xc474001c  lwc1        $f20, 0x1C($v1)
    ctx->pc = 0x4f0c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f0c4c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4f0c4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0c50: 0x6a2201b7  ldl         $v0, 0x1B7($s1)
    ctx->pc = 0x4f0c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f0c54: 0x6e2201b0  ldr         $v0, 0x1B0($s1)
    ctx->pc = 0x4f0c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f0c58: 0x8e2301b8  lw          $v1, 0x1B8($s1)
    ctx->pc = 0x4f0c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x4f0c5c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4f0c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f0c60: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4f0c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f0c64: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4f0c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4f0c68: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F0C68u;
    SET_GPR_U32(ctx, 31, 0x4F0C70u);
    ctx->pc = 0x4F0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0C68u;
    // 0x4f0c6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F0C68u, 0x4F0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0C70u;
label_4f0c70:
    // 0x4f0c70: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x4f0c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x4f0c74: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4f0c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f0c78: 0x8e34031c  lw          $s4, 0x31C($s1)
    ctx->pc = 0x4f0c78u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f0c7c: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x4f0c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f0c80: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F0C80u;
    {
        const bool branch_taken_0x4f0c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0C80u;
        // 0x4f0c84: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0c80) {
            ctx->pc = 0x4F0CB4u;
            goto label_4f0cb4;
        }
    }
    ctx->pc = 0x4F0C88u;
    // 0x4f0c88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0C88u;
    {
        const bool branch_taken_0x4f0c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0C88u;
        // 0x4f0c8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0c88) {
            ctx->pc = 0x4F0CA0u;
            goto label_4f0ca0;
        }
    }
    ctx->pc = 0x4F0C90u;
    // 0x4f0c90: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4F0C90u;
    {
        const bool branch_taken_0x4f0c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f0c90) {
            ctx->pc = 0x4F0D70u;
            goto label_4f0d70;
        }
    }
    ctx->pc = 0x4F0C98u;
    // 0x4f0c98: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x4F0C98u;
    {
        const bool branch_taken_0x4f0c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0c98) {
            ctx->pc = 0x4F0D7Cu;
            goto label_4f0d7c;
        }
    }
    ctx->pc = 0x4F0CA0u;
label_4f0ca0:
    // 0x4f0ca0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x4f0ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4f0ca4: 0x50620018  beql        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F0CA4u;
    {
        const bool branch_taken_0x4f0ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f0ca4) {
            ctx->pc = 0x4F0CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0CA4u;
            // 0x4f0ca8: 0x92830001  lbu         $v1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0D08u;
            goto label_4f0d08;
        }
    }
    ctx->pc = 0x4F0CACu;
    // 0x4f0cac: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4F0CACu;
    {
        const bool branch_taken_0x4f0cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0cac) {
            ctx->pc = 0x4F0D7Cu;
            goto label_4f0d7c;
        }
    }
    ctx->pc = 0x4F0CB4u;
label_4f0cb4:
    // 0x4f0cb4: 0xc13eba0  jal         func_4FAE80
    ctx->pc = 0x4F0CB4u;
    SET_GPR_U32(ctx, 31, 0x4F0CBCu);
    ctx->pc = 0x4F0CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0CB4u;
    // 0x4f0cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAE80u, 0x4F0CB4u, 0x4F0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0CBCu;
label_4f0cbc:
    // 0x4f0cbc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F0CBCu;
    {
        const bool branch_taken_0x4f0cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0CBCu;
        // 0x4f0cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0cbc) {
            ctx->pc = 0x4F0CE0u;
            goto label_4f0ce0;
        }
    }
    ctx->pc = 0x4F0CC4u;
    // 0x4f0cc4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f0cc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f0cc8: 0xc13eae6  jal         func_4FAB98
    ctx->pc = 0x4F0CC8u;
    SET_GPR_U32(ctx, 31, 0x4F0CD0u);
    ctx->pc = 0x4F0CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0CC8u;
    // 0x4f0ccc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAB98u, 0x4F0CC8u, 0x4F0CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0CD0u;
label_4f0cd0:
    // 0x4f0cd0: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x4f0cd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4f0cd4: 0xe7b40014  swc1        $f20, 0x14($sp)
    ctx->pc = 0x4f0cd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4f0cd8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4F0CD8u;
    {
        const bool branch_taken_0x4f0cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0CD8u;
        // 0x4f0cdc: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0cd8) {
            ctx->pc = 0x4F0D94u;
            goto label_4f0d94;
        }
    }
    ctx->pc = 0x4F0CE0u;
label_4f0ce0:
    // 0x4f0ce0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f0ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f0ce4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f0ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f0ce8: 0xc13eaec  jal         func_4FABB0
    ctx->pc = 0x4F0CE8u;
    SET_GPR_U32(ctx, 31, 0x4F0CF0u);
    ctx->pc = 0x4F0CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0CE8u;
    // 0x4f0cec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FABB0u, 0x4F0CE8u, 0x4F0CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0CF0u;
label_4f0cf0:
    // 0x4f0cf0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f0cf0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f0cf4: 0xc13ea36  jal         func_4FA8D8
    ctx->pc = 0x4F0CF4u;
    SET_GPR_U32(ctx, 31, 0x4F0CFCu);
    ctx->pc = 0x4F0CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0CF4u;
    // 0x4f0cf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8D8u, 0x4F0CF4u, 0x4F0CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0CFCu;
label_4f0cfc:
    // 0x4f0cfc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f0cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0d00: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4F0D00u;
    {
        const bool branch_taken_0x4f0d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0D00u;
        // 0x4f0d04: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0d00) {
            ctx->pc = 0x4F0D5Cu;
            goto label_4f0d5c;
        }
    }
    ctx->pc = 0x4F0D08u;
label_4f0d08:
    // 0x4f0d08: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x4f0d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x4f0d0c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f0d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f0d10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0D10u;
    {
        const bool branch_taken_0x4f0d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0D10u;
        // 0x4f0d14: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0d10) {
            ctx->pc = 0x4F0D28u;
            goto label_4f0d28;
        }
    }
    ctx->pc = 0x4F0D18u;
    // 0x4f0d18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f0d1c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F0D1Cu;
    {
        const bool branch_taken_0x4f0d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0D1Cu;
        // 0x4f0d20: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0d1c) {
            ctx->pc = 0x4F0D98u;
            goto label_4f0d98;
        }
    }
    ctx->pc = 0x4F0D24u;
    // 0x4f0d24: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f0d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f0d28:
    // 0x4f0d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f0d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0d2c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f0d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f0d30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f0d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f0d34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f0d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f0d38: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f0d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f0d3c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f0d3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f0d40: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f0d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f0d44: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f0d44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f0d48: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f0d48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f0d4c: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F0D4Cu;
    SET_GPR_U32(ctx, 31, 0x4F0D54u);
    ctx->pc = 0x4F0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0D4Cu;
    // 0x4f0d50: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F0D4Cu, 0x4F0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0D54u;
label_4f0d54:
    // 0x4f0d54: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f0d54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f0d58: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x4f0d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4f0d5c:
    // 0x4f0d5c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f0d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0d60: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F0D60u;
    SET_GPR_U32(ctx, 31, 0x4F0D68u);
    ctx->pc = 0x4F0D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0D60u;
    // 0x4f0d64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F0D60u, 0x4F0D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0D68u;
label_4f0d68:
    // 0x4f0d68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4F0D68u;
    {
        const bool branch_taken_0x4f0d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0D68u;
        // 0x4f0d6c: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0d68) {
            ctx->pc = 0x4F0D98u;
            goto label_4f0d98;
        }
    }
    ctx->pc = 0x4F0D70u;
label_4f0d70:
    // 0x4f0d70: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f0d70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f0d74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F0D74u;
    {
        const bool branch_taken_0x4f0d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0D74u;
        // 0x4f0d78: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0d74) {
            ctx->pc = 0x4F0D98u;
            goto label_4f0d98;
        }
    }
    ctx->pc = 0x4F0D7Cu;
label_4f0d7c:
    // 0x4f0d7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f0d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f0d80: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f0d80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f0d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f0d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0d88: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F0D88u;
    SET_GPR_U32(ctx, 31, 0x4F0D90u);
    ctx->pc = 0x4F0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0D88u;
    // 0x4f0d8c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F0D88u, 0x4F0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0D90u;
label_4f0d90:
    // 0x4f0d90: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f0d90u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_4f0d94:
    // 0x4f0d94: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x4f0d94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4f0d98:
    // 0x4f0d98: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f0d98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f0d9c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f0d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0da0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f0da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0da4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4f0da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0da8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4f0da8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4f0dac: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4f0dacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0db0: 0xc13d992  jal         func_4F6648
    ctx->pc = 0x4F0DB0u;
    SET_GPR_U32(ctx, 31, 0x4F0DB8u);
    ctx->pc = 0x4F0DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0DB0u;
    // 0x4f0db4: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6648u, 0x4F0DB0u, 0x4F0DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0DB8u;
label_4f0db8:
    // 0x4f0db8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f0db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f0dbc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f0dbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f0dc0: 0x2463fffa  addiu       $v1, $v1, -0x6
    ctx->pc = 0x4f0dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
    // 0x4f0dc4: 0x2c620035  sltiu       $v0, $v1, 0x35
    ctx->pc = 0x4f0dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)53) ? 1 : 0);
    // 0x4f0dc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F0DC8u;
    {
        const bool branch_taken_0x4f0dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0DC8u;
        // 0x4f0dcc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0dc8) {
            ctx->pc = 0x4F0DE8u;
            goto label_4f0de8;
        }
    }
    ctx->pc = 0x4F0DD0u;
    // 0x4f0dd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f0dd4: 0x244214b0  addiu       $v0, $v0, 0x14B0
    ctx->pc = 0x4f0dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5296));
    // 0x4f0dd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f0dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f0ddc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f0ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f0de0: 0x800008  jr          $a0
    ctx->pc = 0x4F0DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F0DE8u: goto label_4f0de8;
            case 0x4F0FACu: goto label_4f0fac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0DE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F0DE8u;
label_4f0de8:
    // 0x4f0de8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f0de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0dec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4f0decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0df0: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x4f0df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f0df4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F0DF4u;
    SET_GPR_U32(ctx, 31, 0x4F0DFCu);
    ctx->pc = 0x4F0DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0DF4u;
    // 0x4f0df8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F0DF4u, 0x4F0DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0DFCu;
label_4f0dfc:
    // 0x4f0dfc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f0dfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0e00: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f0e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f0e04: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F0E04u;
    {
        const bool branch_taken_0x4f0e04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0E04u;
        // 0x4f0e08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0e04) {
            ctx->pc = 0x4F0E40u;
            goto label_4f0e40;
        }
    }
    ctx->pc = 0x4F0E0Cu;
    // 0x4f0e0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4f0e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0e10: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x4f0e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4f0e14: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F0E14u;
    SET_GPR_U32(ctx, 31, 0x4F0E1Cu);
    ctx->pc = 0x4F0E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0E14u;
    // 0x4f0e18: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F0E14u, 0x4F0E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0E1Cu;
label_4f0e1c:
    // 0x4f0e1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f0e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0e20: 0x16120007  bne         $s0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F0E20u;
    {
        const bool branch_taken_0x4f0e20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4F0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0E20u;
        // 0x4f0e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0e20) {
            ctx->pc = 0x4F0E40u;
            goto label_4f0e40;
        }
    }
    ctx->pc = 0x4F0E28u;
    // 0x4f0e28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4f0e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0e2c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x4f0e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f0e30: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F0E30u;
    SET_GPR_U32(ctx, 31, 0x4F0E38u);
    ctx->pc = 0x4F0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0E30u;
    // 0x4f0e34: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F0E30u, 0x4F0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0E38u;
label_4f0e38:
    // 0x4f0e38: 0x1050005c  beq         $v0, $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4F0E38u;
    {
        const bool branch_taken_0x4f0e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4F0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0E38u;
        // 0x4f0e3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0e38) {
            ctx->pc = 0x4F0FACu;
            goto label_4f0fac;
        }
    }
    ctx->pc = 0x4F0E40u;
label_4f0e40:
    // 0x4f0e40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4f0e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0e44: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x4f0e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4f0e48: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F0E48u;
    SET_GPR_U32(ctx, 31, 0x4F0E50u);
    ctx->pc = 0x4F0E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0E48u;
    // 0x4f0e4c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F0E48u, 0x4F0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0E50u;
label_4f0e50:
    // 0x4f0e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f0e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0e54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f0e58: 0x12020054  beq         $s0, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4F0E58u;
    {
        const bool branch_taken_0x4f0e58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0E58u;
        // 0x4f0e5c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0e58) {
            ctx->pc = 0x4F0FACu;
            goto label_4f0fac;
        }
    }
    ctx->pc = 0x4F0E60u;
    // 0x4f0e60: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4F0E60u;
    {
        const bool branch_taken_0x4f0e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0E60u;
        // 0x4f0e64: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0e60) {
            ctx->pc = 0x4F0FB0u;
            goto label_4f0fb0;
        }
    }
    ctx->pc = 0x4F0E68u;
    // 0x4f0e68: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4f0e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4f0e6c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x4f0e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f0e70: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x4f0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4f0e74: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x4f0e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4f0e78: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f0e78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f0e7c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4f0e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f0e80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0E80u;
    {
        const bool branch_taken_0x4f0e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0E80u;
        // 0x4f0e84: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0e80) {
            ctx->pc = 0x4F0E90u;
            goto label_4f0e90;
        }
    }
    ctx->pc = 0x4F0E88u;
label_4f0e88:
    // 0x4f0e88: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x4f0e88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4f0e8c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f0e8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4f0e90:
    // 0x4f0e90: 0x10670007  beq         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F0E90u;
    {
        const bool branch_taken_0x4f0e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x4f0e90) {
            ctx->pc = 0x4F0EB0u;
            goto label_4f0eb0;
        }
    }
    ctx->pc = 0x4F0E98u;
    // 0x4f0e98: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0E98u;
    {
        const bool branch_taken_0x4f0e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x4f0e98) {
            ctx->pc = 0x4F0EB0u;
            goto label_4f0eb0;
        }
    }
    ctx->pc = 0x4F0EA0u;
    // 0x4f0ea0: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0EA0u;
    {
        const bool branch_taken_0x4f0ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x4f0ea0) {
            ctx->pc = 0x4F0EB0u;
            goto label_4f0eb0;
        }
    }
    ctx->pc = 0x4F0EA8u;
    // 0x4f0ea8: 0x1464fff7  bne         $v1, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4F0EA8u;
    {
        const bool branch_taken_0x4f0ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0EA8u;
        // 0x4f0eac: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0ea8) {
            ctx->pc = 0x4F0E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f0e88;
        }
    }
    ctx->pc = 0x4F0EB0u;
label_4f0eb0:
    // 0x4f0eb0: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4F0EB0u;
    {
        const bool branch_taken_0x4f0eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0EB0u;
        // 0x4f0eb4: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0eb0) {
            ctx->pc = 0x4F0FB0u;
            goto label_4f0fb0;
        }
    }
    ctx->pc = 0x4F0EB8u;
    // 0x4f0eb8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4f0eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f0ebc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4F0EBCu;
    SET_GPR_U32(ctx, 31, 0x4F0EC4u);
    ctx->pc = 0x4F0EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0EBCu;
    // 0x4f0ec0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4F0EBCu, 0x4F0EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0EC4u;
label_4f0ec4:
    // 0x4f0ec4: 0x46150503  div.s       $f20, $f0, $f21
    ctx->pc = 0x4f0ec4u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[21];
    // 0x4f0ec8: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x4f0ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4f0ecc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4f0eccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4f0ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f0ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0ed4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x4f0ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4f0ed8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4f0ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0edc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f0edcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4f0ee0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4f0ee0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4f0ee4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4f0ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f0ee8: 0x0  nop
    ctx->pc = 0x4f0ee8u;
    // NOP
    // 0x4f0eec: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4f0eecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4f0ef0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f0ef0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4f0ef4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4f0ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4f0ef8: 0xc13da2a  jal         func_4F68A8
    ctx->pc = 0x4F0EF8u;
    SET_GPR_U32(ctx, 31, 0x4F0F00u);
    ctx->pc = 0x4F0EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0EF8u;
    // 0x4f0efc: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F68A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F68A8u, 0x4F0EF8u, 0x4F0F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0F00u;
label_4f0f00:
    // 0x4f0f00: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4f0f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f0f04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f0f04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f0f08: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f0f08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0f0c: 0x0  nop
    ctx->pc = 0x4f0f0cu;
    // NOP
    // 0x4f0f10: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4F0F10u;
    {
        const bool branch_taken_0x4f0f10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0F10u;
        // 0x4f0f14: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0f10) {
            ctx->pc = 0x4F0FACu;
            goto label_4f0fac;
        }
    }
    ctx->pc = 0x4F0F18u;
    // 0x4f0f18: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x4f0f18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f0f1c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F0F1Cu;
    {
        const bool branch_taken_0x4f0f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0F1Cu;
        // 0x4f0f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0f1c) {
            ctx->pc = 0x4F0F48u;
            goto label_4f0f48;
        }
    }
    ctx->pc = 0x4F0F24u;
    // 0x4f0f24: 0x0  nop
    ctx->pc = 0x4f0f24u;
    // NOP
    // 0x4f0f28: 0x0  nop
    ctx->pc = 0x4f0f28u;
    // NOP
    // 0x4f0f2c: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x4f0f2cu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x4f0f30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f0f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f0f34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f0f34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f0f38: 0xc13eaec  jal         func_4FABB0
    ctx->pc = 0x4F0F38u;
    SET_GPR_U32(ctx, 31, 0x4F0F40u);
    ctx->pc = 0x4F0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0F38u;
    // 0x4f0f3c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FABB0u, 0x4F0F38u, 0x4F0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0F40u;
label_4f0f40:
    // 0x4f0f40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4F0F40u;
    {
        const bool branch_taken_0x4f0f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0F40u;
        // 0x4f0f44: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0f40) {
            ctx->pc = 0x4F0F70u;
            goto label_4f0f70;
        }
    }
    ctx->pc = 0x4F0F48u;
label_4f0f48:
    // 0x4f0f48: 0x0  nop
    ctx->pc = 0x4f0f48u;
    // NOP
    // 0x4f0f4c: 0x0  nop
    ctx->pc = 0x4f0f4cu;
    // NOP
    // 0x4f0f50: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x4f0f50u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x4f0f54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f0f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f0f58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f0f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f0f5c: 0x0  nop
    ctx->pc = 0x4f0f5cu;
    // NOP
    // 0x4f0f60: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4f0f60u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4f0f64: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F0F64u;
    SET_GPR_U32(ctx, 31, 0x4F0F6Cu);
    ctx->pc = 0x4F0F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0F64u;
    // 0x4f0f68: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F0F64u, 0x4F0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0F6Cu;
label_4f0f6c:
    // 0x4f0f6c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f0f6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_4f0f70:
    // 0x4f0f70: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x4f0f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4f0f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f0f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f0f78: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f0f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0f7c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f0f7cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f0f80: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F0F80u;
    SET_GPR_U32(ctx, 31, 0x4F0F88u);
    ctx->pc = 0x4F0F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0F80u;
    // 0x4f0f84: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F0F80u, 0x4F0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0F88u;
label_4f0f88:
    // 0x4f0f88: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x4f0f88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4f0f8c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f0f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0f90: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4f0f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0f94: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f0f94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f0f98: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4f0f98u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4f0f9c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4f0f9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0fa0: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x4f0fa0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0fa4: 0xc13d992  jal         func_4F6648
    ctx->pc = 0x4F0FA4u;
    SET_GPR_U32(ctx, 31, 0x4F0FACu);
    ctx->pc = 0x4F0FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0FA4u;
    // 0x4f0fa8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6648u, 0x4F0FA4u, 0x4F0FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0FACu;
label_4f0fac:
    // 0x4f0fac: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x4f0facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_4f0fb0:
    // 0x4f0fb0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f0fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f0fb4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f0fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f0fb8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f0fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f0fbc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f0fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f0fc0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f0fc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f0fc4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4f0fc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f0fc8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4f0fc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f0fcc: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4f0fccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f0fd0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4f0fd0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f0fd4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f0fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f0fd8: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f0fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f0fdc: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f0fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f0fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0FE0u;
        // 0x4f0fe4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0FE8u;
}
