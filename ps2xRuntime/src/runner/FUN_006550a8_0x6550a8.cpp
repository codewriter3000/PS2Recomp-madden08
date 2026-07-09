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

// Function: FUN_006550a8
// Address: 0x6550a8 - 0x6551a0
void FUN_006550a8_0x6550a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006550a8_0x6550a8");
#endif

    switch (ctx->pc) {
        case 0x655124u: goto label_655124;
        case 0x655140u: goto label_655140;
        case 0x655168u: goto label_655168;
        case 0x65518cu: goto label_65518c;
        default: break;
    }

    ctx->pc = 0x6550a8u;

    // 0x6550a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6550a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6550ac: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6550acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6550b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6550b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6550b4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x6550b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6550b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6550b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6550bc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6550bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6550c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6550c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6550c4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6550c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6550c8: 0x244a9ed0  addiu       $t2, $v0, -0x6130
    ctx->pc = 0x6550c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6550cc: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x6550ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6550d0: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x6550d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6550d4: 0x6946000f  ldl         $a2, 0xF($t2)
    ctx->pc = 0x6550d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6550d8: 0x6d460008  ldr         $a2, 0x8($t2)
    ctx->pc = 0x6550d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6550dc: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x6550dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6550e0: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x6550e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6550e4: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6550e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6550e8: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6550e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6550ec: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x6550ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6550f0: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x6550f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6550f4: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x6550f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6550f8: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x6550f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6550fc: 0x8d440018  lw          $a0, 0x18($t2)
    ctx->pc = 0x6550fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x655100: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x655100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x655104: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x655104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655108: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x655108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x65510c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65510cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655110: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x655110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x655114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x655114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655118: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x655118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x65511c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x65511Cu;
    SET_GPR_U32(ctx, 31, 0x655124u);
    ctx->pc = 0x655120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65511Cu;
    // 0x655120: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x65511Cu, 0x655124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655124u;
label_655124:
    // 0x655124: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x655124u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655128: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x655128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65512c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x65512cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x655130: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x655130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x655134: 0x24a5a178  addiu       $a1, $a1, -0x5E88
    ctx->pc = 0x655134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943096));
    // 0x655138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655138u;
    SET_GPR_U32(ctx, 31, 0x655140u);
    ctx->pc = 0x65513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655138u;
    // 0x65513c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655138u, 0x655140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655140u;
label_655140:
    // 0x655140: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x655140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655144: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x655144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x655148: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x655148u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65514c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65514cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655150: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x655150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x655154: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x655154u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x655158: 0x1034026  xor         $t0, $t0, $v1
    ctx->pc = 0x655158u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 3));
    // 0x65515c: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x65515cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x655160: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655160u;
    SET_GPR_U32(ctx, 31, 0x655168u);
    ctx->pc = 0x655164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655160u;
    // 0x655164: 0x2d080001  sltiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655160u, 0x655168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655168u;
label_655168:
    // 0x655168: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x655168u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65516c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x65516Cu;
    {
        const bool branch_taken_0x65516c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x655170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65516Cu;
        // 0x655170: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65516c) {
            ctx->pc = 0x65518Cu;
            goto label_65518c;
        }
    }
    ctx->pc = 0x655174u;
    // 0x655174: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x655174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x655178: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x655178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65517c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655180: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x655180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x655184: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655184u;
    SET_GPR_U32(ctx, 31, 0x65518Cu);
    ctx->pc = 0x655188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655184u;
    // 0x655188: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655184u, 0x65518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65518Cu;
label_65518c:
    // 0x65518c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65518cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x655190: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x655190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655194: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655198: 0x3e00008  jr          $ra
    ctx->pc = 0x655198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655198u;
        // 0x65519c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6551A0u;
}
