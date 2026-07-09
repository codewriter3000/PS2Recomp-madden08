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

// Function: FUN_00832780
// Address: 0x832780 - 0x832a28
void FUN_00832780_0x832780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832780_0x832780");
#endif

    switch (ctx->pc) {
        case 0x832860u: goto label_832860;
        default: break;
    }

    ctx->pc = 0x832780u;

    // 0x832780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x832780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x832784: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x832784u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x832788: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x832788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x83278c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83278cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832790: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x832790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x832794: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x832794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x832798: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x832798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x83279c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x83279cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8327a0: 0x3c02507f  lui         $v0, 0x507F
    ctx->pc = 0x8327a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20607 << 16));
    // 0x8327a4: 0x2238024  and         $s0, $s1, $v1
    ctx->pc = 0x8327a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x8327a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8327a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8327ac: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x8327acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8327b0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8327B0u;
    {
        const bool branch_taken_0x8327b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8327B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8327B0u;
        // 0x8327b4: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8327b0) {
            ctx->pc = 0x832804u;
            goto label_832804;
        }
    }
    ctx->pc = 0x8327B8u;
    // 0x8327b8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x8327b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8327bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8327BCu;
    {
        const bool branch_taken_0x8327bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8327bc) {
            ctx->pc = 0x8327D0u;
            goto label_8327d0;
        }
    }
    ctx->pc = 0x8327C4u;
    // 0x8327c4: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x8327C4u;
    {
        const bool branch_taken_0x8327c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8327C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8327C4u;
        // 0x8327c8: 0x460c6000  add.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8327c4) {
            ctx->pc = 0x832A14u;
            goto label_832a14;
        }
    }
    ctx->pc = 0x8327CCu;
    // 0x8327cc: 0x0  nop
    ctx->pc = 0x8327ccu;
    // NOP
label_8327d0:
    // 0x8327d0: 0x1a200006  blez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8327D0u;
    {
        const bool branch_taken_0x8327d0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x8327D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8327D0u;
        // 0x8327d4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8327d0) {
            ctx->pc = 0x8327ECu;
            goto label_8327ec;
        }
    }
    ctx->pc = 0x8327D8u;
    // 0x8327d8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x8327d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x8327dc: 0xc44141cc  lwc1        $f1, 0x41CC($v0)
    ctx->pc = 0x8327dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8327e0: 0xc46041dc  lwc1        $f0, 0x41DC($v1)
    ctx->pc = 0x8327e0u;
    { uint32_t bits = FAST_READ32(0x9041DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8327e4: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x8327E4u;
    {
        const bool branch_taken_0x8327e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8327E4u;
        // 0x8327e8: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8327e4) {
            ctx->pc = 0x832A14u;
            goto label_832a14;
        }
    }
    ctx->pc = 0x8327ECu;
label_8327ec:
    // 0x8327ec: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x8327ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x8327f0: 0xc44041cc  lwc1        $f0, 0x41CC($v0)
    ctx->pc = 0x8327f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8327f4: 0xc46141dc  lwc1        $f1, 0x41DC($v1)
    ctx->pc = 0x8327f4u;
    { uint32_t bits = FAST_READ32(0x9041DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8327f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x8327f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x8327fc: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x8327FCu;
    {
        const bool branch_taken_0x8327fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8327FCu;
        // 0x832800: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8327fc) {
            ctx->pc = 0x832A14u;
            goto label_832a14;
        }
    }
    ctx->pc = 0x832804u;
label_832804:
    // 0x832804: 0x3c023edf  lui         $v0, 0x3EDF
    ctx->pc = 0x832804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16095 << 16));
    // 0x832808: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x83280c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x83280cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x832810: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x832810u;
    {
        const bool branch_taken_0x832810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832810u;
        // 0x832814: 0x3c0230ff  lui         $v0, 0x30FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12543 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832810) {
            ctx->pc = 0x832858u;
            goto label_832858;
        }
    }
    ctx->pc = 0x832818u;
    // 0x832818: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x83281c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x83281cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x832820: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x832820u;
    {
        const bool branch_taken_0x832820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832820u;
        // 0x832824: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832820) {
            ctx->pc = 0x832934u;
            goto label_832934;
        }
    }
    ctx->pc = 0x832828u;
    // 0x832828: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x832828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x83282c: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x83282cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x832830: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x832830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x832834: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x832834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x832838: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x832838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83283c: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x83283cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x832840: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x832840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x832844: 0x0  nop
    ctx->pc = 0x832844u;
    // NOP
    // 0x832848: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x832848u;
    {
        const bool branch_taken_0x832848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x832848) {
            ctx->pc = 0x83284Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x832848u;
            // 0x83284c: 0x460c6282  mul.s       $f10, $f12, $f12 (Delay Slot)
            ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x832938u;
            goto label_832938;
        }
    }
    ctx->pc = 0x832850u;
    // 0x832850: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x832850u;
    {
        const bool branch_taken_0x832850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832850u;
        // 0x832854: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832850) {
            ctx->pc = 0x832A14u;
            goto label_832a14;
        }
    }
    ctx->pc = 0x832858u;
