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

// Function: FUN_006a5748
// Address: 0x6a5748 - 0x6a5a20
void FUN_006a5748_0x6a5748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5748_0x6a5748");
#endif

    switch (ctx->pc) {
        case 0x6a57d4u: goto label_6a57d4;
        case 0x6a57e8u: goto label_6a57e8;
        case 0x6a57fcu: goto label_6a57fc;
        case 0x6a5808u: goto label_6a5808;
        case 0x6a5840u: goto label_6a5840;
        case 0x6a5890u: goto label_6a5890;
        case 0x6a58a0u: goto label_6a58a0;
        case 0x6a58f0u: goto label_6a58f0;
        case 0x6a5900u: goto label_6a5900;
        case 0x6a5950u: goto label_6a5950;
        case 0x6a596cu: goto label_6a596c;
        case 0x6a59b8u: goto label_6a59b8;
        case 0x6a59f0u: goto label_6a59f0;
        default: break;
    }

    ctx->pc = 0x6a5748u;

    // 0x6a5748: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6a5748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6a574c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6a574cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6a5750: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6a5750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6a5754: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x6a5754u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5758: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6a5758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6a575c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x6a575cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5760: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6a5760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6a5764: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x6a5764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5768: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6a5768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6a576c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6a576cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5770: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6a5770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6a5774: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6a5774u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5778: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6a5778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6a577c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6a577cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6a5780: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6a5780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6a5784: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a5784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a5788: 0xa3c00000  sb          $zero, 0x0($fp)
    ctx->pc = 0x6a5788u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a578c: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x6a578cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a5790: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x6a5790u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a5794: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x6a5794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a5798: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x6a5798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x6a579c: 0x8f82b3ec  lw          $v0, -0x4C14($gp)
    ctx->pc = 0x6a579cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947820)));
    // 0x6a57a0: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x6a57a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a57a4: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x6A57A4u;
    {
        const bool branch_taken_0x6a57a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A57A4u;
        // 0x6a57a8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a57a4) {
            ctx->pc = 0x6A59F0u;
            goto label_6a59f0;
        }
    }
    ctx->pc = 0x6A57ACu;
    // 0x6a57ac: 0x8f83b3e8  lw          $v1, -0x4C18($gp)
    ctx->pc = 0x6a57acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    // 0x6a57b0: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x6a57b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a57b4: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x6a57b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6a57b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a57bc: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x6a57bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a57c0: 0x1224008b  beq         $s1, $a0, . + 4 + (0x8B << 2)
    ctx->pc = 0x6A57C0u;
    {
        const bool branch_taken_0x6a57c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x6A57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A57C0u;
        // 0x6a57c4: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a57c0) {
            ctx->pc = 0x6A59F0u;
            goto label_6a59f0;
        }
    }
    ctx->pc = 0x6A57C8u;
    // 0x6a57c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a57c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a57cc: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A57CCu;
    SET_GPR_U32(ctx, 31, 0x6A57D4u);
    ctx->pc = 0x6A57D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A57CCu;
    // 0x6a57d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A57CCu, 0x6A57D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A57D4u;
label_6a57d4:
    // 0x6a57d4: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a57d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a57d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a57d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a57dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6a57dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a57e0: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A57E0u;
    SET_GPR_U32(ctx, 31, 0x6A57E8u);
    ctx->pc = 0x6A57E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A57E0u;
    // 0x6a57e4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A57E0u, 0x6A57E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A57E8u;
label_6a57e8:
    // 0x6a57e8: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a57e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a57ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a57ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a57f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6a57f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a57f4: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A57F4u;
    SET_GPR_U32(ctx, 31, 0x6A57FCu);
    ctx->pc = 0x6A57F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A57F4u;
    // 0x6a57f8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A57F4u, 0x6A57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A57FCu;
label_6a57fc:
    // 0x6a57fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6a57fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5800: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x6A5800u;
    SET_GPR_U32(ctx, 31, 0x6A5808u);
    ctx->pc = 0x6A5804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5800u;
    // 0x6a5804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x6A5800u, 0x6A5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5808u;
label_6a5808:
    // 0x6a5808: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a5808u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a580c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6a580cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6a5810: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x6A5810u;
    {
        const bool branch_taken_0x6a5810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5810u;
        // 0x6a5814: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5810) {
            ctx->pc = 0x6A5998u;
            goto label_6a5998;
        }
    }
    ctx->pc = 0x6A5818u;
    // 0x6a5818: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a5818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a581c: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x6a581cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x6a5820: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a5820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a5824: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a5824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a5828: 0x800008  jr          $a0
    ctx->pc = 0x6A5828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A5830u: goto label_6a5830;
            case 0x6A5958u: goto label_6a5958;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5828u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A5830u;
