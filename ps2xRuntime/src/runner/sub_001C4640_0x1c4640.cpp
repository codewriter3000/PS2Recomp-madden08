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

// Function: sub_001C4640
// Address: 0x1c4640 - 0x1c4a00
void sub_001C4640_0x1c4640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4640_0x1c4640");
#endif

    switch (ctx->pc) {
        case 0x1c46acu: goto label_1c46ac;
        case 0x1c4728u: goto label_1c4728;
        case 0x1c476cu: goto label_1c476c;
        case 0x1c47c0u: goto label_1c47c0;
        case 0x1c48e0u: goto label_1c48e0;
        case 0x1c48fcu: goto label_1c48fc;
        case 0x1c4910u: goto label_1c4910;
        case 0x1c4984u: goto label_1c4984;
        case 0x1c49a4u: goto label_1c49a4;
        default: break;
    }

    ctx->pc = 0x1c4640u;

    // 0x1c4640: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1c4640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1c4644: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1c4644u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1c4648: 0x2443f1c8  addiu       $v1, $v0, -0xE38
    ctx->pc = 0x1c4648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963656));
    // 0x1c464c: 0xac44f1c8  sw          $a0, -0xE38($v0)
    ctx->pc = 0x1c464cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x93F1C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F1C8u, _value); } while (0);
    // 0x1c4650: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1c4650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1c4654: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1c4654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x1c4658: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1c4658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x1c465c: 0xe31025  or          $v0, $a3, $v1
    ctx->pc = 0x1c465cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1c4660: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1c4660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1c4664: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c4664u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4668: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1c4668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1c466c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1c466cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4670: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1c4670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1c4674: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c4674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c4678: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1c4678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1c467c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C467Cu;
    {
        const bool branch_taken_0x1c467c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C467Cu;
        // 0x1c4680: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c467c) {
            ctx->pc = 0x1C4700u;
            goto label_1c4700;
        }
    }
    ctx->pc = 0x1C4684u;
    // 0x1c4684: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x1c4684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1c4688: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1c4688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1c468c: 0x25050040  addiu       $a1, $t0, 0x40
    ctx->pc = 0x1c468cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x1c4690: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1c4690u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c4694: 0x27aa0048  addiu       $t2, $sp, 0x48
    ctx->pc = 0x1c4694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1c4698: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x1c4698u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c469c: 0x27ac000c  addiu       $t4, $sp, 0xC
    ctx->pc = 0x1c469cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1c46a0: 0x3c0d0088  lui         $t5, 0x88
    ctx->pc = 0x1c46a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)136 << 16));
    // 0x1c46a4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x1c46a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x1c46a8: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x1c46a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
label_1c46ac:
    // 0x1c46ac: 0x68e60007  ldl         $a2, 0x7($a3)
    ctx->pc = 0x1c46acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1c46b0: 0x6ce60000  ldr         $a2, 0x0($a3)
    ctx->pc = 0x1c46b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1c46b4: 0x68ee000f  ldl         $t6, 0xF($a3)
    ctx->pc = 0x1c46b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x1c46b8: 0x6cee0008  ldr         $t6, 0x8($a3)
    ctx->pc = 0x1c46b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x1c46bc: 0x68ef0017  ldl         $t7, 0x17($a3)
    ctx->pc = 0x1c46bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1c46c0: 0x6cef0010  ldr         $t7, 0x10($a3)
    ctx->pc = 0x1c46c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1c46c4: 0x68f1001f  ldl         $s1, 0x1F($a3)
    ctx->pc = 0x1c46c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x1c46c8: 0x6cf10018  ldr         $s1, 0x18($a3)
    ctx->pc = 0x1c46c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x1c46cc: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x1c46ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46d0: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x1c46d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46d4: 0xb06e000f  sdl         $t6, 0xF($v1)
    ctx->pc = 0x1c46d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46d8: 0xb46e0008  sdr         $t6, 0x8($v1)
    ctx->pc = 0x1c46d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46dc: 0xb06f0017  sdl         $t7, 0x17($v1)
    ctx->pc = 0x1c46dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46e0: 0xb46f0010  sdr         $t7, 0x10($v1)
    ctx->pc = 0x1c46e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46e4: 0xb071001f  sdl         $s1, 0x1F($v1)
    ctx->pc = 0x1c46e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46e8: 0xb4710018  sdr         $s1, 0x18($v1)
    ctx->pc = 0x1c46e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c46ec: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1c46ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1c46f0: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1C46F0u;
    {
        const bool branch_taken_0x1c46f0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C46F0u;
        // 0x1c46f4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c46f0) {
            ctx->pc = 0x1C46ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c46ac;
        }
    }
    ctx->pc = 0x1C46F8u;
    // 0x1c46f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1C46F8u;
    {
        const bool branch_taken_0x1c46f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C46F8u;
        // 0x1c46fc: 0x2484f210  addiu       $a0, $a0, -0xDF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c46f8) {
            ctx->pc = 0x1C4758u;
            goto label_1c4758;
        }
    }
    ctx->pc = 0x1C4700u;
