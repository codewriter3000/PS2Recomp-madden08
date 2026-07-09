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

// Function: sub_00620828
// Address: 0x620828 - 0x620bc0
void sub_00620828_0x620828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00620828_0x620828");
#endif

    switch (ctx->pc) {
        case 0x620874u: goto label_620874;
        case 0x620880u: goto label_620880;
        case 0x620898u: goto label_620898;
        case 0x6208b0u: goto label_6208b0;
        case 0x6208bcu: goto label_6208bc;
        case 0x6208ccu: goto label_6208cc;
        case 0x620b68u: goto label_620b68;
        default: break;
    }

    ctx->pc = 0x620828u;

    // 0x620828: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x620828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x62082c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x62082cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x620830: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x620830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x620834: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x620834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620838: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x620838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x62083c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x62083cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620840: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x620840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x620844: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x620844u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620848: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x620848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x62084c: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x62084cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x620850: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x620850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x620854: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x620854u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620858: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x620858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x62085c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x62085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x620860: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x620860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x620864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x620864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x620868: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x620868u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62086c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x62086Cu;
    SET_GPR_U32(ctx, 31, 0x620874u);
    ctx->pc = 0x620870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62086Cu;
    // 0x620870: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x62086Cu, 0x620874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620874u;
label_620874:
    // 0x620874: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x620874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620878: 0xc189a64  jal         func_626990
    ctx->pc = 0x620878u;
    SET_GPR_U32(ctx, 31, 0x620880u);
    ctx->pc = 0x62087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620878u;
    // 0x62087c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x620878u, 0x620880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620880u;
label_620880:
    // 0x620880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x620880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620884: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x620884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620888: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x620888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62088c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x62088cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620890: 0xc1881ea  jal         func_6207A8
    ctx->pc = 0x620890u;
    SET_GPR_U32(ctx, 31, 0x620898u);
    ctx->pc = 0x620894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620890u;
    // 0x620894: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6207A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6207A8u, 0x620890u, 0x620898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620898u;
label_620898:
    // 0x620898: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x620898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62089c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x62089cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6208a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6208a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6208a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6208a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6208a8: 0xc1881ea  jal         func_6207A8
    ctx->pc = 0x6208A8u;
    SET_GPR_U32(ctx, 31, 0x6208B0u);
    ctx->pc = 0x6208ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6208A8u;
    // 0x6208ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6207A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6207A8u, 0x6208A8u, 0x6208B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6208B0u;
label_6208b0:
    // 0x6208b0: 0x93c40001  lbu         $a0, 0x1($fp)
    ctx->pc = 0x6208b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x6208b4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6208B4u;
    SET_GPR_U32(ctx, 31, 0x6208BCu);
    ctx->pc = 0x6208B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6208B4u;
    // 0x6208b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6208B4u, 0x6208BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6208BCu;
label_6208bc:
    // 0x6208bc: 0x93c50002  lbu         $a1, 0x2($fp)
    ctx->pc = 0x6208bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x6208c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6208c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6208c4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6208C4u;
    SET_GPR_U32(ctx, 31, 0x6208CCu);
    ctx->pc = 0x6208C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6208C4u;
    // 0x6208c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6208C4u, 0x6208CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6208CCu;
label_6208cc:
    // 0x6208cc: 0x90460022  lbu         $a2, 0x22($v0)
    ctx->pc = 0x6208ccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x6208d0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6208d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6208d4: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x6208d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6208d8: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6208d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6208dc: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x6208dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6208e0: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x6208e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6208e4: 0x1060009d  beqz        $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x6208E4u;
    {
        const bool branch_taken_0x6208e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6208E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6208E4u;
        // 0x6208e8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6208e4) {
            ctx->pc = 0x620B5Cu;
            goto label_620b5c;
        }
    }
    ctx->pc = 0x6208ECu;
    // 0x6208ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6208ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6208f0: 0x24421440  addiu       $v0, $v0, 0x1440
    ctx->pc = 0x6208f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5184));
    // 0x6208f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6208f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6208f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6208f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6208fc: 0x800008  jr          $a0
    ctx->pc = 0x6208FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x620904u: goto label_620904;
            case 0x620984u: goto label_620984;
            case 0x620A48u: goto label_620a48;
            case 0x620B44u: goto label_620b44;
            case 0x620B5Cu: goto label_620b5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6208FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x620904u;
