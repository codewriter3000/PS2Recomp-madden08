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

// Function: sub_00520700
// Address: 0x520700 - 0x520898
void sub_00520700_0x520700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520700_0x520700");
#endif

    switch (ctx->pc) {
        case 0x520734u: goto label_520734;
        case 0x52078cu: goto label_52078c;
        case 0x5207ecu: goto label_5207ec;
        case 0x52082cu: goto label_52082c;
        case 0x52083cu: goto label_52083c;
        default: break;
    }

    ctx->pc = 0x520700u;

    // 0x520700: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x520700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x520704: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x520704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x520708: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x520708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52070c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x52070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x520710: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x520710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x520714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x520714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520718: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x520718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x52071c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52071cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x520720: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x520720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520724: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x520724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x520728: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x520728u;
    {
        const bool branch_taken_0x520728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520728u;
        // 0x52072c: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520728) {
            ctx->pc = 0x520788u;
            goto label_520788;
        }
    }
    ctx->pc = 0x520730u;
    // 0x520730: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x520730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_520734:
    // 0x520734: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x520734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x520738: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x520738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x52073c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x52073cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x520740: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x520740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x520744: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x520744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x520748: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x520748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x52074c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x52074cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x520750: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x520750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x520754: 0xb0a40007  sdl         $a0, 0x7($a1)
    ctx->pc = 0x520754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520758: 0xb4a40000  sdr         $a0, 0x0($a1)
    ctx->pc = 0x520758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52075c: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x52075cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520760: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x520760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520764: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x520764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520768: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x520768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52076c: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x52076cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520770: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x520770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520774: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x520774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x520778: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x520778u;
    {
        const bool branch_taken_0x520778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520778u;
        // 0x52077c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520778) {
            ctx->pc = 0x520734u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_520734;
        }
    }
    ctx->pc = 0x520780u;
    // 0x520780: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x520780u;
    {
        const bool branch_taken_0x520780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x520780) {
            ctx->pc = 0x5207B8u;
            goto label_5207b8;
        }
    }
    ctx->pc = 0x520788u;
label_520788:
    // 0x520788: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x520788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_52078c:
    // 0x52078c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x52078cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x520790: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x520790u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x520794: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x520794u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x520798: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x520798u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x52079c: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x52079cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x5207a0: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x5207a0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x5207a4: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x5207a4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x5207a8: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x5207a8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x5207ac: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5207acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5207b0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5207B0u;
    {
        const bool branch_taken_0x5207b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5207B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5207B0u;
        // 0x5207b4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5207b0) {
            ctx->pc = 0x52078Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52078c;
        }
    }
    ctx->pc = 0x5207B8u;
label_5207b8:
    // 0x5207b8: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x5207b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5207bc: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x5207bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5207c0: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5207c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5207c4: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5207c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5207c8: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x5207c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5207cc: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5207ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5207d0: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5207d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5207d4: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x5207d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5207d8: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x5207d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5207dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5207dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5207e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5207e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5207e4: 0xc147f84  jal         func_51FE10
    ctx->pc = 0x5207E4u;
    SET_GPR_U32(ctx, 31, 0x5207ECu);
    ctx->pc = 0x5207E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5207E4u;
    // 0x5207e8: 0xaca70010  sw          $a3, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE10u, 0x5207E4u, 0x5207ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5207ECu;
label_5207ec:
    // 0x5207ec: 0xc7a6000c  lwc1        $f6, 0xC($sp)
    ctx->pc = 0x5207ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5207f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5207f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5207f4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5207f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5207f8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5207f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5207fc: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x5207fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x520800: 0xc7a3001c  lwc1        $f3, 0x1C($sp)
    ctx->pc = 0x520800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x520804: 0xc7a40020  lwc1        $f4, 0x20($sp)
    ctx->pc = 0x520804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x520808: 0xc7a50024  lwc1        $f5, 0x24($sp)
    ctx->pc = 0x520808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52080c: 0xe7a60028  swc1        $f6, 0x28($sp)
    ctx->pc = 0x52080cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x520810: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x520810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x520814: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x520814u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x520818: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x520818u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52081c: 0xe7a30038  swc1        $f3, 0x38($sp)
    ctx->pc = 0x52081cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x520820: 0xe7a4003c  swc1        $f4, 0x3C($sp)
    ctx->pc = 0x520820u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x520824: 0xc147460  jal         func_51D180
    ctx->pc = 0x520824u;
    SET_GPR_U32(ctx, 31, 0x52082Cu);
    ctx->pc = 0x520828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520824u;
    // 0x520828: 0xe7a50040  swc1        $f5, 0x40($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x520824u, 0x52082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52082Cu;
label_52082c:
    // 0x52082c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52082Cu;
    {
        const bool branch_taken_0x52082c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52082Cu;
        // 0x520830: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52082c) {
            ctx->pc = 0x52083Cu;
            goto label_52083c;
        }
    }
    ctx->pc = 0x520834u;
    // 0x520834: 0xc147d3e  jal         func_51F4F8
    ctx->pc = 0x520834u;
    SET_GPR_U32(ctx, 31, 0x52083Cu);
    ctx->pc = 0x520838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520834u;
    // 0x520838: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F4F8u, 0x520834u, 0x52083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52083Cu;
label_52083c:
    // 0x52083c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52083cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x520840: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x520840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520844: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x520844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x520848: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x520848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x52084c: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x52084cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x520850: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x520850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x520854: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x520854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x520858: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x520858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x52085c: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x52085cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x520860: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x520860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x520864: 0x6ba30013  ldl         $v1, 0x13($sp)
    ctx->pc = 0x520864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x520868: 0x6fa3000c  ldr         $v1, 0xC($sp)
    ctx->pc = 0x520868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x52086c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x52086cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x520870: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x520870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520874: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x520874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520878: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x520878u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    // 0x52087c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x52087cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x520880: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x520880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520884: 0x3e00008  jr          $ra
    ctx->pc = 0x520884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520884u;
        // 0x520888: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52088Cu;
    // 0x52088c: 0x0  nop
    ctx->pc = 0x52088cu;
    // NOP
    // 0x520890: 0x27bd0150  addiu       $sp, $sp, 0x150
    ctx->pc = 0x520890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x520894: 0x0  nop
    ctx->pc = 0x520894u;
    // NOP
}
