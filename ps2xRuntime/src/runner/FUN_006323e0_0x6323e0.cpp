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

// Function: FUN_006323e0
// Address: 0x6323e0 - 0x6325e0
void FUN_006323e0_0x6323e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006323e0_0x6323e0");
#endif

    switch (ctx->pc) {
        case 0x63240cu: goto label_63240c;
        case 0x632494u: goto label_632494;
        case 0x6324e8u: goto label_6324e8;
        case 0x632584u: goto label_632584;
        default: break;
    }

    ctx->pc = 0x6323e0u;

    // 0x6323e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6323e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6323e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6323e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6323e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6323e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6323ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6323ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6323f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6323f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6323f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6323f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6323f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6323f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6323fc: 0x50400073  beql        $v0, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x6323FCu;
    {
        const bool branch_taken_0x6323fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6323fc) {
            ctx->pc = 0x632400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6323FCu;
            // 0x632400: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6325CCu;
            goto label_6325cc;
        }
    }
    ctx->pc = 0x632404u;
    // 0x632404: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x632404u;
    SET_GPR_U32(ctx, 31, 0x63240Cu);
    ctx->pc = 0x632408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632404u;
    // 0x632408: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x632404u, 0x63240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63240Cu;
label_63240c:
    // 0x63240c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x63240cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632410: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x632410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x632414: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x632414u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x632418: 0x90620b2f  lbu         $v0, 0xB2F($v1)
    ctx->pc = 0x632418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2863)));
    // 0x63241c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63241Cu;
    {
        const bool branch_taken_0x63241c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x632420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63241Cu;
        // 0x632420: 0x8c7201c8  lw          $s2, 0x1C8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63241c) {
            ctx->pc = 0x632434u;
            goto label_632434;
        }
    }
    ctx->pc = 0x632424u;
    // 0x632424: 0x3c02ffca  lui         $v0, 0xFFCA
    ctx->pc = 0x632424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65482 << 16));
    // 0x632428: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x632428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x63242c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63242Cu;
    {
        const bool branch_taken_0x63242c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63242Cu;
        // 0x632430: 0x3442aaab  ori         $v0, $v0, 0xAAAB (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63242c) {
            ctx->pc = 0x632440u;
            goto label_632440;
        }
    }
    ctx->pc = 0x632434u;
label_632434:
    // 0x632434: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x632434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x632438: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x632438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x63243c: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x63243cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
label_632440:
    // 0x632440: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x632440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x632444: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x632444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x632448: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x632448u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x63244c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x63244cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632450: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x632450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x632454: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x632454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x632458: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x632458u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63245c: 0x5482005b  bnel        $a0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x63245Cu;
    {
        const bool branch_taken_0x63245c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x63245c) {
            ctx->pc = 0x632460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63245Cu;
            // 0x632460: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6325CCu;
            goto label_6325cc;
        }
    }
    ctx->pc = 0x632464u;
    // 0x632464: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x632464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x632468: 0x10c2004e  beq         $a2, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x632468u;
    {
        const bool branch_taken_0x632468 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x63246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632468u;
        // 0x63246c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632468) {
            ctx->pc = 0x6325A4u;
            goto label_6325a4;
        }
    }
    ctx->pc = 0x632470u;
    // 0x632470: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x632470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x632474: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x632474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x632478: 0x2c43000a  sltiu       $v1, $v0, 0xA
    ctx->pc = 0x632478u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63247c: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x63247Cu;
    {
        const bool branch_taken_0x63247c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x632480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63247Cu;
        // 0x632480: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63247c) {
            ctx->pc = 0x6325C8u;
            goto label_6325c8;
        }
    }
    ctx->pc = 0x632484u;
    // 0x632484: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x632484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x632488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x632488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63248c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x63248Cu;
    SET_GPR_U32(ctx, 31, 0x632494u);
    ctx->pc = 0x632490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63248Cu;
    // 0x632490: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x63248Cu, 0x632494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632494u;
