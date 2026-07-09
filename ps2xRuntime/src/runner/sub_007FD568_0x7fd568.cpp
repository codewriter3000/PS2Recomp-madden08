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

// Function: sub_007FD568
// Address: 0x7fd568 - 0x7fd760
void sub_007FD568_0x7fd568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FD568_0x7fd568");
#endif

    switch (ctx->pc) {
        case 0x7fd5f0u: goto label_7fd5f0;
        case 0x7fd67cu: goto label_7fd67c;
        case 0x7fd6d4u: goto label_7fd6d4;
        case 0x7fd718u: goto label_7fd718;
        case 0x7fd730u: goto label_7fd730;
        default: break;
    }

    ctx->pc = 0x7fd568u;

    // 0x7fd568: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7fd568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7fd56c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fd56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fd570: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7fd570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7fd574: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x7fd574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x7fd578: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7fd578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7fd57c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7fd57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd580: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7fd580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7fd584: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7fd584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd588: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7fd588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7fd58c: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x7fd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7fd590: 0x8e2a0020  lw          $t2, 0x20($s1)
    ctx->pc = 0x7fd590u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fd594: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7fd594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7fd598: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7fd598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7fd59c: 0x96260042  lhu         $a2, 0x42($s1)
    ctx->pc = 0x7fd59cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x7fd5a0: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7fd5a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7fd5a4: 0x96270046  lhu         $a3, 0x46($s1)
    ctx->pc = 0x7fd5a4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x7fd5a8: 0x96280048  lhu         $t0, 0x48($s1)
    ctx->pc = 0x7fd5a8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7fd5ac: 0x9229004a  lbu         $t1, 0x4A($s1)
    ctx->pc = 0x7fd5acu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7fd5b0: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x7fd5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fd5b4: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x7fd5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x7fd5b8: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x7fd5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x7fd5bc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7fd5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x7fd5c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7fd5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7fd5c4: 0xa7a60014  sh          $a2, 0x14($sp)
    ctx->pc = 0x7fd5c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x7fd5c8: 0xa7a20016  sh          $v0, 0x16($sp)
    ctx->pc = 0x7fd5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fd5cc: 0xa7a70018  sh          $a3, 0x18($sp)
    ctx->pc = 0x7fd5ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x7fd5d0: 0xa7a8001a  sh          $t0, 0x1A($sp)
    ctx->pc = 0x7fd5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 8));
    // 0x7fd5d4: 0xa3a9001c  sb          $t1, 0x1C($sp)
    ctx->pc = 0x7fd5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x7fd5d8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x7fd5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x7fd5dc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7fd5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7fd5e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7fd5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7fd5e4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FD5E4u;
    {
        const bool branch_taken_0x7fd5e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD5E4u;
        // 0x7fd5e8: 0xa3a0001d  sb          $zero, 0x1D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd5e4) {
            ctx->pc = 0x7FD610u;
            goto label_7fd610;
        }
    }
    ctx->pc = 0x7FD5ECu;
    // 0x7fd5ec: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x7fd5ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
label_7fd5f0:
    // 0x7fd5f0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FD5F0u;
    {
        const bool branch_taken_0x7fd5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd5f0) {
            ctx->pc = 0x7FD5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD5F0u;
            // 0x7fd5f4: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD608u;
            goto label_7fd608;
        }
    }
    ctx->pc = 0x7FD5F8u;
    // 0x7fd5f8: 0x93a2001d  lbu         $v0, 0x1D($sp)
    ctx->pc = 0x7fd5f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x7fd5fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fd5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7fd600: 0xa3a2001d  sb          $v0, 0x1D($sp)
    ctx->pc = 0x7fd600u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fd604: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x7fd604u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fd608:
    // 0x7fd608: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FD608u;
    {
        const bool branch_taken_0x7fd608 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd608) {
            ctx->pc = 0x7FD60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD608u;
            // 0x7fd60c: 0x92020033  lbu         $v0, 0x33($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd5f0;
        }
    }
    ctx->pc = 0x7FD610u;
label_7fd610:
    // 0x7fd610: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fd610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd614: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x7FD614u;
    {
        const bool branch_taken_0x7fd614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd614) {
            ctx->pc = 0x7FD618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD614u;
            // 0x7fd618: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD694u;
            goto label_7fd694;
        }
    }
    ctx->pc = 0x7FD61Cu;
    // 0x7fd61c: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x7fd61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7fd620: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x7fd620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7fd624: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x7fd624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7fd628: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x7fd628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7fd62c: 0x6ba50017  ldl         $a1, 0x17($sp)
    ctx->pc = 0x7fd62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7fd630: 0x6fa50010  ldr         $a1, 0x10($sp)
    ctx->pc = 0x7fd630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7fd634: 0x6ba6001f  ldl         $a2, 0x1F($sp)
    ctx->pc = 0x7fd634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7fd638: 0x6fa60018  ldr         $a2, 0x18($sp)
    ctx->pc = 0x7fd638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7fd63c: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x7fd63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd640: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x7fd640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd644: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x7fd644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd648: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x7fd648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd64c: 0xb0450017  sdl         $a1, 0x17($v0)
    ctx->pc = 0x7fd64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd650: 0xb4450010  sdr         $a1, 0x10($v0)
    ctx->pc = 0x7fd650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd654: 0xb046001f  sdl         $a2, 0x1F($v0)
    ctx->pc = 0x7fd654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd658: 0xb4460018  sdr         $a2, 0x18($v0)
    ctx->pc = 0x7fd658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd65c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fd65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd660: 0x2625004c  addiu       $a1, $s1, 0x4C
    ctx->pc = 0x7fd660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x7fd664: 0x9226004a  lbu         $a2, 0x4A($s1)
    ctx->pc = 0x7fd664u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7fd668: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x7fd668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x7fd66c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fd66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd670: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7fd670u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x7fd674: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FD674u;
    SET_GPR_U32(ctx, 31, 0x7FD67Cu);
    ctx->pc = 0x7FD678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD674u;
    // 0x7fd678: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FD674u, 0x7FD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD67Cu;
