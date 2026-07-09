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

// Function: FUN_00731738
// Address: 0x731738 - 0x731b38
void FUN_00731738_0x731738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731738_0x731738");
#endif

    switch (ctx->pc) {
        case 0x731788u: goto label_731788;
        case 0x731798u: goto label_731798;
        case 0x7317a8u: goto label_7317a8;
        case 0x7317b4u: goto label_7317b4;
        case 0x731804u: goto label_731804;
        case 0x731820u: goto label_731820;
        case 0x731838u: goto label_731838;
        case 0x731854u: goto label_731854;
        case 0x731870u: goto label_731870;
        case 0x7318d4u: goto label_7318d4;
        case 0x731934u: goto label_731934;
        case 0x731950u: goto label_731950;
        case 0x7319d4u: goto label_7319d4;
        case 0x731a24u: goto label_731a24;
        case 0x731a74u: goto label_731a74;
        case 0x731a84u: goto label_731a84;
        case 0x731ab8u: goto label_731ab8;
        case 0x731ad0u: goto label_731ad0;
        case 0x731ae8u: goto label_731ae8;
        case 0x731b00u: goto label_731b00;
        default: break;
    }

    ctx->pc = 0x731738u;

    // 0x731738: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x731738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x73173c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x73173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x731740: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x731740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x731744: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x731744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731748: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x731748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x73174c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x73174cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731750: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x731750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x731754: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x731754u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731758: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x731758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x73175c: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x73175cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731760: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x731760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x731764: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x731764u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731768: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x731768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x73176c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x73176cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731770: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x731770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x731774: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x731774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x731778: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x731778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x73177c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x73177cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x731780: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x731780u;
    SET_GPR_U32(ctx, 31, 0x731788u);
    ctx->pc = 0x731784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731780u;
    // 0x731784: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x731780u, 0x731788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731788u;
label_731788:
    // 0x731788: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x731788u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x73178c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73178cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731790: 0xc176450  jal         func_5D9140
    ctx->pc = 0x731790u;
    SET_GPR_U32(ctx, 31, 0x731798u);
    ctx->pc = 0x731794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731790u;
    // 0x731794: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x731790u, 0x731798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731798u;
label_731798:
    // 0x731798: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x731798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73179c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x73179cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7317a0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x7317A0u;
    SET_GPR_U32(ctx, 31, 0x7317A8u);
    ctx->pc = 0x7317A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7317A0u;
    // 0x7317a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x7317A0u, 0x7317A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7317A8u;
label_7317a8:
    // 0x7317a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7317a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7317ac: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x7317ACu;
    SET_GPR_U32(ctx, 31, 0x7317B4u);
    ctx->pc = 0x7317B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7317ACu;
    // 0x7317b0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x7317ACu, 0x7317B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7317B4u;
label_7317b4:
    // 0x7317b4: 0x1215007c  beq         $s0, $s5, . + 4 + (0x7C << 2)
    ctx->pc = 0x7317B4u;
    {
        const bool branch_taken_0x7317b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x7317B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7317B4u;
        // 0x7317b8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7317b4) {
            ctx->pc = 0x7319A8u;
            goto label_7319a8;
        }
    }
    ctx->pc = 0x7317BCu;
    // 0x7317bc: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x7317bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7317c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7317C0u;
    {
        const bool branch_taken_0x7317c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7317c0) {
            ctx->pc = 0x7317C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7317C0u;
            // 0x7317c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7317D8u;
            goto label_7317d8;
        }
    }
    ctx->pc = 0x7317C8u;
    // 0x7317c8: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7317C8u;
    {
        const bool branch_taken_0x7317c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7317c8) {
            ctx->pc = 0x7317CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7317C8u;
            // 0x7317cc: 0x86700000  lh          $s0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7317E8u;
            goto label_7317e8;
        }
    }
    ctx->pc = 0x7317D0u;
    // 0x7317d0: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x7317D0u;
    {
        const bool branch_taken_0x7317d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7317D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7317D0u;
        // 0x7317d4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7317d0) {
            ctx->pc = 0x731AC0u;
            goto label_731ac0;
        }
    }
    ctx->pc = 0x7317D8u;
