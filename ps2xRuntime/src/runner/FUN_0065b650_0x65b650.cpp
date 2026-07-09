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

// Function: FUN_0065b650
// Address: 0x65b650 - 0x65b7ac
void FUN_0065b650_0x65b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065b650_0x65b650");
#endif

    switch (ctx->pc) {
        case 0x65b688u: goto label_65b688;
        case 0x65b6d4u: goto label_65b6d4;
        case 0x65b6e8u: goto label_65b6e8;
        case 0x65b6f4u: goto label_65b6f4;
        case 0x65b714u: goto label_65b714;
        case 0x65b778u: goto label_65b778;
        case 0x65b794u: goto label_65b794;
        default: break;
    }

    ctx->pc = 0x65b650u;

    // 0x65b650: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65b654: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65b654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65b658: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x65b658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b65c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65b65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65b660: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x65b660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x65b664: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65b664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65b668: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x65b668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65b66c: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x65B66Cu;
    {
        const bool branch_taken_0x65b66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B66Cu;
        // 0x65b670: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b66c) {
            ctx->pc = 0x65B794u;
            goto label_65b794;
        }
    }
    ctx->pc = 0x65B674u;
    // 0x65b674: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x65b674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65b678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65b67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b680: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65B680u;
    SET_GPR_U32(ctx, 31, 0x65B688u);
    ctx->pc = 0x65B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B680u;
    // 0x65b684: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65B680u, 0x65B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B688u;
label_65b688:
    // 0x65b688: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x65b688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65b68c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65b690: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65b690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65b694: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65b694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65b698: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x65b698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x65b69c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x65b69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x65b6a0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x65b6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x65b6a4: 0x24a5b768  addiu       $a1, $a1, -0x4898
    ctx->pc = 0x65b6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948712));
    // 0x65b6a8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65b6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65b6ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65b6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b6b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x65b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x65b6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b6b8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x65b6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x65b6bc: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x65b6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x65b6c0: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x65b6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x65b6c4: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x65b6c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65b6c8: 0x27aa0068  addiu       $t2, $sp, 0x68
    ctx->pc = 0x65b6c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x65b6cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B6CCu;
    SET_GPR_U32(ctx, 31, 0x65B6D4u);
    ctx->pc = 0x65B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B6CCu;
    // 0x65b6d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B6CCu, 0x65B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B6D4u;
label_65b6d4:
    // 0x65b6d4: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x65B6D4u;
    {
        const bool branch_taken_0x65b6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B6D4u;
        // 0x65b6d8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b6d4) {
            ctx->pc = 0x65B784u;
            goto label_65b784;
        }
    }
    ctx->pc = 0x65B6DCu;
    // 0x65b6dc: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x65b6dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x65b6e0: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65b6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65b6e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65b6e8:
    // 0x65b6e8: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x65b6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x65b6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B6ECu;
    SET_GPR_U32(ctx, 31, 0x65B6F4u);
    ctx->pc = 0x65B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B6ECu;
    // 0x65b6f0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B6ECu, 0x65B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B6F4u;
label_65b6f4:
    // 0x65b6f4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x65B6F4u;
    {
        const bool branch_taken_0x65b6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B6F4u;
        // 0x65b6f8: 0x8fa60064  lw          $a2, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b6f4) {
            ctx->pc = 0x65B780u;
            goto label_65b780;
        }
    }
    ctx->pc = 0x65B6FCu;
    // 0x65b6fc: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x65b6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x65b700: 0x93a70030  lbu         $a3, 0x30($sp)
    ctx->pc = 0x65b700u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65b704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b708: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65b708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b70c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B70Cu;
    SET_GPR_U32(ctx, 31, 0x65B714u);
    ctx->pc = 0x65B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B70Cu;
    // 0x65b710: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B70Cu, 0x65B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B714u;
label_65b714:
    // 0x65b714: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x65B714u;
    {
        const bool branch_taken_0x65b714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B714u;
        // 0x65b718: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b714) {
            ctx->pc = 0x65B6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b6e8;
        }
    }
    ctx->pc = 0x65B71Cu;
    // 0x65b71c: 0x26069ed0  addiu       $a2, $s0, -0x6130
    ctx->pc = 0x65b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942416));
    // 0x65b720: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x65b720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65b724: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x65b724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65b728: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x65b728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65b72c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65b72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65b730: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x65b730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65b734: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x65b734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65b738: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x65b738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b73c: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x65b73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b740: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x65b740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b744: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x65b744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b748: 0xb3a50057  sdl         $a1, 0x57($sp)
    ctx->pc = 0x65b748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b74c: 0xb7a50050  sdr         $a1, 0x50($sp)
    ctx->pc = 0x65b74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b750: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x65b750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x65b754: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x65b754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x65b758: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x65b758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x65b75c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x65b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65b760: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x65b760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65b764: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x65b764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65b768: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x65b768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x65b76c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x65b76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x65b770: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B770u;
    SET_GPR_U32(ctx, 31, 0x65B778u);
    ctx->pc = 0x65B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B770u;
    // 0x65b774: 0xafb10040  sw          $s1, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B770u, 0x65B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B778u;
label_65b778:
    // 0x65b778: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x65B778u;
    {
        const bool branch_taken_0x65b778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B778u;
        // 0x65b77c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b778) {
            ctx->pc = 0x65B6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b6e8;
        }
    }
    ctx->pc = 0x65B780u;
label_65b780:
    // 0x65b780: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65b780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_65b784:
    // 0x65b784: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B784u;
    {
        const bool branch_taken_0x65b784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B784u;
        // 0x65b788: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b784) {
            ctx->pc = 0x65B798u;
            goto label_65b798;
        }
    }
    ctx->pc = 0x65B78Cu;
    // 0x65b78c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65B78Cu;
    SET_GPR_U32(ctx, 31, 0x65B794u);
    ctx->pc = 0x65B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B78Cu;
    // 0x65b790: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65B78Cu, 0x65B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B794u;
label_65b794:
    // 0x65b794: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65b794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65b798:
    // 0x65b798: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65b798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65b79c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65b79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65b7a0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65b7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65b7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x65B7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B7A4u;
        // 0x65b7a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B7ACu;
}
