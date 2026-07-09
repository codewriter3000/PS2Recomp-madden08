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

// Function: sub_00573200
// Address: 0x573200 - 0x573380
void sub_00573200_0x573200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573200_0x573200");
#endif

    switch (ctx->pc) {
        case 0x573228u: goto label_573228;
        case 0x573338u: goto label_573338;
        case 0x573344u: goto label_573344;
        case 0x573350u: goto label_573350;
        default: break;
    }

    ctx->pc = 0x573200u;

    // 0x573200: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x573200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x573204: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x573204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x573208: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x573208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57320c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57320cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x573210: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x573210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x573214: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x573214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573218: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x573218u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x57321c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57321cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573220: 0xc15cc6c  jal         func_5731B0
    ctx->pc = 0x573220u;
    SET_GPR_U32(ctx, 31, 0x573228u);
    ctx->pc = 0x573224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573220u;
    // 0x573224: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5731B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5731B0u, 0x573220u, 0x573228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573228u;
label_573228:
    // 0x573228: 0x86020bb4  lh          $v0, 0xBB4($s0)
    ctx->pc = 0x573228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
    // 0x57322c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x57322cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x573230: 0x86030b9a  lh          $v1, 0xB9A($s0)
    ctx->pc = 0x573230u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x573234: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x573234u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x573238: 0x0  nop
    ctx->pc = 0x573238u;
    // NOP
    // 0x57323c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x57323cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x573240: 0x3c013f20  lui         $at, 0x3F20
    ctx->pc = 0x573240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16160 << 16));
    // 0x573244: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x573244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x573248: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x573248u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57324c: 0x0  nop
    ctx->pc = 0x57324cu;
    // NOP
    // 0x573250: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x573250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x573254: 0x3c013ec0  lui         $at, 0x3EC0
    ctx->pc = 0x573254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16064 << 16));
    // 0x573258: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x573258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57325c: 0x0  nop
    ctx->pc = 0x57325cu;
    // NOP
    // 0x573260: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x573260u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x573264: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x573264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x573268: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x573268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x57326c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57326cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x573270: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x573270u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x573274: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x573274u;
    {
        const bool branch_taken_0x573274 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x573278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573274u;
        // 0x573278: 0x86240b9a  lh          $a0, 0xB9A($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573274) {
            ctx->pc = 0x573290u;
            goto label_573290;
        }
    }
    ctx->pc = 0x57327Cu;
    // 0x57327c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x57327cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573280: 0x0  nop
    ctx->pc = 0x573280u;
    // NOP
    // 0x573284: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573288: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x573288u;
    {
        const bool branch_taken_0x573288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x573288) {
            ctx->pc = 0x5732ACu;
            goto label_5732ac;
        }
    }
    ctx->pc = 0x573290u;
label_573290:
    // 0x573290: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x573290u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x573294: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x573294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x573298: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x573298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x57329c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x57329cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5732a0: 0x0  nop
    ctx->pc = 0x5732a0u;
    // NOP
    // 0x5732a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5732a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5732a8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5732a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5732ac:
    // 0x5732ac: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x5732acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x5732b0: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x5732b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x5732b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5732b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5732b8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5732B8u;
    {
        const bool branch_taken_0x5732b8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x5732BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5732B8u;
        // 0x5732bc: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5732b8) {
            ctx->pc = 0x5732D4u;
            goto label_5732d4;
        }
    }
    ctx->pc = 0x5732C0u;
    // 0x5732c0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x5732c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5732c4: 0x0  nop
    ctx->pc = 0x5732c4u;
    // NOP
    // 0x5732c8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5732c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5732cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5732CCu;
    {
        const bool branch_taken_0x5732cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5732cc) {
            ctx->pc = 0x5732F0u;
            goto label_5732f0;
        }
    }
    ctx->pc = 0x5732D4u;
label_5732d4:
    // 0x5732d4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x5732d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x5732d8: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5732d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5732dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5732dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5732e0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5732e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5732e4: 0x0  nop
    ctx->pc = 0x5732e4u;
    // NOP
    // 0x5732e8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5732e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5732ec: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5732ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5732f0:
    // 0x5732f0: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x5732f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x5732f4: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x5732f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x5732f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5732f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5732fc: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5732fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x573300: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x573300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573304: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x573304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x573308: 0x46001881  sub.s       $f2, $f3, $f0
    ctx->pc = 0x573308u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x57330c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x57330cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573310: 0x0  nop
    ctx->pc = 0x573310u;
    // NOP
    // 0x573314: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x573314u;
    {
        const bool branch_taken_0x573314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x573314) {
            ctx->pc = 0x573318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573314u;
            // 0x573318: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573364u;
            goto label_573364;
        }
    }
    ctx->pc = 0x57331Cu;
    // 0x57331c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x57331cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x573320: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x573320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x573324: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573328: 0x0  nop
    ctx->pc = 0x573328u;
    // NOP
    // 0x57332c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x57332cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x573330: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x573330u;
    SET_GPR_U32(ctx, 31, 0x573338u);
    ctx->pc = 0x573334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573330u;
    // 0x573334: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x573330u, 0x573338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573338u;
label_573338:
    // 0x573338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x573338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57333c: 0xc186bd2  jal         func_61AF48
    ctx->pc = 0x57333Cu;
    SET_GPR_U32(ctx, 31, 0x573344u);
    ctx->pc = 0x573340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57333Cu;
    // 0x573340: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AF48u, 0x57333Cu, 0x573344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573344u;
label_573344:
    // 0x573344: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x573344u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x573348: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x573348u;
    SET_GPR_U32(ctx, 31, 0x573350u);
    ctx->pc = 0x57334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573348u;
    // 0x57334c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x573348u, 0x573350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573350u;
label_573350:
    // 0x573350: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x573350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573354: 0x0  nop
    ctx->pc = 0x573354u;
    // NOP
    // 0x573358: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x573358u;
    {
        const bool branch_taken_0x573358 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573358u;
        // 0x57335c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573358) {
            ctx->pc = 0x573364u;
            goto label_573364;
        }
    }
    ctx->pc = 0x573360u;
    // 0x573360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x573360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_573364:
    // 0x573364: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x573364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x573368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57336c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57336cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573370: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x573370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x573374: 0x3e00008  jr          $ra
    ctx->pc = 0x573374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573374u;
        // 0x573378: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57337Cu;
    // 0x57337c: 0x0  nop
    ctx->pc = 0x57337cu;
    // NOP
}