label_7317d8:
    // 0x7317d8: 0x120200a8  beq         $s0, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x7317D8u;
    {
        const bool branch_taken_0x7317d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7317DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7317D8u;
        // 0x7317dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7317d8) {
            ctx->pc = 0x731A7Cu;
            goto label_731a7c;
        }
    }
    ctx->pc = 0x7317E0u;
    // 0x7317e0: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x7317E0u;
    {
        const bool branch_taken_0x7317e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7317E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7317E0u;
        // 0x7317e4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7317e0) {
            ctx->pc = 0x731AC0u;
            goto label_731ac0;
        }
    }
    ctx->pc = 0x7317E8u;
label_7317e8:
    // 0x7317e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7317e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7317ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7317ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7317f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7317f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7317f4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x7317f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x7317f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7317f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7317fc: 0xc1765fa  jal         func_5D97E8
    ctx->pc = 0x7317FCu;
    SET_GPR_U32(ctx, 31, 0x731804u);
    ctx->pc = 0x731800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7317FCu;
    // 0x731800: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D97E8u, 0x7317FCu, 0x731804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731804u;
label_731804:
    // 0x731804: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x731804u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x731808: 0x0  nop
    ctx->pc = 0x731808u;
    // NOP
    // 0x73180c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x73180Cu;
    {
        const bool branch_taken_0x73180c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x731810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73180Cu;
        // 0x731810: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73180c) {
            ctx->pc = 0x731830u;
            goto label_731830;
        }
    }
    ctx->pc = 0x731814u;
    // 0x731814: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x731814u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x731818: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x731818u;
    SET_GPR_U32(ctx, 31, 0x731820u);
    ctx->pc = 0x73181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731818u;
    // 0x73181c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x731818u, 0x731820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731820u;
label_731820:
    // 0x731820: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x731820u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x731824: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x731824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x731828: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x73182c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73182cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_731830:
    // 0x731830: 0xc176450  jal         func_5D9140
    ctx->pc = 0x731830u;
    SET_GPR_U32(ctx, 31, 0x731838u);
    ctx->pc = 0x731834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731830u;
    // 0x731834: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x731830u, 0x731838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731838u;
label_731838:
    // 0x731838: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x731838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x73183c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73183cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731840: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x731840u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x731844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x731844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731848: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x731848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x73184c: 0xc1765fa  jal         func_5D97E8
    ctx->pc = 0x73184Cu;
    SET_GPR_U32(ctx, 31, 0x731854u);
    ctx->pc = 0x731850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73184Cu;
    // 0x731850: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D97E8u, 0x73184Cu, 0x731854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731854u;
label_731854:
    // 0x731854: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x731854u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x731858: 0x0  nop
    ctx->pc = 0x731858u;
    // NOP
    // 0x73185c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x73185Cu;
    {
        const bool branch_taken_0x73185c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x731860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73185Cu;
        // 0x731860: 0x27a60002  addiu       $a2, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73185c) {
            ctx->pc = 0x7318A0u;
            goto label_7318a0;
        }
    }
    ctx->pc = 0x731864u;
    // 0x731864: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x731864u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x731868: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x731868u;
    SET_GPR_U32(ctx, 31, 0x731870u);
    ctx->pc = 0x73186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731868u;
    // 0x73186c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x731868u, 0x731870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731870u;
label_731870:
    // 0x731870: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x731870u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x731874: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x731874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x731878: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x731878u;
    {
        const bool branch_taken_0x731878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731878u;
        // 0x73187c: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731878) {
            ctx->pc = 0x731884u;
            goto label_731884;
        }
    }
    ctx->pc = 0x731880u;
    // 0x731880: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x731880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_731884:
    // 0x731884: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x731888: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x731888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73188c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x73188cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x731890: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x731890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
    // 0x731894: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x731894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x731898: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x731898u;
    {
        const bool branch_taken_0x731898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731898u;
        // 0x73189c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731898) {
            ctx->pc = 0x731ABCu;
            goto label_731abc;
        }
    }
    ctx->pc = 0x7318A0u;
label_7318a0:
    // 0x7318a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7318a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7318a4: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x7318a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x7318a8: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x7318a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x7318ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7318acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7318b0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7318b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7318b4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7318b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7318b8: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x7318b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7318bc: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x7318bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x7318c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7318c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7318c4: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x7318c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x7318c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7318c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7318cc: 0xc17666c  jal         func_5D99B0
    ctx->pc = 0x7318CCu;
    SET_GPR_U32(ctx, 31, 0x7318D4u);
    ctx->pc = 0x7318D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7318CCu;
    // 0x7318d0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D99B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D99B0u, 0x7318CCu, 0x7318D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7318D4u;
