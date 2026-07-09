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

// Function: sub_007C2E48
// Address: 0x7c2e48 - 0x7c35d8
void sub_007C2E48_0x7c2e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2E48_0x7c2e48");
#endif

    switch (ctx->pc) {
        case 0x7c3428u: goto label_7c3428;
        default: break;
    }

    ctx->pc = 0x7c2e48u;

    // 0x7c2e48: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7c2e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7c2e4c: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x7c2e4cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x7c2e50: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7c2e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7c2e54: 0x356b0001  ori         $t3, $t3, 0x1
    ctx->pc = 0x7c2e54u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)1);
    // 0x7c2e58: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7c2e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7c2e5c: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x7c2e5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c2e60: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7c2e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7c2e64: 0x3c090080  lui         $t1, 0x80
    ctx->pc = 0x7c2e64u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)128 << 16));
    // 0x7c2e68: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7c2e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7c2e6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7c2e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2e70: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x7c2e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x7c2e74: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7c2e74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2e78: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x7c2e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c2e7c: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x7c2e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c2e80: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7c2e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c2e84: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7c2e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2e88: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7c2e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2e8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7c2e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2e90: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7c2e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7c2e94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7c2e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2e98: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x7c2e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c2e9c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x7c2e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c2ea0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7c2ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c2ea4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x7c2ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2ea8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x7c2ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2eac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7c2eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x7c2eb0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x7c2eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x7c2eb4: 0x3c04ff80  lui         $a0, 0xFF80
    ctx->pc = 0x7c2eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65408 << 16));
    // 0x7c2eb8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x7c2eb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2ebc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7c2ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2ec0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7c2ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7c2ec4: 0x10b2821  addu        $a1, $t0, $t3
    ctx->pc = 0x7c2ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x7c2ec8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7c2ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7c2ecc: 0xe53023  subu        $a2, $a3, $a1
    ctx->pc = 0x7c2eccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7c2ed0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x7c2ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x7c2ed4: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x7c2ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7c2ed8: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x7c2ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x7c2edc: 0x28c20000  slti        $v0, $a2, 0x0
    ctx->pc = 0x7c2edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x7c2ee0: 0xa3a00022  sb          $zero, 0x22($sp)
    ctx->pc = 0x7c2ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c2ee4: 0xc2280a  movz        $a1, $a2, $v0
    ctx->pc = 0x7c2ee4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x7c2ee8: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x7c2ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c2eec: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x7c2eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x7c2ef0: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x7c2ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c2ef4: 0xe43023  subu        $a2, $a3, $a0
    ctx->pc = 0x7c2ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x7c2ef8: 0xa3a00032  sb          $zero, 0x32($sp)
    ctx->pc = 0x7c2ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c2efc: 0x126482a  slt         $t1, $t1, $a2
    ctx->pc = 0x7c2efcu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7c2f00: 0xa3a00031  sb          $zero, 0x31($sp)
    ctx->pc = 0x7c2f00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c2f04: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x7c2f04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c2f08: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x7c2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x7c2f0c: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x7c2f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x7c2f10: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x7c2f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x7c2f14: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x7c2f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x7c2f18: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x7c2f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x7c2f1c: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x7c2f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x7c2f20: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x7c2f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x7c2f24: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x7c2f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x7c2f28: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x7c2f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x7c2f2c: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x7c2f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x7c2f30: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x7c2f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7c2f34: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x7c2f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x7c2f38: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x7c2f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7c2f3c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x7c2f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x7c2f40: 0x11200004  beqz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C2F40u;
    {
        const bool branch_taken_0x7c2f40 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2F40u;
        // 0x7c2f44: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2f40) {
            ctx->pc = 0x7C2F54u;
            goto label_7c2f54;
        }
    }
    ctx->pc = 0x7C2F48u;
    // 0x7c2f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c2f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2f4c: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x7c2f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x7c2f50: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x7c2f50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_7c2f54:
    // 0x7c2f54: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x7c2f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x7c2f58: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C2F58u;
    {
        const bool branch_taken_0x7c2f58 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2F58u;
        // 0x7c2f5c: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2f58) {
            ctx->pc = 0x7C2F64u;
            goto label_7c2f64;
        }
    }
    ctx->pc = 0x7C2F60u;
    // 0x7c2f60: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7c2f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_7c2f64:
    // 0x7c2f64: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x7c2f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c2f68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c2f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c2f6c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7c2f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c2f70: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x7c2f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x7c2f74: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x7c2f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7c2f78: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C2F78u;
    {
        const bool branch_taken_0x7c2f78 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C2F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2F78u;
        // 0x7c2f7c: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2f78) {
            ctx->pc = 0x7C2F84u;
            goto label_7c2f84;
        }
    }
    ctx->pc = 0x7C2F80u;
    // 0x7c2f80: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x7c2f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7c2f84:
    // 0x7c2f84: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x7c2f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c2f88: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7c2f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c2f8c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x7c2f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x7c2f90: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x7c2f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c2f94: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x7c2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x7c2f98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7c2f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7c2f9c: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x7c2f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x7c2fa0: 0xa33023  subu        $a2, $a1, $v1
    ctx->pc = 0x7c2fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7c2fa4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7c2fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c2fa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C2FA8u;
    {
        const bool branch_taken_0x7c2fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2FA8u;
        // 0x7c2fac: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2fa8) {
            ctx->pc = 0x7C2FC0u;
            goto label_7c2fc0;
        }
    }
    ctx->pc = 0x7C2FB0u;
    // 0x7c2fb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c2fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c2fb8: 0xa3a30030  sb          $v1, 0x30($sp)
    ctx->pc = 0x7c2fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c2fbc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c2fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c2fc0:
    // 0x7c2fc0: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x7c2fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x7c2fc4: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C2FC4u;
    {
        const bool branch_taken_0x7c2fc4 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2FC4u;
        // 0x7c2fc8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2fc4) {
            ctx->pc = 0x7C2FD0u;
            goto label_7c2fd0;
        }
    }
    ctx->pc = 0x7C2FCCu;
    // 0x7c2fcc: 0x52823  negu        $a1, $a1
    ctx->pc = 0x7c2fccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_7c2fd0:
    // 0x7c2fd0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c2fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c2fd4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7c2fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c2fd8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7c2fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7c2fdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c2fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c2fe0: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7c2fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c2fe4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c2fe8: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x7c2fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x7c2fec: 0xc22823  subu        $a1, $a2, $v0
    ctx->pc = 0x7c2fecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c2ff0: 0x4a00003  bltz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2FF0u;
    {
        const bool branch_taken_0x7c2ff0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7C2FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2FF0u;
        // 0x7c2ff4: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2ff0) {
            ctx->pc = 0x7C3000u;
            goto label_7c3000;
        }
    }
    ctx->pc = 0x7C2FF8u;
    // 0x7c2ff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2FF8u;
    {
        const bool branch_taken_0x7c2ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2FF8u;
        // 0x7c2ffc: 0x651021  addu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2ff8) {
            ctx->pc = 0x7C3008u;
            goto label_7c3008;
        }
    }
    ctx->pc = 0x7C3000u;
