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

// Function: sub_00765FC8
// Address: 0x765fc8 - 0x7661e8
void sub_00765FC8_0x765fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765FC8_0x765fc8");
#endif

    switch (ctx->pc) {
        case 0x766010u: goto label_766010;
        case 0x766068u: goto label_766068;
        case 0x766118u: goto label_766118;
        case 0x76615cu: goto label_76615c;
        case 0x766174u: goto label_766174;
        case 0x7661acu: goto label_7661ac;
        default: break;
    }

    ctx->pc = 0x765fc8u;

    // 0x765fc8: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x765fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x765fcc: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x765fccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x765fd0: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x765fd0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x765fd4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x765fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x765fd8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x765fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x765fdc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x765fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765fe0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x765fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x765fe4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x765fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765fe8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x765fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x765fec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x765fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765ff0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x765ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x765ff4: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x765ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x765ff8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x765ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x765ffc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x765ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x766000: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x766000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x766004: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x766004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x766008: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x766008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x76600c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x76600cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_766010:
    // 0x766010: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x766010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x766014: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x766014u;
    {
        const bool branch_taken_0x766014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x766018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766014u;
        // 0x766018: 0x24020180  addiu       $v0, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766014) {
            ctx->pc = 0x766028u;
            goto label_766028;
        }
    }
    ctx->pc = 0x76601Cu;
    // 0x76601c: 0x14c3005b  bne         $a2, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x76601Cu;
    {
        const bool branch_taken_0x76601c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x766020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76601Cu;
        // 0x766020: 0x24d50001  addiu       $s5, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76601c) {
            ctx->pc = 0x76618Cu;
            goto label_76618c;
        }
    }
    ctx->pc = 0x766024u;
    // 0x766024: 0x24020180  addiu       $v0, $zero, 0x180
    ctx->pc = 0x766024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
label_766028:
    // 0x766028: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x766028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x76602c: 0xc22818  mult        $a1, $a2, $v0
    ctx->pc = 0x76602cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x766030: 0x267e1ae0  addiu       $fp, $s3, 0x1AE0
    ctx->pc = 0x766030u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 6880));
    // 0x766034: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x766034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x766038: 0x24d50001  addiu       $s5, $a2, 0x1
    ctx->pc = 0x766038u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x76603c: 0x26770940  addiu       $s7, $s3, 0x940
    ctx->pc = 0x76603cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 2368));
    // 0x766040: 0x26760944  addiu       $s6, $s3, 0x944
    ctx->pc = 0x766040u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2372));
    // 0x766044: 0xafa5005c  sw          $a1, 0x5C($sp)
    ctx->pc = 0x766044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 5));
    // 0x766048: 0x1012  mflo        $v0
    ctx->pc = 0x766048u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x76604c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76604cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766050: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x766050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x766054: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x766054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x766058: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x766058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x76605c: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x76605cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x766060: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x766060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x766064: 0x0  nop
    ctx->pc = 0x766064u;
    // NOP
label_766068:
    // 0x766068: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x766068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x76606c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x76606cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x766070: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x766070u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766074: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x766074u;
    {
        const bool branch_taken_0x766074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x766078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766074u;
        // 0x766078: 0x24b00001  addiu       $s0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766074) {
            ctx->pc = 0x76617Cu;
            goto label_76617c;
        }
    }
    ctx->pc = 0x76607Cu;
    // 0x76607c: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x76607cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x766080: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x766080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x766084: 0x88c71a73  lwl         $a3, 0x1A73($a2)
    ctx->pc = 0x766084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 6771); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x766088: 0x98c71a70  lwr         $a3, 0x1A70($a2)
    ctx->pc = 0x766088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 6768); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x76608c: 0xaba70043  swl         $a3, 0x43($sp)
    ctx->pc = 0x76608cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 67); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x766090: 0xbba70040  swr         $a3, 0x40($sp)
    ctx->pc = 0x766090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x766094: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x766094u;
    {
        const bool branch_taken_0x766094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x766098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766094u;
        // 0x766098: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x766094) {
            ctx->pc = 0x7660E0u;
            goto label_7660e0;
        }
    }
    ctx->pc = 0x76609Cu;
    // 0x76609c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76609Cu;
    {
        const bool branch_taken_0x76609c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7660A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76609Cu;
        // 0x7660a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76609c) {
            ctx->pc = 0x7660B4u;
            goto label_7660b4;
        }
    }
    ctx->pc = 0x7660A4u;
    // 0x7660a4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7660A4u;
    {
        const bool branch_taken_0x7660a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7660A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7660A4u;
        // 0x7660a8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7660a4) {
            ctx->pc = 0x7660C8u;
            goto label_7660c8;
        }
    }
    ctx->pc = 0x7660ACu;
    // 0x7660ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7660ACu;
    {
        const bool branch_taken_0x7660ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7660B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7660ACu;
        // 0x7660b0: 0x2451b958  addiu       $s1, $v0, -0x46A8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7660ac) {
            ctx->pc = 0x7660E8u;
            goto label_7660e8;
        }
    }
    ctx->pc = 0x7660B4u;
label_7660b4:
    // 0x7660b4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x7660b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x7660b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7660B8u;
    {
        const bool branch_taken_0x7660b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7660BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7660B8u;
        // 0x7660bc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7660b8) {
            ctx->pc = 0x7660E0u;
            goto label_7660e0;
        }
    }
    ctx->pc = 0x7660C0u;
    // 0x7660c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7660C0u;
    {
        const bool branch_taken_0x7660c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7660C0u;
        // 0x7660c4: 0x240300c8  addiu       $v1, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7660c0) {
            ctx->pc = 0x7660D4u;
            goto label_7660d4;
        }
    }
    ctx->pc = 0x7660C8u;