label_6a5830:
    // 0x6a5830: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a5830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a5834: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a5834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5838: 0xc1a97a2  jal         func_6A5E88
    ctx->pc = 0x6A5838u;
    SET_GPR_U32(ctx, 31, 0x6A5840u);
    ctx->pc = 0x6A583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5838u;
    // 0x6a583c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E88u, 0x6A5838u, 0x6A5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5840u;
label_6a5840:
    // 0x6a5840: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6A5840u;
    {
        const bool branch_taken_0x6a5840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5840u;
        // 0x6a5844: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5840) {
            ctx->pc = 0x6A587Cu;
            goto label_6a587c;
        }
    }
    ctx->pc = 0x6A5848u;
    // 0x6a5848: 0x24468b88  addiu       $a2, $v0, -0x7478
    ctx->pc = 0x6a5848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937480));
    // 0x6a584c: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6a584cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a5850: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6a5850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a5854: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6a5854u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a5858: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x6a5858u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x6a585c: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x6a585cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a5860: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x6a5860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a5864: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x6a5864u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a5868: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x6a5868u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a586c: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x6a586cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x6a5870: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x6a5870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a5874: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A5874u;
    {
        const bool branch_taken_0x6a5874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5874u;
        // 0x6a5878: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5874) {
            ctx->pc = 0x6A5894u;
            goto label_6a5894;
        }
    }
    ctx->pc = 0x6A587Cu;
label_6a587c:
    // 0x6a587c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a587cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a5880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a5880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5884: 0x24a58b20  addiu       $a1, $a1, -0x74E0
    ctx->pc = 0x6a5884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    // 0x6a5888: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A5888u;
    SET_GPR_U32(ctx, 31, 0x6A5890u);
    ctx->pc = 0x6A588Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5888u;
    // 0x6a588c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A5888u, 0x6A5890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5890u;
label_6a5890:
    // 0x6a5890: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a5890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
label_6a5894:
    // 0x6a5894: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a5894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5898: 0xc1a97a2  jal         func_6A5E88
    ctx->pc = 0x6A5898u;
    SET_GPR_U32(ctx, 31, 0x6A58A0u);
    ctx->pc = 0x6A589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5898u;
    // 0x6a589c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E88u, 0x6A5898u, 0x6A58A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A58A0u;
label_6a58a0:
    // 0x6a58a0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6A58A0u;
    {
        const bool branch_taken_0x6a58a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A58A0u;
        // 0x6a58a4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a58a0) {
            ctx->pc = 0x6A58DCu;
            goto label_6a58dc;
        }
    }
    ctx->pc = 0x6A58A8u;
    // 0x6a58a8: 0x24468b88  addiu       $a2, $v0, -0x7478
    ctx->pc = 0x6a58a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937480));
    // 0x6a58ac: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6a58acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a58b0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6a58b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a58b4: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6a58b4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a58b8: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x6a58b8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x6a58bc: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x6a58bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a58c0: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x6a58c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a58c4: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x6a58c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a58c8: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x6a58c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a58cc: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x6a58ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x6a58d0: 0xa2430006  sb          $v1, 0x6($s2)
    ctx->pc = 0x6a58d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a58d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A58D4u;
    {
        const bool branch_taken_0x6a58d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A58D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A58D4u;
        // 0x6a58d8: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a58d4) {
            ctx->pc = 0x6A58F4u;
            goto label_6a58f4;
        }
    }
    ctx->pc = 0x6A58DCu;
label_6a58dc:
    // 0x6a58dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a58dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a58e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a58e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a58e4: 0x24a58b20  addiu       $a1, $a1, -0x74E0
    ctx->pc = 0x6a58e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    // 0x6a58e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A58E8u;
    SET_GPR_U32(ctx, 31, 0x6A58F0u);
    ctx->pc = 0x6A58ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A58E8u;
    // 0x6a58ec: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A58E8u, 0x6A58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A58F0u;
label_6a58f0:
    // 0x6a58f0: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a58f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
label_6a58f4:
    // 0x6a58f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a58f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a58f8: 0xc1a97a2  jal         func_6A5E88
    ctx->pc = 0x6A58F8u;
    SET_GPR_U32(ctx, 31, 0x6A5900u);
    ctx->pc = 0x6A58FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A58F8u;
    // 0x6a58fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E88u, 0x6A58F8u, 0x6A5900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5900u;
