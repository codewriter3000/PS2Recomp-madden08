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

// Function: FUN_004325c0
// Address: 0x4325c0 - 0x432a0c
void FUN_004325c0_0x4325c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004325c0_0x4325c0");
#endif

    switch (ctx->pc) {
        case 0x4325ecu: goto label_4325ec;
        case 0x432600u: goto label_432600;
        case 0x432668u: goto label_432668;
        case 0x432698u: goto label_432698;
        case 0x4326a8u: goto label_4326a8;
        case 0x4326bcu: goto label_4326bc;
        case 0x4326d0u: goto label_4326d0;
        case 0x4326dcu: goto label_4326dc;
        case 0x432710u: goto label_432710;
        case 0x432724u: goto label_432724;
        case 0x432738u: goto label_432738;
        case 0x432744u: goto label_432744;
        case 0x432780u: goto label_432780;
        case 0x432794u: goto label_432794;
        case 0x4327a8u: goto label_4327a8;
        case 0x432804u: goto label_432804;
        case 0x432810u: goto label_432810;
        case 0x432870u: goto label_432870;
        case 0x432890u: goto label_432890;
        case 0x432898u: goto label_432898;
        case 0x432908u: goto label_432908;
        case 0x432998u: goto label_432998;
        case 0x4329a0u: goto label_4329a0;
        case 0x4329b0u: goto label_4329b0;
        case 0x4329c4u: goto label_4329c4;
        case 0x4329d8u: goto label_4329d8;
        case 0x4329e0u: goto label_4329e0;
        case 0x4329e8u: goto label_4329e8;
        case 0x4329f0u: goto label_4329f0;
        default: break;
    }

    ctx->pc = 0x4325c0u;

    // 0x4325c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4325c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4325c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4325c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4325c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4325c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4325cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4325ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4325d0: 0x24503e00  addiu       $s0, $v0, 0x3E00
    ctx->pc = 0x4325d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
    // 0x4325d4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4325d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4325d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4325d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4325dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4325dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4325e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4325e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4325e4: 0xc10c846  jal         func_432118
    ctx->pc = 0x4325E4u;
    SET_GPR_U32(ctx, 31, 0x4325ECu);
    ctx->pc = 0x4325E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4325E4u;
    // 0x4325e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x432118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432118u, 0x4325E4u, 0x4325ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4325ECu;
label_4325ec:
    // 0x4325ec: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4325ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4325f0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4325f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4325f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4325f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4325f8: 0xc10f994  jal         func_43E650
    ctx->pc = 0x4325F8u;
    SET_GPR_U32(ctx, 31, 0x432600u);
    ctx->pc = 0x4325FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4325F8u;
    // 0x4325fc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E650u, 0x4325F8u, 0x432600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432600u;
label_432600:
    // 0x432600: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x432600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x432604: 0x144000f8  bnez        $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x432604u;
    {
        const bool branch_taken_0x432604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432604) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x43260Cu;
    // 0x43260c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x43260cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x432610: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x432610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x432614: 0x104000f4  beqz        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x432614u;
    {
        const bool branch_taken_0x432614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x432618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432614u;
        // 0x432618: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432614) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x43261Cu;
    // 0x43261c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43261cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x432620: 0x24428620  addiu       $v0, $v0, -0x79E0
    ctx->pc = 0x432620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936096));
    // 0x432624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x432624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x432628: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x432628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43262c: 0x800008  jr          $a0
    ctx->pc = 0x43262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x432634u: goto label_432634;
            case 0x4326E8u: goto label_4326e8;
            case 0x432750u: goto label_432750;
            case 0x4327D8u: goto label_4327d8;
            case 0x432824u: goto label_432824;
            case 0x432910u: goto label_432910;
            case 0x4329A8u: goto label_4329a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43262Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x432634u;
