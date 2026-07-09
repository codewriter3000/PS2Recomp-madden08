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

// Function: FUN_00638828
// Address: 0x638828 - 0x6389f0
void FUN_00638828_0x638828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00638828_0x638828");
#endif

    switch (ctx->pc) {
        case 0x638868u: goto label_638868;
        case 0x638890u: goto label_638890;
        case 0x6388a8u: goto label_6388a8;
        case 0x638908u: goto label_638908;
        case 0x638960u: goto label_638960;
        case 0x638968u: goto label_638968;
        case 0x6389b8u: goto label_6389b8;
        default: break;
    }

    ctx->pc = 0x638828u;

    // 0x638828: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x638828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x63882c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x63882cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x638830: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x638830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x638834: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x638834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638838: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x638838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x63883c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x63883cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638840: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x638840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x638844: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x638844u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x638848: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x638848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x63884c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x63884cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638850: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x638850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x638854: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x638854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x638858: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x638858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x63885c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x63885cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638860: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x638860u;
    SET_GPR_U32(ctx, 31, 0x638868u);
    ctx->pc = 0x638864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638860u;
    // 0x638864: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x638860u, 0x638868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638868u;
label_638868:
    // 0x638868: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x638868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63886c: 0xb08821  addu        $s1, $a1, $s0
    ctx->pc = 0x63886cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x638870: 0x12250054  beq         $s1, $a1, . + 4 + (0x54 << 2)
    ctx->pc = 0x638870u;
    {
        const bool branch_taken_0x638870 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x638874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638870u;
        // 0x638874: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638870) {
            ctx->pc = 0x6389C4u;
            goto label_6389c4;
        }
    }
    ctx->pc = 0x638878u;
    // 0x638878: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x638878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x63887c: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x63887cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638880: 0x24421208  addiu       $v0, $v0, 0x1208
    ctx->pc = 0x638880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4616));
    // 0x638884: 0x62b021  addu        $s6, $v1, $v0
    ctx->pc = 0x638884u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x638888: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x638888u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63888c: 0x0  nop
    ctx->pc = 0x63888cu;
    // NOP
label_638890:
    // 0x638890: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x638890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x638894: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x638894u;
    {
        const bool branch_taken_0x638894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x638898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638894u;
        // 0x638898: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638894) {
            ctx->pc = 0x6388FCu;
            goto label_6388fc;
        }
    }
    ctx->pc = 0x63889Cu;
    // 0x63889c: 0xb1902b  sltu        $s2, $a1, $s1
    ctx->pc = 0x63889cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6388a0: 0x24620040  addiu       $v0, $v1, 0x40
    ctx->pc = 0x6388a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x6388a4: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x6388a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_6388a8:
    // 0x6388a8: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x6388a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6388ac: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x6388acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6388b0: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x6388b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6388b4: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x6388b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6388b8: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x6388b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6388bc: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x6388bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6388c0: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x6388c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6388c4: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x6388c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6388c8: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x6388c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388cc: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x6388ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388d0: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x6388d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388d4: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x6388d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388d8: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x6388d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388dc: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x6388dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388e0: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x6388e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388e4: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x6388e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6388e8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6388e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6388ec: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6388ECu;
    {
        const bool branch_taken_0x6388ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6388F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6388ECu;
        // 0x6388f0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6388ec) {
            ctx->pc = 0x6388A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6388a8;
        }
    }
    ctx->pc = 0x6388F4u;
    // 0x6388f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6388F4u;
    {
        const bool branch_taken_0x6388f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6388f4) {
            ctx->pc = 0x638934u;
            goto label_638934;
        }
    }
    ctx->pc = 0x6388FCu;
label_6388fc:
    // 0x6388fc: 0xb1902b  sltu        $s2, $a1, $s1
    ctx->pc = 0x6388fcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x638900: 0x24620040  addiu       $v0, $v1, 0x40
    ctx->pc = 0x638900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x638904: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x638904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_638908:
    // 0x638908: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x638908u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63890c: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x63890cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x638910: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x638910u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x638914: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x638914u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x638918: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x638918u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x63891c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x63891cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x638920: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x638920u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x638924: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x638924u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x638928: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x638928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x63892c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x63892Cu;
    {
        const bool branch_taken_0x63892c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x638930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63892Cu;
        // 0x638930: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63892c) {
            ctx->pc = 0x638908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638908;
        }
    }
    ctx->pc = 0x638934u;
label_638934:
    // 0x638934: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x638934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x638938: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x638938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x63893c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x63893cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x638940: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x638940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x638944: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x638944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638948: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x638948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x63894c: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x63894cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638950: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x638950u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x638954: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x638954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638958: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63895c: 0x0  nop
    ctx->pc = 0x63895cu;
    // NOP
label_638960:
    // 0x638960: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x638960u;
    SET_GPR_U32(ctx, 31, 0x638968u);
    ctx->pc = 0x638964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638960u;
    // 0x638964: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x638960u, 0x638968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638968u;
label_638968:
    // 0x638968: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x638968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x63896c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x63896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x638970: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x638970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638974: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x638974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x638978: 0x0  nop
    ctx->pc = 0x638978u;
    // NOP
    // 0x63897c: 0x4500fff8  bc1f        . + 4 + (-0x8 << 2)
    ctx->pc = 0x63897Cu;
    {
        const bool branch_taken_0x63897c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x638980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63897Cu;
        // 0x638980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63897c) {
            ctx->pc = 0x638960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638960;
        }
    }
    ctx->pc = 0x638984u;
    // 0x638984: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x638984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x638988: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x638988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63898c: 0x2882007f  slti        $v0, $a0, 0x7F
    ctx->pc = 0x63898cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)127) ? 1 : 0);
    // 0x638990: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x638990u;
    {
        const bool branch_taken_0x638990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x638990) {
            ctx->pc = 0x638994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x638990u;
            // 0x638994: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x638960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638960;
        }
    }
    ctx->pc = 0x638998u;
    // 0x638998: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x638998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x63899c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x63899cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6389a0: 0x72100b  movn        $v0, $v1, $s2
    ctx->pc = 0x6389a0u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6389a4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6389a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6389a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6389a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6389ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6389acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6389b0: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x6389B0u;
    SET_GPR_U32(ctx, 31, 0x6389B8u);
    ctx->pc = 0x6389B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6389B0u;
    // 0x6389b4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x6389B0u, 0x6389B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6389B8u;
label_6389b8:
    // 0x6389b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6389b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6389bc: 0x1625ffb4  bne         $s1, $a1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x6389BCu;
    {
        const bool branch_taken_0x6389bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x6389C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6389BCu;
        // 0x6389c0: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6389bc) {
            ctx->pc = 0x638890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638890;
        }
    }
    ctx->pc = 0x6389C4u;
label_6389c4:
    // 0x6389c4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6389c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6389c8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6389c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6389cc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6389ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6389d0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6389d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6389d4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6389d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6389d8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6389d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6389dc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6389dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6389e0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6389e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6389e4: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x6389e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6389e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6389E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6389ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6389E8u;
        // 0x6389ec: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6389E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6389F0u;
}
