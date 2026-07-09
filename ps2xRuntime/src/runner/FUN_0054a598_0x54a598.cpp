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

// Function: FUN_0054a598
// Address: 0x54a598 - 0x54a788
void FUN_0054a598_0x54a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a598_0x54a598");
#endif

    switch (ctx->pc) {
        case 0x54a5e0u: goto label_54a5e0;
        case 0x54a61cu: goto label_54a61c;
        case 0x54a67cu: goto label_54a67c;
        case 0x54a6e0u: goto label_54a6e0;
        case 0x54a6ecu: goto label_54a6ec;
        case 0x54a740u: goto label_54a740;
        default: break;
    }

    ctx->pc = 0x54a598u;

    // 0x54a598: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54a59c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54a5a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54a5a4: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x54a5a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x54a5a8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54a5ac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54a5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54a5b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54a5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54a5b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x54a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54a5b8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x54a5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x54a5bc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x54a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x54a5c0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x54a5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x54a5c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a5c8: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x54a5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54a5cc: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x54a5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54a5d0: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x54a5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a5d4: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x54a5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a5d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a5dc: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x54a5dcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_54a5e0:
    // 0x54a5e0: 0x266408e4  addiu       $a0, $s3, 0x8E4
    ctx->pc = 0x54a5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    // 0x54a5e4: 0x264308e4  addiu       $v1, $s2, 0x8E4
    ctx->pc = 0x54a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
    // 0x54a5e8: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x54a5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x54a5ec: 0x6a480407  ldl         $t0, 0x407($s2)
    ctx->pc = 0x54a5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54a5f0: 0x6e480400  ldr         $t0, 0x400($s2)
    ctx->pc = 0x54a5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54a5f4: 0x8e490408  lw          $t1, 0x408($s2)
    ctx->pc = 0x54a5f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1032)));
    // 0x54a5f8: 0xb2680407  sdl         $t0, 0x407($s3)
    ctx->pc = 0x54a5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a5fc: 0xb6680400  sdr         $t0, 0x400($s3)
    ctx->pc = 0x54a5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a600: 0xae690408  sw          $t1, 0x408($s3)
    ctx->pc = 0x54a600u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1032), GPR_U32(ctx, 9));
    // 0x54a604: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x54a604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x54a608: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x54A608u;
    {
        const bool branch_taken_0x54a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A608u;
        // 0x54a60c: 0x24be0001  addiu       $fp, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a608) {
            ctx->pc = 0x54A670u;
            goto label_54a670;
        }
    }
    ctx->pc = 0x54A610u;
    // 0x54a610: 0x26420a64  addiu       $v0, $s2, 0xA64
    ctx->pc = 0x54a610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2660));
    // 0x54a614: 0x26770aa0  addiu       $s7, $s3, 0xAA0
    ctx->pc = 0x54a614u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 2720));
    // 0x54a618: 0x26560aa0  addiu       $s6, $s2, 0xAA0
    ctx->pc = 0x54a618u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
label_54a61c:
    // 0x54a61c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x54a61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54a620: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x54a620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54a624: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x54a624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54a628: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x54a628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54a62c: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x54a62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x54a630: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x54a630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x54a634: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x54a634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54a638: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x54a638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54a63c: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x54a63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a640: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x54a640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a644: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x54a644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a648: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x54a648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a64c: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x54a64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a650: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x54a650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a654: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x54a654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a658: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x54a658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a65c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54a660: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54A660u;
    {
        const bool branch_taken_0x54a660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A660u;
        // 0x54a664: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a660) {
            ctx->pc = 0x54A61Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a61c;
        }
    }
    ctx->pc = 0x54A668u;
    // 0x54a668: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x54A668u;
    {
        const bool branch_taken_0x54a668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54a668) {
            ctx->pc = 0x54A6A8u;
            goto label_54a6a8;
        }
    }
    ctx->pc = 0x54A670u;
label_54a670:
    // 0x54a670: 0x26420a64  addiu       $v0, $s2, 0xA64
    ctx->pc = 0x54a670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2660));
    // 0x54a674: 0x26770aa0  addiu       $s7, $s3, 0xAA0
    ctx->pc = 0x54a674u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 2720));
    // 0x54a678: 0x26560aa0  addiu       $s6, $s2, 0xAA0
    ctx->pc = 0x54a678u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
