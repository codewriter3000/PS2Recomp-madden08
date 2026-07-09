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

// Function: sub_00335988
// Address: 0x335988 - 0x335a70
void sub_00335988_0x335988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335988_0x335988");
#endif

    ctx->pc = 0x335988u;

    // 0x335988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x335988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33598c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x33598cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x335990: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x335990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x335994: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x335994u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x335998: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x335998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x33599c: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x33599cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x3359a0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x3359a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x3359a4: 0x35085180  ori         $t0, $t0, 0x5180
    ctx->pc = 0x3359a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20864);
    // 0x3359a8: 0x93aa0006  lbu         $t2, 0x6($sp)
    ctx->pc = 0x3359a8u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x3359ac: 0x3c0701e1  lui         $a3, 0x1E1
    ctx->pc = 0x3359acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)481 << 16));
    // 0x3359b0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3359b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3359b4: 0x93a60005  lbu         $a2, 0x5($sp)
    ctx->pc = 0x3359b4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x3359b8: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x3359b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3359bc: 0x34e73380  ori         $a3, $a3, 0x3380
    ctx->pc = 0x3359bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13184);
    // 0x3359c0: 0x248dd528  addiu       $t5, $a0, -0x2AD8
    ctx->pc = 0x3359c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956328));
    // 0x3359c4: 0x69a50007  ldl         $a1, 0x7($t5)
    ctx->pc = 0x3359c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3359c8: 0x6da50000  ldr         $a1, 0x0($t5)
    ctx->pc = 0x3359c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3359cc: 0x69ab000f  ldl         $t3, 0xF($t5)
    ctx->pc = 0x3359ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x3359d0: 0x6dab0008  ldr         $t3, 0x8($t5)
    ctx->pc = 0x3359d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x3359d4: 0x69ac0017  ldl         $t4, 0x17($t5)
    ctx->pc = 0x3359d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x3359d8: 0x6dac0010  ldr         $t4, 0x10($t5)
    ctx->pc = 0x3359d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3359dc: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x3359dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3359e0: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x3359e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3359e4: 0xb3ab001f  sdl         $t3, 0x1F($sp)
    ctx->pc = 0x3359e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3359e8: 0xb7ab0018  sdr         $t3, 0x18($sp)
    ctx->pc = 0x3359e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3359ec: 0xb3ac0027  sdl         $t4, 0x27($sp)
    ctx->pc = 0x3359ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3359f0: 0xb7ac0020  sdr         $t4, 0x20($sp)
    ctx->pc = 0x3359f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3359f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3359f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3359f8: 0x93ab0002  lbu         $t3, 0x2($sp)
    ctx->pc = 0x3359f8u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x3359fc: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x3359fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x335a00: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x335a00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x335a04: 0x2562ffff  addiu       $v0, $t3, -0x1
    ctx->pc = 0x335a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x335a08: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x335a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x335a0c: 0x2484f830  addiu       $a0, $a0, -0x7D0
    ctx->pc = 0x335a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965296));
    // 0x335a10: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x335a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x335a14: 0x873818  mult        $a3, $a0, $a3
    ctx->pc = 0x335a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x335a18: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x335a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x335a1c: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x335a1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x335a20: 0xc93018  mult        $a2, $a2, $t1
    ctx->pc = 0x335a20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x335a24: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x335a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x335a28: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x335a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x335a2c: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x335a2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x335a30: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x335a30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x335a34: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x335A34u;
    {
        const bool branch_taken_0x335a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x335A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A34u;
        // 0x335a38: 0x1475021  addu        $t2, $t2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335a34) {
            ctx->pc = 0x335A48u;
            goto label_335a48;
        }
    }
    ctx->pc = 0x335A3Cu;
    // 0x335a3c: 0x2d620003  sltiu       $v0, $t3, 0x3
    ctx->pc = 0x335a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x335a40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x335A40u;
    {
        const bool branch_taken_0x335a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x335A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A40u;
        // 0x335a44: 0x41882  srl         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335a40) {
            ctx->pc = 0x335A50u;
            goto label_335a50;
        }
    }
    ctx->pc = 0x335A48u;
label_335a48:
    // 0x335a48: 0x41082  srl         $v0, $a0, 2
    ctx->pc = 0x335a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
    // 0x335a4c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x335a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_335a50:
    // 0x335a50: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x335a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x335a54: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x335a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x335a58: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x335a58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x335a5c: 0x8a5021  addu        $t2, $a0, $t2
    ctx->pc = 0x335a5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x335a60: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x335a60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335a64: 0x3e00008  jr          $ra
    ctx->pc = 0x335A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A64u;
        // 0x335a68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335A6Cu;
    // 0x335a6c: 0x0  nop
    ctx->pc = 0x335a6cu;
    // NOP
}
