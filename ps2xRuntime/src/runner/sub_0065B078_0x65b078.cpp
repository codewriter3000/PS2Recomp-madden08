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

// Function: sub_0065B078
// Address: 0x65b078 - 0x65b2b8
void sub_0065B078_0x65b078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065B078_0x65b078");
#endif

    switch (ctx->pc) {
        case 0x65b098u: goto label_65b098;
        case 0x65b100u: goto label_65b100;
        case 0x65b11cu: goto label_65b11c;
        case 0x65b138u: goto label_65b138;
        case 0x65b148u: goto label_65b148;
        case 0x65b19cu: goto label_65b19c;
        case 0x65b1c8u: goto label_65b1c8;
        case 0x65b1e0u: goto label_65b1e0;
        case 0x65b208u: goto label_65b208;
        case 0x65b220u: goto label_65b220;
        case 0x65b230u: goto label_65b230;
        case 0x65b238u: goto label_65b238;
        case 0x65b254u: goto label_65b254;
        case 0x65b26cu: goto label_65b26c;
        default: break;
    }

    ctx->pc = 0x65b078u;

label_65b078:
    // 0x65b078: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65b078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65b07c: 0x24450960  addiu       $a1, $v0, 0x960
    ctx->pc = 0x65b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2400));
    // 0x65b080: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x65B080u;
    {
        const bool branch_taken_0x65b080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B080u;
        // 0x65b084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b080) {
            ctx->pc = 0x65B0C0u;
            goto label_65b0c0;
        }
    }
    ctx->pc = 0x65B088u;
    // 0x65b088: 0x8c430960  lw          $v1, 0x960($v0)
    ctx->pc = 0x65b088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2400)));
    // 0x65b08c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65b090: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x65B090u;
    {
        const bool branch_taken_0x65b090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B090u;
        // 0x65b094: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b090) {
            ctx->pc = 0x65B0C0u;
            goto label_65b0c0;
        }
    }
    ctx->pc = 0x65B098u;
label_65b098:
    // 0x65b098: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x65b098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x65b09c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B09Cu;
    {
        const bool branch_taken_0x65b09c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x65B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B09Cu;
        // 0x65b0a0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b09c) {
            ctx->pc = 0x65B0ACu;
            goto label_65b0ac;
        }
    }
    ctx->pc = 0x65B0A4u;
    // 0x65b0a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65b0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65b0a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65b0ac:
    // 0x65b0ac: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B0ACu;
    {
        const bool branch_taken_0x65b0ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x65b0ac) {
            ctx->pc = 0x65B0C0u;
            goto label_65b0c0;
        }
    }
    ctx->pc = 0x65B0B4u;
    // 0x65b0b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x65b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x65b0b8: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x65B0B8u;
    {
        const bool branch_taken_0x65b0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x65b0b8) {
            ctx->pc = 0x65B098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b098;
        }
    }
    ctx->pc = 0x65B0C0u;
label_65b0c0:
    // 0x65b0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x65B0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B0C0u;
        // 0x65b0c4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B0C8u;
    // 0x65b0c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65b0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65b0cc: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x65b0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x65b0d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x65b0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x65b0d4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x65b0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65b0d8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x65b0d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b0dc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x65b0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x65b0e0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65b0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65b0e4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65b0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65b0e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65b0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65b0ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x65b0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x65b0f0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x65b0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x65b0f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65b0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65b0f8: 0xc194ca4  jal         func_653290
    ctx->pc = 0x65B0F8u;
    SET_GPR_U32(ctx, 31, 0x65B100u);
    ctx->pc = 0x65B0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B0F8u;
    // 0x65b0fc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x65B0F8u, 0x65B100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B100u;
label_65b100:
    // 0x65b100: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x65b100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x65b104: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x65b104u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b108: 0x24a537f0  addiu       $a1, $a1, 0x37F0
    ctx->pc = 0x65b108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    // 0x65b10c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x65b10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x65b110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B114u;
    SET_GPR_U32(ctx, 31, 0x65B11Cu);
    ctx->pc = 0x65B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B114u;
    // 0x65b118: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B114u, 0x65B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B11Cu;