label_1c4700:
    // 0x1c4700: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x1c4700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1c4704: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1c4704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1c4708: 0x25050040  addiu       $a1, $t0, 0x40
    ctx->pc = 0x1c4708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x1c470c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1c470cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c4710: 0x27aa0048  addiu       $t2, $sp, 0x48
    ctx->pc = 0x1c4710u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1c4714: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x1c4714u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c4718: 0x27ac000c  addiu       $t4, $sp, 0xC
    ctx->pc = 0x1c4718u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1c471c: 0x3c0d0088  lui         $t5, 0x88
    ctx->pc = 0x1c471cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)136 << 16));
    // 0x1c4720: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x1c4720u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x1c4724: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x1c4724u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
label_1c4728:
    // 0x1c4728: 0xdce60000  ld          $a2, 0x0($a3)
    ctx->pc = 0x1c4728u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c472c: 0xdcee0008  ld          $t6, 0x8($a3)
    ctx->pc = 0x1c472cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1c4730: 0xdcef0010  ld          $t7, 0x10($a3)
    ctx->pc = 0x1c4730u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1c4734: 0xdcf10018  ld          $s1, 0x18($a3)
    ctx->pc = 0x1c4734u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1c4738: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x1c4738u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x1c473c: 0xfc6e0008  sd          $t6, 0x8($v1)
    ctx->pc = 0x1c473cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 14));
    // 0x1c4740: 0xfc6f0010  sd          $t7, 0x10($v1)
    ctx->pc = 0x1c4740u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 15));
    // 0x1c4744: 0xfc710018  sd          $s1, 0x18($v1)
    ctx->pc = 0x1c4744u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 17));
    // 0x1c4748: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1c4748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1c474c: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C474Cu;
    {
        const bool branch_taken_0x1c474c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C474Cu;
        // 0x1c4750: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c474c) {
            ctx->pc = 0x1C4728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c4728;
        }
    }
    ctx->pc = 0x1C4754u;
    // 0x1c4754: 0x2484f210  addiu       $a0, $a0, -0xDF0
    ctx->pc = 0x1c4754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963728));
label_1c4758:
    // 0x1c4758: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1c4758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c475c: 0x1041025  or          $v0, $t0, $a0
    ctx->pc = 0x1c475cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1c4760: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c4760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c4764: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C4764u;
    {
        const bool branch_taken_0x1c4764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4764u;
        // 0x1c4768: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4764) {
            ctx->pc = 0x1C47C0u;
            goto label_1c47c0;
        }
    }
    ctx->pc = 0x1C476Cu;
