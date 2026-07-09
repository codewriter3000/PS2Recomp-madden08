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

// Function: sub_00295598
// Address: 0x295598 - 0x2958d8
void sub_00295598_0x295598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295598_0x295598");
#endif

    switch (ctx->pc) {
        case 0x295600u: goto label_295600;
        case 0x29561cu: goto label_29561c;
        case 0x2957d8u: goto label_2957d8;
        case 0x2957ecu: goto label_2957ec;
        case 0x295818u: goto label_295818;
        case 0x295824u: goto label_295824;
        case 0x295840u: goto label_295840;
        case 0x29585cu: goto label_29585c;
        default: break;
    }

    ctx->pc = 0x295598u;

    // 0x295598: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x295598u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x29559c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29559cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2955a0: 0x8cc25f88  lw          $v0, 0x5F88($a2)
    ctx->pc = 0x2955a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885F88u));
    // 0x2955a4: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2955a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2955a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2955a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2955ac: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2955acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2955b0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2955b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2955b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2955b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2955b8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2955b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2955bc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2955bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2955c0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2955c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2955c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2955c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2955c8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2955c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2955cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2955ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2955d0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2955d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2955d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2955d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2955d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2955d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2955dc: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2955dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x2955e0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2955e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2955e4: 0x2794fab8  addiu       $s4, $gp, -0x548
    ctx->pc = 0x2955e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x2955e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2955e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2955ec: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x2955ecu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x2955f0: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x2955f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2955f4: 0x94530000  lhu         $s3, 0x0($v0)
    ctx->pc = 0x2955f4u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2955f8: 0x8c76012c  lw          $s6, 0x12C($v1)
    ctx->pc = 0x2955f8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 300)));
    // 0x2955fc: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x2955fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_295600:
    // 0x295600: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x295600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x295604: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x295604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x295608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x295608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29560c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x29560cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x295610: 0x26a58ba0  addiu       $a1, $s5, -0x7460
    ctx->pc = 0x295610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937504));
    // 0x295614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x295614u;
    SET_GPR_U32(ctx, 31, 0x29561Cu);
    ctx->pc = 0x295618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295614u;
    // 0x295618: 0x7d3021  addu        $a2, $v1, $sp (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x295614u, 0x29561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29561Cu;
label_29561c:
    // 0x29561c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x29561cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x295620: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x295620u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x295624: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x295624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x295628: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x295628u;
    {
        const bool branch_taken_0x295628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295628u;
        // 0x29562c: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295628) {
            ctx->pc = 0x295600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_295600;
        }
    }
    ctx->pc = 0x295630u;
    // 0x295630: 0x92e2d168  lbu         $v0, -0x2E98($s7)
    ctx->pc = 0x295630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294955368)));
    // 0x295634: 0x2e630029  sltiu       $v1, $s3, 0x29
    ctx->pc = 0x295634u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x295638: 0x10600088  beqz        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x295638u;
    {
        const bool branch_taken_0x295638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295638u;
        // 0x29563c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295638) {
            ctx->pc = 0x29585Cu;
            goto label_29585c;
        }
    }
    ctx->pc = 0x295640u;
    // 0x295640: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295644: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x295644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x295648: 0x24428c70  addiu       $v0, $v0, -0x7390
    ctx->pc = 0x295648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937712));
    // 0x29564c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29564cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x295650: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x295650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295654: 0x800008  jr          $a0
    ctx->pc = 0x295654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29565Cu: goto label_29565c;
            case 0x29569Cu: goto label_29569c;
            case 0x2956BCu: goto label_2956bc;
            case 0x2956DCu: goto label_2956dc;
            case 0x29570Cu: goto label_29570c;
            case 0x29572Cu: goto label_29572c;
            case 0x29574Cu: goto label_29574c;
            case 0x29577Cu: goto label_29577c;
            case 0x2957ACu: goto label_2957ac;
            case 0x2957CCu: goto label_2957cc;
            case 0x2957E0u: goto label_2957e0;
            case 0x2957F4u: goto label_2957f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295654u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29565Cu;
