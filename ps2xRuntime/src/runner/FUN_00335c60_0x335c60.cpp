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

// Function: FUN_00335c60
// Address: 0x335c60 - 0x335fc0
void FUN_00335c60_0x335c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00335c60_0x335c60");
#endif

    switch (ctx->pc) {
        case 0x335d00u: goto label_335d00;
        case 0x335d84u: goto label_335d84;
        case 0x335e1cu: goto label_335e1c;
        case 0x335e4cu: goto label_335e4c;
        case 0x335e68u: goto label_335e68;
        case 0x335ee4u: goto label_335ee4;
        case 0x335ef4u: goto label_335ef4;
        case 0x335f08u: goto label_335f08;
        case 0x335f18u: goto label_335f18;
        case 0x335f28u: goto label_335f28;
        case 0x335f38u: goto label_335f38;
        case 0x335f4cu: goto label_335f4c;
        case 0x335f74u: goto label_335f74;
        case 0x335f8cu: goto label_335f8c;
        default: break;
    }

    ctx->pc = 0x335c60u;

    // 0x335c60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x335c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x335c64: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x335c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x335c68: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x335c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x335c6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x335c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c70: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x335c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x335c74: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x335c74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c78: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x335c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x335c7c: 0x2603001c  addiu       $v1, $s0, 0x1C
    ctx->pc = 0x335c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x335c80: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x335c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x335c84: 0xe31025  or          $v0, $a3, $v1
    ctx->pc = 0x335c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x335c88: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x335c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x335c8c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x335c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x335c90: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x335c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x335c94: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x335c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x335c98: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x335c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x335c9c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x335c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x335ca0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x335ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x335ca4: 0x6a840007  ldl         $a0, 0x7($s4)
    ctx->pc = 0x335ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x335ca8: 0x6e840000  ldr         $a0, 0x0($s4)
    ctx->pc = 0x335ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x335cac: 0x6a85000f  ldl         $a1, 0xF($s4)
    ctx->pc = 0x335cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x335cb0: 0x6e850008  ldr         $a1, 0x8($s4)
    ctx->pc = 0x335cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x335cb4: 0xb2040007  sdl         $a0, 0x7($s0)
    ctx->pc = 0x335cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335cb8: 0xb6040000  sdr         $a0, 0x0($s0)
    ctx->pc = 0x335cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335cbc: 0xb205000f  sdl         $a1, 0xF($s0)
    ctx->pc = 0x335cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335cc0: 0xb6050008  sdr         $a1, 0x8($s0)
    ctx->pc = 0x335cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335cc4: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x335cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x335cc8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x335CC8u;
    {
        const bool branch_taken_0x335cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335CC8u;
        // 0x335ccc: 0xae090010  sw          $t1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335cc8) {
            ctx->pc = 0x335D54u;
            goto label_335d54;
        }
    }
    ctx->pc = 0x335CD0u;
    // 0x335cd0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x335cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x335cd4: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x335cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x335cd8: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x335cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x335cdc: 0x26060078  addiu       $a2, $s0, 0x78
    ctx->pc = 0x335cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x335ce0: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x335ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x335ce4: 0x261200bc  addiu       $s2, $s0, 0xBC
    ctx->pc = 0x335ce4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x335ce8: 0x261600cc  addiu       $s6, $s0, 0xCC
    ctx->pc = 0x335ce8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x335cec: 0x26150100  addiu       $s5, $s0, 0x100
    ctx->pc = 0x335cecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x335cf0: 0x26130128  addiu       $s3, $s0, 0x128
    ctx->pc = 0x335cf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x335cf4: 0x26170138  addiu       $s7, $s0, 0x138
    ctx->pc = 0x335cf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    // 0x335cf8: 0x261101b8  addiu       $s1, $s0, 0x1B8
    ctx->pc = 0x335cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    // 0x335cfc: 0x261e00dc  addiu       $fp, $s0, 0xDC
    ctx->pc = 0x335cfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_335d00:
    // 0x335d00: 0x68ea0007  ldl         $t2, 0x7($a3)
    ctx->pc = 0x335d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x335d04: 0x6cea0000  ldr         $t2, 0x0($a3)
    ctx->pc = 0x335d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x335d08: 0x68eb000f  ldl         $t3, 0xF($a3)
    ctx->pc = 0x335d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x335d0c: 0x6ceb0008  ldr         $t3, 0x8($a3)
    ctx->pc = 0x335d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x335d10: 0x68e80017  ldl         $t0, 0x17($a3)
    ctx->pc = 0x335d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x335d14: 0x6ce80010  ldr         $t0, 0x10($a3)
    ctx->pc = 0x335d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x335d18: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x335d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x335d1c: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x335d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x335d20: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x335d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d24: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x335d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d28: 0xb06b000f  sdl         $t3, 0xF($v1)
    ctx->pc = 0x335d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d2c: 0xb46b0008  sdr         $t3, 0x8($v1)
    ctx->pc = 0x335d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d30: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x335d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d34: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x335d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d38: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x335d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d3c: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x335d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335d40: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x335d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x335d44: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x335D44u;
    {
        const bool branch_taken_0x335d44 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x335D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335D44u;
        // 0x335d48: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335d44) {
            ctx->pc = 0x335D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_335d00;
        }
    }
    ctx->pc = 0x335D4Cu;
    // 0x335d4c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x335D4Cu;
    {
        const bool branch_taken_0x335d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335d4c) {
            ctx->pc = 0x335DB0u;
            goto label_335db0;
        }
    }
    ctx->pc = 0x335D54u;