label_832858:
    // 0x832858: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x832858u;
    SET_GPR_U32(ctx, 31, 0x832860u);
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x832858u, 0x832860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832860u;
label_832860:
    // 0x832860: 0x3c023f97  lui         $v0, 0x3F97
    ctx->pc = 0x832860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16279 << 16));
    // 0x832864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x832868: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x832868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x83286c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x83286Cu;
    {
        const bool branch_taken_0x83286c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83286Cu;
        // 0x832870: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83286c) {
            ctx->pc = 0x8328DCu;
            goto label_8328dc;
        }
    }
    ctx->pc = 0x832874u;
    // 0x832874: 0x3c023f2f  lui         $v0, 0x3F2F
    ctx->pc = 0x832874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16175 << 16));
    // 0x832878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x83287c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x83287cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x832880: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x832880u;
    {
        const bool branch_taken_0x832880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832880u;
        // 0x832884: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832880) {
            ctx->pc = 0x8328B8u;
            goto label_8328b8;
        }
    }
    ctx->pc = 0x832888u;
    // 0x832888: 0x460c6000  add.s       $f0, $f12, $f12
    ctx->pc = 0x832888u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x83288c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x83288cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x832890: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x832890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x832894: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x832894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x832898: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x832898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83289c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x83289cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x8328a0: 0x46016040  add.s       $f1, $f12, $f1
    ctx->pc = 0x8328a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x8328a4: 0x0  nop
    ctx->pc = 0x8328a4u;
    // NOP
    // 0x8328a8: 0x0  nop
    ctx->pc = 0x8328a8u;
    // NOP
    // 0x8328ac: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x8328acu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
    // 0x8328b0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x8328B0u;
    {
        const bool branch_taken_0x8328b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8328B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8328B0u;
        // 0x8328b4: 0x460c6282  mul.s       $f10, $f12, $f12 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8328b0) {
            ctx->pc = 0x832938u;
            goto label_832938;
        }
    }
    ctx->pc = 0x8328B8u;
label_8328b8:
    // 0x8328b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8328b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8328bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8328bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8328c0: 0x46006040  add.s       $f1, $f12, $f0
    ctx->pc = 0x8328c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x8328c4: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x8328c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x8328c8: 0x0  nop
    ctx->pc = 0x8328c8u;
    // NOP
    // 0x8328cc: 0x0  nop
    ctx->pc = 0x8328ccu;
    // NOP
    // 0x8328d0: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x8328d0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
    // 0x8328d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x8328D4u;
    {
        const bool branch_taken_0x8328d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8328D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8328D4u;
        // 0x8328d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8328d4) {
            ctx->pc = 0x832934u;
            goto label_832934;
        }
    }
    ctx->pc = 0x8328DCu;
label_8328dc:
    // 0x8328dc: 0x3c02401b  lui         $v0, 0x401B
    ctx->pc = 0x8328dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16411 << 16));
    // 0x8328e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8328e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8328e4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x8328e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8328e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8328E8u;
    {
        const bool branch_taken_0x8328e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8328ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8328E8u;
        // 0x8328ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8328e8) {
            ctx->pc = 0x832920u;
            goto label_832920;
        }
    }
    ctx->pc = 0x8328F0u;
    // 0x8328f0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x8328f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x8328f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8328f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8328f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8328f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8328fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8328fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x832900: 0x46006042  mul.s       $f1, $f12, $f0
    ctx->pc = 0x832900u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x832904: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x832904u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x832908: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x832908u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x83290c: 0x0  nop
    ctx->pc = 0x83290cu;
    // NOP
    // 0x832910: 0x0  nop
    ctx->pc = 0x832910u;
    // NOP
    // 0x832914: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x832914u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
    // 0x832918: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x832918u;
    {
        const bool branch_taken_0x832918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832918u;
        // 0x83291c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832918) {
            ctx->pc = 0x832934u;
            goto label_832934;
        }
    }
    ctx->pc = 0x832920u;
label_832920:
    // 0x832920: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x832920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x832924: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x832924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x832928: 0x0  nop
    ctx->pc = 0x832928u;
    // NOP
    // 0x83292c: 0x0  nop
    ctx->pc = 0x83292cu;
    // NOP
    // 0x832930: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x832930u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
