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

// Function: FUN_007325b0
// Address: 0x7325b0 - 0x732700
void FUN_007325b0_0x7325b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007325b0_0x7325b0");
#endif

    switch (ctx->pc) {
        case 0x732628u: goto label_732628;
        case 0x73264cu: goto label_73264c;
        case 0x732660u: goto label_732660;
        case 0x732670u: goto label_732670;
        case 0x7326acu: goto label_7326ac;
        default: break;
    }

    ctx->pc = 0x7325b0u;

    // 0x7325b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7325b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7325b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7325b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7325b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7325b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7325bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7325bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7325c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7325c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7325c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7325c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7325c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7325c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7325cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7325ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7325d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7325d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7325d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7325d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7325d8: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x7325d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
    // 0x7325dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7325DCu;
    {
        const bool branch_taken_0x7325dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7325E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7325DCu;
        // 0x7325e0: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7325dc) {
            ctx->pc = 0x7325F8u;
            goto label_7325f8;
        }
    }
    ctx->pc = 0x7325E4u;
    // 0x7325e4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7325e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7325e8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7325E8u;
    {
        const bool branch_taken_0x7325e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7325e8) {
            ctx->pc = 0x7325ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7325E8u;
            // 0x7325ec: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7325FCu;
            goto label_7325fc;
        }
    }
    ctx->pc = 0x7325F0u;
    // 0x7325f0: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x7325f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7325f4: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x7325f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_7325f8:
    // 0x7325f8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7325f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7325fc:
    // 0x7325fc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x7325fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x732600: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x732600u;
    {
        const bool branch_taken_0x732600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732600) {
            ctx->pc = 0x732644u;
            goto label_732644;
        }
    }
    ctx->pc = 0x732608u;
    // 0x732608: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x732608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73260c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x73260cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x732610: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x732610u;
    {
        const bool branch_taken_0x732610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732610u;
        // 0x732614: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732610) {
            ctx->pc = 0x732644u;
            goto label_732644;
        }
    }
    ctx->pc = 0x732618u;
    // 0x732618: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x732618u;
    {
        const bool branch_taken_0x732618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732618u;
        // 0x73261c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732618) {
            ctx->pc = 0x732630u;
            goto label_732630;
        }
    }
    ctx->pc = 0x732620u;
    // 0x732620: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x732620u;
    SET_GPR_U32(ctx, 31, 0x732628u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x732620u, 0x732628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732628u;
label_732628:
    // 0x732628: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x732628u;
    {
        const bool branch_taken_0x732628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732628u;
        // 0x73262c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732628) {
            ctx->pc = 0x732634u;
            goto label_732634;
        }
    }
    ctx->pc = 0x732630u;
label_732630:
    // 0x732630: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x732630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_732634:
    // 0x732634: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x732634u;
    {
        const bool branch_taken_0x732634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x732634) {
            ctx->pc = 0x732644u;
            goto label_732644;
        }
    }
    ctx->pc = 0x73263Cu;
    // 0x73263c: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x73263cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x732640: 0x36520080  ori         $s2, $s2, 0x80
    ctx->pc = 0x732640u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)128);
label_732644:
    // 0x732644: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x732644u;
    SET_GPR_U32(ctx, 31, 0x73264Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x732644u, 0x73264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73264Cu;
label_73264c:
    // 0x73264c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x73264cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x732650: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x732650u;
    {
        const bool branch_taken_0x732650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x732654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732650u;
        // 0x732654: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732650) {
            ctx->pc = 0x7326E0u;
            goto label_7326e0;
        }
    }
    ctx->pc = 0x732658u;
    // 0x732658: 0xc1cc90c  jal         func_732430
    ctx->pc = 0x732658u;
    SET_GPR_U32(ctx, 31, 0x732660u);
    ctx->pc = 0x732430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732430u, 0x732658u, 0x732660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732660u;
label_732660:
    // 0x732660: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x732660u;
    {
        const bool branch_taken_0x732660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732660) {
            ctx->pc = 0x732664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732660u;
            // 0x732664: 0xc621005c  lwc1        $f1, 0x5C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x732688u;
            goto label_732688;
        }
    }
    ctx->pc = 0x732668u;
    // 0x732668: 0xc1760ea  jal         func_5D83A8
    ctx->pc = 0x732668u;
    SET_GPR_U32(ctx, 31, 0x732670u);
    ctx->pc = 0x5D83A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83A8u, 0x732668u, 0x732670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732670u;
label_732670:
    // 0x732670: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x732670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x732674: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x732674u;
    {
        const bool branch_taken_0x732674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x732674) {
            ctx->pc = 0x732678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732674u;
            // 0x732678: 0xc621005c  lwc1        $f1, 0x5C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x732688u;
            goto label_732688;
        }
    }
    ctx->pc = 0x73267Cu;
    // 0x73267c: 0x36100008  ori         $s0, $s0, 0x8
    ctx->pc = 0x73267cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x732680: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x732680u;
    {
        const bool branch_taken_0x732680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732680u;
        // 0x732684: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732680) {
            ctx->pc = 0x7326DCu;
            goto label_7326dc;
        }
    }
    ctx->pc = 0x732688u;
label_732688:
    // 0x732688: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x732688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x73268c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73268cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x732690: 0x0  nop
    ctx->pc = 0x732690u;
    // NOP
    // 0x732694: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x732694u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x732698: 0x0  nop
    ctx->pc = 0x732698u;
    // NOP
    // 0x73269c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x73269Cu;
    {
        const bool branch_taken_0x73269c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7326A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73269Cu;
        // 0x7326a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73269c) {
            ctx->pc = 0x7326E0u;
            goto label_7326e0;
        }
    }
    ctx->pc = 0x7326A4u;
    // 0x7326a4: 0xc1cc93c  jal         func_7324F0
    ctx->pc = 0x7326A4u;
    SET_GPR_U32(ctx, 31, 0x7326ACu);
    ctx->pc = 0x7324F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7324F0u, 0x7326A4u, 0x7326ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7326ACu;
label_7326ac:
    // 0x7326ac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7326ACu;
    {
        const bool branch_taken_0x7326ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7326B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7326ACu;
        // 0x7326b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7326ac) {
            ctx->pc = 0x7326E0u;
            goto label_7326e0;
        }
    }
    ctx->pc = 0x7326B4u;
    // 0x7326b4: 0xc621005c  lwc1        $f1, 0x5C($s1)
    ctx->pc = 0x7326b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7326b8: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x7326b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x7326bc: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x7326bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x7326c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7326c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7326c4: 0x0  nop
    ctx->pc = 0x7326c4u;
    // NOP
    // 0x7326c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7326c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7326cc: 0x0  nop
    ctx->pc = 0x7326ccu;
    // NOP
    // 0x7326d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7326D0u;
    {
        const bool branch_taken_0x7326d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7326D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7326D0u;
        // 0x7326d4: 0x36520008  ori         $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7326d0) {
            ctx->pc = 0x7326DCu;
            goto label_7326dc;
        }
    }
    ctx->pc = 0x7326D8u;
    // 0x7326d8: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x7326d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
label_7326dc:
    // 0x7326dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7326dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7326e0:
    // 0x7326e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7326e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7326e4: 0x253100b  movn        $v0, $s2, $s3
    ctx->pc = 0x7326e4u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x7326e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7326e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7326ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7326ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7326f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7326f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7326f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7326f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7326f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7326F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7326FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7326F8u;
        // 0x7326fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7326F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732700u;
}