label_335d54:
    // 0x335d54: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x335d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x335d58: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x335d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x335d5c: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x335d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x335d60: 0x26060078  addiu       $a2, $s0, 0x78
    ctx->pc = 0x335d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x335d64: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x335d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x335d68: 0x261200bc  addiu       $s2, $s0, 0xBC
    ctx->pc = 0x335d68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x335d6c: 0x261600cc  addiu       $s6, $s0, 0xCC
    ctx->pc = 0x335d6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x335d70: 0x26150100  addiu       $s5, $s0, 0x100
    ctx->pc = 0x335d70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x335d74: 0x26130128  addiu       $s3, $s0, 0x128
    ctx->pc = 0x335d74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x335d78: 0x26170138  addiu       $s7, $s0, 0x138
    ctx->pc = 0x335d78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    // 0x335d7c: 0x261101b8  addiu       $s1, $s0, 0x1B8
    ctx->pc = 0x335d7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    // 0x335d80: 0x261e00dc  addiu       $fp, $s0, 0xDC
    ctx->pc = 0x335d80u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_335d84:
    // 0x335d84: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x335d84u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x335d88: 0xdceb0008  ld          $t3, 0x8($a3)
    ctx->pc = 0x335d88u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x335d8c: 0xdce80010  ld          $t0, 0x10($a3)
    ctx->pc = 0x335d8cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x335d90: 0xdce90018  ld          $t1, 0x18($a3)
    ctx->pc = 0x335d90u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x335d94: 0xfc6a0000  sd          $t2, 0x0($v1)
    ctx->pc = 0x335d94u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 10));
    // 0x335d98: 0xfc6b0008  sd          $t3, 0x8($v1)
    ctx->pc = 0x335d98u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 11));
    // 0x335d9c: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x335d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x335da0: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x335da0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x335da4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x335da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x335da8: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x335DA8u;
    {
        const bool branch_taken_0x335da8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x335DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335DA8u;
        // 0x335dac: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335da8) {
            ctx->pc = 0x335D84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_335d84;
        }
    }
    ctx->pc = 0x335DB0u;
label_335db0:
    // 0x335db0: 0x68ea0007  ldl         $t2, 0x7($a3)
    ctx->pc = 0x335db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x335db4: 0x6cea0000  ldr         $t2, 0x0($a3)
    ctx->pc = 0x335db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x335db8: 0x68eb000f  ldl         $t3, 0xF($a3)
    ctx->pc = 0x335db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x335dbc: 0x6ceb0008  ldr         $t3, 0x8($a3)
    ctx->pc = 0x335dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x335dc0: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x335dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x335dc4: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x335dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x335dc8: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x335dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335dcc: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x335dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335dd0: 0xb06b000f  sdl         $t3, 0xF($v1)
    ctx->pc = 0x335dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335dd4: 0xb46b0008  sdr         $t3, 0x8($v1)
    ctx->pc = 0x335dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335dd8: 0xb0620017  sdl         $v0, 0x17($v1)
    ctx->pc = 0x335dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335ddc: 0xb4620010  sdr         $v0, 0x10($v1)
    ctx->pc = 0x335ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x335de0: 0xa6000074  sh          $zero, 0x74($s0)
    ctx->pc = 0x335de0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 116), (uint16_t)GPR_U32(ctx, 0));
    // 0x335de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335de8: 0xa4a00002  sh          $zero, 0x2($a1)
    ctx->pc = 0x335de8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x335dec: 0xa6000078  sh          $zero, 0x78($s0)
    ctx->pc = 0x335decu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 120), (uint16_t)GPR_U32(ctx, 0));
    // 0x335df0: 0xa4c00002  sh          $zero, 0x2($a2)
    ctx->pc = 0x335df0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x335df4: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x335df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
    // 0x335df8: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x335df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x335dfc: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x335dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x335e00: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x335e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x335e04: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x335e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x335e08: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x335e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
    // 0x335e0c: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x335e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    // 0x335e10: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x335e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x335e14: 0xc0ccdc6  jal         func_333718
    ctx->pc = 0x335E14u;
    SET_GPR_U32(ctx, 31, 0x335E1Cu);
    ctx->pc = 0x335E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335E14u;
    // 0x335e18: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333718u, 0x335E14u, 0x335E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335E1Cu;
