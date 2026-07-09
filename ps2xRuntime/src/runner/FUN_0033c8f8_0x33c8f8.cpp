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

// Function: FUN_0033c8f8
// Address: 0x33c8f8 - 0x33ca10
void FUN_0033c8f8_0x33c8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033c8f8_0x33c8f8");
#endif

    switch (ctx->pc) {
        case 0x33c8f8u: goto label_33c8f8;
        case 0x33c8fcu: goto label_33c8fc;
        case 0x33c900u: goto label_33c900;
        case 0x33c904u: goto label_33c904;
        case 0x33c908u: goto label_33c908;
        case 0x33c90cu: goto label_33c90c;
        case 0x33c910u: goto label_33c910;
        case 0x33c914u: goto label_33c914;
        case 0x33c918u: goto label_33c918;
        case 0x33c91cu: goto label_33c91c;
        case 0x33c920u: goto label_33c920;
        case 0x33c924u: goto label_33c924;
        case 0x33c928u: goto label_33c928;
        case 0x33c92cu: goto label_33c92c;
        case 0x33c930u: goto label_33c930;
        case 0x33c934u: goto label_33c934;
        case 0x33c938u: goto label_33c938;
        case 0x33c93cu: goto label_33c93c;
        case 0x33c940u: goto label_33c940;
        case 0x33c944u: goto label_33c944;
        case 0x33c948u: goto label_33c948;
        case 0x33c94cu: goto label_33c94c;
        case 0x33c950u: goto label_33c950;
        case 0x33c954u: goto label_33c954;
        case 0x33c958u: goto label_33c958;
        case 0x33c95cu: goto label_33c95c;
        case 0x33c960u: goto label_33c960;
        case 0x33c964u: goto label_33c964;
        case 0x33c968u: goto label_33c968;
        case 0x33c96cu: goto label_33c96c;
        case 0x33c970u: goto label_33c970;
        case 0x33c974u: goto label_33c974;
        case 0x33c978u: goto label_33c978;
        case 0x33c97cu: goto label_33c97c;
        case 0x33c980u: goto label_33c980;
        case 0x33c984u: goto label_33c984;
        case 0x33c988u: goto label_33c988;
        case 0x33c98cu: goto label_33c98c;
        case 0x33c990u: goto label_33c990;
        case 0x33c994u: goto label_33c994;
        case 0x33c998u: goto label_33c998;
        case 0x33c99cu: goto label_33c99c;
        case 0x33c9a0u: goto label_33c9a0;
        case 0x33c9a4u: goto label_33c9a4;
        case 0x33c9a8u: goto label_33c9a8;
        case 0x33c9acu: goto label_33c9ac;
        case 0x33c9b0u: goto label_33c9b0;
        case 0x33c9b4u: goto label_33c9b4;
        case 0x33c9b8u: goto label_33c9b8;
        case 0x33c9bcu: goto label_33c9bc;
        case 0x33c9c0u: goto label_33c9c0;
        case 0x33c9c4u: goto label_33c9c4;
        case 0x33c9c8u: goto label_33c9c8;
        case 0x33c9ccu: goto label_33c9cc;
        case 0x33c9d0u: goto label_33c9d0;
        case 0x33c9d4u: goto label_33c9d4;
        case 0x33c9d8u: goto label_33c9d8;
        case 0x33c9dcu: goto label_33c9dc;
        case 0x33c9e0u: goto label_33c9e0;
        case 0x33c9e4u: goto label_33c9e4;
        case 0x33c9e8u: goto label_33c9e8;
        case 0x33c9ecu: goto label_33c9ec;
        case 0x33c9f0u: goto label_33c9f0;
        case 0x33c9f4u: goto label_33c9f4;
        case 0x33c9f8u: goto label_33c9f8;
        case 0x33c9fcu: goto label_33c9fc;
        case 0x33ca00u: goto label_33ca00;
        case 0x33ca04u: goto label_33ca04;
        case 0x33ca08u: goto label_33ca08;
        case 0x33ca0cu: goto label_33ca0c;
        default: break;
    }

    ctx->pc = 0x33c8f8u;

label_33c8f8:
    // 0x33c8f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33c8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33c8fc:
    // 0x33c8fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33c900:
    // 0x33c900: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33c904:
    // 0x33c904: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33c904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33c908:
    // 0x33c908: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33c908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c90c:
    // 0x33c90c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33c910:
    // 0x33c910: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33c910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c914:
    // 0x33c914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33c914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33c918:
    // 0x33c918: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33c918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33c91c:
    // 0x33c91c: 0x26300120  addiu       $s0, $s1, 0x120
    ctx->pc = 0x33c91cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
label_33c920:
    // 0x33c920: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x33c920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33c924:
    // 0x33c924: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33c924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33c928:
    // 0x33c928: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c92c:
    // 0x33c92c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c930:
    // 0x33c930: 0x60f809  jalr        $v1
label_33c934:
    if (ctx->pc == 0x33C934u) {
        ctx->pc = 0x33C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C930u;
        // 0x33c934: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C938u;
        goto label_33c938;
    }
    ctx->pc = 0x33C930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C938u);
        ctx->pc = 0x33C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C930u;
        // 0x33c934: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C930u, 0x33C938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C938u;
label_33c938:
    // 0x33c938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c93c:
    // 0x33c93c: 0xc0ce8d8  jal         func_33A360