label_7318d4:
    // 0x7318d4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7318D4u;
    {
        const bool branch_taken_0x7318d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7318D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7318D4u;
        // 0x7318d8: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7318d4) {
            ctx->pc = 0x731938u;
            goto label_731938;
        }
    }
    ctx->pc = 0x7318DCu;
    // 0x7318dc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7318dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x7318e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7318e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7318e4: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x7318e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7318e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7318e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7318ec: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x7318ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7318f0: 0x0  nop
    ctx->pc = 0x7318f0u;
    // NOP
    // 0x7318f4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x7318F4u;
    {
        const bool branch_taken_0x7318f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7318F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7318F4u;
        // 0x7318f8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7318f4) {
            ctx->pc = 0x73193Cu;
            goto label_73193c;
        }
    }
    ctx->pc = 0x7318FCu;
    // 0x7318fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7318fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x731900: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x731900u;
    {
        const bool branch_taken_0x731900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731900u;
        // 0x731904: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731900) {
            ctx->pc = 0x73190Cu;
            goto label_73190c;
        }
    }
    ctx->pc = 0x731908u;
    // 0x731908: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x731908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73190c:
    // 0x73190c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x73190cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x731910: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x731910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x731914: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x731914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x731918: 0x3463ff7f  ori         $v1, $v1, 0xFF7F
    ctx->pc = 0x731918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65407);
    // 0x73191c: 0x87a50000  lh          $a1, 0x0($sp)
    ctx->pc = 0x73191cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731920: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x731920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x731924: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x731928: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x731928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73192c: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x73192Cu;
    SET_GPR_U32(ctx, 31, 0x731934u);
    ctx->pc = 0x731930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73192Cu;
    // 0x731930: 0xae650000  sw          $a1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x73192Cu, 0x731934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731934u;
label_731934:
    // 0x731934: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x731934u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_731938:
    // 0x731938: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x731938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73193c:
    // 0x73193c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x73193cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731940: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x731940u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731944: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x731944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x731948: 0xc17666c  jal         func_5D99B0
    ctx->pc = 0x731948u;
    SET_GPR_U32(ctx, 31, 0x731950u);
    ctx->pc = 0x73194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731948u;
    // 0x73194c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D99B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D99B0u, 0x731948u, 0x731950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731950u;
label_731950:
    // 0x731950: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x731950u;
    {
        const bool branch_taken_0x731950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731950u;
        // 0x731954: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x731950) {
            ctx->pc = 0x731ABCu;
            goto label_731abc;
        }
    }
    ctx->pc = 0x731958u;
    // 0x731958: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x731958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73195c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x73195cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x731960: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x731960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x731964: 0x0  nop
    ctx->pc = 0x731964u;
    // NOP
    // 0x731968: 0x45020055  bc1fl       . + 4 + (0x55 << 2)
    ctx->pc = 0x731968u;
    {
        const bool branch_taken_0x731968 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x731968) {
            ctx->pc = 0x73196Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731968u;
            // 0x73196c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731AC0u;
            goto label_731ac0;
        }
    }
    ctx->pc = 0x731970u;
    // 0x731970: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x731970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x731974: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x731974u;
    {
        const bool branch_taken_0x731974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731974u;
        // 0x731978: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731974) {
            ctx->pc = 0x731980u;
            goto label_731980;
        }
    }
    ctx->pc = 0x73197Cu;
    // 0x73197c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x73197cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_731980:
    // 0x731980: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731980u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x731984: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x731984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x731988: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x731988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x73198c: 0x3463ff7f  ori         $v1, $v1, 0xFF7F
    ctx->pc = 0x73198cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65407);
    // 0x731990: 0x87a50000  lh          $a1, 0x0($sp)
    ctx->pc = 0x731990u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731994: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x731994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x731998: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x73199c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x73199cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7319a0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x7319A0u;
    {
        const bool branch_taken_0x7319a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7319A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7319A0u;
        // 0x7319a4: 0xae650000  sw          $a1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7319a0) {
            ctx->pc = 0x731A6Cu;
            goto label_731a6c;
        }
    }
    ctx->pc = 0x7319A8u;