label_620904:
    // 0x620904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620908: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x620908u;
    {
        const bool branch_taken_0x620908 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x62090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620908u;
        // 0x62090c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620908) {
            ctx->pc = 0x620948u;
            goto label_620948;
        }
    }
    ctx->pc = 0x620910u;
    // 0x620910: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x620910u;
    {
        const bool branch_taken_0x620910 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x620914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620910u;
        // 0x620914: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620910) {
            ctx->pc = 0x620944u;
            goto label_620944;
        }
    }
    ctx->pc = 0x620918u;
    // 0x620918: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x620918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62091c: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x62091cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620920: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x620920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x620924: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x620924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620928: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x620928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62092c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x62092cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620930: 0x0  nop
    ctx->pc = 0x620930u;
    // NOP
    // 0x620934: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x620934u;
    {
        const bool branch_taken_0x620934 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x620938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620934u;
        // 0x620938: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620934) {
            ctx->pc = 0x620948u;
            goto label_620948;
        }
    }
    ctx->pc = 0x62093Cu;
    // 0x62093c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x62093Cu;
    {
        const bool branch_taken_0x62093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62093Cu;
        // 0x620940: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62093c) {
            ctx->pc = 0x620AC4u;
            goto label_620ac4;
        }
    }
    ctx->pc = 0x620944u;
label_620944:
    // 0x620944: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x620944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_620948:
    // 0x620948: 0x16620071  bne         $s3, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x620948u;
    {
        const bool branch_taken_0x620948 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x62094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620948u;
        // 0x62094c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620948) {
            ctx->pc = 0x620B10u;
            goto label_620b10;
        }
    }
    ctx->pc = 0x620950u;
    // 0x620950: 0x1200006e  beqz        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x620950u;
    {
        const bool branch_taken_0x620950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x620954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620950u;
        // 0x620954: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620950) {
            ctx->pc = 0x620B0Cu;
            goto label_620b0c;
        }
    }
    ctx->pc = 0x620958u;
    // 0x620958: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x620958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62095c: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x62095cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620960: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x620960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x620964: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x620964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620968: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x620968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62096c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x62096cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620970: 0x0  nop
    ctx->pc = 0x620970u;
    // NOP
    // 0x620974: 0x45030053  bc1tl       . + 4 + (0x53 << 2)
    ctx->pc = 0x620974u;
    {
        const bool branch_taken_0x620974 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x620974) {
            ctx->pc = 0x620978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620974u;
            // 0x620978: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620AC4u;
            goto label_620ac4;
        }
    }
    ctx->pc = 0x62097Cu;
    // 0x62097c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x62097Cu;
    {
        const bool branch_taken_0x62097c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62097Cu;
        // 0x620980: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62097c) {
            ctx->pc = 0x620B10u;
            goto label_620b10;
        }
    }
    ctx->pc = 0x620984u;
label_620984:
    // 0x620984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620988: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x620988u;
    {
        const bool branch_taken_0x620988 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x62098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620988u;
        // 0x62098c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620988) {
            ctx->pc = 0x6209C8u;
            goto label_6209c8;
        }
    }
    ctx->pc = 0x620990u;
    // 0x620990: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x620990u;
    {
        const bool branch_taken_0x620990 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x620994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620990u;
        // 0x620994: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620990) {
            ctx->pc = 0x6209C4u;
            goto label_6209c4;
        }
    }
    ctx->pc = 0x620998u;
    // 0x620998: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x620998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62099c: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x62099cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6209a0: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6209a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6209a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6209a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6209a8: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x6209a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6209ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6209acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6209b0: 0x0  nop
    ctx->pc = 0x6209b0u;
    // NOP
    // 0x6209b4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6209B4u;
    {
        const bool branch_taken_0x6209b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6209B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6209B4u;
        // 0x6209b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6209b4) {
            ctx->pc = 0x6209C8u;
            goto label_6209c8;
        }
    }
    ctx->pc = 0x6209BCu;
    // 0x6209bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6209BCu;
    {
        const bool branch_taken_0x6209bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6209C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6209BCu;
        // 0x6209c0: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6209bc) {
            ctx->pc = 0x620A00u;
            goto label_620a00;
        }
    }
    ctx->pc = 0x6209C4u;
