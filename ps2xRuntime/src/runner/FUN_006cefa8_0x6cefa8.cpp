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

// Function: FUN_006cefa8
// Address: 0x6cefa8 - 0x6cf050
void FUN_006cefa8_0x6cefa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cefa8_0x6cefa8");
#endif

    switch (ctx->pc) {
        case 0x6ceffcu: goto label_6ceffc;
        case 0x6cf028u: goto label_6cf028;
        case 0x6cf038u: goto label_6cf038;
        default: break;
    }

    ctx->pc = 0x6cefa8u;

    // 0x6cefa8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6cefa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6cefac: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cefacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cefb0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6cefb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6cefb4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6cefb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6cefb8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6cefb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6cefbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cefbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cefc0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6cefc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6cefc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6cefc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cefc8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6cefc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6cefcc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6cefccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6cefd0: 0x24498b38  addiu       $t1, $v0, -0x74C8
    ctx->pc = 0x6cefd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937400));
    // 0x6cefd4: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6cefd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6cefd8: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6cefd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6cefdc: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x6cefdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6cefe0: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x6cefe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6cefe4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6cefe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cefe8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6cefe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cefec: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x6cefecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ceff0: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x6ceff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ceff4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CEFF4u;
    SET_GPR_U32(ctx, 31, 0x6CEFFCu);
    ctx->pc = 0x6CEFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEFF4u;
    // 0x6ceff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CEFF4u, 0x6CEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEFFCu;
label_6ceffc:
    // 0x6ceffc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ceffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6cf000: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cf000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cf004: 0x2442cd80  addiu       $v0, $v0, -0x3280
    ctx->pc = 0x6cf004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954368));
    // 0x6cf008: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6cf008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6cf00c: 0x2788bec8  addiu       $t0, $gp, -0x4138
    ctx->pc = 0x6cf00cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950600));
    // 0x6cf010: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x6cf010u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf014: 0x24a58b48  addiu       $a1, $a1, -0x74B8
    ctx->pc = 0x6cf014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937416));
    // 0x6cf018: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6cf018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf01c: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x6cf01cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x86CD84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CD84u, _value); } while (0);
    // 0x6cf020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF020u;
    SET_GPR_U32(ctx, 31, 0x6CF028u);
    ctx->pc = 0x6CF024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF020u;
    // 0x6cf024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF020u, 0x6CF028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF028u;
label_6cf028:
    // 0x6cf028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cf028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf02c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6cf02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf030: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CF030u;
    SET_GPR_U32(ctx, 31, 0x6CF038u);
    ctx->pc = 0x6CF034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF030u;
    // 0x6cf034: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CF030u, 0x6CF038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF038u;
label_6cf038:
    // 0x6cf038: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6cf038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cf03c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6cf03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cf040: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6cf040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cf044: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6cf044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cf048: 0x3e00008  jr          $ra
    ctx->pc = 0x6CF048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CF04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF048u;
        // 0x6cf04c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CF050u;
}