label_1c476c:
    // 0x1c476c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x1c476cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1c4770: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x1c4770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1c4774: 0x6903000f  ldl         $v1, 0xF($t0)
    ctx->pc = 0x1c4774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1c4778: 0x6d030008  ldr         $v1, 0x8($t0)
    ctx->pc = 0x1c4778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1c477c: 0x69060017  ldl         $a2, 0x17($t0)
    ctx->pc = 0x1c477cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1c4780: 0x6d060010  ldr         $a2, 0x10($t0)
    ctx->pc = 0x1c4780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1c4784: 0x6907001f  ldl         $a3, 0x1F($t0)
    ctx->pc = 0x1c4784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1c4788: 0x6d070018  ldr         $a3, 0x18($t0)
    ctx->pc = 0x1c4788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1c478c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1c478cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c4790: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1c4790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c4794: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x1c4794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c4798: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x1c4798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c479c: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x1c479cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c47a0: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x1c47a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c47a4: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x1c47a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c47a8: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x1c47a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c47ac: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x1c47acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x1c47b0: 0x1505ffee  bne         $t0, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1C47B0u;
    {
        const bool branch_taken_0x1c47b0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C47B0u;
        // 0x1c47b4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c47b0) {
            ctx->pc = 0x1C476Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c476c;
        }
    }
    ctx->pc = 0x1C47B8u;
    // 0x1c47b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1C47B8u;
    {
        const bool branch_taken_0x1c47b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c47b8) {
            ctx->pc = 0x1C47ECu;
            goto label_1c47ec;
        }
    }
    ctx->pc = 0x1C47C0u;
label_1c47c0:
    // 0x1c47c0: 0xdd0e0000  ld          $t6, 0x0($t0)
    ctx->pc = 0x1c47c0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c47c4: 0xdd0f0008  ld          $t7, 0x8($t0)
    ctx->pc = 0x1c47c4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c47c8: 0xdd110010  ld          $s1, 0x10($t0)
    ctx->pc = 0x1c47c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1c47cc: 0xdd020018  ld          $v0, 0x18($t0)
    ctx->pc = 0x1c47ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1c47d0: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x1c47d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x1c47d4: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x1c47d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x1c47d8: 0xfc910010  sd          $s1, 0x10($a0)
    ctx->pc = 0x1c47d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 17));
    // 0x1c47dc: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x1c47dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x1c47e0: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x1c47e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x1c47e4: 0x1505fff6  bne         $t0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C47E4u;
    {
        const bool branch_taken_0x1c47e4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C47E4u;
        // 0x1c47e8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c47e4) {
            ctx->pc = 0x1C47C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c47c0;
        }
    }
    ctx->pc = 0x1C47ECu;
label_1c47ec:
    // 0x1c47ec: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1c47ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c47f0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1c47f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1c47f4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c47f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1c47f8: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1c47f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1c47fc: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x1c47fcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x1c4800: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c4800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c4804: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1c4804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1c4808: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1c4808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1c480c: 0xad240010  sw          $a0, 0x10($t1)
    ctx->pc = 0x1c480cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 4));
    // 0x1c4810: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1c4810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1c4814: 0xad2a0008  sw          $t2, 0x8($t1)
    ctx->pc = 0x1c4814u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 10));
    // 0x1c4818: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c4818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c481c: 0xad2b0018  sw          $t3, 0x18($t1)
    ctx->pc = 0x1c481cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 11));
    // 0x1c4820: 0x340498a0  ori         $a0, $zero, 0x98A0
    ctx->pc = 0x1c4820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1c4824: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1c4824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1c4828: 0x3484828c  ori         $a0, $a0, 0x828C
    ctx->pc = 0x1c4828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33420);
    // 0x1c482c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1c482cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1c4830: 0x34848890  ori         $a0, $a0, 0x8890
    ctx->pc = 0x1c4830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34960);
    // 0x1c4834: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1c4834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1c4838: 0x34844146  ori         $a0, $a0, 0x4146
    ctx->pc = 0x1c4838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16710);
    // 0x1c483c: 0xad430020  sw          $v1, 0x20($t2)
    ctx->pc = 0x1c483cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 3));
    // 0x1c4840: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1c4840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c4844: 0xffa40050  sd          $a0, 0x50($sp)
    ctx->pc = 0x1c4844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 4));
    // 0x1c4848: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1c4848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1c484c: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x1c484cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x1c4850: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1c4850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1c4854: 0xad460010  sw          $a2, 0x10($t2)
    ctx->pc = 0x1c4854u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 6));
    // 0x1c4858: 0x340498a0  ori         $a0, $zero, 0x98A0
    ctx->pc = 0x1c4858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1c485c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1c485cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1c4860: 0x3484828c  ori         $a0, $a0, 0x828C
    ctx->pc = 0x1c4860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33420);
    // 0x1c4864: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1c4864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1c4868: 0x34848e92  ori         $a0, $a0, 0x8E92
    ctx->pc = 0x1c4868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36498);
    // 0x1c486c: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1c486cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1c4870: 0x34844650  ori         $a0, $a0, 0x4650
    ctx->pc = 0x1c4870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18000);
    // 0x1c4874: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1c4874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1c4878: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x1c4878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x1c487c: 0xad620020  sw          $v0, 0x20($t3)
    ctx->pc = 0x1c487cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 2));
    // 0x1c4880: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1c4880u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1c4884: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x1c4884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x1c4888: 0x34634146  ori         $v1, $v1, 0x4146
    ctx->pc = 0x1c4888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16710);
    // 0x1c488c: 0xffa40078  sd          $a0, 0x78($sp)
    ctx->pc = 0x1c488cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 4));
    // 0x1c4890: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c4890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c4894: 0xad660010  sw          $a2, 0x10($t3)
    ctx->pc = 0x1c4894u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 6));
    // 0x1c4898: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1c4898u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1c489c: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x1c489cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x1c48a0: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1c48a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
    // 0x1c48a4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1c48a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1c48a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c48a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48ac: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1c48acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1c48b0: 0x25a83a10  addiu       $t0, $t5, 0x3A10
    ctx->pc = 0x1c48b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 14864));
    // 0x1c48b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1c48b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1c48b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c48b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48bc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1c48bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1c48c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c48c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48c4: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x1c48c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x1c48c8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1c48c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48cc: 0xad820004  sw          $v0, 0x4($t4)
    ctx->pc = 0x1c48ccu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 2));
    // 0x1c48d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c48d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c48d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48d8: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1C48D8u;
    SET_GPR_U32(ctx, 31, 0x1C48E0u);
    ctx->pc = 0x1C48DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C48D8u;
    // 0x1c48dc: 0x34e74953  ori         $a3, $a3, 0x4953 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18771);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1C48D8u, 0x1C48E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48E0u;