label_6209c4:
    // 0x6209c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6209c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_6209c8:
    // 0x6209c8: 0x16620065  bne         $s3, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x6209C8u;
    {
        const bool branch_taken_0x6209c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6209CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6209C8u;
        // 0x6209cc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6209c8) {
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x6209D0u;
    // 0x6209d0: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x6209D0u;
    {
        const bool branch_taken_0x6209d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6209D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6209D0u;
        // 0x6209d4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6209d0) {
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x6209D8u;
    // 0x6209d8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x6209d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6209dc: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x6209dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6209e0: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6209e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6209e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6209e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6209e8: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x6209e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6209ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6209ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6209f0: 0x0  nop
    ctx->pc = 0x6209f0u;
    // NOP
    // 0x6209f4: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x6209F4u;
    {
        const bool branch_taken_0x6209f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6209f4) {
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x6209FCu;
    // 0x6209fc: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x6209fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_620a00:
    // 0x620a00: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x620a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x620a04: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x620a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x620a08: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x620a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x620a0c: 0x50650053  beql        $v1, $a1, . + 4 + (0x53 << 2)
    ctx->pc = 0x620A0Cu;
    {
        const bool branch_taken_0x620a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x620a0c) {
            ctx->pc = 0x620A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620A0Cu;
            // 0x620a10: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B5Cu;
            goto label_620b5c;
        }
    }
    ctx->pc = 0x620A14u;
    // 0x620a14: 0x90430160  lbu         $v1, 0x160($v0)
    ctx->pc = 0x620a14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 352)));
    // 0x620a18: 0x50650050  beql        $v1, $a1, . + 4 + (0x50 << 2)
    ctx->pc = 0x620A18u;
    {
        const bool branch_taken_0x620a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x620a18) {
            ctx->pc = 0x620A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620A18u;
            // 0x620a1c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B5Cu;
            goto label_620b5c;
        }
    }
    ctx->pc = 0x620A20u;
    // 0x620a20: 0x52e0004f  beql        $s7, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x620A20u;
    {
        const bool branch_taken_0x620a20 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x620a20) {
            ctx->pc = 0x620A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620A20u;
            // 0x620a24: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x620A28u;
    // 0x620a28: 0x9043014c  lbu         $v1, 0x14C($v0)
    ctx->pc = 0x620a28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x620a2c: 0x5065004b  beql        $v1, $a1, . + 4 + (0x4B << 2)
    ctx->pc = 0x620A2Cu;
    {
        const bool branch_taken_0x620a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x620a2c) {
            ctx->pc = 0x620A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620A2Cu;
            // 0x620a30: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B5Cu;
            goto label_620b5c;
        }
    }
    ctx->pc = 0x620A34u;
    // 0x620a34: 0x9043016c  lbu         $v1, 0x16C($v0)
    ctx->pc = 0x620a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 364)));
    // 0x620a38: 0x14650049  bne         $v1, $a1, . + 4 + (0x49 << 2)
    ctx->pc = 0x620A38u;
    {
        const bool branch_taken_0x620a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x620A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A38u;
        // 0x620a3c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a38) {
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x620A40u;
    // 0x620a40: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x620A40u;
    {
        const bool branch_taken_0x620a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A40u;
        // 0x620a44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a40) {
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x620A48u;
label_620a48:
    // 0x620a48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620a4c: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x620A4Cu;
    {
        const bool branch_taken_0x620a4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x620A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A4Cu;
        // 0x620a50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a4c) {
            ctx->pc = 0x620A8Cu;
            goto label_620a8c;
        }
    }
    ctx->pc = 0x620A54u;
    // 0x620a54: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x620A54u;
    {
        const bool branch_taken_0x620a54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x620A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A54u;
        // 0x620a58: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a54) {
            ctx->pc = 0x620A88u;
            goto label_620a88;
        }
    }
    ctx->pc = 0x620A5Cu;
    // 0x620a5c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x620a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x620a60: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x620a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620a64: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x620a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x620a68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x620a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620a6c: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x620a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x620a70: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x620a70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620a74: 0x0  nop
    ctx->pc = 0x620a74u;
    // NOP
    // 0x620a78: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x620A78u;
    {
        const bool branch_taken_0x620a78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x620A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A78u;
        // 0x620a7c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a78) {
            ctx->pc = 0x620A8Cu;
            goto label_620a8c;
        }
    }
    ctx->pc = 0x620A80u;
    // 0x620a80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x620A80u;
    {
        const bool branch_taken_0x620a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A80u;
        // 0x620a84: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a80) {
            ctx->pc = 0x620AC4u;
            goto label_620ac4;
        }
    }
    ctx->pc = 0x620A88u;
