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

// Function: FUN_0022ca60
// Address: 0x22ca60 - 0x22cb88
void FUN_0022ca60_0x22ca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022ca60_0x22ca60");
#endif

    switch (ctx->pc) {
        case 0x22cad0u: goto label_22cad0;
        case 0x22cb48u: goto label_22cb48;
        case 0x22cb6cu: goto label_22cb6c;
        default: break;
    }

    ctx->pc = 0x22ca60u;

    // 0x22ca60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22ca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22ca64: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22ca68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22ca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22ca6c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22ca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22ca70: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x22ca70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22ca74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22ca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22ca78: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x22ca78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22ca7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22ca7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22ca80: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x22ca80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ca84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22ca84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22ca88: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x22ca88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ca8c: 0x24497480  addiu       $t1, $v0, 0x7480
    ctx->pc = 0x22ca8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 29824));
    // 0x22ca90: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x22ca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x22ca94: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x22ca94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x22ca98: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x22ca98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x22ca9c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x22ca9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x22caa0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x22caa0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14748Cu));
    // 0x22caa4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x22caa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22caa8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x22caa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22caac: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x22caacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22cab0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x22cab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22cab4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x22cab4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x22cab8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x22cab8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14748Du));
    // 0x22cabc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x22cabcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x22cac0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x22cac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x22cac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22cac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cac8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22CAC8u;
    SET_GPR_U32(ctx, 31, 0x22CAD0u);
    ctx->pc = 0x22CACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CAC8u;
    // 0x22cacc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22CAC8u, 0x22CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAD0u;
label_22cad0:
    // 0x22cad0: 0x9782db2c  lhu         $v0, -0x24D4($gp)
    ctx->pc = 0x22cad0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957868)));
    // 0x22cad4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x22cad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22cad8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x22CAD8u;
    {
        const bool branch_taken_0x22cad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAD8u;
        // 0x22cadc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cad8) {
            ctx->pc = 0x22CB50u;
            goto label_22cb50;
        }
    }
    ctx->pc = 0x22CAE0u;
    // 0x22cae0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cae4: 0x24464728  addiu       $a2, $v0, 0x4728
    ctx->pc = 0x22cae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18216));
    // 0x22cae8: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22CAE8u;
    {
        const bool branch_taken_0x22cae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x22CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAE8u;
        // 0x22caec: 0xa4d10004  sh          $s1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cae8) {
            ctx->pc = 0x22CB18u;
            goto label_22cb18;
        }
    }
    ctx->pc = 0x22CAF0u;
    // 0x22caf0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x22caf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22caf4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x22CAF4u;
    {
        const bool branch_taken_0x22caf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAF4u;
        // 0x22caf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22caf4) {
            ctx->pc = 0x22CB60u;
            goto label_22cb60;
        }
    }
    ctx->pc = 0x22CAFCu;
    // 0x22cafc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22cb00: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22CB00u;
    {
        const bool branch_taken_0x22cb00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB00u;
        // 0x22cb04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb00) {
            ctx->pc = 0x22CB28u;
            goto label_22cb28;
        }
    }
    ctx->pc = 0x22CB08u;
    // 0x22cb08: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22CB08u;
    {
        const bool branch_taken_0x22cb08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB08u;
        // 0x22cb0c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb08) {
            ctx->pc = 0x22CB38u;
            goto label_22cb38;
        }
    }
    ctx->pc = 0x22CB10u;
    // 0x22cb10: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22CB10u;
    {
        const bool branch_taken_0x22cb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB10u;
        // 0x22cb14: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb10) {
            ctx->pc = 0x22CB64u;
            goto label_22cb64;
        }
    }
    ctx->pc = 0x22CB18u;
label_22cb18:
    // 0x22cb18: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22cb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22CB20u;
    {
        const bool branch_taken_0x22cb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB20u;
        // 0x22cb24: 0x24a57710  addiu       $a1, $a1, 0x7710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb20) {
            ctx->pc = 0x22CB40u;
            goto label_22cb40;
        }
    }
    ctx->pc = 0x22CB28u;
label_22cb28:
    // 0x22cb28: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22cb28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22cb2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22CB30u;
    {
        const bool branch_taken_0x22cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB30u;
        // 0x22cb34: 0x24a57730  addiu       $a1, $a1, 0x7730 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb30) {
            ctx->pc = 0x22CB40u;
            goto label_22cb40;
        }
    }
    ctx->pc = 0x22CB38u;
label_22cb38:
    // 0x22cb38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb3c: 0x24a57750  addiu       $a1, $a1, 0x7750
    ctx->pc = 0x22cb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30544));
label_22cb40:
    // 0x22cb40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22CB40u;
    SET_GPR_U32(ctx, 31, 0x22CB48u);
    ctx->pc = 0x22CB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB40u;
    // 0x22cb44: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22CB40u, 0x22CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB48u;
label_22cb48:
    // 0x22cb48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CB48u;
    {
        const bool branch_taken_0x22cb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB48u;
        // 0x22cb4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb48) {
            ctx->pc = 0x22CB60u;
            goto label_22cb60;
        }
    }
    ctx->pc = 0x22CB50u;
label_22cb50:
    // 0x22cb50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22cb54: 0x8c43b2d0  lw          $v1, -0x4D30($v0)
    ctx->pc = 0x22cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90B2D0u));
    // 0x22cb58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x22cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x22cb5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22cb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22cb60:
    // 0x22cb60: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22cb60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22cb64:
    // 0x22cb64: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22CB64u;
    SET_GPR_U32(ctx, 31, 0x22CB6Cu);
    ctx->pc = 0x22CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB64u;
    // 0x22cb68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22CB64u, 0x22CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB6Cu;
label_22cb6c:
    // 0x22cb6c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22cb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22cb70: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22cb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22cb74: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22cb74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22cb78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22cb78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22cb7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cb80: 0x3e00008  jr          $ra
    ctx->pc = 0x22CB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB80u;
        // 0x22cb84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CB88u;
}