label_7c3000:
    // 0x7c3000: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7c3000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7c3004: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7c3004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c3008:
    // 0x7c3008: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7c3008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c300c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7c300cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c3010: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x7c3010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x7c3014: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c3014u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3018: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3018u;
    {
        const bool branch_taken_0x7c3018 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3018u;
        // 0x7c301c: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3018) {
            ctx->pc = 0x7C3028u;
            goto label_7c3028;
        }
    }
    ctx->pc = 0x7C3020u;
    // 0x7c3020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3020u;
    {
        const bool branch_taken_0x7c3020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3020u;
        // 0x7c3024: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3020) {
            ctx->pc = 0x7C3030u;
            goto label_7c3030;
        }
    }
    ctx->pc = 0x7C3028u;
label_7c3028:
    // 0x7c3028: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c3028u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c302c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c3030:
    // 0x7c3030: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7c3030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c3034: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7c3034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c3038: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x7c3038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x7c303c: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c303cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3040: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3040u;
    {
        const bool branch_taken_0x7c3040 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3040u;
        // 0x7c3044: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3040) {
            ctx->pc = 0x7C3050u;
            goto label_7c3050;
        }
    }
    ctx->pc = 0x7C3048u;
    // 0x7c3048: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3048u;
    {
        const bool branch_taken_0x7c3048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3048u;
        // 0x7c304c: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3048) {
            ctx->pc = 0x7C3058u;
            goto label_7c3058;
        }
    }
    ctx->pc = 0x7C3050u;