label_620a88:
    // 0x620a88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x620a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_620a8c:
    // 0x620a8c: 0x16620020  bne         $s3, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x620A8Cu;
    {
        const bool branch_taken_0x620a8c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x620A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A8Cu;
        // 0x620a90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a8c) {
            ctx->pc = 0x620B10u;
            goto label_620b10;
        }
    }
    ctx->pc = 0x620A94u;
    // 0x620a94: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x620A94u;
    {
        const bool branch_taken_0x620a94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x620A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620A94u;
        // 0x620a98: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620a94) {
            ctx->pc = 0x620B0Cu;
            goto label_620b0c;
        }
    }
    ctx->pc = 0x620A9Cu;
    // 0x620a9c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x620a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x620aa0: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x620aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620aa4: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x620aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x620aa8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x620aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620aac: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x620aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x620ab0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x620ab0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620ab4: 0x0  nop
    ctx->pc = 0x620ab4u;
    // NOP
    // 0x620ab8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x620AB8u;
    {
        const bool branch_taken_0x620ab8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x620ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620AB8u;
        // 0x620abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ab8) {
            ctx->pc = 0x620B10u;
            goto label_620b10;
        }
    }
    ctx->pc = 0x620AC0u;
    // 0x620ac0: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x620ac0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_620ac4:
    // 0x620ac4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x620ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x620ac8: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x620ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x620acc: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x620accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x620ad0: 0x50650018  beql        $v1, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x620AD0u;
    {
        const bool branch_taken_0x620ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x620ad0) {
            ctx->pc = 0x620AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620AD0u;
            // 0x620ad4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B34u;
            goto label_620b34;
        }
    }
    ctx->pc = 0x620AD8u;
    // 0x620ad8: 0x90430160  lbu         $v1, 0x160($v0)
    ctx->pc = 0x620ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 352)));
    // 0x620adc: 0x50650015  beql        $v1, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x620ADCu;
    {
        const bool branch_taken_0x620adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x620adc) {
            ctx->pc = 0x620AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620ADCu;
            // 0x620ae0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B34u;
            goto label_620b34;
        }
    }
    ctx->pc = 0x620AE4u;
    // 0x620ae4: 0x12e00014  beqz        $s7, . + 4 + (0x14 << 2)
    ctx->pc = 0x620AE4u;
    {
        const bool branch_taken_0x620ae4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x620AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620AE4u;
        // 0x620ae8: 0x38c30003  xori        $v1, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ae4) {
            ctx->pc = 0x620B38u;
            goto label_620b38;
        }
    }
    ctx->pc = 0x620AECu;
    // 0x620aec: 0x9043014c  lbu         $v1, 0x14C($v0)
    ctx->pc = 0x620aecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x620af0: 0x50650010  beql        $v1, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x620AF0u;
    {
        const bool branch_taken_0x620af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x620af0) {
            ctx->pc = 0x620AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620AF0u;
            // 0x620af4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B34u;
            goto label_620b34;
        }
    }
    ctx->pc = 0x620AF8u;
    // 0x620af8: 0x9043016c  lbu         $v1, 0x16C($v0)
    ctx->pc = 0x620af8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 364)));
    // 0x620afc: 0x1465000e  bne         $v1, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x620AFCu;
    {
        const bool branch_taken_0x620afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x620B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620AFCu;
        // 0x620b00: 0x38c30003  xori        $v1, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620afc) {
            ctx->pc = 0x620B38u;
            goto label_620b38;
        }
    }
    ctx->pc = 0x620B04u;
    // 0x620b04: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x620B04u;
    {
        const bool branch_taken_0x620b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B04u;
        // 0x620b08: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b04) {
            ctx->pc = 0x620B38u;
            goto label_620b38;
        }
    }
    ctx->pc = 0x620B0Cu;
