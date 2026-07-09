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

// Function: FUN_0053d1c0
// Address: 0x53d1c0 - 0x53d310
void FUN_0053d1c0_0x53d1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053d1c0_0x53d1c0");
#endif

    switch (ctx->pc) {
        case 0x53d240u: goto label_53d240;
        case 0x53d298u: goto label_53d298;
        case 0x53d2a8u: goto label_53d2a8;
        case 0x53d2c4u: goto label_53d2c4;
        default: break;
    }

    ctx->pc = 0x53d1c0u;

    // 0x53d1c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53d1c4: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x53d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53d1c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53d1cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53d1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53d1d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x53d1d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d1d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53d1d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53d1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d1dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53d1e0: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x53d1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d1e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53d1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53d1e8: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x53d1e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d1ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x53d1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53d1f0: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x53d1f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x53d1f4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x53d1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x53d1f8: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x53d1f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53d1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53d200: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x53d200u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x53d204: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x53d204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d208: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x53d208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d20c: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x53d20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53d210: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x53d210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53d214: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x53d214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d218: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x53d218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d21c: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x53d21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d220: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x53d220u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x53d224: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x53d224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d228: 0x9606000c  lhu         $a2, 0xC($s0)
    ctx->pc = 0x53d228u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53d22c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x53d22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x53d230: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x53d230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d234: 0x3012  mflo        $a2
    ctx->pc = 0x53d234u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d238: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D238u;
    SET_GPR_U32(ctx, 31, 0x53D240u);
    ctx->pc = 0x53D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D238u;
    // 0x53d23c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D238u, 0x53D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D240u;
label_53d240:
    // 0x53d240: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x53d240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53d244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53d244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d248: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x53d248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53d24c: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x53d24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53d250: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x53d250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d254: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x53d254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d258: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x53d258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53d25c: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x53d25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53d260: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x53d260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x53d264: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x53d264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d268: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x53d268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d26c: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x53d26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d270: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x53d270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d274: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x53d274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d278: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x53d278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d27c: 0xae260018  sw          $a2, 0x18($s1)
    ctx->pc = 0x53d27cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    // 0x53d280: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x53d280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53d284: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x53d284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x53d288: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x53d288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d28c: 0x3012  mflo        $a2
    ctx->pc = 0x53d28cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d290: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D290u;
    SET_GPR_U32(ctx, 31, 0x53D298u);
    ctx->pc = 0x53D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D290u;
    // 0x53d294: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D290u, 0x53D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D298u;
label_53d298:
    // 0x53d298: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x53d298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53d29c: 0x721018  mult        $v0, $v1, $s2
    ctx->pc = 0x53d29cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53d2a0: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x53d2a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x53d2a4: 0x0  nop
    ctx->pc = 0x53d2a4u;
    // NOP
label_53d2a8:
    // 0x53d2a8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x53d2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53d2ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53d2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d2b0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x53d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x53d2b4: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x53d2b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d2b8: 0x3012  mflo        $a2
    ctx->pc = 0x53d2b8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d2bc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D2BCu;
    SET_GPR_U32(ctx, 31, 0x53D2C4u);
    ctx->pc = 0x53D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D2BCu;
    // 0x53d2c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D2BCu, 0x53D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D2C4u;
label_53d2c4:
    // 0x53d2c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53d2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53d2c8: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x53d2c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d2cc: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x53d2ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x53d2d0: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x53d2d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x53d2d4: 0x552018  mult        $a0, $v0, $s5
    ctx->pc = 0x53d2d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53d2d8: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x53d2d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d2dc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x53D2DCu;
    {
        const bool branch_taken_0x53d2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D2DCu;
        // 0x53d2e0: 0x939821  addu        $s3, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d2dc) {
            ctx->pc = 0x53D2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d2a8;
        }
    }
    ctx->pc = 0x53D2E4u;
    // 0x53d2e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53d2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53d2e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53d2ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53d2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53d2f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53d2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53d2f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53d2f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53d2f8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53d2f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53d2fc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53d2fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53d300: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x53d300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53d304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53d304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d308: 0x3e00008  jr          $ra
    ctx->pc = 0x53D308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D308u;
        // 0x53d30c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53D310u;
}