label_432634:
    // 0x432634: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x432634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x432638: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x432638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x43263c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43263cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432640: 0x0  nop
    ctx->pc = 0x432640u;
    // NOP
    // 0x432644: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432648: 0x0  nop
    ctx->pc = 0x432648u;
    // NOP
    // 0x43264c: 0x45000072  bc1f        . + 4 + (0x72 << 2)
    ctx->pc = 0x43264Cu;
    {
        const bool branch_taken_0x43264c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43264Cu;
        // 0x432650: 0x26323e00  addiu       $s2, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43264c) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x432654u;
    // 0x432654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x432654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x432658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43265c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x43265cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x432660: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x432660u;
    SET_GPR_U32(ctx, 31, 0x432668u);
    ctx->pc = 0x432664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432660u;
    // 0x432664: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x432660u, 0x432668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432668u;
label_432668:
    // 0x432668: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x432668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x43266c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x43266cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x432670: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x432670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x432674: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x432674u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x432678: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x432678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43267c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43267cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432680: 0xa3a50003  sb          $a1, 0x3($sp)
    ctx->pc = 0x432680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x432684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432688: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x432688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x43268c: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x43268cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x432690: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x432690u;
    SET_GPR_U32(ctx, 31, 0x432698u);
    ctx->pc = 0x432694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432690u;
    // 0x432694: 0x8ce5031c  lw          $a1, 0x31C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x432690u, 0x432698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432698u;
label_432698:
    // 0x432698: 0xae203e00  sw          $zero, 0x3E00($s1)
    ctx->pc = 0x432698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15872), GPR_U32(ctx, 0));
    // 0x43269c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x43269cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4326a0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4326A0u;
    SET_GPR_U32(ctx, 31, 0x4326A8u);
    ctx->pc = 0x4326A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326A0u;
    // 0x4326a4: 0xa2500010  sb          $s0, 0x10($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4326A0u, 0x4326A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326A8u;
label_4326a8:
    // 0x4326a8: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x4326a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x4326ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4326acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4326b0: 0x24c68610  addiu       $a2, $a2, -0x79F0
    ctx->pc = 0x4326b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936080));
    // 0x4326b4: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x4326B4u;
    SET_GPR_U32(ctx, 31, 0x4326BCu);
    ctx->pc = 0x4326B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326B4u;
    // 0x4326b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x4326B4u, 0x4326BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326BCu;
label_4326bc:
    // 0x4326bc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4326bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4326c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4326c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4326c4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x4326c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x4326c8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4326C8u;
    SET_GPR_U32(ctx, 31, 0x4326D0u);
    ctx->pc = 0x4326CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326C8u;
    // 0x4326cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4326C8u, 0x4326D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326D0u;
label_4326d0:
    // 0x4326d0: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x4326d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x4326d4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x4326D4u;
    SET_GPR_U32(ctx, 31, 0x4326DCu);
    ctx->pc = 0x4326D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326D4u;
    // 0x4326d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x4326D4u, 0x4326DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326DCu;
label_4326dc:
    // 0x4326dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4326dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4326e0: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x4326E0u;
    {
        const bool branch_taken_0x4326e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4326E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4326E0u;
        // 0x4326e4: 0xae430020  sw          $v1, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4326e0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4326E8u;
label_4326e8:
    // 0x4326e8: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x4326e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4326ec: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4326ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4326f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4326f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4326f4: 0x0  nop
    ctx->pc = 0x4326f4u;
    // NOP
    // 0x4326f8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4326f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4326fc: 0x0  nop
    ctx->pc = 0x4326fcu;
    // NOP
    // 0x432700: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x432700u;
    {
        const bool branch_taken_0x432700 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432700u;
        // 0x432704: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432700) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x432708u;
    // 0x432708: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x432708u;
    SET_GPR_U32(ctx, 31, 0x432710u);
    ctx->pc = 0x43270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432708u;
    // 0x43270c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x432708u, 0x432710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432710u;
label_432710:
    // 0x432710: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x432710u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x432714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432718: 0x24c6e328  addiu       $a2, $a2, -0x1CD8
    ctx->pc = 0x432718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959912));
    // 0x43271c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x43271Cu;
    SET_GPR_U32(ctx, 31, 0x432724u);
    ctx->pc = 0x432720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43271Cu;
    // 0x432720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x43271Cu, 0x432724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432724u;
label_432724:
    // 0x432724: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x432724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x432728: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x432728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43272c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x43272cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x432730: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x432730u;
    SET_GPR_U32(ctx, 31, 0x432738u);
    ctx->pc = 0x432734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432730u;
    // 0x432734: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x432730u, 0x432738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432738u;
