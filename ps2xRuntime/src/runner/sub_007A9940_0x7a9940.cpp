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

// Function: sub_007A9940
// Address: 0x7a9940 - 0x7a9ab8
void sub_007A9940_0x7a9940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9940_0x7a9940");
#endif

    switch (ctx->pc) {
        case 0x7a9960u: goto label_7a9960;
        case 0x7a9998u: goto label_7a9998;
        case 0x7a99b8u: goto label_7a99b8;
        case 0x7a99e0u: goto label_7a99e0;
        case 0x7a9a3cu: goto label_7a9a3c;
        default: break;
    }

    ctx->pc = 0x7a9940u;

    // 0x7a9940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a9940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a9944: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7a9944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9948: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x7a9948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x7a994c: 0x95020132  lhu         $v0, 0x132($t0)
    ctx->pc = 0x7a994cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 306)));
    // 0x7a9950: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A9950u;
    {
        const bool branch_taken_0x7a9950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9950u;
        // 0x7a9954: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9950) {
            ctx->pc = 0x7A9974u;
            goto label_7a9974;
        }
    }
    ctx->pc = 0x7A9958u;
    // 0x7a9958: 0x25030132  addiu       $v1, $t0, 0x132
    ctx->pc = 0x7a9958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 306));
    // 0x7a995c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x7a995cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_7a9960:
    // 0x7a9960: 0x5200051  bltz        $t1, . + 4 + (0x51 << 2)
    ctx->pc = 0x7A9960u;
    {
        const bool branch_taken_0x7a9960 = (GPR_S32(ctx, 9) < 0);
        ctx->pc = 0x7A9964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9960u;
        // 0x7a9964: 0x2463ff9c  addiu       $v1, $v1, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9960) {
            ctx->pc = 0x7A9AA8u;
            goto label_7a9aa8;
        }
    }
    ctx->pc = 0x7A9968u;
    // 0x7a9968: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a9968u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a996c: 0x5040fffc  beql        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7A996Cu;
    {
        const bool branch_taken_0x7a996c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a996c) {
            ctx->pc = 0x7A9970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A996Cu;
            // 0x7a9970: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9960;
        }
    }
    ctx->pc = 0x7A9974u;
label_7a9974:
    // 0x7a9974: 0x1920004d  blez        $t1, . + 4 + (0x4D << 2)
    ctx->pc = 0x7A9974u;
    {
        const bool branch_taken_0x7a9974 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x7A9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9974u;
        // 0x7a9978: 0x7bb00000  lq          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9974) {
            ctx->pc = 0x7A9AACu;
            goto label_7a9aac;
        }
    }
    ctx->pc = 0x7A997Cu;
    // 0x7a997c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7a997cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9980: 0x169182a  slt         $v1, $t3, $t1
    ctx->pc = 0x7a9980u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a9984: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x7A9984u;
    {
        const bool branch_taken_0x7a9984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9984) {
            ctx->pc = 0x7A9AACu;
            goto label_7a9aac;
        }
    }
    ctx->pc = 0x7A998Cu;
    // 0x7a998c: 0x250c0006  addiu       $t4, $t0, 0x6
    ctx->pc = 0x7a998cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x7a9990: 0x95820000  lhu         $v0, 0x0($t4)
    ctx->pc = 0x7a9990u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x7a9994: 0x0  nop
    ctx->pc = 0x7a9994u;
    // NOP
label_7a9998:
    // 0x7a9998: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x7A9998u;
    {
        const bool branch_taken_0x7a9998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9998) {
            ctx->pc = 0x7A999Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9998u;
            // 0x7a999c: 0x258c0064  addiu       $t4, $t4, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9A98u;
            goto label_7a9a98;
        }
    }
    ctx->pc = 0x7A99A0u;
    // 0x7a99a0: 0x1169003b  beq         $t3, $t1, . + 4 + (0x3B << 2)
    ctx->pc = 0x7A99A0u;
    {
        const bool branch_taken_0x7a99a0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 9));
        ctx->pc = 0x7A99A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A99A0u;
        // 0x7a99a4: 0x252dffff  addiu       $t5, $t1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a99a0) {
            ctx->pc = 0x7A9A90u;
            goto label_7a9a90;
        }
    }
    ctx->pc = 0x7A99A8u;
    // 0x7a99a8: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x7A99A8u;
    {
        const bool branch_taken_0x7a99a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A99A8u;
        // 0x7a99ac: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a99a8) {
            ctx->pc = 0x7A9A90u;
            goto label_7a9a90;
        }
    }
    ctx->pc = 0x7A99B0u;
    // 0x7a99b0: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x7a99b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7a99b4: 0x0  nop
    ctx->pc = 0x7a99b4u;
    // NOP