label_7c3050:
    // 0x7c3050: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c3050u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c3054: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c3054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c3058:
    // 0x7c3058: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7c3058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c305c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7c305cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c3060: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x7c3060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x7c3064: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c3064u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3068: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3068u;
    {
        const bool branch_taken_0x7c3068 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3068u;
        // 0x7c306c: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3068) {
            ctx->pc = 0x7C3078u;
            goto label_7c3078;
        }
    }
    ctx->pc = 0x7C3070u;
    // 0x7c3070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3070u;
    {
        const bool branch_taken_0x7c3070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3070u;
        // 0x7c3074: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3070) {
            ctx->pc = 0x7C3080u;
            goto label_7c3080;
        }
    }
    ctx->pc = 0x7C3078u;
label_7c3078:
    // 0x7c3078: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c3078u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c307c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c307cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c3080:
    // 0x7c3080: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7c3080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c3084: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7c3084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c3088: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x7c3088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x7c308c: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c308cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3090: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3090u;
    {
        const bool branch_taken_0x7c3090 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3090u;
        // 0x7c3094: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3090) {
            ctx->pc = 0x7C30A0u;
            goto label_7c30a0;
        }
    }
    ctx->pc = 0x7C3098u;
    // 0x7c3098: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3098u;
    {
        const bool branch_taken_0x7c3098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3098u;
        // 0x7c309c: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3098) {
            ctx->pc = 0x7C30A8u;
            goto label_7c30a8;
        }
    }
    ctx->pc = 0x7C30A0u;
label_7c30a0:
    // 0x7c30a0: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c30a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c30a8:
    // 0x7c30a8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x7c30a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c30ac: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x7c30acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c30b0: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x7c30b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x7c30b4: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c30b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c30b8: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C30B8u;
    {
        const bool branch_taken_0x7c30b8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C30B8u;
        // 0x7c30bc: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c30b8) {
            ctx->pc = 0x7C30C8u;
            goto label_7c30c8;
        }
    }
    ctx->pc = 0x7C30C0u;
    // 0x7c30c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C30C0u;
    {
        const bool branch_taken_0x7c30c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C30C0u;
        // 0x7c30c4: 0x833021  addu        $a2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c30c0) {
            ctx->pc = 0x7C30D0u;
            goto label_7c30d0;
        }
    }
    ctx->pc = 0x7C30C8u;