label_7660c8:
    // 0x7660c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7660c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7660cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7660CCu;
    {
        const bool branch_taken_0x7660cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7660D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7660CCu;
        // 0x7660d0: 0x2451b928  addiu       $s1, $v0, -0x46D8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7660cc) {
            ctx->pc = 0x7660E8u;
            goto label_7660e8;
        }
    }
    ctx->pc = 0x7660D4u;
label_7660d4:
    // 0x7660d4: 0x2451ba48  addiu       $s1, $v0, -0x45B8
    ctx->pc = 0x7660d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949448));
    // 0x7660d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7660D8u;
    {
        const bool branch_taken_0x7660d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7660D8u;
        // 0x7660dc: 0xa3a30043  sb          $v1, 0x43($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 67), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7660d8) {
            ctx->pc = 0x7660E8u;
            goto label_7660e8;
        }
    }
    ctx->pc = 0x7660E0u;
label_7660e0:
    // 0x7660e0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7660e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7660e4: 0x2451b958  addiu       $s1, $v0, -0x46A8
    ctx->pc = 0x7660e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949208));
label_7660e8:
    // 0x7660e8: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x7660e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x7660ec: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x7660ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x7660f0: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x7660f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7660f4: 0x3c140088  lui         $s4, 0x88
    ctx->pc = 0x7660f4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)136 << 16));
    // 0x7660f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7660f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7660fc: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x7660fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x766100: 0x573821  addu        $a3, $v0, $s7
    ctx->pc = 0x766100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x766104: 0x3c080100  lui         $t0, 0x100
    ctx->pc = 0x766104u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)256 << 16));
    // 0x766108: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x766108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x76610c: 0x562821  addu        $a1, $v0, $s6
    ctx->pc = 0x76610cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x766110: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x766110u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766114: 0x3c090100  lui         $t1, 0x100
    ctx->pc = 0x766114u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)256 << 16));
label_766118:
    // 0x766118: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x766118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76611c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x76611cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766120: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x766120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x766124: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x766124u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x766128: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x766128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x76612c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x76612cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x766130: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x766130u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x766134: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x766134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x766138: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x766138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x76613c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x76613cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x766140: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x766140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x766144: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x766144u;
    {
        const bool branch_taken_0x766144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x766148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766144u;
        // 0x766148: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766144) {
            ctx->pc = 0x766118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766118;
        }
    }
    ctx->pc = 0x76614Cu;
    // 0x76614c: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x76614Cu;
    {
        const bool branch_taken_0x76614c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x766150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76614Cu;
        // 0x766150: 0x268689d0  addiu       $a2, $s4, -0x7630 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76614c) {
            ctx->pc = 0x766164u;
            goto label_766164;
        }
    }
    ctx->pc = 0x766154u;
    // 0x766154: 0xc1d9578  jal         func_7655E0
    ctx->pc = 0x766154u;
    SET_GPR_U32(ctx, 31, 0x76615Cu);
    ctx->pc = 0x7655E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7655E0u, 0x766154u, 0x76615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76615Cu;
label_76615c:
    // 0x76615c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766160: 0x268689d0  addiu       $a2, $s4, -0x7630
    ctx->pc = 0x766160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937040));
label_766164:
    // 0x766164: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x766164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766168: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x766168u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76616c: 0xc1d9722  jal         func_765C88
    ctx->pc = 0x76616Cu;
    SET_GPR_U32(ctx, 31, 0x766174u);
    ctx->pc = 0x766170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76616Cu;
    // 0x766170: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765C88u, 0x76616Cu, 0x766174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766174u;
label_766174:
    // 0x766174: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x766174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766178: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x766178u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_76617c:
    // 0x76617c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76617cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766180: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x766180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x766184: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x766184u;
    {
        const bool branch_taken_0x766184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x766188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766184u;
        // 0x766188: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766184) {
            ctx->pc = 0x766068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766068;
        }
    }
    ctx->pc = 0x76618Cu;
label_76618c:
    // 0x76618c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76618cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766190: 0x28c2000b  slti        $v0, $a2, 0xB
    ctx->pc = 0x766190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x766194: 0x1440ff9e  bnez        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x766194u;
    {
        const bool branch_taken_0x766194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x766198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766194u;
        // 0x766198: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766194) {
            ctx->pc = 0x766010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766010;
        }
    }
    ctx->pc = 0x76619Cu;
    // 0x76619c: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x76619Cu;
    {
        const bool branch_taken_0x76619c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7661A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76619Cu;
        // 0x7661a0: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76619c) {
            ctx->pc = 0x7661B4u;
            goto label_7661b4;
        }
    }
    ctx->pc = 0x7661A4u;
    // 0x7661a4: 0xc1d9578  jal         func_7655E0
    ctx->pc = 0x7661A4u;
    SET_GPR_U32(ctx, 31, 0x7661ACu);
    ctx->pc = 0x7655E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7655E0u, 0x7661A4u, 0x7661ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7661ACu;
label_7661ac:
    // 0x7661ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7661acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7661b0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x7661b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7661b4:
    // 0x7661b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7661b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7661b8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7661b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7661bc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x7661bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7661c0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x7661c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7661c4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x7661c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7661c8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x7661c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7661cc: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x7661ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7661d0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x7661d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7661d4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x7661d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7661d8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7661d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7661dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7661DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7661E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7661DCu;
        // 0x7661e0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7661DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7661E4u;
    // 0x7661e4: 0x0  nop
    ctx->pc = 0x7661e4u;
    // NOP
}
