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

// Function: FUN_00611548
// Address: 0x611548 - 0x611690
void FUN_00611548_0x611548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611548_0x611548");
#endif

    ctx->pc = 0x611548u;

    // 0x611548: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x611548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x61154c: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x61154cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x611550: 0x8ca30038  lw          $v1, 0x38($a1)
    ctx->pc = 0x611550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x611554: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x611554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x611558: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x611558u;
    {
        const bool branch_taken_0x611558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611558u;
        // 0x61155c: 0xc4a2003c  lwc1        $f2, 0x3C($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x611558) {
            ctx->pc = 0x6115A0u;
            goto label_6115a0;
        }
    }
    ctx->pc = 0x611560u;
    // 0x611560: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x611560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x611564: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x611564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x611568: 0x24420950  addiu       $v0, $v0, 0x950
    ctx->pc = 0x611568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2384));
    // 0x61156c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61156cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x611570: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x611570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x611574: 0x800008  jr          $a0
    ctx->pc = 0x611574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61157Cu: goto label_61157c;
            case 0x611590u: goto label_611590;
            case 0x6115A0u: goto label_6115a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611574u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61157Cu;
label_61157c:
    // 0x61157c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61157cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x611580: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x611580u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x611584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x611588u;
    {
        const bool branch_taken_0x611588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611588u;
        // 0x61158c: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611588) {
            ctx->pc = 0x6115A0u;
            goto label_6115a0;
        }
    }
    ctx->pc = 0x611590u;
label_611590:
    // 0x611590: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x611594: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611598: 0x0  nop
    ctx->pc = 0x611598u;
    // NOP
    // 0x61159c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x61159cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_6115a0:
    // 0x6115a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6115a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6115a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6115a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6115a8: 0x0  nop
    ctx->pc = 0x6115a8u;
    // NOP
    // 0x6115ac: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x6115acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6115b0: 0x0  nop
    ctx->pc = 0x6115b0u;
    // NOP
    // 0x6115b4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x6115B4u;
    {
        const bool branch_taken_0x6115b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6115B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6115B4u;
        // 0x6115b8: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6115b4) {
            ctx->pc = 0x6115F0u;
            goto label_6115f0;
        }
    }
    ctx->pc = 0x6115BCu;
    // 0x6115bc: 0x8ca40038  lw          $a0, 0x38($a1)
    ctx->pc = 0x6115bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x6115c0: 0x8c430f98  lw          $v1, 0xF98($v0)
    ctx->pc = 0x6115c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3992)));
    // 0x6115c4: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6115C4u;
    {
        const bool branch_taken_0x6115c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6115C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6115C4u;
        // 0x6115c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6115c4) {
            ctx->pc = 0x6115D4u;
            goto label_6115d4;
        }
    }
    ctx->pc = 0x6115CCu;
    // 0x6115cc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6115CCu;
    {
        const bool branch_taken_0x6115cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6115cc) {
            ctx->pc = 0x6115E4u;
            goto label_6115e4;
        }
    }
    ctx->pc = 0x6115D4u;
label_6115d4:
    // 0x6115d4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x6115d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6115d8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6115d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6115dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6115DCu;
    {
        const bool branch_taken_0x6115dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6115E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6115DCu;
        // 0x6115e0: 0xaca20038  sw          $v0, 0x38($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6115dc) {
            ctx->pc = 0x6115F0u;
            goto label_6115f0;
        }
    }
    ctx->pc = 0x6115E4u;
label_6115e4:
    // 0x6115e4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x6115e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x6115e8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6115e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6115ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6115ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_6115f0:
    // 0x6115f0: 0x8ca30038  lw          $v1, 0x38($a1)
    ctx->pc = 0x6115f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x6115f4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6115f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6115f8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6115F8u;
    {
        const bool branch_taken_0x6115f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6115FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6115F8u;
        // 0x6115fc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6115f8) {
            ctx->pc = 0x611688u;
            goto label_611688;
        }
    }
    ctx->pc = 0x611600u;
    // 0x611600: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x611600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x611604: 0x24420970  addiu       $v0, $v0, 0x970
    ctx->pc = 0x611604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
    // 0x611608: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x611608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61160c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61160cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x611610: 0x800008  jr          $a0
    ctx->pc = 0x611610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x611618u: goto label_611618;
            case 0x61164Cu: goto label_61164c;
            case 0x611678u: goto label_611678;
            case 0x611688u: goto label_611688;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611610u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x611618u;
label_611618:
    // 0x611618: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61161c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61161cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611620: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x611620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x611624: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x611624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x611628: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x611628u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x61162c: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x61162cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611630: 0x0  nop
    ctx->pc = 0x611630u;
    // NOP
    // 0x611634: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x611634u;
    {
        const bool branch_taken_0x611634 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x611634) {
            ctx->pc = 0x611638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611634u;
            // 0x611638: 0xe4a30040  swc1        $f3, 0x40($a1) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x611688u;
            goto label_611688;
        }
    }
    ctx->pc = 0x61163Cu;
    // 0x61163c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61163cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x611640: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611644: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x611644u;
    {
        const bool branch_taken_0x611644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611644u;
        // 0x611648: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611644) {
            ctx->pc = 0x611680u;
            goto label_611680;
        }
    }
    ctx->pc = 0x61164Cu;
label_61164c:
    // 0x61164c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61164cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x611650: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611654: 0x0  nop
    ctx->pc = 0x611654u;
    // NOP
    // 0x611658: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x611658u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61165c: 0x0  nop
    ctx->pc = 0x61165cu;
    // NOP
    // 0x611660: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x611660u;
    {
        const bool branch_taken_0x611660 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x611660) {
            ctx->pc = 0x611664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611660u;
            // 0x611664: 0xe4a00040  swc1        $f0, 0x40($a1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x611688u;
            goto label_611688;
        }
    }
    ctx->pc = 0x611668u;
    // 0x611668: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x611668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61166c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61166cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611670: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x611670u;
    {
        const bool branch_taken_0x611670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611670u;
        // 0x611674: 0x46001029  min.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611670) {
            ctx->pc = 0x611680u;
            goto label_611680;
        }
    }
    ctx->pc = 0x611678u;
label_611678:
    // 0x611678: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x611678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61167c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61167cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_611680:
    // 0x611680: 0x0  nop
    ctx->pc = 0x611680u;
    // NOP
    // 0x611684: 0xe4a00040  swc1        $f0, 0x40($a1)
    ctx->pc = 0x611684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
label_611688:
    // 0x611688: 0x3e00008  jr          $ra
    ctx->pc = 0x611688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611688u;
        // 0x61168c: 0xe4a2003c  swc1        $f2, 0x3C($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611690u;
}