label_7319a8:
    // 0x7319a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7319a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7319ac: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x7319acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x7319b0: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x7319b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7319b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7319b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7319b8: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x7319b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7319bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7319bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7319c0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7319c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7319c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7319c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7319c8: 0xa7a00006  sh          $zero, 0x6($sp)
    ctx->pc = 0x7319c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x7319cc: 0xc1765fa  jal         func_5D97E8
    ctx->pc = 0x7319CCu;
    SET_GPR_U32(ctx, 31, 0x7319D4u);
    ctx->pc = 0x7319D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7319CCu;
    // 0x7319d0: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D97E8u, 0x7319CCu, 0x7319D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7319D4u;
label_7319d4:
    // 0x7319d4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x7319d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x7319d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7319d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7319dc: 0x0  nop
    ctx->pc = 0x7319dcu;
    // NOP
    // 0x7319e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7319e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7319e4: 0x0  nop
    ctx->pc = 0x7319e4u;
    // NOP
    // 0x7319e8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x7319E8u;
    {
        const bool branch_taken_0x7319e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7319ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7319E8u;
        // 0x7319ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7319e8) {
            ctx->pc = 0x731A10u;
            goto label_731a10;
        }
    }
    ctx->pc = 0x7319F0u;
    // 0x7319f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7319f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7319f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7319F4u;
    {
        const bool branch_taken_0x7319f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7319F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7319F4u;
        // 0x7319f8: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7319f4) {
            ctx->pc = 0x731A08u;
            goto label_731a08;
        }
    }
    ctx->pc = 0x7319FCu;
    // 0x7319fc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7319fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x731a00: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x731A00u;
    {
        const bool branch_taken_0x731a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A00u;
        // 0x731a04: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a00) {
            ctx->pc = 0x731ABCu;
            goto label_731abc;
        }
    }
    ctx->pc = 0x731A08u;
label_731a08:
    // 0x731a08: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x731A08u;
    {
        const bool branch_taken_0x731a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A08u;
        // 0x731a0c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a08) {
            ctx->pc = 0x731ABCu;
            goto label_731abc;
        }
    }
    ctx->pc = 0x731A10u;
label_731a10:
    // 0x731a10: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x731a10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x731a14: 0x37a60006  ori         $a2, $sp, 0x6
    ctx->pc = 0x731a14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
    // 0x731a18: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x731a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x731a1c: 0xc17666c  jal         func_5D99B0
    ctx->pc = 0x731A1Cu;
    SET_GPR_U32(ctx, 31, 0x731A24u);
    ctx->pc = 0x731A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731A1Cu;
    // 0x731a20: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D99B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D99B0u, 0x731A1Cu, 0x731A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731A24u;
label_731a24:
    // 0x731a24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x731A24u;
    {
        const bool branch_taken_0x731a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A24u;
        // 0x731a28: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a24) {
            ctx->pc = 0x731ABCu;
            goto label_731abc;
        }
    }
    ctx->pc = 0x731A2Cu;
    // 0x731a2c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x731a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x731a30: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x731a30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x731a34: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x731a34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x731a38: 0x0  nop
    ctx->pc = 0x731a38u;
    // NOP
    // 0x731a3c: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
    ctx->pc = 0x731A3Cu;
    {
        const bool branch_taken_0x731a3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x731a3c) {
            ctx->pc = 0x731A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731A3Cu;
            // 0x731a40: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731AC0u;
            goto label_731ac0;
        }
    }
    ctx->pc = 0x731A44u;
    // 0x731a44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x731a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x731a48: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x731A48u;
    {
        const bool branch_taken_0x731a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A48u;
        // 0x731a4c: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a48) {
            ctx->pc = 0x731A54u;
            goto label_731a54;
        }
    }
    ctx->pc = 0x731A50u;
    // 0x731a50: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x731a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_731a54:
    // 0x731a54: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731a54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x731a58: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x731a58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x731a5c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x731a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x731a60: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x731a60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x731a64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x731a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731a68: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x731a68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_731a6c:
    // 0x731a6c: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x731A6Cu;
    SET_GPR_U32(ctx, 31, 0x731A74u);
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x731A6Cu, 0x731A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731A74u;
label_731a74:
    // 0x731a74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x731A74u;
    {
        const bool branch_taken_0x731a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A74u;
        // 0x731a78: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a74) {
            ctx->pc = 0x731ABCu;
            goto label_731abc;
        }
    }
    ctx->pc = 0x731A7Cu;