label_65b11c:
    // 0x65b11c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x65B11Cu;
    {
        const bool branch_taken_0x65b11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B11Cu;
        // 0x65b120: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b11c) {
            ctx->pc = 0x65B128u;
            goto label_65b128;
        }
    }
    ctx->pc = 0x65B124u;
    // 0x65b124: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x65b124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_65b128:
    // 0x65b128: 0x12c00058  beqz        $s6, . + 4 + (0x58 << 2)
    ctx->pc = 0x65B128u;
    {
        const bool branch_taken_0x65b128 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B128u;
        // 0x65b12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b128) {
            ctx->pc = 0x65B28Cu;
            goto label_65b28c;
        }
    }
    ctx->pc = 0x65B130u;
    // 0x65b130: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x65b130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x65b134: 0x0  nop
    ctx->pc = 0x65b134u;
    // NOP
label_65b138:
    // 0x65b138: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65b138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b13c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65b13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b140: 0xc194cc0  jal         func_653300
    ctx->pc = 0x65B140u;
    SET_GPR_U32(ctx, 31, 0x65B148u);
    ctx->pc = 0x65B144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B140u;
    // 0x65b144: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653300u, 0x65B140u, 0x65B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B148u;
label_65b148:
    // 0x65b148: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65b148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b14c: 0x1240004b  beqz        $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x65B14Cu;
    {
        const bool branch_taken_0x65b14c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B14Cu;
        // 0x65b150: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b14c) {
            ctx->pc = 0x65B27Cu;
            goto label_65b27c;
        }
    }
    ctx->pc = 0x65B154u;
    // 0x65b154: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65b154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65b158: 0x24469ed0  addiu       $a2, $v0, -0x6130
    ctx->pc = 0x65b158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65b15c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x65b15cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65b160: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x65b160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65b164: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x65b164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65b168: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65b168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65b16c: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x65b16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65b170: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x65b170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65b174: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65b174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b178: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65b178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b17c: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x65b17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b180: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x65b180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b184: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x65b184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b188: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x65b188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b18c: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x65b18cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65b190: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65b190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65b194: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x65B194u;
    SET_GPR_U32(ctx, 31, 0x65B19Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x65B194u, 0x65B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B19Cu;
label_65b19c:
    // 0x65b19c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x65b19cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b1a0: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x65b1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x65b1a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x65b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65b1a8: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x65b1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x65b1ac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x65b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65b1b0: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x65b1b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x65b1b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x65b1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x65b1b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B1B8u;
    {
        const bool branch_taken_0x65b1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B1B8u;
        // 0x65b1bc: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b1b8) {
            ctx->pc = 0x65B1C8u;
            goto label_65b1c8;
        }
    }
    ctx->pc = 0x65B1C0u;
    // 0x65b1c0: 0xc194cf4  jal         func_6533D0
    ctx->pc = 0x65B1C0u;
    SET_GPR_U32(ctx, 31, 0x65B1C8u);
    ctx->pc = 0x65B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B1C0u;
    // 0x65b1c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6533D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6533D0u, 0x65B1C0u, 0x65B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B1C8u;
label_65b1c8:
    // 0x65b1c8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x65b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x65b1cc: 0x90431fe8  lbu         $v1, 0x1FE8($v0)
    ctx->pc = 0x65b1ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x931FE8u));
    // 0x65b1d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x65B1D0u;
    {
        const bool branch_taken_0x65b1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B1D0u;
        // 0x65b1d4: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b1d0) {
            ctx->pc = 0x65B1F0u;
            goto label_65b1f0;
        }
    }
    ctx->pc = 0x65B1D8u;
    // 0x65b1d8: 0xc196c1e  jal         func_65B078
    ctx->pc = 0x65B1D8u;
    SET_GPR_U32(ctx, 31, 0x65B1E0u);
    ctx->pc = 0x65B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B1D8u;
    // 0x65b1dc: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65B078u;
    goto label_65b078;
    ctx->pc = 0x65B1E0u;
label_65b1e0:
    // 0x65b1e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B1E0u;
    {
        const bool branch_taken_0x65b1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B1E0u;
        // 0x65b1e4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b1e0) {
            ctx->pc = 0x65B1F0u;
            goto label_65b1f0;
        }
    }
    ctx->pc = 0x65B1E8u;
    // 0x65b1e8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x65B1E8u;
    {
        const bool branch_taken_0x65b1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b1e8) {
            ctx->pc = 0x65B1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B1E8u;
            // 0x65b1ec: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B224u;
            goto label_65b224;
        }
    }
    ctx->pc = 0x65B1F0u;