label_7c30c8:
    // 0x7c30c8: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c30c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c30cc: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x7c30ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c30d0:
    // 0x7c30d0: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7c30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c30d4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x7c30d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x7c30d8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x7c30d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c30dc: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x7c30dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x7c30e0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7c30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7c30e4: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x7c30e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x7c30e8: 0x453023  subu        $a2, $v0, $a1
    ctx->pc = 0x7c30e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7c30ec: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x7c30ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7c30f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C30F0u;
    {
        const bool branch_taken_0x7c30f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C30F0u;
        // 0x7c30f4: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c30f0) {
            ctx->pc = 0x7C3108u;
            goto label_7c3108;
        }
    }
    ctx->pc = 0x7C30F8u;
    // 0x7c30f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c30f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c30fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c30fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3100: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x7c3100u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c3104: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c3104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c3108:
    // 0x7c3108: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x7c3108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x7c310c: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C310Cu;
    {
        const bool branch_taken_0x7c310c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C310Cu;
        // 0x7c3110: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c310c) {
            ctx->pc = 0x7C3118u;
            goto label_7c3118;
        }
    }
    ctx->pc = 0x7C3114u;
    // 0x7c3114: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7c3114u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_7c3118:
    // 0x7c3118: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x7c3118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c311c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c311cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c3120: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7c3120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c3124: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x7c3124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x7c3128: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x7c3128u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7c312c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C312Cu;
    {
        const bool branch_taken_0x7c312c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C3130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C312Cu;
        // 0x7c3130: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c312c) {
            ctx->pc = 0x7C3138u;
            goto label_7c3138;
        }
    }
    ctx->pc = 0x7C3134u;
    // 0x7c3134: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x7c3134u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7c3138:
    // 0x7c3138: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x7c3138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c313c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x7c313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c3140: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x7c3140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x7c3144: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x7c3144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3148: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x7c3148u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c314c: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x7c314cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x7c3150: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x7c3150u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7c3154: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x7c3154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7c3158: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C3158u;
    {
        const bool branch_taken_0x7c3158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3158u;
        // 0x7c315c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3158) {
            ctx->pc = 0x7C3170u;
            goto label_7c3170;
        }
    }
    ctx->pc = 0x7C3160u;
    // 0x7c3160: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c3160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c3164: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c3164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3168: 0xa3a30031  sb          $v1, 0x31($sp)
    ctx->pc = 0x7c3168u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c316c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c316cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c3170:
    // 0x7c3170: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x7c3170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x7c3174: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C3174u;
    {
        const bool branch_taken_0x7c3174 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3174u;
        // 0x7c3178: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3174) {
            ctx->pc = 0x7C3180u;
            goto label_7c3180;
        }
    }
    ctx->pc = 0x7C317Cu;
    // 0x7c317c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7c317cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_7c3180:
    // 0x7c3180: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x7c3180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c3184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c3188: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x7c3188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c318c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x7c318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x7c3190: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x7c3190u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7c3194: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C3194u;
    {
        const bool branch_taken_0x7c3194 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3194u;
        // 0x7c3198: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3194) {
            ctx->pc = 0x7C31A0u;
            goto label_7c31a0;
        }
    }
    ctx->pc = 0x7C319Cu;
    // 0x7c319c: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x7c319cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7c31a0:
    // 0x7c31a0: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x7c31a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c31a4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7c31a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c31a8: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c31ac: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c31acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c31b0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x7c31b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c31b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7c31b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c31b8: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x7c31b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x7c31bc: 0xc22023  subu        $a0, $a2, $v0
    ctx->pc = 0x7c31bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c31c0: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C31C0u;
    {
        const bool branch_taken_0x7c31c0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7C31C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C31C0u;
        // 0x7c31c4: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c31c0) {
            ctx->pc = 0x7C31D0u;
            goto label_7c31d0;
        }
    }
    ctx->pc = 0x7C31C8u;
    // 0x7c31c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C31C8u;
    {
        const bool branch_taken_0x7c31c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C31CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C31C8u;
        // 0x7c31cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c31c8) {
            ctx->pc = 0x7C31D8u;
            goto label_7c31d8;
        }
    }
    ctx->pc = 0x7C31D0u;
label_7c31d0:
    // 0x7c31d0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7c31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7c31d4: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x7c31d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7c31d8:
    // 0x7c31d8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7c31d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c31dc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c31e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c31e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c31e4: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x7c31e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c31e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7c31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c31ec: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x7c31ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
    // 0x7c31f0: 0xc22023  subu        $a0, $a2, $v0
    ctx->pc = 0x7c31f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c31f4: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C31F4u;
    {
        const bool branch_taken_0x7c31f4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7C31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C31F4u;
        // 0x7c31f8: 0x8fa50078  lw          $a1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c31f4) {
            ctx->pc = 0x7C3204u;
            goto label_7c3204;
        }
    }
    ctx->pc = 0x7C31FCu;
    // 0x7c31fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C31FCu;
    {
        const bool branch_taken_0x7c31fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C31FCu;
        // 0x7c3200: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c31fc) {
            ctx->pc = 0x7C320Cu;
            goto label_7c320c;
        }
    }
    ctx->pc = 0x7C3204u;
label_7c3204:
    // 0x7c3204: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7c3204u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7c3208: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7c3208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7c320c:
    // 0x7c320c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x7c320cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3210: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x7c3210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c3214: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x7c3214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x7c3218: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c3218u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c321c: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C321Cu;
    {
        const bool branch_taken_0x7c321c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C321Cu;
        // 0x7c3220: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c321c) {
            ctx->pc = 0x7C322Cu;
            goto label_7c322c;
        }
    }
    ctx->pc = 0x7C3224u;
    // 0x7c3224: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3224u;
    {
        const bool branch_taken_0x7c3224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3224u;
        // 0x7c3228: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3224) {
            ctx->pc = 0x7C3234u;
            goto label_7c3234;
        }
    }
    ctx->pc = 0x7C322Cu;
