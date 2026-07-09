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

// Function: FUN_003fdf78
// Address: 0x3fdf78 - 0x3fe168
void FUN_003fdf78_0x3fdf78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fdf78_0x3fdf78");
#endif

    switch (ctx->pc) {
        case 0x3fdfd8u: goto label_3fdfd8;
        case 0x3fe034u: goto label_3fe034;
        case 0x3fe090u: goto label_3fe090;
        case 0x3fe0acu: goto label_3fe0ac;
        case 0x3fe0dcu: goto label_3fe0dc;
        case 0x3fe0f4u: goto label_3fe0f4;
        case 0x3fe110u: goto label_3fe110;
        case 0x3fe130u: goto label_3fe130;
        default: break;
    }

    ctx->pc = 0x3fdf78u;

    // 0x3fdf78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3fdf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3fdf7c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fdf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fdf80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3fdf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3fdf84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3fdf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3fdf88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fdf88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdf8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3fdf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3fdf90: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x3fdf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3fdf94: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3fdf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3fdf98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3fdf98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdf9c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3fdf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3fdfa0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3fdfa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdfa4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3fdfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3fdfa8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3fdfa8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdfac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fdfacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fdfb0: 0x8c624ebc  lw          $v0, 0x4EBC($v1)
    ctx->pc = 0x3fdfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20156)));
    // 0x3fdfb4: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x3FDFB4u;
    {
        const bool branch_taken_0x3fdfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FDFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDFB4u;
        // 0x3fdfb8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdfb4) {
            ctx->pc = 0x3FE144u;
            goto label_3fe144;
        }
    }
    ctx->pc = 0x3FDFBCu;
    // 0x3fdfbc: 0x24674cac  addiu       $a3, $v1, 0x4CAC
    ctx->pc = 0x3fdfbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 19628));
    // 0x3fdfc0: 0x2071025  or          $v0, $s0, $a3
    ctx->pc = 0x3fdfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 7));
    // 0x3fdfc4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3fdfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3fdfc8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FDFC8u;
    {
        const bool branch_taken_0x3fdfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDFC8u;
        // 0x3fdfcc: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdfc8) {
            ctx->pc = 0x3FE02Cu;
            goto label_3fe02c;
        }
    }
    ctx->pc = 0x3FDFD0u;
    // 0x3fdfd0: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x3fdfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x3fdfd4: 0x263201ac  addiu       $s2, $s1, 0x1AC
    ctx->pc = 0x3fdfd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
label_3fdfd8:
    // 0x3fdfd8: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3fdfd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3fdfdc: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3fdfdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3fdfe0: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3fdfe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3fdfe4: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3fdfe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3fdfe8: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3fdfe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fdfec: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3fdfecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fdff0: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3fdff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3fdff4: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3fdff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3fdff8: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3fdff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdffc: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3fdffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe000: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3fe000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe004: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3fe004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe008: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3fe008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe00c: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3fe00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe010: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3fe010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe014: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3fe014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe018: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fe018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fe01c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3FE01Cu;
    {
        const bool branch_taken_0x3fe01c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FE020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE01Cu;
        // 0x3fe020: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe01c) {
            ctx->pc = 0x3FDFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fdfd8;
        }
    }
    ctx->pc = 0x3FE024u;
    // 0x3fe024: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3FE024u;
    {
        const bool branch_taken_0x3fe024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE024u;
        // 0x3fe028: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe024) {
            ctx->pc = 0x3FE064u;
            goto label_3fe064;
        }
    }
    ctx->pc = 0x3FE02Cu;
label_3fe02c:
    // 0x3fe02c: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x3fe02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x3fe030: 0x263201ac  addiu       $s2, $s1, 0x1AC
    ctx->pc = 0x3fe030u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
label_3fe034:
    // 0x3fe034: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3fe034u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fe038: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3fe038u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3fe03c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3fe03cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fe040: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3fe040u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3fe044: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3fe044u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3fe048: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3fe048u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3fe04c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3fe04cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3fe050: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3fe050u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3fe054: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fe054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fe058: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3FE058u;
    {
        const bool branch_taken_0x3fe058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE058u;
        // 0x3fe05c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe058) {
            ctx->pc = 0x3FE034u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe034;
        }
    }
    ctx->pc = 0x3FE060u;
    // 0x3fe060: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x3fe060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_3fe064:
    // 0x3fe064: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3fe064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3fe068: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3fe068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3fe06c: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x3fe06cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3fe070: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3fe070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe074: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3fe074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe078: 0x34843ec0  ori         $a0, $a0, 0x3EC0
    ctx->pc = 0x3fe078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16064);
    // 0x3fe07c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fe07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe080: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x3fe080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3fe084: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3fe084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x3fe088: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FE088u;
    SET_GPR_U32(ctx, 31, 0x3FE090u);
    ctx->pc = 0x3FE08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE088u;
    // 0x3fe08c: 0xace90008  sw          $t1, 0x8($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FE088u, 0x3FE090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE090u;