label_7a99b8:
    // 0x7a99b8: 0xca1018  mult        $v0, $a2, $t2
    ctx->pc = 0x7a99b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a99bc: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x7a99bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7a99c0: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x7a99c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7a99c4: 0x24830068  addiu       $v1, $a0, 0x68
    ctx->pc = 0x7a99c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x7a99c8: 0x651025  or          $v0, $v1, $a1
    ctx->pc = 0x7a99c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7a99cc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7a99ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7a99d0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A99D0u;
    {
        const bool branch_taken_0x7a99d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A99D0u;
        // 0x7a99d4: 0x248200c8  addiu       $v0, $a0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a99d0) {
            ctx->pc = 0x7A9A34u;
            goto label_7a9a34;
        }
    }
    ctx->pc = 0x7A99D8u;
    // 0x7a99d8: 0x2507000c  addiu       $a3, $t0, 0xC
    ctx->pc = 0x7a99d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7a99dc: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x7a99dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7a99e0:
    // 0x7a99e0: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x7a99e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7a99e4: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x7a99e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7a99e8: 0x686e000f  ldl         $t6, 0xF($v1)
    ctx->pc = 0x7a99e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x7a99ec: 0x6c6e0008  ldr         $t6, 0x8($v1)
    ctx->pc = 0x7a99ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x7a99f0: 0x686f0017  ldl         $t7, 0x17($v1)
    ctx->pc = 0x7a99f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x7a99f4: 0x6c6f0010  ldr         $t7, 0x10($v1)
    ctx->pc = 0x7a99f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x7a99f8: 0x6870001f  ldl         $s0, 0x1F($v1)
    ctx->pc = 0x7a99f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x7a99fc: 0x6c700018  ldr         $s0, 0x18($v1)
    ctx->pc = 0x7a99fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x7a9a00: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x7a9a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a04: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x7a9a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a08: 0xb0ae000f  sdl         $t6, 0xF($a1)
    ctx->pc = 0x7a9a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a0c: 0xb4ae0008  sdr         $t6, 0x8($a1)
    ctx->pc = 0x7a9a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a10: 0xb0af0017  sdl         $t7, 0x17($a1)
    ctx->pc = 0x7a9a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a14: 0xb4af0010  sdr         $t7, 0x10($a1)
    ctx->pc = 0x7a9a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a18: 0xb0b0001f  sdl         $s0, 0x1F($a1)
    ctx->pc = 0x7a9a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a1c: 0xb4b00018  sdr         $s0, 0x18($a1)
    ctx->pc = 0x7a9a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a9a20: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7a9a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7a9a24: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A9A24u;
    {
        const bool branch_taken_0x7a9a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9A24u;
        // 0x7a9a28: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9a24) {
            ctx->pc = 0x7A99E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a99e0;
        }
    }
    ctx->pc = 0x7A9A2Cu;
    // 0x7a9a2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7A9A2Cu;
    {
        const bool branch_taken_0x7a9a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9A2Cu;
        // 0x7a9a30: 0x8a1018  mult        $v0, $a0, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9a2c) {
            ctx->pc = 0x7A9A6Cu;
            goto label_7a9a6c;
        }
    }
    ctx->pc = 0x7A9A34u;
label_7a9a34:
    // 0x7a9a34: 0x2507000c  addiu       $a3, $t0, 0xC
    ctx->pc = 0x7a9a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7a9a38: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x7a9a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7a9a3c:
    // 0x7a9a3c: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x7a9a3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a9a40: 0xdc6e0008  ld          $t6, 0x8($v1)
    ctx->pc = 0x7a9a40u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7a9a44: 0xdc6f0010  ld          $t7, 0x10($v1)
    ctx->pc = 0x7a9a44u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7a9a48: 0xdc700018  ld          $s0, 0x18($v1)
    ctx->pc = 0x7a9a48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7a9a4c: 0xfca60000  sd          $a2, 0x0($a1)
    ctx->pc = 0x7a9a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 6));
    // 0x7a9a50: 0xfcae0008  sd          $t6, 0x8($a1)
    ctx->pc = 0x7a9a50u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 14));
    // 0x7a9a54: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x7a9a54u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x7a9a58: 0xfcb00018  sd          $s0, 0x18($a1)
    ctx->pc = 0x7a9a58u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 16));
    // 0x7a9a5c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7a9a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7a9a60: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A9A60u;
    {
        const bool branch_taken_0x7a9a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9A60u;
        // 0x7a9a64: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9a60) {
            ctx->pc = 0x7A9A3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9a3c;
        }
    }
    ctx->pc = 0x7A9A68u;
    // 0x7a9a68: 0x8a1018  mult        $v0, $a0, $t2
    ctx->pc = 0x7a9a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7a9a6c:
    // 0x7a9a6c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7a9a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a9a70: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x7a9a70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x7a9a74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7a9a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9a78: 0xc9202a  slt         $a0, $a2, $t1
    ctx->pc = 0x7a9a78u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a9a7c: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x7a9a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7a9a80: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a9a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a9a84: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x7a9a84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a9a88: 0x1480ffcb  bnez        $a0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x7A9A88u;
    {
        const bool branch_taken_0x7a9a88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9A88u;
        // 0x7a9a8c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9a88) {
            ctx->pc = 0x7A99B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a99b8;
        }
    }
    ctx->pc = 0x7A9A90u;
label_7a9a90:
    // 0x7a9a90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A9A90u;
    {
        const bool branch_taken_0x7a9a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9A90u;
        // 0x7a9a94: 0x1a0482d  daddu       $t1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9a90) {
            ctx->pc = 0x7A9A9Cu;
            goto label_7a9a9c;
        }
    }
    ctx->pc = 0x7A9A98u;
label_7a9a98:
    // 0x7a9a98: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x7a9a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_7a9a9c:
    // 0x7a9a9c: 0x169182a  slt         $v1, $t3, $t1
    ctx->pc = 0x7a9a9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a9aa0: 0x5460ffbd  bnel        $v1, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x7A9AA0u;
    {
        const bool branch_taken_0x7a9aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9aa0) {
            ctx->pc = 0x7A9AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9AA0u;
            // 0x7a9aa4: 0x95820000  lhu         $v0, 0x0($t4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9998;
        }
    }
    ctx->pc = 0x7A9AA8u;
label_7a9aa8:
    // 0x7a9aa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x7a9aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_7a9aac:
    // 0x7a9aac: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9AACu;
        // 0x7a9ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9AB4u;
    // 0x7a9ab4: 0x0  nop
    ctx->pc = 0x7a9ab4u;
    // NOP
}