label_620b0c:
    // 0x620b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_620b10:
    // 0x620b10: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620B10u;
    {
        const bool branch_taken_0x620b10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x620B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B10u;
        // 0x620b14: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b10) {
            ctx->pc = 0x620B20u;
            goto label_620b20;
        }
    }
    ctx->pc = 0x620B18u;
    // 0x620b18: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x620B18u;
    {
        const bool branch_taken_0x620b18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x620b18) {
            ctx->pc = 0x620B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620B18u;
            // 0x620b1c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620B34u;
            goto label_620b34;
        }
    }
    ctx->pc = 0x620B20u;
label_620b20:
    // 0x620b20: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x620B20u;
    {
        const bool branch_taken_0x620b20 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x620B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B20u;
        // 0x620b24: 0x38c30003  xori        $v1, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b20) {
            ctx->pc = 0x620B38u;
            goto label_620b38;
        }
    }
    ctx->pc = 0x620B28u;
    // 0x620b28: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x620B28u;
    {
        const bool branch_taken_0x620b28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x620B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B28u;
        // 0x620b2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b28) {
            ctx->pc = 0x620B3Cu;
            goto label_620b3c;
        }
    }
    ctx->pc = 0x620B30u;
    // 0x620b30: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x620b30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_620b34:
    // 0x620b34: 0x38c30003  xori        $v1, $a2, 0x3
    ctx->pc = 0x620b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
label_620b38:
    // 0x620b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_620b3c:
    // 0x620b3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x620B3Cu;
    {
        const bool branch_taken_0x620b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B3Cu;
        // 0x620b40: 0x43a00b  movn        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b3c) {
            ctx->pc = 0x620B5Cu;
            goto label_620b5c;
        }
    }
    ctx->pc = 0x620B44u;
label_620b44:
    // 0x620b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620b48: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620B48u;
    {
        const bool branch_taken_0x620b48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x620B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B48u;
        // 0x620b4c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b48) {
            ctx->pc = 0x620B58u;
            goto label_620b58;
        }
    }
    ctx->pc = 0x620B50u;
    // 0x620b50: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620B50u;
    {
        const bool branch_taken_0x620b50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x620B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B50u;
        // 0x620b54: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b50) {
            ctx->pc = 0x620B60u;
            goto label_620b60;
        }
    }
    ctx->pc = 0x620B58u;
label_620b58:
    // 0x620b58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x620b58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_620b5c:
    // 0x620b5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x620b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_620b60:
    // 0x620b60: 0xc189bea  jal         func_626FA8
    ctx->pc = 0x620B60u;
    SET_GPR_U32(ctx, 31, 0x620B68u);
    ctx->pc = 0x620B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620B60u;
    // 0x620b64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626FA8u, 0x620B60u, 0x620B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620B68u;
label_620b68:
    // 0x620b68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x620B68u;
    {
        const bool branch_taken_0x620b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620B68u;
        // 0x620b6c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620b68) {
            ctx->pc = 0x620B88u;
            goto label_620b88;
        }
    }
    ctx->pc = 0x620B70u;
    // 0x620b70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x620b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x620b74: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x620b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x620b78: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x620b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x620b7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x620b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620b80: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x620b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x620b84: 0x2c740001  sltiu       $s4, $v1, 0x1
    ctx->pc = 0x620b84u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_620b88:
    // 0x620b88: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x620b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620b8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x620b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x620b90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x620b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x620b94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x620b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x620b98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x620b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x620b9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x620b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x620ba0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x620ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x620ba4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x620ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x620ba8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x620ba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x620bac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x620bacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x620bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x620bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x620bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x620BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x620BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620BB4u;
        // 0x620bb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x620BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x620BBCu;
    // 0x620bbc: 0x0  nop
    ctx->pc = 0x620bbcu;
    // NOP
}
