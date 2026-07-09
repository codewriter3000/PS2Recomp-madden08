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

// Function: FUN_007440a8
// Address: 0x7440a8 - 0x744128
void FUN_007440a8_0x7440a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007440a8_0x7440a8");
#endif

    switch (ctx->pc) {
        case 0x7440a8u: goto label_7440a8;
        case 0x7440acu: goto label_7440ac;
        case 0x7440b0u: goto label_7440b0;
        case 0x7440b4u: goto label_7440b4;
        case 0x7440b8u: goto label_7440b8;
        case 0x7440bcu: goto label_7440bc;
        case 0x7440c0u: goto label_7440c0;
        case 0x7440c4u: goto label_7440c4;
        case 0x7440c8u: goto label_7440c8;
        case 0x7440ccu: goto label_7440cc;
        case 0x7440d0u: goto label_7440d0;
        case 0x7440d4u: goto label_7440d4;
        case 0x7440d8u: goto label_7440d8;
        case 0x7440dcu: goto label_7440dc;
        case 0x7440e0u: goto label_7440e0;
        case 0x7440e4u: goto label_7440e4;
        case 0x7440e8u: goto label_7440e8;
        case 0x7440ecu: goto label_7440ec;
        case 0x7440f0u: goto label_7440f0;
        case 0x7440f4u: goto label_7440f4;
        case 0x7440f8u: goto label_7440f8;
        case 0x7440fcu: goto label_7440fc;
        case 0x744100u: goto label_744100;
        case 0x744104u: goto label_744104;
        case 0x744108u: goto label_744108;
        case 0x74410cu: goto label_74410c;
        case 0x744110u: goto label_744110;
        case 0x744114u: goto label_744114;
        case 0x744118u: goto label_744118;
        case 0x74411cu: goto label_74411c;
        case 0x744120u: goto label_744120;
        case 0x744124u: goto label_744124;
        default: break;
    }

    ctx->pc = 0x7440a8u;

label_7440a8:
    // 0x7440a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7440a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7440ac:
    // 0x7440ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7440acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7440b0:
    // 0x7440b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7440b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7440b4:
    // 0x7440b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7440b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7440b8:
    // 0x7440b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7440b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7440bc:
    // 0x7440bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7440bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7440c0:
    // 0x7440c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7440c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7440c4:
    // 0x7440c4: 0x8e4204b8  lw          $v0, 0x4B8($s2)
    ctx->pc = 0x7440c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1208)));
label_7440c8:
    // 0x7440c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7440cc:
    if (ctx->pc == 0x7440CCu) {
        ctx->pc = 0x7440CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7440C8u;
        // 0x7440cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7440D0u;
        goto label_7440d0;
    }
    ctx->pc = 0x7440C8u;
    {
        const bool branch_taken_0x7440c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7440CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7440C8u;
        // 0x7440cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7440c8) {
            ctx->pc = 0x7440DCu;
            goto label_7440dc;
        }
    }
    ctx->pc = 0x7440D0u;
label_7440d0:
    // 0x7440d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7440d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7440d4:
    // 0x7440d4: 0x40f809  jalr        $v0
label_7440d8:
    if (ctx->pc == 0x7440D8u) {
        ctx->pc = 0x7440D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7440D4u;
        // 0x7440d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7440DCu;
        goto label_7440dc;
    }
    ctx->pc = 0x7440D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7440DCu);
        ctx->pc = 0x7440D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7440D4u;
        // 0x7440d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7440D4u, 0x7440DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7440DCu;
label_7440dc:
    // 0x7440dc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7440dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_7440e0:
    // 0x7440e0: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x7440e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7440e4:
    // 0x7440e4: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x7440e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7440e8:
    // 0x7440e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7440e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7440ec:
    // 0x7440ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7440ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7440f0:
    // 0x7440f0: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x7440f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_7440f4:
    // 0x7440f4: 0xa4430126  sh          $v1, 0x126($v0)
    ctx->pc = 0x7440f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 294), (uint16_t)GPR_U32(ctx, 3));
label_7440f8:
    // 0x7440f8: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x7440f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_7440fc:
    // 0x7440fc: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x7440fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_744100:
    // 0x744100: 0x6a060017  ldl         $a2, 0x17($s0)
    ctx->pc = 0x744100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_744104:
    // 0x744104: 0x6e060010  ldr         $a2, 0x10($s0)
    ctx->pc = 0x744104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_744108:
    // 0x744108: 0xb045012f  sdl         $a1, 0x12F($v0)
    ctx->pc = 0x744108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 303); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_74410c:
    // 0x74410c: 0xb4450128  sdr         $a1, 0x128($v0)
    ctx->pc = 0x74410cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 296); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_744110:
    // 0x744110: 0xb0460137  sdl         $a2, 0x137($v0)
    ctx->pc = 0x744110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 311); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_744114:
    // 0x744114: 0xb4460130  sdr         $a2, 0x130($v0)
    ctx->pc = 0x744114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 304); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_744118:
    // 0x744118: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x744118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_74411c:
    // 0x74411c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x74411cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_744120:
    // 0x744120: 0x3e00008  jr          $ra
label_744124:
    if (ctx->pc == 0x744124u) {
        ctx->pc = 0x744124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744120u;
        // 0x744124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744128u;
        goto label_fallthrough_0x744120;
    }
    ctx->pc = 0x744120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744120u;
        // 0x744124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x744120:
    ctx->pc = 0x744128u;
}
