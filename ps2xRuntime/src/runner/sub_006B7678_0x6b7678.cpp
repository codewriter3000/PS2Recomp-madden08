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

// Function: sub_006B7678
// Address: 0x6b7678 - 0x6b77b0
void sub_006B7678_0x6b7678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B7678_0x6b7678");
#endif

    switch (ctx->pc) {
        case 0x6b76b0u: goto label_6b76b0;
        case 0x6b76c4u: goto label_6b76c4;
        case 0x6b76f4u: goto label_6b76f4;
        case 0x6b772cu: goto label_6b772c;
        case 0x6b774cu: goto label_6b774c;
        case 0x6b775cu: goto label_6b775c;
        default: break;
    }

    ctx->pc = 0x6b7678u;

    // 0x6b7678: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b7678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b767c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b767cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b7680: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b7680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b7684: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6b7684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6b7688: 0x90504f00  lbu         $s0, 0x4F00($v0)
    ctx->pc = 0x6b7688u;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6b768c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b7690: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b7690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b7694: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b7694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7698: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6b7698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b769c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6b769cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6b76a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b76a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b76a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6b76a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6b76a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B76A8u;
    SET_GPR_U32(ctx, 31, 0x6B76B0u);
    ctx->pc = 0x6B76ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B76A8u;
    // 0x6b76ac: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B76A8u, 0x6B76B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B76B0u;
label_6b76b0:
    // 0x6b76b0: 0xa3b00040  sb          $s0, 0x40($sp)
    ctx->pc = 0x6b76b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 16));
    // 0x6b76b4: 0x27a40041  addiu       $a0, $sp, 0x41
    ctx->pc = 0x6b76b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x6b76b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b76b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b76bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B76BCu;
    SET_GPR_U32(ctx, 31, 0x6B76C4u);
    ctx->pc = 0x6B76C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B76BCu;
    // 0x6b76c0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B76BCu, 0x6B76C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B76C4u;
label_6b76c4:
    // 0x6b76c4: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x6B76C4u;
    {
        const bool branch_taken_0x6b76c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B76C4u;
        // 0x6b76c8: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b76c4) {
            ctx->pc = 0x6B7764u;
            goto label_6b7764;
        }
    }
    ctx->pc = 0x6B76CCu;
    // 0x6b76cc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6b76ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6b76d0: 0x90629068  lbu         $v0, -0x6F98($v1)
    ctx->pc = 0x6b76d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294938728)));
    // 0x6b76d4: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x6b76d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b76d8: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b76d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b76dc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6b76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6b76e0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6b76e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b76e4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6B76E4u;
    {
        const bool branch_taken_0x6b76e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B76E4u;
        // 0x6b76e8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b76e4) {
            ctx->pc = 0x6B7798u;
            goto label_6b7798;
        }
    }
    ctx->pc = 0x6B76ECu;
    // 0x6b76ec: 0xc1adbee  jal         func_6B6FB8
    ctx->pc = 0x6B76ECu;
    SET_GPR_U32(ctx, 31, 0x6B76F4u);
    ctx->pc = 0x6B76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B76ECu;
    // 0x6b76f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6FB8u, 0x6B76ECu, 0x6B76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B76F4u;
label_6b76f4:
    // 0x6b76f4: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6B76F4u;
    {
        const bool branch_taken_0x6b76f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B76F4u;
        // 0x6b76f8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b76f4) {
            ctx->pc = 0x6B7798u;
            goto label_6b7798;
        }
    }
    ctx->pc = 0x6B76FCu;
    // 0x6b76fc: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b76fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7700: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6b7700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b7704: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x6b7704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6b7708: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b7708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b770c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6b770cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b7710: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x6b7710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6b7714: 0x8c490024  lw          $t1, 0x24($v0)
    ctx->pc = 0x6b7714u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b7718: 0x24a54f08  addiu       $a1, $a1, 0x4F08
    ctx->pc = 0x6b7718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20232));
    // 0x6b771c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x6b771cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6b7720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b7720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B7724u;
    SET_GPR_U32(ctx, 31, 0x6B772Cu);
    ctx->pc = 0x6B7728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7724u;
    // 0x6b7728: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B7724u, 0x6B772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B772Cu;
label_6b772c:
    // 0x6b772c: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b772cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7730: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b7730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b7734: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x6b7734u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b7738: 0x24a54a48  addiu       $a1, $a1, 0x4A48
    ctx->pc = 0x6b7738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19016));
    // 0x6b773c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x6b773cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6b7740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b7740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B7744u;
    SET_GPR_U32(ctx, 31, 0x6B774Cu);
    ctx->pc = 0x6B7748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7744u;
    // 0x6b7748: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B7744u, 0x6B774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B774Cu;
label_6b774c:
    // 0x6b774c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b774cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7750: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b7750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7754: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6B7754u;
    SET_GPR_U32(ctx, 31, 0x6B775Cu);
    ctx->pc = 0x6B7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7754u;
    // 0x6b7758: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6B7754u, 0x6B775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B775Cu;
label_6b775c:
    // 0x6b775c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6B775Cu;
    {
        const bool branch_taken_0x6b775c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B775Cu;
        // 0x6b7760: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b775c) {
            ctx->pc = 0x6B7798u;
            goto label_6b7798;
        }
    }
    ctx->pc = 0x6B7764u;
label_6b7764:
    // 0x6b7764: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b7764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b7768: 0x24464f58  addiu       $a2, $v0, 0x4F58
    ctx->pc = 0x6b7768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20312));
    // 0x6b776c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6b776cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b7770: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6b7770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b7774: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6b7774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b7778: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6b7778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b777c: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x6b777cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E4F68u));
    // 0x6b7780: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x6b7780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7784: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x6b7784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7788: 0xb244000f  sdl         $a0, 0xF($s2)
    ctx->pc = 0x6b7788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b778c: 0xb6440008  sdr         $a0, 0x8($s2)
    ctx->pc = 0x6b778cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7790: 0xa2450010  sb          $a1, 0x10($s2)
    ctx->pc = 0x6b7790u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b7794: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b7794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6b7798:
    // 0x6b7798: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b7798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b779c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b779cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b77a0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6b77a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b77a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B77A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B77A4u;
        // 0x6b77a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B77A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B77ACu;
    // 0x6b77ac: 0x0  nop
    ctx->pc = 0x6b77acu;
    // NOP
}
