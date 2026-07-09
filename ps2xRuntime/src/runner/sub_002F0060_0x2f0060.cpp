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

// Function: sub_002F0060
// Address: 0x2f0060 - 0x2f0110
void sub_002F0060_0x2f0060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F0060_0x2f0060");
#endif

    switch (ctx->pc) {
        case 0x2f0060u: goto label_2f0060;
        case 0x2f0064u: goto label_2f0064;
        case 0x2f0068u: goto label_2f0068;
        case 0x2f006cu: goto label_2f006c;
        case 0x2f0070u: goto label_2f0070;
        case 0x2f0074u: goto label_2f0074;
        case 0x2f0078u: goto label_2f0078;
        case 0x2f007cu: goto label_2f007c;
        case 0x2f0080u: goto label_2f0080;
        case 0x2f0084u: goto label_2f0084;
        case 0x2f0088u: goto label_2f0088;
        case 0x2f008cu: goto label_2f008c;
        case 0x2f0090u: goto label_2f0090;
        case 0x2f0094u: goto label_2f0094;
        case 0x2f0098u: goto label_2f0098;
        case 0x2f009cu: goto label_2f009c;
        case 0x2f00a0u: goto label_2f00a0;
        case 0x2f00a4u: goto label_2f00a4;
        case 0x2f00a8u: goto label_2f00a8;
        case 0x2f00acu: goto label_2f00ac;
        case 0x2f00b0u: goto label_2f00b0;
        case 0x2f00b4u: goto label_2f00b4;
        case 0x2f00b8u: goto label_2f00b8;
        case 0x2f00bcu: goto label_2f00bc;
        case 0x2f00c0u: goto label_2f00c0;
        case 0x2f00c4u: goto label_2f00c4;
        case 0x2f00c8u: goto label_2f00c8;
        case 0x2f00ccu: goto label_2f00cc;
        case 0x2f00d0u: goto label_2f00d0;
        case 0x2f00d4u: goto label_2f00d4;
        case 0x2f00d8u: goto label_2f00d8;
        case 0x2f00dcu: goto label_2f00dc;
        case 0x2f00e0u: goto label_2f00e0;
        case 0x2f00e4u: goto label_2f00e4;
        case 0x2f00e8u: goto label_2f00e8;
        case 0x2f00ecu: goto label_2f00ec;
        case 0x2f00f0u: goto label_2f00f0;
        case 0x2f00f4u: goto label_2f00f4;
        case 0x2f00f8u: goto label_2f00f8;
        case 0x2f00fcu: goto label_2f00fc;
        case 0x2f0100u: goto label_2f0100;
        case 0x2f0104u: goto label_2f0104;
        case 0x2f0108u: goto label_2f0108;
        case 0x2f010cu: goto label_2f010c;
        default: break;
    }

    ctx->pc = 0x2f0060u;

label_2f0060:
    // 0x2f0060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f0060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f0064:
    // 0x2f0064: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f0064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f0068:
    // 0x2f0068: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f006c:
    // 0x2f006c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f006cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f0070:
    // 0x2f0070: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f0070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f0074:
    // 0x2f0074: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x2f0074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2f0078:
    // 0x2f0078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f007c:
    // 0x2f007c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2f007cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f0080:
    // 0x2f0080: 0x8e020818  lw          $v0, 0x818($s0)
    ctx->pc = 0x2f0080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f0084:
    // 0x2f0084: 0x8e03081c  lw          $v1, 0x81C($s0)
    ctx->pc = 0x2f0084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2076)));
label_2f0088:
    // 0x2f0088: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x2f0088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2f008c:
    // 0x2f008c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f0090:
    // 0x2f0090: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2f0090u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2f0094:
    // 0x2f0094: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2f0094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0098:
    // 0x2f0098: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2f0098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2f009c:
    // 0x2f009c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2f009cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2f00a0:
    // 0x2f00a0: 0x40f809  jalr        $v0
label_2f00a4:
    if (ctx->pc == 0x2F00A4u) {
        ctx->pc = 0x2F00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F00A0u;
        // 0x2f00a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F00A8u;
        goto label_2f00a8;
    }
    ctx->pc = 0x2F00A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F00A8u);
        ctx->pc = 0x2F00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F00A0u;
        // 0x2f00a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F00A0u, 0x2F00A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F00A8u;
label_2f00a8:
    // 0x2f00a8: 0x8e030818  lw          $v1, 0x818($s0)
    ctx->pc = 0x2f00a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f00ac:
    // 0x2f00ac: 0x8e02081c  lw          $v0, 0x81C($s0)
    ctx->pc = 0x2f00acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2076)));
label_2f00b0:
    // 0x2f00b0: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x2f00b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2f00b4:
    // 0x2f00b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f00b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f00b8:
    // 0x2f00b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f00b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f00bc:
    // 0x2f00bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f00bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f00c0:
    // 0x2f00c0: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x2f00c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2f00c4:
    // 0x2f00c4: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x2f00c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2f00c8:
    // 0x2f00c8: 0x6a44000f  ldl         $a0, 0xF($s2)
    ctx->pc = 0x2f00c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_2f00cc:
    // 0x2f00cc: 0x6e440008  ldr         $a0, 0x8($s2)
    ctx->pc = 0x2f00ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_2f00d0:
    // 0x2f00d0: 0x6a450017  ldl         $a1, 0x17($s2)
    ctx->pc = 0x2f00d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_2f00d4:
    // 0x2f00d4: 0x6e450010  ldr         $a1, 0x10($s2)
    ctx->pc = 0x2f00d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_2f00d8:
    // 0x2f00d8: 0xb062000b  sdl         $v0, 0xB($v1)
    ctx->pc = 0x2f00d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2f00dc:
    // 0x2f00dc: 0xb4620004  sdr         $v0, 0x4($v1)
    ctx->pc = 0x2f00dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2f00e0:
    // 0x2f00e0: 0xb0640013  sdl         $a0, 0x13($v1)
    ctx->pc = 0x2f00e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2f00e4:
    // 0x2f00e4: 0xb464000c  sdr         $a0, 0xC($v1)
    ctx->pc = 0x2f00e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2f00e8:
    // 0x2f00e8: 0xb065001b  sdl         $a1, 0x1B($v1)
    ctx->pc = 0x2f00e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2f00ec:
    // 0x2f00ec: 0xb4650014  sdr         $a1, 0x14($v1)
    ctx->pc = 0x2f00ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2f00f0:
    // 0x2f00f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f00f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f00f4:
    // 0x2f00f4: 0x8e020818  lw          $v0, 0x818($s0)
    ctx->pc = 0x2f00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f00f8:
    // 0x2f00f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f00f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f00fc:
    // 0x2f00fc: 0xae020818  sw          $v0, 0x818($s0)
    ctx->pc = 0x2f00fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2072), GPR_U32(ctx, 2));
label_2f0100:
    // 0x2f0100: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f0100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f0104:
    // 0x2f0104: 0x3e00008  jr          $ra
label_2f0108:
    if (ctx->pc == 0x2F0108u) {
        ctx->pc = 0x2F0108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0104u;
        // 0x2f0108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F010Cu;
        goto label_2f010c;
    }
    ctx->pc = 0x2F0104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0104u;
        // 0x2f0108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F010Cu;
label_2f010c:
    // 0x2f010c: 0x0  nop
    ctx->pc = 0x2f010cu;
    // NOP
}