label_54a67c:
    // 0x54a67c: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x54a67cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54a680: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x54a680u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x54a684: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x54a684u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54a688: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x54a688u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x54a68c: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x54a68cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x54a690: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x54a690u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x54a694: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x54a694u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x54a698: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x54a698u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x54a69c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54a69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54a6a0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x54A6A0u;
    {
        const bool branch_taken_0x54a6a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A6A0u;
        // 0x54a6a4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a6a0) {
            ctx->pc = 0x54A67Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a67c;
        }
    }
    ctx->pc = 0x54A6A8u;
label_54a6a8:
    // 0x54a6a8: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x54a6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54a6ac: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x54a6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54a6b0: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x54a6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54a6b4: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x54a6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x54a6b8: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x54a6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54a6bc: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x54a6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6c0: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x54a6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6c4: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x54a6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6c8: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x54a6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6cc: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x54a6ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x54a6d0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x54a6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x54a6d4: 0x2651040c  addiu       $s1, $s2, 0x40C
    ctx->pc = 0x54a6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x54a6d8: 0x2670040c  addiu       $s0, $s3, 0x40C
    ctx->pc = 0x54a6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x54a6dc: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x54a6dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
label_54a6e0:
    // 0x54a6e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54a6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a6e4: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x54A6E4u;
    SET_GPR_U32(ctx, 31, 0x54A6ECu);
    ctx->pc = 0x54A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A6E4u;
    // 0x54a6e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x54A6E4u, 0x54A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A6ECu;
label_54a6ec:
    // 0x54a6ec: 0x2631007c  addiu       $s1, $s1, 0x7C
    ctx->pc = 0x54a6ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x54a6f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x54a6f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a6f4: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x54a6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x54a6f8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x54a6f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x54a6fc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x54a6fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x54a700: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x54A700u;
    {
        const bool branch_taken_0x54a700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A700u;
        // 0x54a704: 0x295a021  addu        $s4, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a700) {
            ctx->pc = 0x54A6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a6e0;
        }
    }
    ctx->pc = 0x54A708u;
    // 0x54a708: 0xde430a78  ld          $v1, 0xA78($s2)
    ctx->pc = 0x54a708u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 2680)));
    // 0x54a70c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54a70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a710: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54a710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a714: 0xfe630a78  sd          $v1, 0xA78($s3)
    ctx->pc = 0x54a714u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2680), GPR_U64(ctx, 3));
    // 0x54a718: 0xde420a80  ld          $v0, 0xA80($s2)
    ctx->pc = 0x54a718u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 2688)));
    // 0x54a71c: 0xfe620a80  sd          $v0, 0xA80($s3)
    ctx->pc = 0x54a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2688), GPR_U64(ctx, 2));
    // 0x54a720: 0xde430a88  ld          $v1, 0xA88($s2)
    ctx->pc = 0x54a720u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 2696)));
    // 0x54a724: 0xfe630a88  sd          $v1, 0xA88($s3)
    ctx->pc = 0x54a724u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2696), GPR_U64(ctx, 3));
    // 0x54a728: 0xde420a90  ld          $v0, 0xA90($s2)
    ctx->pc = 0x54a728u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 2704)));
    // 0x54a72c: 0xfe620a90  sd          $v0, 0xA90($s3)
    ctx->pc = 0x54a72cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2704), GPR_U64(ctx, 2));
    // 0x54a730: 0xde430a98  ld          $v1, 0xA98($s2)
    ctx->pc = 0x54a730u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 2712)));
    // 0x54a734: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x54a734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a738: 0xc14e054  jal         func_538150
    ctx->pc = 0x54A738u;
    SET_GPR_U32(ctx, 31, 0x54A740u);
    ctx->pc = 0x54A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A738u;
    // 0x54a73c: 0xfe630a98  sd          $v1, 0xA98($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 2712), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538150u, 0x54A738u, 0x54A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A740u;
label_54a740:
    // 0x54a740: 0x1e1400  sll         $v0, $fp, 16
    ctx->pc = 0x54a740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 16));
    // 0x54a744: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x54a744u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x54a748: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x54a748u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x54a74c: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x54A74Cu;
    {
        const bool branch_taken_0x54a74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A74Cu;
        // 0x54a750: 0x2e0982d  daddu       $s3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a74c) {
            ctx->pc = 0x54A5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a5e0;
        }
    }
    ctx->pc = 0x54A754u;
    // 0x54a754: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x54a754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54a758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a75c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54a75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54a760: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54a760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54a764: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x54a764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54a768: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x54a768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54a76c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54a76cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a770: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54a770u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a774: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x54a774u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a778: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x54a778u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a780: 0x3e00008  jr          $ra
    ctx->pc = 0x54A780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A780u;
        // 0x54a784: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A788u;
}