label_29565c:
    // 0x29565c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29565cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295660: 0x24438bd8  addiu       $v1, $v0, -0x7428
    ctx->pc = 0x295660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937560));
    // 0x295664: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x295664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x295668: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x295668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29566c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x29566cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x295670: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x295670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x295674: 0x80660010  lb          $a2, 0x10($v1)
    ctx->pc = 0x295674u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x168BE8u));
    // 0x295678: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x295678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29567c: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x29567cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295680: 0xb225000f  sdl         $a1, 0xF($s1)
    ctx->pc = 0x295680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295684: 0xb6250008  sdr         $a1, 0x8($s1)
    ctx->pc = 0x295684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295688: 0xa2260010  sb          $a2, 0x10($s1)
    ctx->pc = 0x295688u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x29568c: 0x80640011  lb          $a0, 0x11($v1)
    ctx->pc = 0x29568cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x168BE9u));
    // 0x295690: 0xa2240011  sb          $a0, 0x11($s1)
    ctx->pc = 0x295690u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x295694: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x295694u;
    {
        const bool branch_taken_0x295694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295694u;
        // 0x295698: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295694) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x29569Cu;
label_29569c:
    // 0x29569c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29569cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2956a0: 0x2443d240  addiu       $v1, $v0, -0x2DC0
    ctx->pc = 0x2956a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955584));
    // 0x2956a4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x2956a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2956a8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x2956a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2956ac: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x2956acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2956b0: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x2956b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2956b4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2956B4u;
    {
        const bool branch_taken_0x2956b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2956B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2956B4u;
        // 0x2956b8: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2956b4) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x2956BCu;
label_2956bc:
    // 0x2956bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2956bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2956c0: 0x2443d248  addiu       $v1, $v0, -0x2DB8
    ctx->pc = 0x2956c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955592));
    // 0x2956c4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x2956c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2956c8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x2956c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2956cc: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x2956ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2956d0: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x2956d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2956d4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2956D4u;
    {
        const bool branch_taken_0x2956d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2956D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2956D4u;
        // 0x2956d8: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2956d4) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x2956DCu;
label_2956dc:
    // 0x2956dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2956dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2956e0: 0x24438bf0  addiu       $v1, $v0, -0x7410
    ctx->pc = 0x2956e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937584));
    // 0x2956e4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x2956e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2956e8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x2956e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2956ec: 0x80650008  lb          $a1, 0x8($v1)
    ctx->pc = 0x2956ecu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x168BF8u));
    // 0x2956f0: 0x80660009  lb          $a2, 0x9($v1)
    ctx->pc = 0x2956f0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x168BF9u));
    // 0x2956f4: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x2956f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2956f8: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x2956f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2956fc: 0xa2250008  sb          $a1, 0x8($s1)
    ctx->pc = 0x2956fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x295700: 0xa2260009  sb          $a2, 0x9($s1)
    ctx->pc = 0x295700u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x295704: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x295704u;
    {
        const bool branch_taken_0x295704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295704u;
        // 0x295708: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295704) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x29570Cu;
label_29570c:
    // 0x29570c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29570cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x295710: 0x2443d250  addiu       $v1, $v0, -0x2DB0
    ctx->pc = 0x295710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955600));
    // 0x295714: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x295714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x295718: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x295718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29571c: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x29571cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295720: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x295720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295724: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x295724u;
    {
        const bool branch_taken_0x295724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295724u;
        // 0x295728: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295724) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x29572Cu;
label_29572c:
    // 0x29572c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29572cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x295730: 0x2443d258  addiu       $v1, $v0, -0x2DA8
    ctx->pc = 0x295730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955608));
    // 0x295734: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x295734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x295738: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x295738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29573c: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x29573cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295740: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x295740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295744: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x295744u;
    {
        const bool branch_taken_0x295744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295744u;
        // 0x295748: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295744) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x29574Cu;
label_29574c:
    // 0x29574c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29574cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295750: 0x24438c00  addiu       $v1, $v0, -0x7400
    ctx->pc = 0x295750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x295754: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x295754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x295758: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x295758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29575c: 0x8865000b  lwl         $a1, 0xB($v1)
    ctx->pc = 0x29575cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x295760: 0x98650008  lwr         $a1, 0x8($v1)
    ctx->pc = 0x295760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x295764: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x295764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295768: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x295768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29576c: 0xaa25000b  swl         $a1, 0xB($s1)
    ctx->pc = 0x29576cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295770: 0xba250008  swr         $a1, 0x8($s1)
    ctx->pc = 0x295770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295774: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x295774u;
    {
        const bool branch_taken_0x295774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295774u;
        // 0x295778: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295774) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x29577Cu;
label_29577c:
    // 0x29577c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29577cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295780: 0x24438c10  addiu       $v1, $v0, -0x73F0
    ctx->pc = 0x295780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937616));
    // 0x295784: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x295784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x295788: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x295788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29578c: 0x8865000b  lwl         $a1, 0xB($v1)
    ctx->pc = 0x29578cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x295790: 0x98650008  lwr         $a1, 0x8($v1)
    ctx->pc = 0x295790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x295794: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x295794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295798: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x295798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29579c: 0xaa25000b  swl         $a1, 0xB($s1)
    ctx->pc = 0x29579cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2957a0: 0xba250008  swr         $a1, 0x8($s1)
    ctx->pc = 0x2957a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2957a4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2957A4u;
    {
        const bool branch_taken_0x2957a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2957A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2957A4u;
        // 0x2957a8: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2957a4) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x2957ACu;
label_2957ac:
    // 0x2957ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2957acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2957b0: 0x2443d260  addiu       $v1, $v0, -0x2DA0
    ctx->pc = 0x2957b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955616));
    // 0x2957b4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x2957b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2957b8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x2957b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2957bc: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x2957bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2957c0: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x2957c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2957c4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2957C4u;
    {
        const bool branch_taken_0x2957c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2957C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2957C4u;
        // 0x2957c8: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2957c4) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x2957CCu;
label_2957cc:
    // 0x2957cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2957ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2957d0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2957D0u;
    SET_GPR_U32(ctx, 31, 0x2957D8u);
    ctx->pc = 0x2957D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2957D0u;
    // 0x2957d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2957D0u, 0x2957D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2957D8u;
label_2957d8:
    // 0x2957d8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2957D8u;
    {
        const bool branch_taken_0x2957d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2957DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2957D8u;
        // 0x2957dc: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2957d8) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x2957E0u;
label_2957e0:
    // 0x2957e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2957e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2957e4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2957E4u;
    SET_GPR_U32(ctx, 31, 0x2957ECu);
    ctx->pc = 0x2957E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2957E4u;
    // 0x2957e8: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2957E4u, 0x2957ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2957ECu;
label_2957ec:
    // 0x2957ec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2957ECu;
    {
        const bool branch_taken_0x2957ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2957F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2957ECu;
        // 0x2957f0: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2957ec) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x2957F4u;
label_2957f4:
    // 0x2957f4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2957f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2957f8: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x2957f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2957fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2957fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x295800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295804: 0x24a58c20  addiu       $a1, $a1, -0x73E0
    ctx->pc = 0x295804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937632));
    // 0x295808: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x295808u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29580c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29580cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x295810u;
    SET_GPR_U32(ctx, 31, 0x295818u);
    ctx->pc = 0x295814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295810u;
    // 0x295814: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x295810u, 0x295818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295818u;
label_295818:
    // 0x295818: 0x26e5d168  addiu       $a1, $s7, -0x2E98
    ctx->pc = 0x295818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955368));
    // 0x29581c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x29581Cu;
    SET_GPR_U32(ctx, 31, 0x295824u);
    ctx->pc = 0x295820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29581Cu;
    // 0x295820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x29581Cu, 0x295824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295824u;