label_7c322c:
    // 0x7c322c: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c322cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c3230: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c3230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c3234:
    // 0x7c3234: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x7c3234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3238: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x7c3238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7c323c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x7c323cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x7c3240: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c3240u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3244: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3244u;
    {
        const bool branch_taken_0x7c3244 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3244u;
        // 0x7c3248: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3244) {
            ctx->pc = 0x7C3254u;
            goto label_7c3254;
        }
    }
    ctx->pc = 0x7C324Cu;
    // 0x7c324c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C324Cu;
    {
        const bool branch_taken_0x7c324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C324Cu;
        // 0x7c3250: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c324c) {
            ctx->pc = 0x7C325Cu;
            goto label_7c325c;
        }
    }
    ctx->pc = 0x7C3254u;
label_7c3254:
    // 0x7c3254: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c3254u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c3258: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c3258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c325c:
    // 0x7c325c: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7c325cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3260: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x7c3260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c3264: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x7c3264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x7c3268: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c3268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c326c: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C326Cu;
    {
        const bool branch_taken_0x7c326c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C326Cu;
        // 0x7c3270: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c326c) {
            ctx->pc = 0x7C327Cu;
            goto label_7c327c;
        }
    }
    ctx->pc = 0x7C3274u;
    // 0x7c3274: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3274u;
    {
        const bool branch_taken_0x7c3274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3274u;
        // 0x7c3278: 0x833021  addu        $a2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3274) {
            ctx->pc = 0x7C3284u;
            goto label_7c3284;
        }
    }
    ctx->pc = 0x7C327Cu;
label_7c327c:
    // 0x7c327c: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c327cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c3280: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x7c3280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c3284:
    // 0x7c3284: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x7c3284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c3288: 0x3c04ff80  lui         $a0, 0xFF80
    ctx->pc = 0x7c3288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65408 << 16));
    // 0x7c328c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x7c328cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3290: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x7c3290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x7c3294: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7c3294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7c3298: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x7c3298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x7c329c: 0xa33023  subu        $a2, $a1, $v1
    ctx->pc = 0x7c329cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7c32a0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x7c32a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7c32a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C32A4u;
    {
        const bool branch_taken_0x7c32a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C32A4u;
        // 0x7c32a8: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c32a4) {
            ctx->pc = 0x7C32C4u;
            goto label_7c32c4;
        }
    }
    ctx->pc = 0x7C32ACu;
    // 0x7c32ac: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c32acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c32b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c32b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c32b4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c32b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c32b8: 0xa3a30022  sb          $v1, 0x22($sp)
    ctx->pc = 0x7c32b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c32bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c32bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c32c0: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x7c32c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_7c32c4:
    // 0x7c32c4: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C32C4u;
    {
        const bool branch_taken_0x7c32c4 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C32C4u;
        // 0x7c32c8: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c32c4) {
            ctx->pc = 0x7C32D0u;
            goto label_7c32d0;
        }
    }
    ctx->pc = 0x7C32CCu;
    // 0x7c32cc: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7c32ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_7c32d0:
    // 0x7c32d0: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x7c32d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c32d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c32d8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7c32d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c32dc: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x7c32dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x7c32e0: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x7c32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7c32e4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C32E4u;
    {
        const bool branch_taken_0x7c32e4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C32E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C32E4u;
        // 0x7c32e8: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c32e4) {
            ctx->pc = 0x7C32F0u;
            goto label_7c32f0;
        }
    }
    ctx->pc = 0x7C32ECu;
    // 0x7c32ec: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x7c32ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7c32f0:
    // 0x7c32f0: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x7c32f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c32f4: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x7c32f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c32f8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x7c32f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x7c32fc: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x7c32fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3300: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x7c3300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x7c3304: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7c3304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7c3308: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x7c3308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x7c330c: 0xa33023  subu        $a2, $a1, $v1
    ctx->pc = 0x7c330cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7c3310: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7c3310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c3314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C3314u;
    {
        const bool branch_taken_0x7c3314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3314u;
        // 0x7c3318: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3314) {
            ctx->pc = 0x7C332Cu;
            goto label_7c332c;
        }
    }
    ctx->pc = 0x7C331Cu;
    // 0x7c331c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c331cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c3320: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c3320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3324: 0xa3a30032  sb          $v1, 0x32($sp)
    ctx->pc = 0x7c3324u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c3328: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c3328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c332c:
    // 0x7c332c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x7c332cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x7c3330: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C3330u;
    {
        const bool branch_taken_0x7c3330 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3330u;
        // 0x7c3334: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3330) {
            ctx->pc = 0x7C333Cu;
            goto label_7c333c;
        }
    }
    ctx->pc = 0x7C3338u;
    // 0x7c3338: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7c3338u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_7c333c:
    // 0x7c333c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x7c333cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c3340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c3344: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7c3344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c3348: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x7c3348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x7c334c: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x7c334cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7c3350: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C3350u;
    {
        const bool branch_taken_0x7c3350 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3350u;
        // 0x7c3354: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3350) {
            ctx->pc = 0x7C335Cu;
            goto label_7c335c;
        }
    }
    ctx->pc = 0x7C3358u;
    // 0x7c3358: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x7c3358u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7c335c:
    // 0x7c335c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7c335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c3360: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7c3360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3364: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x7c3364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c3368: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x7c3368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x7c336c: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c336cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3370: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3370u;
    {
        const bool branch_taken_0x7c3370 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3370u;
        // 0x7c3374: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3370) {
            ctx->pc = 0x7C3380u;
            goto label_7c3380;
        }
    }
    ctx->pc = 0x7C3378u;
    // 0x7c3378: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3378u;
    {
        const bool branch_taken_0x7c3378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3378u;
        // 0x7c337c: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3378) {
            ctx->pc = 0x7C3388u;
            goto label_7c3388;
        }
    }
    ctx->pc = 0x7C3380u;