label_632494:
    // 0x632494: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x632494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x632498: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x632498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x63249c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x63249cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6324a0: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x6324A0u;
    {
        const bool branch_taken_0x6324a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6324A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6324A0u;
        // 0x6324a4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6324a0) {
            ctx->pc = 0x6325C8u;
            goto label_6325c8;
        }
    }
    ctx->pc = 0x6324A8u;
    // 0x6324a8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x6324a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x6324ac: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x6324acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x6324b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6324b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6324b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6324b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6324b8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6324b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6324bc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x6324bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x6324c0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x6324c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x6324c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6324c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6324c8: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x6324c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6324cc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6324ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x6324d0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x6324d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6324d4: 0x0  nop
    ctx->pc = 0x6324d4u;
    // NOP
    // 0x6324d8: 0x4502003c  bc1fl       . + 4 + (0x3C << 2)
    ctx->pc = 0x6324D8u;
    {
        const bool branch_taken_0x6324d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6324d8) {
            ctx->pc = 0x6324DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6324D8u;
            // 0x6324dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6325CCu;
            goto label_6325cc;
        }
    }
    ctx->pc = 0x6324E0u;
    // 0x6324e0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x6324E0u;
    SET_GPR_U32(ctx, 31, 0x6324E8u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x6324E0u, 0x6324E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6324E8u;
label_6324e8:
    // 0x6324e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6324e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6324ec: 0x90620b2f  lbu         $v0, 0xB2F($v1)
    ctx->pc = 0x6324ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2863)));
    // 0x6324f0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6324F0u;
    {
        const bool branch_taken_0x6324f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6324F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6324F0u;
        // 0x6324f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6324f0) {
            ctx->pc = 0x6324FCu;
            goto label_6324fc;
        }
    }
    ctx->pc = 0x6324F8u;
    // 0x6324f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6324f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6324fc:
    // 0x6324fc: 0xa06203fd  sb          $v0, 0x3FD($v1)
    ctx->pc = 0x6324fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x632500: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x632500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x632504: 0x2322023  subu        $a0, $s1, $s2
    ctx->pc = 0x632504u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x632508: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x632508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63250c: 0x2511823  subu        $v1, $s2, $s1
    ctx->pc = 0x63250cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x632510: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x632510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x632514: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x632514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x632518: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x632518u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x63251c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63251Cu;
    {
        const bool branch_taken_0x63251c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x632520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63251Cu;
        // 0x632520: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63251c) {
            ctx->pc = 0x63252Cu;
            goto label_63252c;
        }
    }
    ctx->pc = 0x632524u;
    // 0x632524: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x632524u;
    {
        const bool branch_taken_0x632524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632524u;
        // 0x632528: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632524) {
            ctx->pc = 0x632534u;
            goto label_632534;
        }
    }
    ctx->pc = 0x63252Cu;
label_63252c:
    // 0x63252c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x63252cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632530: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x632530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_632534:
    // 0x632534: 0xa06203fc  sb          $v0, 0x3FC($v1)
    ctx->pc = 0x632534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x632538: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x632538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63253c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x63253cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x632540: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632548: 0x2407010f  addiu       $a3, $zero, 0x10F
    ctx->pc = 0x632548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x63254c: 0xa0620214  sb          $v0, 0x214($v1)
    ctx->pc = 0x63254cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x632550: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x632550u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x632554: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632558: 0xac51020c  sw          $s1, 0x20C($v0)
    ctx->pc = 0x632558u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 17));
    // 0x63255c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x63255cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632560: 0xac710210  sw          $s1, 0x210($v1)
    ctx->pc = 0x632560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 17));
    // 0x632564: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x632564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632568: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x632568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x63256c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x63256cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632570: 0x8c440324  lw          $a0, 0x324($v0)
    ctx->pc = 0x632570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x632574: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x632574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632578: 0x8c450328  lw          $a1, 0x328($v0)
    ctx->pc = 0x632578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x63257c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x63257Cu;
    SET_GPR_U32(ctx, 31, 0x632584u);
    ctx->pc = 0x632580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63257Cu;
    // 0x632580: 0x8c46032c  lw          $a2, 0x32C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x63257Cu, 0x632584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632584u;
label_632584:
    // 0x632584: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x632584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632588: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x632588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x63258c: 0xa0600214  sb          $zero, 0x214($v1)
    ctx->pc = 0x63258cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x632590: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x632590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632594: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x632594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x632598: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x632598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x63259c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x63259Cu;
    {
        const bool branch_taken_0x63259c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6325A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63259Cu;
        // 0x6325a0: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63259c) {
            ctx->pc = 0x6325C8u;
            goto label_6325c8;
        }
    }
    ctx->pc = 0x6325A4u;
label_6325a4:
    // 0x6325a4: 0xa0a20214  sb          $v0, 0x214($a1)
    ctx->pc = 0x6325a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x6325a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6325a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6325ac: 0x8c6201c8  lw          $v0, 0x1C8($v1)
    ctx->pc = 0x6325acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    // 0x6325b0: 0xac620210  sw          $v0, 0x210($v1)
    ctx->pc = 0x6325b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 2));
    // 0x6325b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6325b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6325b8: 0x8c8201c8  lw          $v0, 0x1C8($a0)
    ctx->pc = 0x6325b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x6325bc: 0xac82020c  sw          $v0, 0x20C($a0)
    ctx->pc = 0x6325bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 2));
    // 0x6325c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6325c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6325c4: 0xac600208  sw          $zero, 0x208($v1)
    ctx->pc = 0x6325c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 520), GPR_U32(ctx, 0));
label_6325c8:
    // 0x6325c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6325c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6325cc:
    // 0x6325cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6325ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6325d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6325d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6325d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6325d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6325d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6325D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6325DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6325D8u;
        // 0x6325dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6325D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6325E0u;
}
