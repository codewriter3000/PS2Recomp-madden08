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

// Function: FUN_00312b10
// Address: 0x312b10 - 0x312c50
void FUN_00312b10_0x312b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312b10_0x312b10");
#endif

    switch (ctx->pc) {
        case 0x312b4cu: goto label_312b4c;
        case 0x312ba8u: goto label_312ba8;
        case 0x312c30u: goto label_312c30;
        default: break;
    }

    ctx->pc = 0x312b10u;

    // 0x312b10: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x312b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312b14: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x312b14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x312b18: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x312b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x312b1c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x312b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x312b20: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x312b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x312b24: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x312b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x312b28: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x312B28u;
    {
        const bool branch_taken_0x312b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312B28u;
        // 0x312b2c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312b28) {
            ctx->pc = 0x312C3Cu;
            goto label_312c3c;
        }
    }
    ctx->pc = 0x312B30u;
    // 0x312b30: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x312b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x312b34: 0x2463a3b0  addiu       $v1, $v1, -0x5C50
    ctx->pc = 0x312b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943664));
    // 0x312b38: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x312b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x312b3c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x312B3Cu;
    {
        const bool branch_taken_0x312b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312B3Cu;
        // 0x312b40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312b3c) {
            ctx->pc = 0x312BA0u;
            goto label_312ba0;
        }
    }
    ctx->pc = 0x312B44u;
    // 0x312b44: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x312b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x312b48: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x312b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_312b4c:
    // 0x312b4c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x312b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x312b50: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x312b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x312b54: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x312b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x312b58: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x312b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x312b5c: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x312b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x312b60: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x312b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x312b64: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x312b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x312b68: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x312b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x312b6c: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x312b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b70: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x312b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b74: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x312b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b78: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x312b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b7c: 0xb08a0017  sdl         $t2, 0x17($a0)
    ctx->pc = 0x312b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b80: 0xb48a0010  sdr         $t2, 0x10($a0)
    ctx->pc = 0x312b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b84: 0xb08b001f  sdl         $t3, 0x1F($a0)
    ctx->pc = 0x312b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b88: 0xb48b0018  sdr         $t3, 0x18($a0)
    ctx->pc = 0x312b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x312b8c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x312b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x312b90: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x312B90u;
    {
        const bool branch_taken_0x312b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x312B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312B90u;
        // 0x312b94: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312b90) {
            ctx->pc = 0x312B4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312b4c;
        }
    }
    ctx->pc = 0x312B98u;
    // 0x312b98: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x312B98u;
    {
        const bool branch_taken_0x312b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312B98u;
        // 0x312b9c: 0x9044ffff  lbu         $a0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312b98) {
            ctx->pc = 0x312BD8u;
            goto label_312bd8;
        }
    }
    ctx->pc = 0x312BA0u;
label_312ba0:
    // 0x312ba0: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x312ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x312ba4: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x312ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_312ba8:
    // 0x312ba8: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x312ba8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312bac: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x312bacu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x312bb0: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x312bb0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x312bb4: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x312bb4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x312bb8: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x312bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x312bbc: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x312bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
    // 0x312bc0: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x312bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x312bc4: 0xfc8b0018  sd          $t3, 0x18($a0)
    ctx->pc = 0x312bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 11));
    // 0x312bc8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x312bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x312bcc: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x312BCCu;
    {
        const bool branch_taken_0x312bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x312BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312BCCu;
        // 0x312bd0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312bcc) {
            ctx->pc = 0x312BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312ba8;
        }
    }
    ctx->pc = 0x312BD4u;
    // 0x312bd4: 0x9044ffff  lbu         $a0, -0x1($v0)
    ctx->pc = 0x312bd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_312bd8:
    // 0x312bd8: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x312bd8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x312bdc: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x312bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x312be0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x312be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x312be4: 0x3a82021  addu        $a0, $sp, $t0
    ctx->pc = 0x312be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x312be8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x312be8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x312bec: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x312becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x312bf0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x312bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x312bf4: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x312bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x312bf8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x312BF8u;
    {
        const bool branch_taken_0x312bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312BF8u;
        // 0x312bfc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312bf8) {
            ctx->pc = 0x312C3Cu;
            goto label_312c3c;
        }
    }
    ctx->pc = 0x312C00u;
    // 0x312c00: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x312c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x312c04: 0x244221e0  addiu       $v0, $v0, 0x21E0
    ctx->pc = 0x312c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8672));
    // 0x312c08: 0x81e00  sll         $v1, $t0, 24
    ctx->pc = 0x312c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x312c0c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x312c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x312c10: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x312c10u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x312c14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x312c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x312c18: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x312c18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x312c1c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x312C1Cu;
    {
        const bool branch_taken_0x312c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x312c1c) {
            ctx->pc = 0x312C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312C1Cu;
            // 0x312c20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312C40u;
            goto label_312c40;
        }
    }
    ctx->pc = 0x312C24u;
    // 0x312c24: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x312c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x312c28: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x312C28u;
    SET_GPR_U32(ctx, 31, 0x312C30u);
    ctx->pc = 0x312C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C28u;
    // 0x312c2c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x312C28u, 0x312C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C30u;
label_312c30:
    // 0x312c30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x312c30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c34: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x312C34u;
    {
        const bool branch_taken_0x312c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x312C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312C34u;
        // 0x312c38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312c34) {
            ctx->pc = 0x312C40u;
            goto label_312c40;
        }
    }
    ctx->pc = 0x312C3Cu;
label_312c3c:
    // 0x312c3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x312c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_312c40:
    // 0x312c40: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x312c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x312c44: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x312c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x312c48: 0x3e00008  jr          $ra
    ctx->pc = 0x312C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312C48u;
        // 0x312c4c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312C50u;
}