label_7c3380:
    // 0x7c3380: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c3380u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c3384: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7c3384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c3388:
    // 0x7c3388: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7c3388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c338c: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x7c338cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c3390: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x7c3390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x7c3394: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x7c3394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c3398: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3398u;
    {
        const bool branch_taken_0x7c3398 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3398u;
        // 0x7c339c: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3398) {
            ctx->pc = 0x7C33A8u;
            goto label_7c33a8;
        }
    }
    ctx->pc = 0x7C33A0u;
    // 0x7c33a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C33A0u;
    {
        const bool branch_taken_0x7c33a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C33A0u;
        // 0x7c33a4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c33a0) {
            ctx->pc = 0x7C33B0u;
            goto label_7c33b0;
        }
    }
    ctx->pc = 0x7C33A8u;
label_7c33a8:
    // 0x7c33a8: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c33ac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7c33acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c33b0:
    // 0x7c33b0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x7c33b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c33b4: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c33b8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c33b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c33bc: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7c33bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c33c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7c33c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c33c4: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x7c33c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x7c33c8: 0xc22023  subu        $a0, $a2, $v0
    ctx->pc = 0x7c33c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c33cc: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C33CCu;
    {
        const bool branch_taken_0x7c33cc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7C33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C33CCu;
        // 0x7c33d0: 0x8fa5007c  lw          $a1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c33cc) {
            ctx->pc = 0x7C33DCu;
            goto label_7c33dc;
        }
    }
    ctx->pc = 0x7C33D4u;
    // 0x7c33d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C33D4u;
    {
        const bool branch_taken_0x7c33d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C33D4u;
        // 0x7c33d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c33d4) {
            ctx->pc = 0x7C33E4u;
            goto label_7c33e4;
        }
    }
    ctx->pc = 0x7C33DCu;
label_7c33dc:
    // 0x7c33dc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7c33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7c33e0: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x7c33e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7c33e4:
    // 0x7c33e4: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x7c33e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7c33e8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c33e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c33ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c33ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c33f0: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7c33f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c33f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7c33f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c33f8: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x7c33f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x7c33fc: 0xc22023  subu        $a0, $a2, $v0
    ctx->pc = 0x7c33fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c3400: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3400u;
    {
        const bool branch_taken_0x7c3400 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7C3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3400u;
        // 0x7c3404: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3400) {
            ctx->pc = 0x7C3410u;
            goto label_7c3410;
        }
    }
    ctx->pc = 0x7C3408u;
    // 0x7c3408: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3408u;
    {
        const bool branch_taken_0x7c3408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3408u;
        // 0x7c340c: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3408) {
            ctx->pc = 0x7C3418u;
            goto label_7c3418;
        }
    }
    ctx->pc = 0x7C3410u;
