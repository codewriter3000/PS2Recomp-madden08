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

// Function: sub_0029A410
// Address: 0x29a410 - 0x29a4e8
void sub_0029A410_0x29a410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A410_0x29a410");
#endif

    switch (ctx->pc) {
        case 0x29a458u: goto label_29a458;
        case 0x29a4a4u: goto label_29a4a4;
        case 0x29a4bcu: goto label_29a4bc;
        case 0x29a4ccu: goto label_29a4cc;
        default: break;
    }

    ctx->pc = 0x29a410u;

    // 0x29a410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29a410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29a414: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29a414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29a418: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29a418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29a41c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29a41cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a420: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29a420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29a424: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29a424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a428: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29a42c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x29a42cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x29a430: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29a430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29a434: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29a434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a438: 0x244898c0  addiu       $t0, $v0, -0x6740
    ctx->pc = 0x29a438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940864));
    // 0x29a43c: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x29a43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29a440: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x29a440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29a444: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29a444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a448: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29a448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a44c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x29a44cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x29a450: 0xc0a68e0  jal         func_29A380
    ctx->pc = 0x29A450u;
    SET_GPR_U32(ctx, 31, 0x29A458u);
    ctx->pc = 0x29A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A450u;
    // 0x29a454: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A380u, 0x29A450u, 0x29A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A458u;
label_29a458:
    // 0x29a458: 0x9784fcbc  lhu         $a0, -0x344($gp)
    ctx->pc = 0x29a458u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966460)));
    // 0x29a45c: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x29A45Cu;
    {
        const bool branch_taken_0x29a45c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x29A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A45Cu;
        // 0x29a460: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a45c) {
            ctx->pc = 0x29A48Cu;
            goto label_29a48c;
        }
    }
    ctx->pc = 0x29A464u;
    // 0x29a464: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x29a464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29a468: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A468u;
    {
        const bool branch_taken_0x29a468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A468u;
        // 0x29a46c: 0x3c035344  lui         $v1, 0x5344 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21316 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a468) {
            ctx->pc = 0x29A47Cu;
            goto label_29a47c;
        }
    }
    ctx->pc = 0x29A470u;
    // 0x29a470: 0x3c107363  lui         $s0, 0x7363
    ctx->pc = 0x29a470u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)29539 << 16));
    // 0x29a474: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29A474u;
    {
        const bool branch_taken_0x29a474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A474u;
        // 0x29a478: 0x36107374  ori         $s0, $s0, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a474) {
            ctx->pc = 0x29A48Cu;
            goto label_29a48c;
        }
    }
    ctx->pc = 0x29A47Cu;
label_29a47c:
    // 0x29a47c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x29a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x29a480: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x29a480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x29a484: 0x34635354  ori         $v1, $v1, 0x5354
    ctx->pc = 0x29a484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21332);
    // 0x29a488: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x29a488u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_29a48c:
    // 0x29a48c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a490: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a494: 0x24a5a190  addiu       $a1, $a1, -0x5E70
    ctx->pc = 0x29a494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943120));
    // 0x29a498: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x29a498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29a49c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A49Cu;
    SET_GPR_U32(ctx, 31, 0x29A4A4u);
    ctx->pc = 0x29A4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A49Cu;
    // 0x29a4a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A49Cu, 0x29A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A4A4u;
label_29a4a4:
    // 0x29a4a4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29a4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29a4a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a4ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29a4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a4b0: 0x24a5d288  addiu       $a1, $a1, -0x2D78
    ctx->pc = 0x29a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x29a4b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A4B4u;
    SET_GPR_U32(ctx, 31, 0x29A4BCu);
    ctx->pc = 0x29A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A4B4u;
    // 0x29a4b8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A4B4u, 0x29A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A4BCu;
label_29a4bc:
    // 0x29a4bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29a4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a4c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29a4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a4c4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29A4C4u;
    SET_GPR_U32(ctx, 31, 0x29A4CCu);
    ctx->pc = 0x29A4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A4C4u;
    // 0x29a4c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29A4C4u, 0x29A4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A4CCu;
label_29a4cc:
    // 0x29a4cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29a4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29a4d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29a4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29a4d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29a4d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a4d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29a4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x29A4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A4DCu;
        // 0x29a4e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A4E4u;
    // 0x29a4e4: 0x0  nop
    ctx->pc = 0x29a4e4u;
    // NOP
}
