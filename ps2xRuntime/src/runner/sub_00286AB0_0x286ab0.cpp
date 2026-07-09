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

// Function: sub_00286AB0
// Address: 0x286ab0 - 0x286c38
void sub_00286AB0_0x286ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286AB0_0x286ab0");
#endif

    switch (ctx->pc) {
        case 0x286aecu: goto label_286aec;
        case 0x286af8u: goto label_286af8;
        case 0x286b88u: goto label_286b88;
        case 0x286ba0u: goto label_286ba0;
        case 0x286bccu: goto label_286bcc;
        case 0x286be4u: goto label_286be4;
        case 0x286bfcu: goto label_286bfc;
        case 0x286c18u: goto label_286c18;
        default: break;
    }

    ctx->pc = 0x286ab0u;

    // 0x286ab0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x286ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x286ab4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x286ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x286ab8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x286ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x286abc: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x286abcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x286ac0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x286ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x286ac4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x286ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286ac8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x286ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x286acc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x286accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286ad0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x286ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x286ad4: 0x2e22000f  sltiu       $v0, $s1, 0xF
    ctx->pc = 0x286ad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x286ad8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x286AD8u;
    {
        const bool branch_taken_0x286ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x286ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AD8u;
        // 0x286adc: 0x30d3ffff  andi        $s3, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ad8) {
            ctx->pc = 0x286B00u;
            goto label_286b00;
        }
    }
    ctx->pc = 0x286AE0u;
    // 0x286ae0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x286ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286ae4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x286AE4u;
    SET_GPR_U32(ctx, 31, 0x286AECu);
    ctx->pc = 0x286AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286AE4u;
    // 0x286ae8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x286AE4u, 0x286AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286AECu;
label_286aec:
    // 0x286aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x286aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286af0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x286AF0u;
    SET_GPR_U32(ctx, 31, 0x286AF8u);
    ctx->pc = 0x286AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286AF0u;
    // 0x286af4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x286AF0u, 0x286AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286AF8u;
label_286af8:
    // 0x286af8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x286AF8u;
    {
        const bool branch_taken_0x286af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AF8u;
        // 0x286afc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286af8) {
            ctx->pc = 0x286B64u;
            goto label_286b64;
        }
    }
    ctx->pc = 0x286B00u;
label_286b00:
    // 0x286b00: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x286b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x286b04: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x286B04u;
    {
        const bool branch_taken_0x286b04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x286B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B04u;
        // 0x286b08: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b04) {
            ctx->pc = 0x286B44u;
            goto label_286b44;
        }
    }
    ctx->pc = 0x286B0Cu;
    // 0x286b0c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x286b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x286b10: 0x24464bc8  addiu       $a2, $v0, 0x4BC8
    ctx->pc = 0x286b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 19400));
    // 0x286b14: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x286b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x286b18: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x286b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x286b1c: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x286b1cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x164BD0u));
    // 0x286b20: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x286b20u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x164BD1u));
    // 0x286b24: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x286b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x286b28: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x286b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x286b2c: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x286b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x286b30: 0xa2050009  sb          $a1, 0x9($s0)
    ctx->pc = 0x286b30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x286b34: 0x80c3000a  lb          $v1, 0xA($a2)
    ctx->pc = 0x286b34u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164BD2u));
    // 0x286b38: 0xa203000a  sb          $v1, 0xA($s0)
    ctx->pc = 0x286b38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x286b3c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x286B3Cu;
    {
        const bool branch_taken_0x286b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B3Cu;
        // 0x286b40: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b3c) {
            ctx->pc = 0x286B64u;
            goto label_286b64;
        }
    }
    ctx->pc = 0x286B44u;
label_286b44:
    // 0x286b44: 0x2446ce00  addiu       $a2, $v0, -0x3200
    ctx->pc = 0x286b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x286b48: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x286b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x286b4c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x286b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x286b50: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x286b50u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x286b54: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x286b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x286b58: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x286b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x286b5c: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x286b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x286b60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x286b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_286b64:
    // 0x286b64: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x286b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x286b68: 0x9043cda0  lbu         $v1, -0x3260($v0)
    ctx->pc = 0x286b68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954400)));
    // 0x286b6c: 0x12240025  beq         $s1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x286B6Cu;
    {
        const bool branch_taken_0x286b6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x286B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B6Cu;
        // 0x286b70: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b6c) {
            ctx->pc = 0x286C04u;
            goto label_286c04;
        }
    }
    ctx->pc = 0x286B74u;
    // 0x286b74: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x286b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x286b78: 0x1622001c  bne         $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x286B78u;
    {
        const bool branch_taken_0x286b78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x286B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B78u;
        // 0x286b7c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b78) {
            ctx->pc = 0x286BECu;
            goto label_286bec;
        }
    }
    ctx->pc = 0x286B80u;
    // 0x286b80: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x286B80u;
    SET_GPR_U32(ctx, 31, 0x286B88u);
    ctx->pc = 0x286B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286B80u;
    // 0x286b84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x286B80u, 0x286B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286B88u;
