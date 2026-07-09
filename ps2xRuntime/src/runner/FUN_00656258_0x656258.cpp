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

// Function: FUN_00656258
// Address: 0x656258 - 0x656308
void FUN_00656258_0x656258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00656258_0x656258");
#endif

    switch (ctx->pc) {
        case 0x656294u: goto label_656294;
        case 0x6562f8u: goto label_6562f8;
        default: break;
    }

    ctx->pc = 0x656258u;

    // 0x656258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x656258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65625c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65625cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x656260: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x656260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x656264: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x656264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x656268: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x656268u;
    {
        const bool branch_taken_0x656268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656268u;
        // 0x65626c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656268) {
            ctx->pc = 0x656278u;
            goto label_656278;
        }
    }
    ctx->pc = 0x656270u;
    // 0x656270: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x656270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656274: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x656274u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
label_656278:
    // 0x656278: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x656278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x65627c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65627cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656280: 0x91060000  lbu         $a2, 0x0($t0)
    ctx->pc = 0x656280u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x656284: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x656284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x656288: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x656288u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65628c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65628Cu;
    SET_GPR_U32(ctx, 31, 0x656294u);
    ctx->pc = 0x656290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65628Cu;
    // 0x656290: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65628Cu, 0x656294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656294u;
label_656294:
    // 0x656294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x656294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656298: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x656298u;
    {
        const bool branch_taken_0x656298 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x65629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656298u;
        // 0x65629c: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656298) {
            ctx->pc = 0x6562F8u;
            goto label_6562f8;
        }
    }
    ctx->pc = 0x6562A0u;
    // 0x6562a0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6562a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6562a4: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x6562a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6562a8: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x6562a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6562ac: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x6562acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6562b0: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x6562b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6562b4: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x6562b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6562b8: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6562b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6562bc: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6562bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6562c0: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6562c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6562c4: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6562c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6562c8: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x6562c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6562cc: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x6562ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6562d0: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x6562d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6562d4: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x6562d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6562d8: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x6562d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x6562dc: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x6562dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x6562e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6562e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6562e4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6562e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6562e8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6562e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x6562ec: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6562ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6562f0: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6562F0u;
    SET_GPR_U32(ctx, 31, 0x6562F8u);
    ctx->pc = 0x6562F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6562F0u;
    // 0x6562f4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6562F0u, 0x6562F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6562F8u;
label_6562f8:
    // 0x6562f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6562f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6562fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6562fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x656300: 0x3e00008  jr          $ra
    ctx->pc = 0x656300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656300u;
        // 0x656304: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656308u;
}