label_7c3410:
    // 0x7c3410: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7c3410u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7c3414: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7c3414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7c3418:
    // 0x7c3418: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x7c3418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x7c341c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x7c341cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7c3420: 0xc1f0b32  jal         func_7C2CC8
    ctx->pc = 0x7C3420u;
    SET_GPR_U32(ctx, 31, 0x7C3428u);
    ctx->pc = 0x7C3424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3420u;
    // 0x7c3424: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CC8u, 0x7C3420u, 0x7C3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3428u;
label_7c3428:
    // 0x7c3428: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7c3428u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c342c: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x7c342cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x7c3430: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x7C3430u;
    {
        const bool branch_taken_0x7c3430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3430u;
        // 0x7c3434: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3430) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C3438u;
    // 0x7c3438: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7c3438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7c343c: 0x24420410  addiu       $v0, $v0, 0x410
    ctx->pc = 0x7c343cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1040));
    // 0x7c3440: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c3440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c3444: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c3444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c3448: 0x800008  jr          $a0
    ctx->pc = 0x7C3448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C3450u: goto label_7c3450;
            case 0x7C3460u: goto label_7c3460;
            case 0x7C34C0u: goto label_7c34c0;
            case 0x7C34D0u: goto label_7c34d0;
            case 0x7C3530u: goto label_7c3530;
            case 0x7C354Cu: goto label_7c354c;
            case 0x7C355Cu: goto label_7c355c;
            case 0x7C3578u: goto label_7c3578;
            case 0x7C3594u: goto label_7c3594;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3448u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C3450u;
label_7c3450:
    // 0x7c3450: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7c3450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c3454: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c3454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c3458: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x7C3458u;
    {
        const bool branch_taken_0x7c3458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3458u;
        // 0x7c345c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3458) {
            ctx->pc = 0x7C353Cu;
            goto label_7c353c;
        }
    }
    ctx->pc = 0x7C3460u;