label_295824:
    // 0x295824: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x295824u;
    {
        const bool branch_taken_0x295824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295824u;
        // 0x295828: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295824) {
            ctx->pc = 0x295848u;
            goto label_295848;
        }
    }
    ctx->pc = 0x29582Cu;
    // 0x29582c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29582cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295830: 0x24a5d268  addiu       $a1, $a1, -0x2D98
    ctx->pc = 0x295830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955624));
    // 0x295834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x295834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295838: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x295838u;
    SET_GPR_U32(ctx, 31, 0x295840u);
    ctx->pc = 0x29583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295838u;
    // 0x29583c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295838u, 0x295840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295840u;
label_295840:
    // 0x295840: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x295840u;
    {
        const bool branch_taken_0x295840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295840u;
        // 0x295844: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295840) {
            ctx->pc = 0x295860u;
            goto label_295860;
        }
    }
    ctx->pc = 0x295848u;
label_295848:
    // 0x295848: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x295848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29584c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295850: 0x24a5d270  addiu       $a1, $a1, -0x2D90
    ctx->pc = 0x295850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955632));
    // 0x295854: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x295854u;
    SET_GPR_U32(ctx, 31, 0x29585Cu);
    ctx->pc = 0x295858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295854u;
    // 0x295858: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295854u, 0x29585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29585Cu;
