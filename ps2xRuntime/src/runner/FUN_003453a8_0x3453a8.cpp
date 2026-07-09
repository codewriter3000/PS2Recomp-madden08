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

// Function: FUN_003453a8
// Address: 0x3453a8 - 0x3454c8
void FUN_003453a8_0x3453a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003453a8_0x3453a8");
#endif

    switch (ctx->pc) {
        case 0x3453d0u: goto label_3453d0;
        case 0x345440u: goto label_345440;
        case 0x345450u: goto label_345450;
        case 0x345460u: goto label_345460;
        case 0x34549cu: goto label_34549c;
        case 0x3454acu: goto label_3454ac;
        default: break;
    }

    ctx->pc = 0x3453a8u;

    // 0x3453a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3453a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3453ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3453acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3453b0: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3453b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x3453b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3453b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3453b8: 0x8e223510  lw          $v0, 0x3510($s1)
    ctx->pc = 0x3453b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x893510u));
    // 0x3453bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3453bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3453c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3453C0u;
    {
        const bool branch_taken_0x3453c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3453C0u;
        // 0x3453c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3453c0) {
            ctx->pc = 0x3453D0u;
            goto label_3453d0;
        }
    }
    ctx->pc = 0x3453C8u;
    // 0x3453c8: 0xc0d153e  jal         func_3454F8
    ctx->pc = 0x3453C8u;
    SET_GPR_U32(ctx, 31, 0x3453D0u);
    ctx->pc = 0x3454F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3454F8u, 0x3453C8u, 0x3453D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3453D0u;
label_3453d0:
    // 0x3453d0: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3453d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x3453d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3453d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3453d8: 0x2449b288  addiu       $t1, $v0, -0x4D78
    ctx->pc = 0x3453d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947464));
    // 0x3453dc: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x3453dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3453e0: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x3453e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3453e4: 0x6a07000f  ldl         $a3, 0xF($s0)
    ctx->pc = 0x3453e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3453e8: 0x6e070008  ldr         $a3, 0x8($s0)
    ctx->pc = 0x3453e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3453ec: 0x6a080017  ldl         $t0, 0x17($s0)
    ctx->pc = 0x3453ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3453f0: 0x6e080010  ldr         $t0, 0x10($s0)
    ctx->pc = 0x3453f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3453f4: 0xb1230007  sdl         $v1, 0x7($t1)
    ctx->pc = 0x3453f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3453f8: 0xb5230000  sdr         $v1, 0x0($t1)
    ctx->pc = 0x3453f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3453fc: 0xb127000f  sdl         $a3, 0xF($t1)
    ctx->pc = 0x3453fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x345400: 0xb5270008  sdr         $a3, 0x8($t1)
    ctx->pc = 0x345400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x345404: 0xb1280017  sdl         $t0, 0x17($t1)
    ctx->pc = 0x345404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x345408: 0xb5280010  sdr         $t0, 0x10($t1)
    ctx->pc = 0x345408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x34540c: 0x6a03001f  ldl         $v1, 0x1F($s0)
    ctx->pc = 0x34540cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x345410: 0x6e030018  ldr         $v1, 0x18($s0)
    ctx->pc = 0x345410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x345414: 0x6a070027  ldl         $a3, 0x27($s0)
    ctx->pc = 0x345414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x345418: 0x6e070020  ldr         $a3, 0x20($s0)
    ctx->pc = 0x345418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x34541c: 0x8e080028  lw          $t0, 0x28($s0)
    ctx->pc = 0x34541cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x345420: 0xb123001f  sdl         $v1, 0x1F($t1)
    ctx->pc = 0x345420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x345424: 0xb5230018  sdr         $v1, 0x18($t1)
    ctx->pc = 0x345424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x345428: 0xb1270027  sdl         $a3, 0x27($t1)
    ctx->pc = 0x345428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x34542c: 0xb5270020  sdr         $a3, 0x20($t1)
    ctx->pc = 0x34542cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x345430: 0xad280028  sw          $t0, 0x28($t1)
    ctx->pc = 0x345430u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x97B2B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97B2B0u, _value); } while (0);
    // 0x345434: 0x24040780  addiu       $a0, $zero, 0x780
    ctx->pc = 0x345434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1920));
    // 0x345438: 0xc0d1042  jal         func_344108
    ctx->pc = 0x345438u;
    SET_GPR_U32(ctx, 31, 0x345440u);
    ctx->pc = 0x34543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345438u;
    // 0x34543c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344108u, 0x345438u, 0x345440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345440u;
label_345440:
    // 0x345440: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x345440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x345444: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x345444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345448: 0xc0d1074  jal         func_3441D0
    ctx->pc = 0x345448u;
    SET_GPR_U32(ctx, 31, 0x345450u);
    ctx->pc = 0x34544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345448u;
    // 0x34544c: 0xae223510  sw          $v0, 0x3510($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 13584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441D0u, 0x345448u, 0x345450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345450u;
label_345450:
    // 0x345450: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x345450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x345454: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x345454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x345458: 0xc0d1042  jal         func_344108
    ctx->pc = 0x345458u;
    SET_GPR_U32(ctx, 31, 0x345460u);
    ctx->pc = 0x34545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345458u;
    // 0x34545c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344108u, 0x345458u, 0x345460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345460u;
label_345460:
    // 0x345460: 0x8e2c3510  lw          $t4, 0x3510($s1)
    ctx->pc = 0x345460u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13584)));
    // 0x345464: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x345464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x345468: 0x8c673514  lw          $a3, 0x3514($v1)
    ctx->pc = 0x345468u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x893514u));
    // 0x34546c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x34546cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x345470: 0xad820000  sw          $v0, 0x0($t4)
    ctx->pc = 0x345470u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 2));
    // 0x345474: 0x25840004  addiu       $a0, $t4, 0x4
    ctx->pc = 0x345474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x345478: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x345478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34547c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x34547cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x345480: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x345480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x345484: 0x24a552f8  addiu       $a1, $a1, 0x52F8
    ctx->pc = 0x345484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21240));
    // 0x345488: 0x8e0b0024  lw          $t3, 0x24($s0)
    ctx->pc = 0x345488u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x34548c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x34548cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x345490: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x345490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x345494: 0xc0d1994  jal         func_346650
    ctx->pc = 0x345494u;
    SET_GPR_U32(ctx, 31, 0x34549Cu);
    ctx->pc = 0x345498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345494u;
    // 0x345498: 0x8d890000  lw          $t1, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346650u, 0x345494u, 0x34549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34549Cu;
label_34549c:
    // 0x34549c: 0x8e243510  lw          $a0, 0x3510($s1)
    ctx->pc = 0x34549cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13584)));
    // 0x3454a0: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x3454a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3454a4: 0xc0d1a3e  jal         func_3468F8
    ctx->pc = 0x3454A4u;
    SET_GPR_U32(ctx, 31, 0x3454ACu);
    ctx->pc = 0x3454A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3454A4u;
    // 0x3454a8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3468F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3468F8u, 0x3454A4u, 0x3454ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3454ACu;
label_3454ac:
    // 0x3454ac: 0x8e223510  lw          $v0, 0x3510($s1)
    ctx->pc = 0x3454acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13584)));
    // 0x3454b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3454b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3454b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3454b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3454b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3454b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3454bc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3454bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x3454c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3454C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3454C0u;
        // 0x3454c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3454C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3454C8u;
}
