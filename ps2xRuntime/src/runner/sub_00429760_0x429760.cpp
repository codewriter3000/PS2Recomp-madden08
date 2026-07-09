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

// Function: sub_00429760
// Address: 0x429760 - 0x429888
void sub_00429760_0x429760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00429760_0x429760");
#endif

    switch (ctx->pc) {
        case 0x429780u: goto label_429780;
        case 0x429788u: goto label_429788;
        case 0x4297acu: goto label_4297ac;
        case 0x4297d4u: goto label_4297d4;
        default: break;
    }

    ctx->pc = 0x429760u;

    // 0x429760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x429760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x429764: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x429764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x429768: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x429768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42976c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x42976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x429770: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x429770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x429774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429778: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x429778u;
    SET_GPR_U32(ctx, 31, 0x429780u);
    ctx->pc = 0x42977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429778u;
    // 0x42977c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x429778u, 0x429780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429780u;
label_429780:
    // 0x429780: 0xc151454  jal         func_545150
    ctx->pc = 0x429780u;
    SET_GPR_U32(ctx, 31, 0x429788u);
    ctx->pc = 0x429784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429780u;
    // 0x429784: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x429780u, 0x429788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429788u;
label_429788:
    // 0x429788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x429788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42978c: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x42978Cu;
    {
        const bool branch_taken_0x42978c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x429790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42978Cu;
        // 0x429790: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42978c) {
            ctx->pc = 0x429868u;
            goto label_429868;
        }
    }
    ctx->pc = 0x429794u;
    // 0x429794: 0x24713af8  addiu       $s1, $v1, 0x3AF8
    ctx->pc = 0x429794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 15096));
    // 0x429798: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x429798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x42979c: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42979Cu;
    {
        const bool branch_taken_0x42979c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4297A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42979Cu;
        // 0x4297a0: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42979c) {
            ctx->pc = 0x4297C4u;
            goto label_4297c4;
        }
    }
    ctx->pc = 0x4297A4u;
    // 0x4297a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4297A4u;
    SET_GPR_U32(ctx, 31, 0x4297ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4297A4u, 0x4297ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4297ACu;
label_4297ac:
    // 0x4297ac: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4297ACu;
    {
        const bool branch_taken_0x4297ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4297ac) {
            ctx->pc = 0x4297CCu;
            goto label_4297cc;
        }
    }
    ctx->pc = 0x4297B4u;
    // 0x4297b4: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x4297b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4297b8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4297b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4297bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4297BCu;
    {
        const bool branch_taken_0x4297bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4297C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4297BCu;
        // 0x4297c0: 0xe6200028  swc1        $f0, 0x28($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4297bc) {
            ctx->pc = 0x4297CCu;
            goto label_4297cc;
        }
    }
    ctx->pc = 0x4297C4u;
label_4297c4:
    // 0x4297c4: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x4297c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x4297c8: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x4297c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_4297cc:
    // 0x4297cc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4297CCu;
    SET_GPR_U32(ctx, 31, 0x4297D4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4297CCu, 0x4297D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4297D4u;
label_4297d4:
    // 0x4297d4: 0x5602001d  bnel        $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4297D4u;
    {
        const bool branch_taken_0x4297d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4297d4) {
            ctx->pc = 0x4297D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4297D4u;
            // 0x4297d8: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42984Cu;
            goto label_42984c;
        }
    }
    ctx->pc = 0x4297DCu;
    // 0x4297dc: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4297dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4297e0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4297e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4297e4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4297e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4297e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4297e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4297ec: 0x0  nop
    ctx->pc = 0x4297ecu;
    // NOP
    // 0x4297f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4297f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4297f4: 0x0  nop
    ctx->pc = 0x4297f4u;
    // NOP
    // 0x4297f8: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x4297F8u;
    {
        const bool branch_taken_0x4297f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4297FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4297F8u;
        // 0x4297fc: 0x26433af8  addiu       $v1, $s2, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4297f8) {
            ctx->pc = 0x429840u;
            goto label_429840;
        }
    }
    ctx->pc = 0x429800u;
    // 0x429800: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x429800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x429804: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429808: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42980c: 0x0  nop
    ctx->pc = 0x42980cu;
    // NOP
    // 0x429810: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x429810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429814: 0x0  nop
    ctx->pc = 0x429814u;
    // NOP
    // 0x429818: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x429818u;
    {
        const bool branch_taken_0x429818 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429818u;
        // 0x42981c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429818) {
            ctx->pc = 0x429844u;
            goto label_429844;
        }
    }
    ctx->pc = 0x429820u;
    // 0x429820: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x429820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429824: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x429824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x429828: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42982c: 0x0  nop
    ctx->pc = 0x42982cu;
    // NOP
    // 0x429830: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x429830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429834: 0x0  nop
    ctx->pc = 0x429834u;
    // NOP
    // 0x429838: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x429838u;
    {
        const bool branch_taken_0x429838 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x429838) {
            ctx->pc = 0x42983Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429838u;
            // 0x42983c: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42984Cu;
            goto label_42984c;
        }
    }
    ctx->pc = 0x429840u;
label_429840:
    // 0x429840: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x429840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_429844:
    // 0x429844: 0xa0620031  sb          $v0, 0x31($v1)
    ctx->pc = 0x429844u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x429848: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x429848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_42984c:
    // 0x42984c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x42984cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x429850: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x429850u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429854: 0x50640005  beql        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x429854u;
    {
        const bool branch_taken_0x429854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x429854) {
            ctx->pc = 0x429858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429854u;
            // 0x429858: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42986Cu;
            goto label_42986c;
        }
    }
    ctx->pc = 0x42985Cu;
    // 0x42985c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42985cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x429860: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x429860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x429864: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x429864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_429868:
    // 0x429868: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x429868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_42986c:
    // 0x42986c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x42986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x429870: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x429870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x429874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429878: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x429878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42987c: 0x3e00008  jr          $ra
    ctx->pc = 0x42987Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42987Cu;
        // 0x429880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42987Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429884u;
    // 0x429884: 0x0  nop
    ctx->pc = 0x429884u;
    // NOP
}