label_335e1c:
    // 0x335e1c: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x335e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x335e20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x335e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e24: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x335e24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x335e28: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x335e28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x335e2c: 0xa60000cc  sh          $zero, 0xCC($s0)
    ctx->pc = 0x335e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 204), (uint16_t)GPR_U32(ctx, 0));
    // 0x335e30: 0xa6c00002  sh          $zero, 0x2($s6)
    ctx->pc = 0x335e30u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x335e34: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x335e34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x335e38: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x335e38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x335e3c: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x335e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x335e40: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x335e40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
    // 0x335e44: 0xc0ccdda  jal         func_333768
    ctx->pc = 0x335E44u;
    SET_GPR_U32(ctx, 31, 0x335E4Cu);
    ctx->pc = 0x335E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335E44u;
    // 0x335e48: 0xae0000fc  sw          $zero, 0xFC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333768u, 0x335E44u, 0x335E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335E4Cu;
label_335e4c:
    // 0x335e4c: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x335e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
    // 0x335e50: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x335e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e54: 0xae000128  sw          $zero, 0x128($s0)
    ctx->pc = 0x335e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 0));
    // 0x335e58: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x335e58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x335e5c: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x335e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x335e60: 0xc0ce270  jal         func_3389C0
    ctx->pc = 0x335E60u;
    SET_GPR_U32(ctx, 31, 0x335E68u);
    ctx->pc = 0x335E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335E60u;
    // 0x335e64: 0xae000134  sw          $zero, 0x134($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3389C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3389C0u, 0x335E60u, 0x335E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335E68u;
label_335e68:
    // 0x335e68: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x335e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
    // 0x335e6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x335e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e70: 0xae000158  sw          $zero, 0x158($s0)
    ctx->pc = 0x335e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 0));
    // 0x335e74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x335e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e78: 0xae00015c  sw          $zero, 0x15C($s0)
    ctx->pc = 0x335e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 0));
    // 0x335e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x335e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e80: 0xae000160  sw          $zero, 0x160($s0)
    ctx->pc = 0x335e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 0));
    // 0x335e84: 0x24050164  addiu       $a1, $zero, 0x164
    ctx->pc = 0x335e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x335e88: 0xae000164  sw          $zero, 0x164($s0)
    ctx->pc = 0x335e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 356), GPR_U32(ctx, 0));
    // 0x335e8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x335e8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e90: 0xae000168  sw          $zero, 0x168($s0)
    ctx->pc = 0x335e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 360), GPR_U32(ctx, 0));
    // 0x335e94: 0xae00016c  sw          $zero, 0x16C($s0)
    ctx->pc = 0x335e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 0));
    // 0x335e98: 0xae000170  sw          $zero, 0x170($s0)
    ctx->pc = 0x335e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 0));
    // 0x335e9c: 0xae000174  sw          $zero, 0x174($s0)
    ctx->pc = 0x335e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 0));
    // 0x335ea0: 0xae0001b8  sw          $zero, 0x1B8($s0)
    ctx->pc = 0x335ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 0));
    // 0x335ea4: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x335ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x335ea8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x335ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x335eac: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x335eacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x335eb0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x335eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x335eb4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x335eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x335eb8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x335eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x335ebc: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x335ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x335ec0: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x335ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x335ec4: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x335ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x335ec8: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x335ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x335ecc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x335eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x335ed0: 0xae0001e8  sw          $zero, 0x1E8($s0)
    ctx->pc = 0x335ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 488), GPR_U32(ctx, 0));
    // 0x335ed4: 0xae0001ec  sw          $zero, 0x1EC($s0)
    ctx->pc = 0x335ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 0));
    // 0x335ed8: 0xae0001f0  sw          $zero, 0x1F0($s0)
    ctx->pc = 0x335ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 496), GPR_U32(ctx, 0));
    // 0x335edc: 0xc0cd04a  jal         func_334128
    ctx->pc = 0x335EDCu;
    SET_GPR_U32(ctx, 31, 0x335EE4u);
    ctx->pc = 0x335EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335EDCu;
    // 0x335ee0: 0xae0001f4  sw          $zero, 0x1F4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334128u, 0x335EDCu, 0x335EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335EE4u;
