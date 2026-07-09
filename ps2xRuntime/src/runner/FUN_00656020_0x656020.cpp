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

// Function: FUN_00656020
// Address: 0x656020 - 0x656118
void FUN_00656020_0x656020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00656020_0x656020");
#endif

    switch (ctx->pc) {
        case 0x656068u: goto label_656068;
        case 0x656084u: goto label_656084;
        case 0x6560a0u: goto label_6560a0;
        case 0x656104u: goto label_656104;
        default: break;
    }

    ctx->pc = 0x656020u;

    // 0x656020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x656020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x656024: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x656024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x656028: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x656028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65602c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65602cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x656030: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x656030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x656034: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x656034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656038: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x656038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65603c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65603cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x656040: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x656040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x656044: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x656044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x656048: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x656048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65604c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x65604cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x656050: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x656050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x656054: 0x24a5a370  addiu       $a1, $a1, -0x5C90
    ctx->pc = 0x656054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943600));
    // 0x656058: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x656058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x65605c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65605cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656060u;
    SET_GPR_U32(ctx, 31, 0x656068u);
    ctx->pc = 0x656064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656060u;
    // 0x656064: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656060u, 0x656068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656068u;
label_656068:
    // 0x656068: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x656068u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65606c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65606cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x656070: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x656070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x656074: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x656074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x656078: 0x24a5a130  addiu       $a1, $a1, -0x5ED0
    ctx->pc = 0x656078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943024));
    // 0x65607c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65607Cu;
    SET_GPR_U32(ctx, 31, 0x656084u);
    ctx->pc = 0x656080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65607Cu;
    // 0x656080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65607Cu, 0x656084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656084u;
label_656084:
    // 0x656084: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x656084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656088: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x656088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65608c: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x65608cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x656090: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x656090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x656094: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x656094u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x656098: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x656098u;
    SET_GPR_U32(ctx, 31, 0x6560A0u);
    ctx->pc = 0x65609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656098u;
    // 0x65609c: 0x8fa90024  lw          $t1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x656098u, 0x6560A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6560A0u;
label_6560a0:
    // 0x6560a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6560a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6560a4: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6560A4u;
    {
        const bool branch_taken_0x6560a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6560A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6560A4u;
        // 0x6560a8: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6560a4) {
            ctx->pc = 0x656104u;
            goto label_656104;
        }
    }
    ctx->pc = 0x6560ACu;
    // 0x6560ac: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6560acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6560b0: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x6560b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6560b4: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x6560b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6560b8: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x6560b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6560bc: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x6560bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6560c0: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x6560c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6560c4: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6560c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6560c8: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6560c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6560cc: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6560ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6560d0: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6560d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6560d4: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x6560d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6560d8: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x6560d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6560dc: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x6560dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6560e0: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x6560e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6560e4: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x6560e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x6560e8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x6560e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x6560ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6560ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6560f0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6560f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6560f4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6560f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x6560f8: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6560f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6560fc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6560FCu;
    SET_GPR_U32(ctx, 31, 0x656104u);
    ctx->pc = 0x656100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6560FCu;
    // 0x656100: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6560FCu, 0x656104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656104u;
label_656104:
    // 0x656104: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x656104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x656108: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x656108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65610c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65610cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x656110: 0x3e00008  jr          $ra
    ctx->pc = 0x656110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656110u;
        // 0x656114: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656118u;
}