label_6a5900:
    // 0x6a5900: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6A5900u;
    {
        const bool branch_taken_0x6a5900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5900u;
        // 0x6a5904: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5900) {
            ctx->pc = 0x6A593Cu;
            goto label_6a593c;
        }
    }
    ctx->pc = 0x6A5908u;
    // 0x6a5908: 0x24468b88  addiu       $a2, $v0, -0x7478
    ctx->pc = 0x6a5908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937480));
    // 0x6a590c: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6a590cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a5910: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6a5910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a5914: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6a5914u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a5918: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x6a5918u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x6a591c: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x6a591cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a5920: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x6a5920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a5924: 0xa2840004  sb          $a0, 0x4($s4)
    ctx->pc = 0x6a5924u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a5928: 0xa2850005  sb          $a1, 0x5($s4)
    ctx->pc = 0x6a5928u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a592c: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x6a592cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x6a5930: 0xa2830006  sb          $v1, 0x6($s4)
    ctx->pc = 0x6a5930u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a5934: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6A5934u;
    {
        const bool branch_taken_0x6a5934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5934u;
        // 0x6a5938: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5934) {
            ctx->pc = 0x6A599Cu;
            goto label_6a599c;
        }
    }
    ctx->pc = 0x6A593Cu;
label_6a593c:
    // 0x6a593c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a593cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a5940: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a5940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5944: 0x24a58b20  addiu       $a1, $a1, -0x74E0
    ctx->pc = 0x6a5944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    // 0x6a5948: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A5948u;
    SET_GPR_U32(ctx, 31, 0x6A5950u);
    ctx->pc = 0x6A594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5948u;
    // 0x6a594c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A5948u, 0x6A5950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5950u;
label_6a5950:
    // 0x6a5950: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A5950u;
    {
        const bool branch_taken_0x6a5950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5950u;
        // 0x6a5954: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5950) {
            ctx->pc = 0x6A599Cu;
            goto label_6a599c;
        }
    }
    ctx->pc = 0x6A5958u;
label_6a5958:
    // 0x6a5958: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a5958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a595c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a595cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5960: 0x24a58b20  addiu       $a1, $a1, -0x74E0
    ctx->pc = 0x6a5960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    // 0x6a5964: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A5964u;
    SET_GPR_U32(ctx, 31, 0x6A596Cu);
    ctx->pc = 0x6A5968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5964u;
    // 0x6a5968: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A5964u, 0x6A596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A596Cu;
label_6a596c:
    // 0x6a596c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6a596cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6a5970: 0x24668b90  addiu       $a2, $v1, -0x7470
    ctx->pc = 0x6a5970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937488));
    // 0x6a5974: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x6a5974u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x908B90u));
    // 0x6a5978: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a5978u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908B91u));
    // 0x6a597c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x6a597cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a5980: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x6a5980u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a5984: 0x24668b90  addiu       $a2, $v1, -0x7470
    ctx->pc = 0x6a5984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937488));
    // 0x6a5988: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x6a5988u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x908B90u));
    // 0x6a598c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a598cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908B91u));
    // 0x6a5990: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x6a5990u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a5994: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x6a5994u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
label_6a5998:
    // 0x6a5998: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x6a5998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6a599c:
    // 0x6a599c: 0x8f82b3e8  lw          $v0, -0x4C18($gp)
    ctx->pc = 0x6a599cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    // 0x6a59a0: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x6a59a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6a59a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a59a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a59a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a59a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a59ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6a59acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6a59b0: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x6A59B0u;
    SET_GPR_U32(ctx, 31, 0x6A59B8u);
    ctx->pc = 0x6A59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A59B0u;
    // 0x6a59b4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x6A59B0u, 0x6A59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A59B8u;
label_6a59b8:
    // 0x6a59b8: 0x8f82b3e8  lw          $v0, -0x4C18($gp)
    ctx->pc = 0x6a59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    // 0x6a59bc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a59bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a59c0: 0x2463bc40  addiu       $v1, $v1, -0x43C0
    ctx->pc = 0x6a59c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949952));
    // 0x6a59c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6a59c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6a59c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6a59c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6a59cc: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x6a59ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a59d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6a59d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a59d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6a59d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a59d8: 0x24c68b98  addiu       $a2, $a2, -0x7468
    ctx->pc = 0x6a59d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937496));
    // 0x6a59dc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6a59dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a59e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6a59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6a59e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a59e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a59e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6A59E8u;
    SET_GPR_U32(ctx, 31, 0x6A59F0u);
    ctx->pc = 0x6A59ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A59E8u;
    // 0x6a59ec: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6A59E8u, 0x6A59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A59F0u;
label_6a59f0:
    // 0x6a59f0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6a59f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6a59f4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6a59f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a59f8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6a59f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a59fc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6a59fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a5a00: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6a5a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a5a04: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6a5a04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a5a08: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6a5a08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a5a0c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6a5a0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a5a10: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6a5a10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a5a14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a5a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a5a18: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5A18u;
        // 0x6a5a1c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5A20u;
}