label_7fd67c:
    // 0x7fd67c: 0x9223004a  lbu         $v1, 0x4A($s1)
    ctx->pc = 0x7fd67cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7fd680: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fd680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd684: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x7fd684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x7fd688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fd688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fd68c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7fd68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7fd690: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7fd690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_7fd694:
    // 0x7fd694: 0x9223004a  lbu         $v1, 0x4A($s1)
    ctx->pc = 0x7fd694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7fd698: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x7fd698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x7fd69c: 0x96240042  lhu         $a0, 0x42($s1)
    ctx->pc = 0x7fd69cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x7fd6a0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x7fd6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x7fd6a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fd6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fd6a8: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7FD6A8u;
    {
        const bool branch_taken_0x7fd6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD6A8u;
        // 0x7fd6ac: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd6a8) {
            ctx->pc = 0x7FD704u;
            goto label_7fd704;
        }
    }
    ctx->pc = 0x7FD6B0u;
    // 0x7fd6b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fd6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd6b4: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7FD6B4u;
    {
        const bool branch_taken_0x7fd6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd6b4) {
            ctx->pc = 0x7FD6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD6B4u;
            // 0x7fd6b8: 0x96240042  lhu         $a0, 0x42($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD6F0u;
            goto label_7fd6f0;
        }
    }
    ctx->pc = 0x7FD6BCu;
    // 0x7fd6bc: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x7fd6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fd6c0: 0x96220042  lhu         $v0, 0x42($s1)
    ctx->pc = 0x7fd6c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x7fd6c4: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x7fd6c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fd6c8: 0x3012  mflo        $a2
    ctx->pc = 0x7fd6c8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fd6cc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FD6CCu;
    SET_GPR_U32(ctx, 31, 0x7FD6D4u);
    ctx->pc = 0x7FD6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD6CCu;
    // 0x7fd6d0: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FD6CCu, 0x7FD6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD6D4u;
label_7fd6d4:
    // 0x7fd6d4: 0x96240042  lhu         $a0, 0x42($s1)
    ctx->pc = 0x7fd6d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x7fd6d8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7fd6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fd6dc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fd6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd6e0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7fd6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fd6e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fd6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fd6e8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7fd6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x7fd6ec: 0x96240042  lhu         $a0, 0x42($s1)
    ctx->pc = 0x7fd6ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_7fd6f0:
    // 0x7fd6f0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7fd6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fd6f4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x7fd6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7fd6f8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7fd6f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fd6fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fd6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fd700: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x7fd700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
label_7fd704:
    // 0x7fd704: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x7fd704u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fd708: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7FD708u;
    {
        const bool branch_taken_0x7fd708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD708u;
        // 0x7fd70c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd708) {
            ctx->pc = 0x7FD740u;
            goto label_7fd740;
        }
    }
    ctx->pc = 0x7FD710u;
    // 0x7fd710: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x7fd710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x7fd714: 0x0  nop
    ctx->pc = 0x7fd714u;
    // NOP
label_7fd718:
    // 0x7fd718: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FD718u;
    {
        const bool branch_taken_0x7fd718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd718) {
            ctx->pc = 0x7FD71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD718u;
            // 0x7fd71c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD734u;
            goto label_7fd734;
        }
    }
    ctx->pc = 0x7FD720u;
    // 0x7fd720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fd720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd724: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x7fd724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7fd728: 0xc1ff516  jal         func_7FD458
    ctx->pc = 0x7FD728u;
    SET_GPR_U32(ctx, 31, 0x7FD730u);
    ctx->pc = 0x7FD72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD728u;
    // 0x7fd72c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD458u, 0x7FD728u, 0x7FD730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD730u;
label_7fd730:
    // 0x7fd730: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x7fd730u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fd734:
    // 0x7fd734: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7FD734u;
    {
        const bool branch_taken_0x7fd734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd734) {
            ctx->pc = 0x7FD738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD734u;
            // 0x7fd738: 0x92020033  lbu         $v0, 0x33($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd718;
        }
    }
    ctx->pc = 0x7FD73Cu;
    // 0x7fd73c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7fd73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_7fd740:
    // 0x7fd740: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7fd740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fd744: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fd744u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fd748: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7fd748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd74c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7fd74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fd750: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7fd750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fd754: 0x3e00008  jr          $ra
    ctx->pc = 0x7FD754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FD758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD754u;
        // 0x7fd758: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FD75Cu;
    // 0x7fd75c: 0x0  nop
    ctx->pc = 0x7fd75cu;
    // NOP
}