label_1c48e0:
    // 0x1c48e0: 0x2610f1cc  addiu       $s0, $s0, -0xE34
    ctx->pc = 0x1c48e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963660));
    // 0x1c48e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c48e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48e8: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c48e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c48ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c48ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48f0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1c48f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c48f4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C48F4u;
    SET_GPR_U32(ctx, 31, 0x1C48FCu);
    ctx->pc = 0x1C48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C48F4u;
    // 0x1c48f8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C48F4u, 0x1C48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48FCu;
label_1c48fc:
    // 0x1c48fc: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x1c48fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x1c4900: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c4900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c4904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c4904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4908: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C4908u;
    SET_GPR_U32(ctx, 31, 0x1C4910u);
    ctx->pc = 0x1C490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4908u;
    // 0x1c490c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C4908u, 0x1C4910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4910u;
label_1c4910:
    // 0x1c4910: 0x26633a90  addiu       $v1, $s3, 0x3A90
    ctx->pc = 0x1c4910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 14992));
    // 0x1c4914: 0xae603a90  sw          $zero, 0x3A90($s3)
    ctx->pc = 0x1c4914u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 14992), GPR_U32(ctx, 0));
    // 0x1c4918: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x1c4918u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x1c491c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c491cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4920: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1c4920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1c4924: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4924u;
    {
        const bool branch_taken_0x1c4924 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4924u;
        // 0x1c4928: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4924) {
            ctx->pc = 0x1C4948u;
            goto label_1c4948;
        }
    }
    ctx->pc = 0x1C492Cu;
    // 0x1c492c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c4930: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4930u;
    {
        const bool branch_taken_0x1c4930 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4930u;
        // 0x1c4934: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4930) {
            ctx->pc = 0x1C4948u;
            goto label_1c4948;
        }
    }
    ctx->pc = 0x1C4938u;
    // 0x1c4938: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4938u;
    {
        const bool branch_taken_0x1c4938 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4938u;
        // 0x1c493c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4938) {
            ctx->pc = 0x1C4948u;
            goto label_1c4948;
        }
    }
    ctx->pc = 0x1C4940u;
    // 0x1c4940: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4940u;
    {
        const bool branch_taken_0x1c4940 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C4944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4940u;
        // 0x1c4944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4940) {
            ctx->pc = 0x1C4950u;
            goto label_1c4950;
        }
    }
    ctx->pc = 0x1C4948u;