label_7c3460:
    // 0x7c3460: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x7c3460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c3464: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x7c3464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x7c3468: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x7c3468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c346c: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7c346cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3470: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x7c3470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c3474: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x7c3474u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c3478: 0x458823  subu        $s1, $v0, $a1
    ctx->pc = 0x7c3478u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7c347c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C347Cu;
    {
        const bool branch_taken_0x7c347c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C347Cu;
        // 0x7c3480: 0xc28021  addu        $s0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c347c) {
            ctx->pc = 0x7C3490u;
            goto label_7c3490;
        }
    }
    ctx->pc = 0x7C3484u;
    // 0x7c3484: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c3484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c3488: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c3488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c348c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x7c348cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c3490:
    // 0x7c3490: 0x93a20021  lbu         $v0, 0x21($sp)
    ctx->pc = 0x7c3490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x7c3494: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3494u;
    {
        const bool branch_taken_0x7c3494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3494u;
        // 0x7c3498: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3494) {
            ctx->pc = 0x7C34A4u;
            goto label_7c34a4;
        }
    }
    ctx->pc = 0x7C349Cu;
    // 0x7c349c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c349cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c34a0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7c34a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7c34a4:
    // 0x7c34a4: 0x93a20022  lbu         $v0, 0x22($sp)
    ctx->pc = 0x7c34a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x7c34a8: 0x50400041  beql        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x7C34A8u;
    {
        const bool branch_taken_0x7c34a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c34a8) {
            ctx->pc = 0x7C34ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C34A8u;
            // 0x7c34ac: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C35B0u;
            goto label_7c35b0;
        }
    }
    ctx->pc = 0x7C34B0u;
    // 0x7c34b0: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c34b4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c34b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c34b8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x7C34B8u;
    {
        const bool branch_taken_0x7c34b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C34B8u;
        // 0x7c34bc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c34b8) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C34C0u;
label_7c34c0:
    // 0x7c34c0: 0x8fb20040  lw          $s2, 0x40($sp)
    ctx->pc = 0x7c34c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c34c4: 0x8fb10044  lw          $s1, 0x44($sp)
    ctx->pc = 0x7c34c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c34c8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x7C34C8u;
    {
        const bool branch_taken_0x7c34c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C34C8u;
        // 0x7c34cc: 0x8fb00048  lw          $s0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c34c8) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C34D0u;
label_7c34d0:
    // 0x7c34d0: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7c34d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c34d4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x7c34d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x7c34d8: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x7c34d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c34dc: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x7c34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x7c34e0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x7c34e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c34e4: 0xc29021  addu        $s2, $a2, $v0
    ctx->pc = 0x7c34e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c34e8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x7c34e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c34ec: 0xa78823  subu        $s1, $a1, $a3
    ctx->pc = 0x7c34ecu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7c34f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C34F0u;
    {
        const bool branch_taken_0x7c34f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C34F0u;
        // 0x7c34f4: 0x858023  subu        $s0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c34f0) {
            ctx->pc = 0x7C3504u;
            goto label_7c3504;
        }
    }
    ctx->pc = 0x7C34F8u;
    // 0x7c34f8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c34f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c34fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c34fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3500: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x7c3500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c3504:
    // 0x7c3504: 0x93a20031  lbu         $v0, 0x31($sp)
    ctx->pc = 0x7c3504u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x7c3508: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3508u;
    {
        const bool branch_taken_0x7c3508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3508u;
        // 0x7c350c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3508) {
            ctx->pc = 0x7C3518u;
            goto label_7c3518;
        }
    }
    ctx->pc = 0x7C3510u;
    // 0x7c3510: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c3510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3514: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7c3514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7c3518:
    // 0x7c3518: 0x93a20032  lbu         $v0, 0x32($sp)
    ctx->pc = 0x7c3518u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x7c351c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7C351Cu;
    {
        const bool branch_taken_0x7c351c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C351Cu;
        // 0x7c3520: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c351c) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C3524u;
    // 0x7c3524: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c3524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3528: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7C3528u;
    {
        const bool branch_taken_0x7c3528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3528u;
        // 0x7c352c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3528) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C3530u;
label_7c3530:
    // 0x7c3530: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7c3530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c3534: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c3534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c3538: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c3538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_7c353c:
    // 0x7c353c: 0x8fb10044  lw          $s1, 0x44($sp)
    ctx->pc = 0x7c353cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3540: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7c3540u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c3544: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7C3544u;
    {
        const bool branch_taken_0x7c3544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3544u;
        // 0x7c3548: 0x8fb00048  lw          $s0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3544) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C354Cu;
label_7c354c:
    // 0x7c354c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x7c354cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3550: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c3550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c3554: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C3554u;
    {
        const bool branch_taken_0x7c3554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3554u;
        // 0x7c3558: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3554) {
            ctx->pc = 0x7C3568u;
            goto label_7c3568;
        }
    }
    ctx->pc = 0x7C355Cu;
label_7c355c:
    // 0x7c355c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x7c355cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c3560: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c3560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c3564: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c3564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_7c3568:
    // 0x7c3568: 0x8fb20040  lw          $s2, 0x40($sp)
    ctx->pc = 0x7c3568u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c356c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x7c356cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c3570: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7C3570u;
    {
        const bool branch_taken_0x7c3570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3570u;
        // 0x7c3574: 0x8fb00048  lw          $s0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3570) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C3578u;
label_7c3578:
    // 0x7c3578: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x7c3578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c357c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c357cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c3580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c3580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c3584: 0x8fb20040  lw          $s2, 0x40($sp)
    ctx->pc = 0x7c3584u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c3588: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7c3588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c358c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C358Cu;
    {
        const bool branch_taken_0x7c358c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C358Cu;
        // 0x7c3590: 0x8fb10044  lw          $s1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c358c) {
            ctx->pc = 0x7C35ACu;
            goto label_7c35ac;
        }
    }
    ctx->pc = 0x7C3594u;
label_7c3594:
    // 0x7c3594: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x7c3594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x7c3598: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7c3598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7c359c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c359cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c35a0: 0x8fb20040  lw          $s2, 0x40($sp)
    ctx->pc = 0x7c35a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c35a4: 0x8fb10044  lw          $s1, 0x44($sp)
    ctx->pc = 0x7c35a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7c35a8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7c35a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c35ac:
    // 0x7c35ac: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x7c35acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_7c35b0:
    // 0x7c35b0: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x7c35b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x7c35b4: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x7c35b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x7c35b8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7c35b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7c35bc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7c35bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7c35c0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7c35c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7c35c4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7c35c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7c35c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x7c35c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7c35cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C35CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C35CCu;
        // 0x7c35d0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C35CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C35D4u;
    // 0x7c35d4: 0x0  nop
    ctx->pc = 0x7c35d4u;
    // NOP
}