label_832934:
    // 0x832934: 0x460c6282  mul.s       $f10, $f12, $f12
    ctx->pc = 0x832934u;
    ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_832938:
    // 0x832938: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x832938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x83293c: 0x246241e0  addiu       $v0, $v1, 0x41E0
    ctx->pc = 0x83293cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16864));
    // 0x832940: 0xc46941e0  lwc1        $f9, 0x41E0($v1)
    ctx->pc = 0x832940u;
    { uint32_t bits = FAST_READ32(0x9041E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x832944: 0xc4430028  lwc1        $f3, 0x28($v0)
    ctx->pc = 0x832944u;
    { uint32_t bits = FAST_READ32(0x904208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x832948: 0x460a5002  mul.s       $f0, $f10, $f10
    ctx->pc = 0x832948u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x83294c: 0xc4450020  lwc1        $f5, 0x20($v0)
    ctx->pc = 0x83294cu;
    { uint32_t bits = FAST_READ32(0x904200u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x832950: 0xc4440024  lwc1        $f4, 0x24($v0)
    ctx->pc = 0x832950u;
    { uint32_t bits = FAST_READ32(0x904204u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x832954: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x832954u;
    { uint32_t bits = FAST_READ32(0x9041FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x832958: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x832958u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x83295c: 0xc4460018  lwc1        $f6, 0x18($v0)
    ctx->pc = 0x83295cu;
    { uint32_t bits = FAST_READ32(0x9041F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x832960: 0x46040102  mul.s       $f4, $f0, $f4
    ctx->pc = 0x832960u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x832964: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x832964u;
    { uint32_t bits = FAST_READ32(0x9041F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x832968: 0xc4470010  lwc1        $f7, 0x10($v0)
    ctx->pc = 0x832968u;
    { uint32_t bits = FAST_READ32(0x9041F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x83296c: 0x46032940  add.s       $f5, $f5, $f3
    ctx->pc = 0x83296cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x832970: 0xc4480008  lwc1        $f8, 0x8($v0)
    ctx->pc = 0x832970u;
    { uint32_t bits = FAST_READ32(0x9041E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x832974: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x832974u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x832978: 0xc443000c  lwc1        $f3, 0xC($v0)
    ctx->pc = 0x832978u;
    { uint32_t bits = FAST_READ32(0x9041ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x83297c: 0xc4440004  lwc1        $f4, 0x4($v0)
    ctx->pc = 0x83297cu;
    { uint32_t bits = FAST_READ32(0x9041E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x832980: 0x46050142  mul.s       $f5, $f0, $f5
    ctx->pc = 0x832980u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x832984: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x832984u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x832988: 0x46053180  add.s       $f6, $f6, $f5
    ctx->pc = 0x832988u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x83298c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x83298cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x832990: 0x46060182  mul.s       $f6, $f0, $f6
    ctx->pc = 0x832990u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x832994: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x832994u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x832998: 0x460639c0  add.s       $f7, $f7, $f6
    ctx->pc = 0x832998u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[6]);
    // 0x83299c: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x83299cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x8329a0: 0x460701c2  mul.s       $f7, $f0, $f7
    ctx->pc = 0x8329a0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x8329a4: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x8329a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x8329a8: 0x46074200  add.s       $f8, $f8, $f7
    ctx->pc = 0x8329a8u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[7]);
    // 0x8329ac: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x8329acu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x8329b0: 0x46080202  mul.s       $f8, $f0, $f8
    ctx->pc = 0x8329b0u;
    ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x8329b4: 0x46040042  mul.s       $f1, $f0, $f4
    ctx->pc = 0x8329b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x8329b8: 0x46084a40  add.s       $f9, $f9, $f8
    ctx->pc = 0x8329b8u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[8]);
    // 0x8329bc: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8329BCu;
    {
        const bool branch_taken_0x8329bc = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x8329C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8329BCu;
        // 0x8329c0: 0x46095002  mul.s       $f0, $f10, $f9 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[9]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8329bc) {
            ctx->pc = 0x8329D4u;
            goto label_8329d4;
        }
    }
    ctx->pc = 0x8329C4u;
    // 0x8329c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x8329c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x8329c8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x8329c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x8329cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8329CCu;
    {
        const bool branch_taken_0x8329cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8329D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8329CCu;
        // 0x8329d0: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8329cc) {
            ctx->pc = 0x832A14u;
            goto label_832a14;
        }
    }
    ctx->pc = 0x8329D4u;
label_8329d4:
    // 0x8329d4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x8329d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x8329d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8329d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8329dc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x8329dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8329e0: 0x244241d0  addiu       $v0, $v0, 0x41D0
    ctx->pc = 0x8329e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16848));
    // 0x8329e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8329e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8329e8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x8329e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x8329ec: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x8329ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x8329f0: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x8329f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8329f4: 0x246341c0  addiu       $v1, $v1, 0x41C0
    ctx->pc = 0x8329f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16832));
    // 0x8329f8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8329f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8329fc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x8329fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x832a00: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x832a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x832a04: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x832a04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x832a08: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x832A08u;
    {
        const bool branch_taken_0x832a08 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x832A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A08u;
        // 0x832a0c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832a08) {
            ctx->pc = 0x832A14u;
            goto label_832a14;
        }
    }
    ctx->pc = 0x832A10u;
    // 0x832a10: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x832a10u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_832a14:
    // 0x832a14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x832a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x832a18: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x832a18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x832a1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x832a1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x832a20: 0x3e00008  jr          $ra
    ctx->pc = 0x832A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A20u;
        // 0x832a24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832A28u;
}