label_3fe090:
    // 0x3fe090: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FE090u;
    {
        const bool branch_taken_0x3fe090 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE090u;
        // 0x3fe094: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe090) {
            ctx->pc = 0x3FE0ACu;
            goto label_3fe0ac;
        }
    }
    ctx->pc = 0x3FE098u;
    // 0x3fe098: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3fe098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe09c: 0x34843ec0  ori         $a0, $a0, 0x3EC0
    ctx->pc = 0x3fe09cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16064);
    // 0x3fe0a0: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x3fe0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3fe0a4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FE0A4u;
    SET_GPR_U32(ctx, 31, 0x3FE0ACu);
    ctx->pc = 0x3FE0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE0A4u;
    // 0x3fe0a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FE0A4u, 0x3FE0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE0ACu;
label_3fe0ac:
    // 0x3fe0ac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fe0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fe0b0: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x3fe0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x3fe0b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3fe0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3fe0b8: 0xac404e78  sw          $zero, 0x4E78($v0)
    ctx->pc = 0x3fe0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20088), GPR_U32(ctx, 0));
    // 0x3fe0bc: 0x8e030178  lw          $v1, 0x178($s0)
    ctx->pc = 0x3fe0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x3fe0c0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x3fe0c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3fe0c4: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FE0C4u;
    {
        const bool branch_taken_0x3fe0c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE0C4u;
        // 0x3fe0c8: 0xac434e44  sw          $v1, 0x4E44($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe0c4) {
            ctx->pc = 0x3FE0E4u;
            goto label_3fe0e4;
        }
    }
    ctx->pc = 0x3FE0CCu;
    // 0x3fe0cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fe0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe0d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3fe0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe0d4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FE0D4u;
    SET_GPR_U32(ctx, 31, 0x3FE0DCu);
    ctx->pc = 0x3FE0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE0D4u;
    // 0x3fe0d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FE0D4u, 0x3FE0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE0DCu;
label_3fe0dc:
    // 0x3fe0dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FE0DCu;
    {
        const bool branch_taken_0x3fe0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE0DCu;
        // 0x3fe0e0: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe0dc) {
            ctx->pc = 0x3FE0F8u;
            goto label_3fe0f8;
        }
    }
    ctx->pc = 0x3FE0E4u;
label_3fe0e4:
    // 0x3fe0e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fe0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe0e8: 0x2625018c  addiu       $a1, $s1, 0x18C
    ctx->pc = 0x3fe0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
    // 0x3fe0ec: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FE0ECu;
    SET_GPR_U32(ctx, 31, 0x3FE0F4u);
    ctx->pc = 0x3FE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE0ECu;
    // 0x3fe0f0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FE0ECu, 0x3FE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE0F4u;
label_3fe0f4:
    // 0x3fe0f4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fe0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fe0f8:
    // 0x3fe0f8: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3fe0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3fe0fc: 0x82034d2c  lb          $v1, 0x4D2C($s0)
    ctx->pc = 0x3fe0fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 19756)));
    // 0x3fe100: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FE100u;
    {
        const bool branch_taken_0x3fe100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE100u;
        // 0x3fe104: 0xae154e48  sw          $s5, 0x4E48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20040), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe100) {
            ctx->pc = 0x3FE118u;
            goto label_3fe118;
        }
    }
    ctx->pc = 0x3FE108u;
    // 0x3fe108: 0xc0ff376  jal         func_3FCDD8
    ctx->pc = 0x3FE108u;
    SET_GPR_U32(ctx, 31, 0x3FE110u);
    ctx->pc = 0x3FE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE108u;
    // 0x3fe10c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCDD8u, 0x3FE108u, 0x3FE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE110u;
label_3fe110:
    // 0x3fe110: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3FE110u;
    {
        const bool branch_taken_0x3fe110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE110u;
        // 0x3fe114: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe110) {
            ctx->pc = 0x3FE148u;
            goto label_3fe148;
        }
    }
    ctx->pc = 0x3FE118u;
label_3fe118:
    // 0x3fe118: 0x3405cd2c  ori         $a1, $zero, 0xCD2C
    ctx->pc = 0x3fe118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52524);
    // 0x3fe11c: 0x3406ce4c  ori         $a2, $zero, 0xCE4C
    ctx->pc = 0x3fe11cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52812);
    // 0x3fe120: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3fe120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3fe124: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x3fe124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x3fe128: 0xc0fe306  jal         func_3F8C18
    ctx->pc = 0x3FE128u;
    SET_GPR_U32(ctx, 31, 0x3FE130u);
    ctx->pc = 0x3FE12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE128u;
    // 0x3fe12c: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8C18u, 0x3FE128u, 0x3FE130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE130u;
label_3fe130:
    // 0x3fe130: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fe130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fe134: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE134u;
    {
        const bool branch_taken_0x3fe134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3fe134) {
            ctx->pc = 0x3FE138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE134u;
            // 0x3fe138: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE148u;
            goto label_3fe148;
        }
    }
    ctx->pc = 0x3FE13Cu;
    // 0x3fe13c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3fe13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3fe140: 0xae024ebc  sw          $v0, 0x4EBC($s0)
    ctx->pc = 0x3fe140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20156), GPR_U32(ctx, 2));
label_3fe144:
    // 0x3fe144: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3fe144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3fe148:
    // 0x3fe148: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3fe148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fe14c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3fe14cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fe150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3fe150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fe154: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3fe154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fe158: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3fe158u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fe15c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fe160: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE160u;
        // 0x3fe164: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE168u;
}