label_731a7c:
    // 0x731a7c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x731A7Cu;
    SET_GPR_U32(ctx, 31, 0x731A84u);
    ctx->pc = 0x731A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731A7Cu;
    // 0x731a80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x731A7Cu, 0x731A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731A84u;
label_731a84:
    // 0x731a84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x731a84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731a88: 0x2862002e  slti        $v0, $v1, 0x2E
    ctx->pc = 0x731a88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x731a8c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x731A8Cu;
    {
        const bool branch_taken_0x731a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A8Cu;
        // 0x731a90: 0x2862001e  slti        $v0, $v1, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a8c) {
            ctx->pc = 0x731A9Cu;
            goto label_731a9c;
        }
    }
    ctx->pc = 0x731A94u;
    // 0x731a94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x731A94u;
    {
        const bool branch_taken_0x731a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A94u;
        // 0x731a98: 0xae350000  sw          $s5, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a94) {
            ctx->pc = 0x731AA8u;
            goto label_731aa8;
        }
    }
    ctx->pc = 0x731A9Cu;
label_731a9c:
    // 0x731a9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x731A9Cu;
    {
        const bool branch_taken_0x731a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731A9Cu;
        // 0x731aa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731a9c) {
            ctx->pc = 0x731AA8u;
            goto label_731aa8;
        }
    }
    ctx->pc = 0x731AA4u;
    // 0x731aa4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x731aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_731aa8:
    // 0x731aa8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x731aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x731aac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x731aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731ab0: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x731AB0u;
    SET_GPR_U32(ctx, 31, 0x731AB8u);
    ctx->pc = 0x731AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731AB0u;
    // 0x731ab4: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x731AB0u, 0x731AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731AB8u;
label_731ab8:
    // 0x731ab8: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x731ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_731abc:
    // 0x731abc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x731abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_731ac0:
    // 0x731ac0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x731AC0u;
    {
        const bool branch_taken_0x731ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x731AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731AC0u;
        // 0x731ac4: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731ac0) {
            ctx->pc = 0x731AD0u;
            goto label_731ad0;
        }
    }
    ctx->pc = 0x731AC8u;
    // 0x731ac8: 0xc1caf66  jal         func_72BD98
    ctx->pc = 0x731AC8u;
    SET_GPR_U32(ctx, 31, 0x731AD0u);
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x731AC8u, 0x731AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731AD0u;
label_731ad0:
    // 0x731ad0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x731ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x731ad4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x731ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x731ad8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x731AD8u;
    {
        const bool branch_taken_0x731ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x731ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731AD8u;
        // 0x731adc: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731ad8) {
            ctx->pc = 0x731AE8u;
            goto label_731ae8;
        }
    }
    ctx->pc = 0x731AE0u;
    // 0x731ae0: 0xc1caf66  jal         func_72BD98
    ctx->pc = 0x731AE0u;
    SET_GPR_U32(ctx, 31, 0x731AE8u);
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x731AE0u, 0x731AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731AE8u;
label_731ae8:
    // 0x731ae8: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x731ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x731aec: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x731aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x731af0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x731AF0u;
    {
        const bool branch_taken_0x731af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x731AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731AF0u;
        // 0x731af4: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731af0) {
            ctx->pc = 0x731B00u;
            goto label_731b00;
        }
    }
    ctx->pc = 0x731AF8u;
    // 0x731af8: 0xc1caf66  jal         func_72BD98
    ctx->pc = 0x731AF8u;
    SET_GPR_U32(ctx, 31, 0x731B00u);
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x731AF8u, 0x731B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731B00u;
label_731b00:
    // 0x731b00: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x731b00u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x731b04: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x731b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x731b08: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x731b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x731b0c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x731b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x731b10: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x731b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x731b14: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x731b14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x731b18: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x731b18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x731b1c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x731b1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x731b20: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x731b20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x731b24: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x731b24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x731b28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x731b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731b2c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x731b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x731b30: 0x3e00008  jr          $ra
    ctx->pc = 0x731B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731B30u;
        // 0x731b34: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731B38u;
}
