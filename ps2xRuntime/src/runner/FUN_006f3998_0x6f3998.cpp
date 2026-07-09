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

// Function: FUN_006f3998
// Address: 0x6f3998 - 0x6f3ae0
void FUN_006f3998_0x6f3998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3998_0x6f3998");
#endif

    switch (ctx->pc) {
        case 0x6f39f0u: goto label_6f39f0;
        case 0x6f3a4cu: goto label_6f3a4c;
        case 0x6f3a80u: goto label_6f3a80;
        default: break;
    }

    ctx->pc = 0x6f3998u;

    // 0x6f3998: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6f3998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6f399c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6f399cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6f39a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6f39a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6f39a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6f39a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f39a8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6f39a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6f39ac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6f39acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f39b0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6f39b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6f39b4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6f39b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f39b8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6f39b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6f39bc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x6f39bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f39c0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6f39c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6f39c4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6f39c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6f39c8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6f39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6f39cc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6f39ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6f39d0: 0x12e00037  beqz        $s7, . + 4 + (0x37 << 2)
    ctx->pc = 0x6F39D0u;
    {
        const bool branch_taken_0x6f39d0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F39D0u;
        // 0x6f39d4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f39d0) {
            ctx->pc = 0x6F3AB0u;
            goto label_6f3ab0;
        }
    }
    ctx->pc = 0x6F39D8u;
    // 0x6f39d8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6f39d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f39dc: 0x24f40004  addiu       $s4, $a3, 0x4
    ctx->pc = 0x6f39dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x6f39e0: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x6f39e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f39e4: 0x24f2000c  addiu       $s2, $a3, 0xC
    ctx->pc = 0x6f39e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x6f39e8: 0x24f10008  addiu       $s1, $a3, 0x8
    ctx->pc = 0x6f39e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x6f39ec: 0x0  nop
    ctx->pc = 0x6f39ecu;
    // NOP
label_6f39f0:
    // 0x6f39f0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6f39f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6f39f4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f39f8: 0x244714c0  addiu       $a3, $v0, 0x14C0
    ctx->pc = 0x6f39f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 5312));
    // 0x6f39fc: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6f39fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f3a00: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6f3a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f3a04: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6f3a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f3a08: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6f3a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f3a0c: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6f3a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3a10: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6f3a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3a14: 0xb3a5001f  sdl         $a1, 0x1F($sp)
    ctx->pc = 0x6f3a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3a18: 0xb7a50018  sdr         $a1, 0x18($sp)
    ctx->pc = 0x6f3a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a20: 0xa2000010  sb          $zero, 0x10($s0)
    ctx->pc = 0x6f3a20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f3a24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f3a28: 0x244514d0  addiu       $a1, $v0, 0x14D0
    ctx->pc = 0x6f3a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x6f3a2c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6f3a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a30: 0x8e690000  lw          $t1, 0x0($s3)
    ctx->pc = 0x6f3a30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6f3a34: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6f3a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6f3a38: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x6f3a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x6f3a3c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6f3a3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a40: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x6f3a40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3A44u;
    SET_GPR_U32(ctx, 31, 0x6F3A4Cu);
    ctx->pc = 0x6F3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3A44u;
    // 0x6f3a48: 0x120582d  daddu       $t3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3A44u, 0x6F3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3A4Cu;
label_6f3a4c:
    // 0x6f3a4c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x6F3A4Cu;
    {
        const bool branch_taken_0x6f3a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f3a4c) {
            ctx->pc = 0x6F3A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F3A4Cu;
            // 0x6f3a50: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F3A94u;
            goto label_6f3a94;
        }
    }
    ctx->pc = 0x6F3A54u;
    // 0x6f3a54: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x6f3a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6f3a58: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6f3a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f3a5c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6F3A5Cu;
    {
        const bool branch_taken_0x6f3a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3A5Cu;
        // 0x6f3a60: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3a5c) {
            ctx->pc = 0x6F3A90u;
            goto label_6f3a90;
        }
    }
    ctx->pc = 0x6F3A64u;
    // 0x6f3a64: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x6f3a64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f3a68: 0x24c51578  addiu       $a1, $a2, 0x1578
    ctx->pc = 0x6f3a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 5496));
    // 0x6f3a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a70: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6f3a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a74: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f3a74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3a78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3A78u;
    SET_GPR_U32(ctx, 31, 0x6F3A80u);
    ctx->pc = 0x6F3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3A78u;
    // 0x6f3a7c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3A78u, 0x6F3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3A80u;
label_6f3a80:
    // 0x6f3a80: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F3A80u;
    {
        const bool branch_taken_0x6f3a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f3a80) {
            ctx->pc = 0x6F3A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F3A80u;
            // 0x6f3a84: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F3A94u;
            goto label_6f3a94;
        }
    }
    ctx->pc = 0x6F3A88u;
    // 0x6f3a88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6f3a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f3a8c: 0xa2070010  sb          $a3, 0x10($s0)
    ctx->pc = 0x6f3a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 7));
label_6f3a90:
    // 0x6f3a90: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x6f3a90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_6f3a94:
    // 0x6f3a94: 0x26940014  addiu       $s4, $s4, 0x14
    ctx->pc = 0x6f3a94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x6f3a98: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x6f3a98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x6f3a9c: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x6f3a9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x6f3aa0: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x6f3aa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x6f3aa4: 0x2b7102b  sltu        $v0, $s5, $s7
    ctx->pc = 0x6f3aa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x6f3aa8: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x6F3AA8u;
    {
        const bool branch_taken_0x6f3aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3AA8u;
        // 0x6f3aac: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3aa8) {
            ctx->pc = 0x6F39F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f39f0;
        }
    }
    ctx->pc = 0x6F3AB0u;
label_6f3ab0:
    // 0x6f3ab0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6f3ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f3ab4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6f3ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f3ab8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6f3ab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f3abc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6f3abcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f3ac0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6f3ac0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f3ac4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6f3ac4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f3ac8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6f3ac8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f3acc: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6f3accu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f3ad0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6f3ad0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f3ad4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6f3ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3AD8u;
        // 0x6f3adc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3AE0u;
}
