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

// Function: FUN_0066f0a8
// Address: 0x66f0a8 - 0x66f1a0
void FUN_0066f0a8_0x66f0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066f0a8_0x66f0a8");
#endif

    switch (ctx->pc) {
        case 0x66f0d4u: goto label_66f0d4;
        case 0x66f110u: goto label_66f110;
        case 0x66f138u: goto label_66f138;
        default: break;
    }

    ctx->pc = 0x66f0a8u;

    // 0x66f0a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x66f0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x66f0ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66f0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66f0b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x66f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x66f0b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66f0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66f0b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x66f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x66f0bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x66f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x66f0c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x66f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x66f0c4: 0x1082002f  beq         $a0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x66F0C4u;
    {
        const bool branch_taken_0x66f0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F0C4u;
        // 0x66f0c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f0c4) {
            ctx->pc = 0x66F184u;
            goto label_66f184;
        }
    }
    ctx->pc = 0x66F0CCu;
    // 0x66f0cc: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x66F0CCu;
    SET_GPR_U32(ctx, 31, 0x66F0D4u);
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x66F0CCu, 0x66F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F0D4u;
label_66f0d4:
    // 0x66f0d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x66f0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f0d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x66f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66f0dc: 0x12220029  beq         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x66F0DCu;
    {
        const bool branch_taken_0x66f0dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F0DCu;
        // 0x66f0e0: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f0dc) {
            ctx->pc = 0x66F184u;
            goto label_66f184;
        }
    }
    ctx->pc = 0x66F0E4u;
    // 0x66f0e4: 0x9383a508  lbu         $v1, -0x5AF8($gp)
    ctx->pc = 0x66f0e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f0e8: 0x2613a508  addiu       $s3, $s0, -0x5AF8
    ctx->pc = 0x66f0e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944008));
    // 0x66f0ec: 0x1190c0  sll         $s2, $s1, 3
    ctx->pc = 0x66f0ecu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x66f0f0: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x66f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x66f0f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x66f0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x66f0f8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x66f0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x66f0fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x66f0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f100: 0x8f85a4fc  lw          $a1, -0x5B04($gp)
    ctx->pc = 0x66f100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943996)));
    // 0x66f104: 0x8f86a500  lw          $a2, -0x5B00($gp)
    ctx->pc = 0x66f104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944000)));
    // 0x66f108: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66F108u;
    SET_GPR_U32(ctx, 31, 0x66F110u);
    ctx->pc = 0x66F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F108u;
    // 0x66f10c: 0xa383a508  sb          $v1, -0x5AF8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944008), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66F108u, 0x66F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F110u;
label_66f110:
    // 0x66f110: 0x8385a508  lb          $a1, -0x5AF8($gp)
    ctx->pc = 0x66f110u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f114: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x66f114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x66f118: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x66F118u;
    {
        const bool branch_taken_0x66f118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F118u;
        // 0x66f11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f118) {
            ctx->pc = 0x66F160u;
            goto label_66f160;
        }
    }
    ctx->pc = 0x66F120u;
    // 0x66f120: 0x111e00  sll         $v1, $s1, 24
    ctx->pc = 0x66f120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x66f124: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x66f124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x66f128: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66f128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66f12c: 0x2538021  addu        $s0, $s2, $s3
    ctx->pc = 0x66f12cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x66f130: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x66f130u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x66f134: 0x0  nop
    ctx->pc = 0x66f134u;
    // NOP
label_66f138:
    // 0x66f138: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66f138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f13c: 0x6a07000f  ldl         $a3, 0xF($s0)
    ctx->pc = 0x66f13cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x66f140: 0x6e070008  ldr         $a3, 0x8($s0)
    ctx->pc = 0x66f140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x66f144: 0xb2070007  sdl         $a3, 0x7($s0)
    ctx->pc = 0x66f144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66f148: 0xb6070000  sdr         $a3, 0x0($s0)
    ctx->pc = 0x66f148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66f14c: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x66f14cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x66f150: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x66f150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x66f154: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x66f154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x66f158: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x66F158u;
    {
        const bool branch_taken_0x66f158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F158u;
        // 0x66f15c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f158) {
            ctx->pc = 0x66F138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f138;
        }
    }
    ctx->pc = 0x66F160u;
label_66f160:
    // 0x66f160: 0x8382a508  lb          $v0, -0x5AF8($gp)
    ctx->pc = 0x66f160u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f164: 0x2484a508  addiu       $a0, $a0, -0x5AF8
    ctx->pc = 0x66f164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944008));
    // 0x66f168: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66f168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66f16c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x66f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x66f170: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66f170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66f174: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x66f174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x66f178: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x66f178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x66f17c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x66f17cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x66f180: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x66f180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_66f184:
    // 0x66f184: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x66f184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66f188: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x66f188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f18c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x66f18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f190: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x66f190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f198: 0x3e00008  jr          $ra
    ctx->pc = 0x66F198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F198u;
        // 0x66f19c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F1A0u;
}