label_33c940:
    if (ctx->pc == 0x33C940u) {
        ctx->pc = 0x33C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C93Cu;
        // 0x33c940: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C944u;
        goto label_33c944;
    }
    ctx->pc = 0x33C93Cu;
    SET_GPR_U32(ctx, 31, 0x33C944u);
    ctx->pc = 0x33C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C93Cu;
    // 0x33c940: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33C93Cu, 0x33C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C944u;
label_33c944:
    // 0x33c944: 0x8a430003  lwl         $v1, 0x3($s2)
    ctx->pc = 0x33c944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33c948:
    // 0x33c948: 0x9a430000  lwr         $v1, 0x0($s2)
    ctx->pc = 0x33c948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33c94c:
    // 0x33c94c: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33c94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c950:
    // 0x33c950: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33c950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33c954:
    // 0x33c954: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33c954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c958:
    // 0x33c958: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33c958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33c95c:
    // 0x33c95c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33c95cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c960:
    // 0x33c960: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33c960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c964:
    // 0x33c964: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33c964u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c968:
    // 0x33c968: 0x26240158  addiu       $a0, $s1, 0x158
    ctx->pc = 0x33c968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
label_33c96c:
    // 0x33c96c: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33c96cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c970:
    // 0x33c970: 0x240603c4  addiu       $a2, $zero, 0x3C4
    ctx->pc = 0x33c970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_33c974:
    // 0x33c974: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33c974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33c978:
    // 0x33c978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33c978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c97c:
    // 0x33c97c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33c97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33c980:
    // 0x33c980: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33c980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33c984:
    // 0x33c984: 0xc1eb53a  jal         func_7AD4E8
label_33c988:
    if (ctx->pc == 0x33C988u) {
        ctx->pc = 0x33C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C984u;
        // 0x33c988: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C98Cu;
        goto label_33c98c;
    }
    ctx->pc = 0x33C984u;
    SET_GPR_U32(ctx, 31, 0x33C98Cu);
    ctx->pc = 0x33C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C984u;
    // 0x33c988: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33C984u, 0x33C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C98Cu;
label_33c98c:
    // 0x33c98c: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33c98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33c990:
    // 0x33c990: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33c990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33c994:
    // 0x33c994: 0xaa220137  swl         $v0, 0x137($s1)
    ctx->pc = 0x33c994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c998:
    // 0x33c998: 0xba220134  swr         $v0, 0x134($s1)
    ctx->pc = 0x33c998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c99c:
    // 0x33c99c: 0x6a660007  ldl         $a2, 0x7($s3)
    ctx->pc = 0x33c99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_33c9a0:
    // 0x33c9a0: 0x6e660000  ldr         $a2, 0x0($s3)
    ctx->pc = 0x33c9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_33c9a4:
    // 0x33c9a4: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x33c9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_33c9a8:
    // 0x33c9a8: 0xb226014b  sdl         $a2, 0x14B($s1)
    ctx->pc = 0x33c9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 331); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c9ac:
    // 0x33c9ac: 0xb6260144  sdr         $a2, 0x144($s1)
    ctx->pc = 0x33c9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 324); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c9b0:
    // 0x33c9b0: 0xae27014c  sw          $a3, 0x14C($s1)
    ctx->pc = 0x33c9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 7));
label_33c9b4:
    // 0x33c9b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c9b8:
    // 0x33c9b8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33c9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33c9bc:
    // 0x33c9bc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x33c9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_33c9c0:
    // 0x33c9c0: 0xae0003fc  sw          $zero, 0x3FC($s0)
    ctx->pc = 0x33c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 0));
label_33c9c4:
    // 0x33c9c4: 0x8e260120  lw          $a2, 0x120($s1)
    ctx->pc = 0x33c9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_33c9c8:
    // 0x33c9c8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c9cc:
    // 0x33c9cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c9ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c9d0:
    // 0x33c9d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c9d4:
    // 0x33c9d4: 0x60f809  jalr        $v1
label_33c9d8:
    if (ctx->pc == 0x33C9D8u) {
        ctx->pc = 0x33C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9D4u;
        // 0x33c9d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C9DCu;
        goto label_33c9dc;
    }
    ctx->pc = 0x33C9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C9DCu);
        ctx->pc = 0x33C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9D4u;
        // 0x33c9d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C9D4u, 0x33C9DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C9DCu;
label_33c9dc:
    // 0x33c9dc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33c9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33c9e0:
    // 0x33c9e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c9e4:
    // 0x33c9e4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c9e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c9e8:
    // 0x33c9e8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c9ec:
    // 0x33c9ec: 0x60f809  jalr        $v1
label_33c9f0:
    if (ctx->pc == 0x33C9F0u) {
        ctx->pc = 0x33C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9ECu;
        // 0x33c9f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C9F4u;
        goto label_33c9f4;
    }
    ctx->pc = 0x33C9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C9F4u);
        ctx->pc = 0x33C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9ECu;
        // 0x33c9f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C9ECu, 0x33C9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C9F4u;
label_33c9f4:
    // 0x33c9f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33c9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33c9f8:
    // 0x33c9f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33c9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33c9fc:
    // 0x33c9fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33c9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ca00:
    // 0x33ca00: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33ca00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ca04:
    // 0x33ca04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ca04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33ca08:
    // 0x33ca08: 0x3e00008  jr          $ra
label_33ca0c:
    if (ctx->pc == 0x33CA0Cu) {
        ctx->pc = 0x33CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA08u;
        // 0x33ca0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA10u;
        goto label_fallthrough_0x33ca08;
    }
    ctx->pc = 0x33CA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA08u;
        // 0x33ca0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33ca08:
    ctx->pc = 0x33CA10u;
}