label_65b1f0:
    // 0x65b1f0: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x65b1f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x65b1f4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x65b1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x65b1f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B1F8u;
    {
        const bool branch_taken_0x65b1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65b1f8) {
            ctx->pc = 0x65B1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B1F8u;
            // 0x65b1fc: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B20Cu;
            goto label_65b20c;
        }
    }
    ctx->pc = 0x65B200u;
    // 0x65b200: 0xc194ec6  jal         func_653B18
    ctx->pc = 0x65B200u;
    SET_GPR_U32(ctx, 31, 0x65B208u);
    ctx->pc = 0x65B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B200u;
    // 0x65b204: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653B18u, 0x65B200u, 0x65B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B208u;
label_65b208:
    // 0x65b208: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x65b208u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_65b20c:
    // 0x65b20c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x65b20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x65b210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B210u;
    {
        const bool branch_taken_0x65b210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B210u;
        // 0x65b214: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b210) {
            ctx->pc = 0x65B224u;
            goto label_65b224;
        }
    }
    ctx->pc = 0x65B218u;
    // 0x65b218: 0xc194f02  jal         func_653C08
    ctx->pc = 0x65B218u;
    SET_GPR_U32(ctx, 31, 0x65B220u);
    ctx->pc = 0x65B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B218u;
    // 0x65b21c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653C08u, 0x65B218u, 0x65B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B220u;
label_65b220:
    // 0x65b220: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x65b220u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_65b224:
    // 0x65b224: 0x12800015  beqz        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x65B224u;
    {
        const bool branch_taken_0x65b224 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B224u;
        // 0x65b228: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b224) {
            ctx->pc = 0x65B27Cu;
            goto label_65b27c;
        }
    }
    ctx->pc = 0x65B22Cu;
    // 0x65b22c: 0x0  nop
    ctx->pc = 0x65b22cu;
    // NOP
label_65b230:
    // 0x65b230: 0xc194700  jal         func_651C00
    ctx->pc = 0x65B230u;
    SET_GPR_U32(ctx, 31, 0x65B238u);
    ctx->pc = 0x65B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B230u;
    // 0x65b234: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x65B230u, 0x65B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B238u;
label_65b238:
    // 0x65b238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65b238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b23c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x65b23cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x65b240: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x65b240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x65b244: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B244u;
    {
        const bool branch_taken_0x65b244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B244u;
        // 0x65b248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b244) {
            ctx->pc = 0x65B254u;
            goto label_65b254;
        }
    }
    ctx->pc = 0x65B24Cu;
    // 0x65b24c: 0xc194cf4  jal         func_6533D0
    ctx->pc = 0x65B24Cu;
    SET_GPR_U32(ctx, 31, 0x65B254u);
    ctx->pc = 0x65B250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B24Cu;
    // 0x65b250: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6533D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6533D0u, 0x65B24Cu, 0x65B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B254u;
label_65b254:
    // 0x65b254: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x65b254u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x65b258: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x65b258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x65b25c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B25Cu;
    {
        const bool branch_taken_0x65b25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B25Cu;
        // 0x65b260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b25c) {
            ctx->pc = 0x65B26Cu;
            goto label_65b26c;
        }
    }
    ctx->pc = 0x65B264u;
    // 0x65b264: 0xc194d88  jal         func_653620
    ctx->pc = 0x65B264u;
    SET_GPR_U32(ctx, 31, 0x65B26Cu);
    ctx->pc = 0x65B268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B264u;
    // 0x65b268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653620u, 0x65B264u, 0x65B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B26Cu;
label_65b26c:
    // 0x65b26c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x65b26cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65b270: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x65b270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x65b274: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x65B274u;
    {
        const bool branch_taken_0x65b274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b274) {
            ctx->pc = 0x65B230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b230;
        }
    }
    ctx->pc = 0x65B27Cu;
label_65b27c:
    // 0x65b27c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x65b27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b280: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x65b280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x65b284: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x65B284u;
    {
        const bool branch_taken_0x65b284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B284u;
        // 0x65b288: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b284) {
            ctx->pc = 0x65B138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b138;
        }
    }
    ctx->pc = 0x65B28Cu;
label_65b28c:
    // 0x65b28c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65b28cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65b290: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65b290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65b294: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65b294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65b298: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x65b298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65b29c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x65b29cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65b2a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x65b2a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65b2a4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x65b2a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65b2a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65b2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x65B2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B2ACu;
        // 0x65b2b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B2B4u;
    // 0x65b2b4: 0x0  nop
    ctx->pc = 0x65b2b4u;
    // NOP
}