label_432738:
    // 0x432738: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x432738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x43273c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x43273Cu;
    SET_GPR_U32(ctx, 31, 0x432744u);
    ctx->pc = 0x432740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43273Cu;
    // 0x432740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x43273Cu, 0x432744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432744u;
label_432744:
    // 0x432744: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x432744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x432748: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x432748u;
    {
        const bool branch_taken_0x432748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432748u;
        // 0x43274c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432748) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432750u;
label_432750:
    // 0x432750: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x432750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x432754: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x432754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x432758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43275c: 0x0  nop
    ctx->pc = 0x43275cu;
    // NOP
    // 0x432760: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432760u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432764: 0x0  nop
    ctx->pc = 0x432764u;
    // NOP
    // 0x432768: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x432768u;
    {
        const bool branch_taken_0x432768 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432768u;
        // 0x43276c: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432768) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x432770u;
    // 0x432770: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x432770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x432774: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x432774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x432778: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x432778u;
    SET_GPR_U32(ctx, 31, 0x432780u);
    ctx->pc = 0x43277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432778u;
    // 0x43277c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x432778u, 0x432780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432780u;
label_432780:
    // 0x432780: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x432780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x432784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432788: 0x24c6e330  addiu       $a2, $a2, -0x1CD0
    ctx->pc = 0x432788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959920));
    // 0x43278c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x43278Cu;
    SET_GPR_U32(ctx, 31, 0x432794u);
    ctx->pc = 0x432790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43278Cu;
    // 0x432790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x43278Cu, 0x432794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432794u;
label_432794:
    // 0x432794: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x432794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x432798: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x432798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43279c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x43279cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x4327a0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4327A0u;
    SET_GPR_U32(ctx, 31, 0x4327A8u);
    ctx->pc = 0x4327A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4327A0u;
    // 0x4327a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4327A0u, 0x4327A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4327A8u;
label_4327a8:
    // 0x4327a8: 0xc6203e00  lwc1        $f0, 0x3E00($s1)
    ctx->pc = 0x4327a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4327ac: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x4327acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4327b0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4327b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4327b4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4327b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4327b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4327b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4327bc: 0xe6203e00  swc1        $f0, 0x3E00($s1)
    ctx->pc = 0x4327bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
    // 0x4327c0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4327c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4327c4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4327c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4327c8: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4327c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x4327cc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x4327ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4327d0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x4327D0u;
    {
        const bool branch_taken_0x4327d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4327D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4327D0u;
        // 0x4327d4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4327d0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4327D8u;
label_4327d8:
    // 0x4327d8: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x4327d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4327dc: 0x3c014302  lui         $at, 0x4302
    ctx->pc = 0x4327dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17154 << 16));
    // 0x4327e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4327e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4327e4: 0x0  nop
    ctx->pc = 0x4327e4u;
    // NOP
    // 0x4327e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4327e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4327ec: 0x0  nop
    ctx->pc = 0x4327ecu;
    // NOP
    // 0x4327f0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4327F0u;
    {
        const bool branch_taken_0x4327f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4327F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4327F0u;
        // 0x4327f4: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4327f0) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x4327F8u;
    // 0x4327f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4327f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4327fc: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x4327FCu;
    SET_GPR_U32(ctx, 31, 0x432804u);
    ctx->pc = 0x432800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4327FCu;
    // 0x432800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x4327FCu, 0x432804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432804u;
label_432804:
    // 0x432804: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x432804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x432808: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x432808u;
    SET_GPR_U32(ctx, 31, 0x432810u);
    ctx->pc = 0x43280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432808u;
    // 0x43280c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x432808u, 0x432810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432810u;
label_432810:
    // 0x432810: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x432810u;
    {
        const bool branch_taken_0x432810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x432810) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432818u;
label_432818:
    // 0x432818: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x432818u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x43281c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x43281Cu;
    {
        const bool branch_taken_0x43281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43281Cu;
        // 0x432820: 0xe6203e00  swc1        $f0, 0x3E00($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43281c) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432824u;
label_432824:
    // 0x432824: 0x26303e00  addiu       $s0, $s1, 0x3E00
    ctx->pc = 0x432824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
    // 0x432828: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x432828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x43282c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43282cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432830: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x432830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x432834: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x432834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432838: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x432838u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43283c: 0x0  nop
    ctx->pc = 0x43283cu;
    // NOP
    // 0x432840: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x432840u;
    {
        const bool branch_taken_0x432840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x432840) {
            ctx->pc = 0x432868u;
            goto label_432868;
        }
    }
    ctx->pc = 0x432848u;
    // 0x432848: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x432848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43284c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x43284cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x432850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432854: 0x0  nop
    ctx->pc = 0x432854u;
    // NOP
    // 0x432858: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432858u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43285c: 0x0  nop
    ctx->pc = 0x43285cu;
    // NOP
    // 0x432860: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x432860u;
    {
        const bool branch_taken_0x432860 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432860u;
        // 0x432864: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432860) {
            ctx->pc = 0x4328A8u;
            goto label_4328a8;
        }
    }
    ctx->pc = 0x432868u;