label_29585c:
    // 0x29585c: 0x2662fff7  addiu       $v0, $s3, -0x9
    ctx->pc = 0x29585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
label_295860:
    // 0x295860: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x295860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x295864: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x295864u;
    {
        const bool branch_taken_0x295864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x295868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295864u;
        // 0x295868: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295864) {
            ctx->pc = 0x29587Cu;
            goto label_29587c;
        }
    }
    ctx->pc = 0x29586Cu;
    // 0x29586c: 0x2662ffe7  addiu       $v0, $s3, -0x19
    ctx->pc = 0x29586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967271));
    // 0x295870: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x295870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x295874: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x295874u;
    {
        const bool branch_taken_0x295874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295874u;
        // 0x295878: 0x2662ffef  addiu       $v0, $s3, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295874) {
            ctx->pc = 0x295884u;
            goto label_295884;
        }
    }
    ctx->pc = 0x29587Cu;
label_29587c:
    // 0x29587c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29587Cu;
    {
        const bool branch_taken_0x29587c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29587Cu;
        // 0x295880: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29587c) {
            ctx->pc = 0x2958A4u;
            goto label_2958a4;
        }
    }
    ctx->pc = 0x295884u;
label_295884:
    // 0x295884: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x295884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x295888: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x295888u;
    {
        const bool branch_taken_0x295888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x295888) {
            ctx->pc = 0x29588Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295888u;
            // 0x29588c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2958A4u;
            goto label_2958a4;
        }
    }
    ctx->pc = 0x295890u;
    // 0x295890: 0x2662ffdf  addiu       $v0, $s3, -0x21
    ctx->pc = 0x295890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967263));
    // 0x295894: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x295894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x295898: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x295898u;
    {
        const bool branch_taken_0x295898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295898u;
        // 0x29589c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295898) {
            ctx->pc = 0x2958A8u;
            goto label_2958a8;
        }
    }
    ctx->pc = 0x2958A0u;
    // 0x2958a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2958a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2958a4:
    // 0x2958a4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2958a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2958a8:
    // 0x2958a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2958a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2958ac: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2958acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2958b0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2958b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2958b4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2958b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2958b8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2958b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2958bc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2958bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2958c0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2958c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2958c4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2958c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2958c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2958c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2958cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2958CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2958D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2958CCu;
        // 0x2958d0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2958CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2958D4u;
    // 0x2958d4: 0x0  nop
    ctx->pc = 0x2958d4u;
    // NOP
}