label_1c4948:
    // 0x1c4948: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c4948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c494c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c494cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4950:
    // 0x1c4950: 0x14820015  bne         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C4950u;
    {
        const bool branch_taken_0x1c4950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4950) {
            ctx->pc = 0x1C49A8u;
            goto label_1c49a8;
        }
    }
    ctx->pc = 0x1C4958u;
    // 0x1c4958: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c4958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c495c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c495cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c4960: 0x1282000a  beq         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C4960u;
    {
        const bool branch_taken_0x1c4960 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4960u;
        // 0x1c4964: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4960) {
            ctx->pc = 0x1C498Cu;
            goto label_1c498c;
        }
    }
    ctx->pc = 0x1C4968u;
    // 0x1c4968: 0x26663a90  addiu       $a2, $s3, 0x3A90
    ctx->pc = 0x1c4968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 14992));
    // 0x1c496c: 0x24a51e00  addiu       $a1, $a1, 0x1E00
    ctx->pc = 0x1c496cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7680));
    // 0x1c4970: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1c4970u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4974: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1c4974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c497c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C497Cu;
    SET_GPR_U32(ctx, 31, 0x1C4984u);
    ctx->pc = 0x1C4980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C497Cu;
    // 0x1c4980: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C497Cu, 0x1C4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4984u;
label_1c4984:
    // 0x1c4984: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4984u;
    {
        const bool branch_taken_0x1c4984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4984u;
        // 0x1c4988: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4984) {
            ctx->pc = 0x1C49A8u;
            goto label_1c49a8;
        }
    }
    ctx->pc = 0x1C498Cu;
label_1c498c:
    // 0x1c498c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c498cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c4990: 0x26663a90  addiu       $a2, $s3, 0x3A90
    ctx->pc = 0x1c4990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 14992));
    // 0x1c4994: 0x24a51e60  addiu       $a1, $a1, 0x1E60
    ctx->pc = 0x1c4994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7776));
    // 0x1c4998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c499c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C499Cu;
    SET_GPR_U32(ctx, 31, 0x1C49A4u);
    ctx->pc = 0x1C49A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C499Cu;
    // 0x1c49a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C499Cu, 0x1C49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49A4u;
label_1c49a4:
    // 0x1c49a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c49a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c49a8:
    // 0x1c49a8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C49A8u;
    {
        const bool branch_taken_0x1c49a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C49A8u;
        // 0x1c49ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c49a8) {
            ctx->pc = 0x1C49CCu;
            goto label_1c49cc;
        }
    }
    ctx->pc = 0x1C49B0u;
    // 0x1c49b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c49b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c49b4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C49B4u;
    {
        const bool branch_taken_0x1c49b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C49B4u;
        // 0x1c49b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c49b4) {
            ctx->pc = 0x1C49CCu;
            goto label_1c49cc;
        }
    }
    ctx->pc = 0x1C49BCu;
    // 0x1c49bc: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C49BCu;
    {
        const bool branch_taken_0x1c49bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C49BCu;
        // 0x1c49c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c49bc) {
            ctx->pc = 0x1C49CCu;
            goto label_1c49cc;
        }
    }
    ctx->pc = 0x1C49C4u;
    // 0x1c49c4: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C49C4u;
    {
        const bool branch_taken_0x1c49c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C49C4u;
        // 0x1c49c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c49c4) {
            ctx->pc = 0x1C49D4u;
            goto label_1c49d4;
        }
    }
    ctx->pc = 0x1C49CCu;
label_1c49cc:
    // 0x1c49cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c49ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c49d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c49d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c49d4:
    // 0x1c49d4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1c49d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c49d8: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x1c49d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x1c49dc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1c49dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c49e0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1c49e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c49e4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1c49e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c49e8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1c49e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c49ec: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1c49ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c49f0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c49f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c49f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C49F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C49F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C49F4u;
        // 0x1c49f8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C49F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C49FCu;
    // 0x1c49fc: 0x0  nop
    ctx->pc = 0x1c49fcu;
    // NOP
}