label_335ee4:
    // 0x335ee4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x335ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x335ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x335ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335eec: 0xc0cd06e  jal         func_3341B8
    ctx->pc = 0x335EECu;
    SET_GPR_U32(ctx, 31, 0x335EF4u);
    ctx->pc = 0x335EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335EECu;
    // 0x335ef0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3341B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3341B8u, 0x335EECu, 0x335EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335EF4u;
label_335ef4:
    // 0x335ef4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x335ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x335ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335efc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x335efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x335f00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x335F00u;
    SET_GPR_U32(ctx, 31, 0x335F08u);
    ctx->pc = 0x335F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F00u;
    // 0x335f04: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x335F00u, 0x335F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F08u;
label_335f08:
    // 0x335f08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x335f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x335F10u;
    SET_GPR_U32(ctx, 31, 0x335F18u);
    ctx->pc = 0x335F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F10u;
    // 0x335f14: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x335F10u, 0x335F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F18u;
label_335f18:
    // 0x335f18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x335f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x335F20u;
    SET_GPR_U32(ctx, 31, 0x335F28u);
    ctx->pc = 0x335F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F20u;
    // 0x335f24: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x335F20u, 0x335F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F28u;
label_335f28:
    // 0x335f28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x335f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x335F30u;
    SET_GPR_U32(ctx, 31, 0x335F38u);
    ctx->pc = 0x335F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F30u;
    // 0x335f34: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x335F30u, 0x335F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F38u;
label_335f38:
    // 0x335f38: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x335f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x335f3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x335F3Cu;
    {
        const bool branch_taken_0x335f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x335F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335F3Cu;
        // 0x335f40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335f3c) {
            ctx->pc = 0x335F4Cu;
            goto label_335f4c;
        }
    }
    ctx->pc = 0x335F44u;
    // 0x335f44: 0xc0ce476  jal         func_3391D8
    ctx->pc = 0x335F44u;
    SET_GPR_U32(ctx, 31, 0x335F4Cu);
    ctx->pc = 0x335F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F44u;
    // 0x335f48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3391D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3391D8u, 0x335F44u, 0x335F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F4Cu;
label_335f4c:
    // 0x335f4c: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x335f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x335f50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x335f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f54: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x335f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x335f58: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x335f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x335f5c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x335f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x335f60: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x335f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x335f64: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x335f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x335f68: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x335f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x335f6c: 0xc0ce492  jal         func_339248
    ctx->pc = 0x335F6Cu;
    SET_GPR_U32(ctx, 31, 0x335F74u);
    ctx->pc = 0x335F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F6Cu;
    // 0x335f70: 0xafa6000c  sw          $a2, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339248u, 0x335F6Cu, 0x335F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F74u;
label_335f74:
    // 0x335f74: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x335f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x335f78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x335f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x335f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335f80: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x335f80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x335f84: 0xc0cdc88  jal         func_337220
    ctx->pc = 0x335F84u;
    SET_GPR_U32(ctx, 31, 0x335F8Cu);
    ctx->pc = 0x335F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F84u;
    // 0x335f88: 0xac490f48  sw          $t1, 0xF48($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 3912), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337220u, 0x335F84u, 0x335F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F8Cu;
label_335f8c:
    // 0x335f8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x335f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x335f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x335f94: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x335f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x335f98: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x335f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x335f9c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x335f9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x335fa0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x335fa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x335fa4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x335fa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x335fa8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x335fa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x335fac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x335facu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x335fb0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x335fb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x335fb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x335fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x335fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x335FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335FB8u;
        // 0x335fbc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335FC0u;
}
