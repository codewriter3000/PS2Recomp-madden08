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

// Function: sub_00681580
// Address: 0x681580 - 0x6816d8
void sub_00681580_0x681580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681580_0x681580");
#endif

    switch (ctx->pc) {
        case 0x6815c4u: goto label_6815c4;
        case 0x68163cu: goto label_68163c;
        case 0x681680u: goto label_681680;
        case 0x6816b0u: goto label_6816b0;
        default: break;
    }

    ctx->pc = 0x681580u;

    // 0x681580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x681580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x681584: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681588: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x681588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68158c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x68158cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x681590: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x681590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x681594: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x681594u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x681598: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x681598u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x68159c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x68159cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6815a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6815a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6815a4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6815a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6815a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6815a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6815ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6815acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6815b0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x6815b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6815b4: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x6815b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x6815b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6815b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6815bc: 0xc152228  jal         func_5488A0
    ctx->pc = 0x6815BCu;
    SET_GPR_U32(ctx, 31, 0x6815C4u);
    ctx->pc = 0x6815C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6815BCu;
    // 0x6815c0: 0x3802b  sltu        $s0, $zero, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5488A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5488A0u, 0x6815BCu, 0x6815C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6815C4u;
label_6815c4:
    // 0x6815c4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6815C4u;
    {
        const bool branch_taken_0x6815c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6815C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6815C4u;
        // 0x6815c8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6815c4) {
            ctx->pc = 0x68163Cu;
            goto label_68163c;
        }
    }
    ctx->pc = 0x6815CCu;
    // 0x6815cc: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x6815ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x6815d0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6815d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6815d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6815d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6815d8: 0x0  nop
    ctx->pc = 0x6815d8u;
    // NOP
    // 0x6815dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6815dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6815e0: 0x0  nop
    ctx->pc = 0x6815e0u;
    // NOP
    // 0x6815e4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x6815E4u;
    {
        const bool branch_taken_0x6815e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6815E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6815E4u;
        // 0x6815e8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6815e4) {
            ctx->pc = 0x68162Cu;
            goto label_68162c;
        }
    }
    ctx->pc = 0x6815ECu;
    // 0x6815ec: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x6815ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6815f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6815f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6815f4: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x6815f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x6815f8: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6815F8u;
    {
        const bool branch_taken_0x6815f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6815FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6815F8u;
        // 0x6815fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6815f8) {
            ctx->pc = 0x681610u;
            goto label_681610;
        }
    }
    ctx->pc = 0x681600u;
    // 0x681600: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x681600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x681604: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x681604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x681608: 0x43882a  slt         $s1, $v0, $v1
    ctx->pc = 0x681608u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x68160c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x68160cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_681610:
    // 0x681610: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x681610u;
    {
        const bool branch_taken_0x681610 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x681614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681610u;
        // 0x681614: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681610) {
            ctx->pc = 0x68162Cu;
            goto label_68162c;
        }
    }
    ctx->pc = 0x681618u;
    // 0x681618: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x681618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x68161c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x68161cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x681620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x681620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681624: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x681624u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x681628: 0x83880a  movz        $s1, $a0, $v1
    ctx->pc = 0x681628u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_68162c:
    // 0x68162c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68162Cu;
    {
        const bool branch_taken_0x68162c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x681630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68162Cu;
        // 0x681630: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68162c) {
            ctx->pc = 0x68163Cu;
            goto label_68163c;
        }
    }
    ctx->pc = 0x681634u;
    // 0x681634: 0xc1a053c  jal         func_6814F0
    ctx->pc = 0x681634u;
    SET_GPR_U32(ctx, 31, 0x68163Cu);
    ctx->pc = 0x681638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681634u;
    // 0x681638: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6814F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814F0u, 0x681634u, 0x68163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68163Cu;
label_68163c:
    // 0x68163c: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x68163cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681640: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x681640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x681644: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x681644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x681648: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x681648u;
    {
        const bool branch_taken_0x681648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681648u;
        // 0x68164c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681648) {
            ctx->pc = 0x6816BCu;
            goto label_6816bc;
        }
    }
    ctx->pc = 0x681650u;
    // 0x681650: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x681650u;
    {
        const bool branch_taken_0x681650 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x681650) {
            ctx->pc = 0x681654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681650u;
            // 0x681654: 0x8c850040  lw          $a1, 0x40($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x681670u;
            goto label_681670;
        }
    }
    ctx->pc = 0x681658u;
    // 0x681658: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x681658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x68165c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x68165cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681660: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x681660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
    // 0x681664: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x681664u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x681668: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x681668u;
    {
        const bool branch_taken_0x681668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681668u;
        // 0x68166c: 0xac82003c  sw          $v0, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681668) {
            ctx->pc = 0x6816B8u;
            goto label_6816b8;
        }
    }
    ctx->pc = 0x681670u;
label_681670:
    // 0x681670: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x681670u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x681674: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x681674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x681678: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x681678u;
    SET_GPR_U32(ctx, 31, 0x681680u);
    ctx->pc = 0x68167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681678u;
    // 0x68167c: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x681678u, 0x681680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681680u;
label_681680:
    // 0x681680: 0x3403b60a  ori         $v1, $zero, 0xB60A
    ctx->pc = 0x681680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46602);
    // 0x681684: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x681684u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x681688: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x681688u;
    {
        const bool branch_taken_0x681688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x68168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681688u;
        // 0x68168c: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681688) {
            ctx->pc = 0x681698u;
            goto label_681698;
        }
    }
    ctx->pc = 0x681690u;
    // 0x681690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x681690u;
    {
        const bool branch_taken_0x681690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681690u;
        // 0x681694: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681690) {
            ctx->pc = 0x6816B8u;
            goto label_6816b8;
        }
    }
    ctx->pc = 0x681698u;
label_681698:
    // 0x681698: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x681698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x68169c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x68169cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6816a0: 0x8c450040  lw          $a1, 0x40($v0)
    ctx->pc = 0x6816a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x6816a4: 0x8c44003c  lw          $a0, 0x3C($v0)
    ctx->pc = 0x6816a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x6816a8: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x6816A8u;
    SET_GPR_U32(ctx, 31, 0x6816B0u);
    ctx->pc = 0x6816ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6816A8u;
    // 0x6816ac: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x6816A8u, 0x6816B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6816B0u;
label_6816b0:
    // 0x6816b0: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x6816b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6816b4: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x6816b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
label_6816b8:
    // 0x6816b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6816b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6816bc:
    // 0x6816bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6816bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6816c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6816c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6816c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6816c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6816c8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6816c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6816cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6816CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6816D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6816CCu;
        // 0x6816d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6816CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6816D4u;
    // 0x6816d4: 0x0  nop
    ctx->pc = 0x6816d4u;
    // NOP
}