label_432868:
    // 0x432868: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x432868u;
    SET_GPR_U32(ctx, 31, 0x432870u);
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x432868u, 0x432870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432870u;
label_432870:
    // 0x432870: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x432870u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x432874: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x432874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x432878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43287c: 0x0  nop
    ctx->pc = 0x43287cu;
    // NOP
    // 0x432880: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x432880u;
    {
        const bool branch_taken_0x432880 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432880u;
        // 0x432884: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x432880) {
            ctx->pc = 0x432890u;
            goto label_432890;
        }
    }
    ctx->pc = 0x432888u;
    // 0x432888: 0xc10c7f0  jal         func_431FC0
    ctx->pc = 0x432888u;
    SET_GPR_U32(ctx, 31, 0x432890u);
    ctx->pc = 0x43288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432888u;
    // 0x43288c: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x431FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x431FC0u, 0x432888u, 0x432890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432890u;
label_432890:
    // 0x432890: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x432890u;
    SET_GPR_U32(ctx, 31, 0x432898u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x432890u, 0x432898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432898u;
label_432898:
    // 0x432898: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x432898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x43289c: 0xae203e00  sw          $zero, 0x3E00($s1)
    ctx->pc = 0x43289cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15872), GPR_U32(ctx, 0));
    // 0x4328a0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4328A0u;
    {
        const bool branch_taken_0x4328a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4328A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4328A0u;
        // 0x4328a4: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4328a0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4328A8u;
label_4328a8:
    // 0x4328a8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4328a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4328ac: 0xa0440215  sb          $a0, 0x215($v0)
    ctx->pc = 0x4328acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x4328b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4328b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4328b4: 0xc4222f98  lwc1        $f2, 0x2F98($at)
    ctx->pc = 0x4328b4u;
    { uint32_t bits = FAST_READ32(0x912F98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4328b8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x4328b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328bc: 0xa0440214  sb          $a0, 0x214($v0)
    ctx->pc = 0x4328bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4328c0: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x4328c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328c4: 0xac650210  sw          $a1, 0x210($v1)
    ctx->pc = 0x4328c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 5));
    // 0x4328c8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x4328c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328cc: 0xac45020c  sw          $a1, 0x20C($v0)
    ctx->pc = 0x4328ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 5));
    // 0x4328d0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4328d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4328d4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x4328d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328d8: 0xe4600208  swc1        $f0, 0x208($v1)
    ctx->pc = 0x4328d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 520), bits); }
    // 0x4328dc: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x4328dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4328e0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4328e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4328e4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4328e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4328e8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4328e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4328ec: 0x0  nop
    ctx->pc = 0x4328ecu;
    // NOP
    // 0x4328f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4328F0u;
    {
        const bool branch_taken_0x4328f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4328F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4328F0u;
        // 0x4328f4: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4328f0) {
            ctx->pc = 0x432900u;
            goto label_432900;
        }
    }
    ctx->pc = 0x4328F8u;
    // 0x4328f8: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x4328f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4328fc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4328fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_432900:
    // 0x432900: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x432900u;
    SET_GPR_U32(ctx, 31, 0x432908u);
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x432900u, 0x432908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432908u;
label_432908:
    // 0x432908: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x432908u;
    {
        const bool branch_taken_0x432908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432908u;
        // 0x43290c: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x432908) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432910u;
label_432910:
    // 0x432910: 0x26273e00  addiu       $a3, $s1, 0x3E00
    ctx->pc = 0x432910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
    // 0x432914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x432914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x432918: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x432918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x43291c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x43291cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x432920: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x432920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x432924: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x432924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x432928: 0xc4212f98  lwc1        $f1, 0x2F98($at)
    ctx->pc = 0x432928u;
    { uint32_t bits = FAST_READ32(0x912F98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43292c: 0xa0640215  sb          $a0, 0x215($v1)
    ctx->pc = 0x43292cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x432930: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x432930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x432934: 0xa0450214  sb          $a1, 0x214($v0)
    ctx->pc = 0x432934u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x432938: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x432938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x43293c: 0xac660210  sw          $a2, 0x210($v1)
    ctx->pc = 0x43293cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 6));
    // 0x432940: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x432940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x432944: 0xac46020c  sw          $a2, 0x20C($v0)
    ctx->pc = 0x432944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 6));
    // 0x432948: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x432948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43294c: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x43294cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x432950: 0xe4600208  swc1        $f0, 0x208($v1)
    ctx->pc = 0x432950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 520), bits); }
    // 0x432954: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x432954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432958: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x432958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43295c: 0x0  nop
    ctx->pc = 0x43295cu;
    // NOP
    // 0x432960: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x432960u;
    {
        const bool branch_taken_0x432960 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x432960) {
            ctx->pc = 0x432964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432960u;
            // 0x432964: 0xc6203e00  lwc1        $f0, 0x3E00($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x432974u;
            goto label_432974;
        }
    }
    ctx->pc = 0x432968u;
    // 0x432968: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x432968u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x43296c: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x43296cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x432970: 0xc6203e00  lwc1        $f0, 0x3E00($s1)
    ctx->pc = 0x432970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_432974:
    // 0x432974: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x432974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x432978: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x432978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43297c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x43297cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x432980: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x432980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432984: 0x0  nop
    ctx->pc = 0x432984u;
    // NOP
    // 0x432988: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x432988u;
    {
        const bool branch_taken_0x432988 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432988u;
        // 0x43298c: 0xe6203e00  swc1        $f0, 0x3E00($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x432988) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432990u;
    // 0x432990: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x432990u;
    SET_GPR_U32(ctx, 31, 0x432998u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x432990u, 0x432998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432998u;
label_432998:
    // 0x432998: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x432998u;
    SET_GPR_U32(ctx, 31, 0x4329A0u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x432998u, 0x4329A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329A0u;
label_4329a0:
    // 0x4329a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4329A0u;
    {
        const bool branch_taken_0x4329a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4329a0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4329A8u;
label_4329a8:
    // 0x4329a8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4329A8u;
    SET_GPR_U32(ctx, 31, 0x4329B0u);
    ctx->pc = 0x4329ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4329A8u;
    // 0x4329ac: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4329A8u, 0x4329B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329B0u;
label_4329b0:
    // 0x4329b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4329b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4329b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4329b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4329b8: 0x24c6e338  addiu       $a2, $a2, -0x1CC8
    ctx->pc = 0x4329b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959928));
    // 0x4329bc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x4329BCu;
    SET_GPR_U32(ctx, 31, 0x4329C4u);
    ctx->pc = 0x4329C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4329BCu;
    // 0x4329c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x4329BCu, 0x4329C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329C4u;
label_4329c4:
    // 0x4329c4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4329c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4329c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4329c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4329cc: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x4329ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x4329d0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4329D0u;
    SET_GPR_U32(ctx, 31, 0x4329D8u);
    ctx->pc = 0x4329D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4329D0u;
    // 0x4329d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4329D0u, 0x4329D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329D8u;
label_4329d8:
    // 0x4329d8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4329D8u;
    SET_GPR_U32(ctx, 31, 0x4329E0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4329D8u, 0x4329E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329E0u;
label_4329e0:
    // 0x4329e0: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4329E0u;
    SET_GPR_U32(ctx, 31, 0x4329E8u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4329E0u, 0x4329E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329E8u;
label_4329e8:
    // 0x4329e8: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x4329E8u;
    SET_GPR_U32(ctx, 31, 0x4329F0u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x4329E8u, 0x4329F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329F0u;
label_4329f0:
    // 0x4329f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4329f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4329f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4329f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4329f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4329f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4329fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4329fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432a00: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x432a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x432a04: 0x3e00008  jr          $ra
    ctx->pc = 0x432A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A04u;
        // 0x432a08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432A0Cu;
}