label_286b88:
    // 0x286b88: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x286b88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286b90: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x286B90u;
    {
        const bool branch_taken_0x286b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x286B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B90u;
        // 0x286b94: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b90) {
            ctx->pc = 0x286BD4u;
            goto label_286bd4;
        }
    }
    ctx->pc = 0x286B98u;
    // 0x286b98: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x286B98u;
    SET_GPR_U32(ctx, 31, 0x286BA0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x286B98u, 0x286BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286BA0u;
label_286ba0:
    // 0x286ba0: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x286ba0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x286ba4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x286ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x286ba8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x286BA8u;
    {
        const bool branch_taken_0x286ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286ba8) {
            ctx->pc = 0x286BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286BA8u;
            // 0x286bac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x286BB0u;
            goto label_286bb0;
        }
    }
    ctx->pc = 0x286BB0u;
label_286bb0:
    // 0x286bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x286bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286bb4: 0x24a54bd8  addiu       $a1, $a1, 0x4BD8
    ctx->pc = 0x286bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19416));
    // 0x286bb8: 0x3012  mflo        $a2
    ctx->pc = 0x286bb8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x286bbc: 0x3810  mfhi        $a3
    ctx->pc = 0x286bbcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x286bc0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x286bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x286bc4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x286BC4u;
    SET_GPR_U32(ctx, 31, 0x286BCCu);
    ctx->pc = 0x286BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286BC4u;
    // 0x286bc8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x286BC4u, 0x286BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286BCCu;
label_286bcc:
    // 0x286bcc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x286BCCu;
    {
        const bool branch_taken_0x286bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BCCu;
        // 0x286bd0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286bcc) {
            ctx->pc = 0x286C1Cu;
            goto label_286c1c;
        }
    }
    ctx->pc = 0x286BD4u;
label_286bd4:
    // 0x286bd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x286bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286bd8: 0x24a54bf0  addiu       $a1, $a1, 0x4BF0
    ctx->pc = 0x286bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19440));
    // 0x286bdc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x286BDCu;
    SET_GPR_U32(ctx, 31, 0x286BE4u);
    ctx->pc = 0x286BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286BDCu;
    // 0x286be0: 0x26660001  addiu       $a2, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x286BDCu, 0x286BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286BE4u;
label_286be4:
    // 0x286be4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x286BE4u;
    {
        const bool branch_taken_0x286be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BE4u;
        // 0x286be8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286be4) {
            ctx->pc = 0x286C1Cu;
            goto label_286c1c;
        }
    }
    ctx->pc = 0x286BECu;
label_286bec:
    // 0x286bec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x286becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286bf0: 0x24a5cdc0  addiu       $a1, $a1, -0x3240
    ctx->pc = 0x286bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954432));
    // 0x286bf4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x286BF4u;
    SET_GPR_U32(ctx, 31, 0x286BFCu);
    ctx->pc = 0x286BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286BF4u;
    // 0x286bf8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x286BF4u, 0x286BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286BFCu;
label_286bfc:
    // 0x286bfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x286BFCu;
    {
        const bool branch_taken_0x286bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BFCu;
        // 0x286c00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286bfc) {
            ctx->pc = 0x286C1Cu;
            goto label_286c1c;
        }
    }
    ctx->pc = 0x286C04u;
label_286c04:
    // 0x286c04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x286c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x286c08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x286c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286c0c: 0x24a5cdb0  addiu       $a1, $a1, -0x3250
    ctx->pc = 0x286c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954416));
    // 0x286c10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x286C10u;
    SET_GPR_U32(ctx, 31, 0x286C18u);
    ctx->pc = 0x286C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286C10u;
    // 0x286c14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x286C10u, 0x286C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286C18u;
label_286c18:
    // 0x286c18: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x286c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_286c1c:
    // 0x286c1c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x286c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286c20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x286c20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286c24: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x286c24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286c28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x286c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x286C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C2Cu;
        // 0x286c30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286C34u;
    // 0x286c34: 0x0  nop
    ctx->pc = 0x286c34u;
    // NOP
}
