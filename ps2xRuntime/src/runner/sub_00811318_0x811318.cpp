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

// Function: sub_00811318
// Address: 0x811318 - 0x811450
void sub_00811318_0x811318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811318_0x811318");
#endif

    switch (ctx->pc) {
        case 0x8113c0u: goto label_8113c0;
        default: break;
    }

    ctx->pc = 0x811318u;

    // 0x811318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x811318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81131c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x81131cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811324: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x811324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x811328: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x811328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x81132c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x81132Cu;
    {
        const bool branch_taken_0x81132c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81132Cu;
        // 0x811330: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81132c) {
            ctx->pc = 0x8113ECu;
            goto label_8113ec;
        }
    }
    ctx->pc = 0x811334u;
    // 0x811334: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x811334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x811338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x811338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x81133c: 0x24421d40  addiu       $v0, $v0, 0x1D40
    ctx->pc = 0x81133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7488));
    // 0x811340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x811340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x811344: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x811344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x811348: 0x800008  jr          $a0
    ctx->pc = 0x811348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x811350u: goto label_811350;
            case 0x81136Cu: goto label_81136c;
            case 0x811380u: goto label_811380;
            case 0x81139Cu: goto label_81139c;
            case 0x8113C8u: goto label_8113c8;
            case 0x8113ECu: goto label_8113ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811348u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x811350u;
label_811350:
    // 0x811350: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x811350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x811354: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x811354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x811358: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x811358u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x81135c: 0x460d0001  sub.s       $f0, $f0, $f13
    ctx->pc = 0x81135cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    // 0x811360: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x811360u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x811364: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x811364u;
    {
        const bool branch_taken_0x811364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x811364) {
            ctx->pc = 0x8113F4u;
            goto label_8113f4;
        }
    }
    ctx->pc = 0x81136Cu;
label_81136c:
    // 0x81136c: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x81136cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x811370: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x811370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x811374: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x811374u;
    if (ctx->f[13] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[13];
    // 0x811378: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x811378u;
    {
        const bool branch_taken_0x811378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811378u;
        // 0x81137c: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x811378) {
            ctx->pc = 0x8113F4u;
            goto label_8113f4;
        }
    }
    ctx->pc = 0x811380u;
label_811380:
    // 0x811380: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x811380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x811384: 0x3c01402d  lui         $at, 0x402D
    ctx->pc = 0x811384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16429 << 16));
    // 0x811388: 0x3421f84d  ori         $at, $at, 0xF84D
    ctx->pc = 0x811388u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63565);
    // 0x81138c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x81138cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x811390: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x811390u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x811394: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x811394u;
    {
        const bool branch_taken_0x811394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811394u;
        // 0x811398: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x811394) {
            ctx->pc = 0x8113B8u;
            goto label_8113b8;
        }
    }
    ctx->pc = 0x81139Cu;
label_81139c:
    // 0x81139c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x81139cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8113a0: 0x3c01402d  lui         $at, 0x402D
    ctx->pc = 0x8113a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16429 << 16));
    // 0x8113a4: 0x3421f84d  ori         $at, $at, 0xF84D
    ctx->pc = 0x8113a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63565);
    // 0x8113a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x8113a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x8113ac: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x8113acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x8113b0: 0x46000342  mul.s       $f13, $f0, $f0
    ctx->pc = 0x8113b0u;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x8113b4: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x8113b4u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_8113b8:
    // 0x8113b8: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x8113B8u;
    SET_GPR_U32(ctx, 31, 0x8113C0u);
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x8113B8u, 0x8113C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8113C0u;
label_8113c0:
    // 0x8113c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8113C0u;
    {
        const bool branch_taken_0x8113c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8113C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8113C0u;
        // 0x8113c4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8113c0) {
            ctx->pc = 0x8113F4u;
            goto label_8113f4;
        }
    }
    ctx->pc = 0x8113C8u;
label_8113c8:
    // 0x8113c8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x8113c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8113cc: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x8113ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8113d0: 0x460d0001  sub.s       $f0, $f0, $f13
    ctx->pc = 0x8113d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    // 0x8113d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8113d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8113d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8113d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8113dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x8113dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x8113e0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x8113e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8113e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8113E4u;
    {
        const bool branch_taken_0x8113e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8113E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8113E4u;
        // 0x8113e8: 0x46011041  sub.s       $f1, $f2, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8113e4) {
            ctx->pc = 0x8113F4u;
            goto label_8113f4;
        }
    }
    ctx->pc = 0x8113ECu;
label_8113ec:
    // 0x8113ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8113ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8113f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8113f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_8113f4:
    // 0x8113f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8113f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8113f8: 0x0  nop
    ctx->pc = 0x8113f8u;
    // NOP
    // 0x8113fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x8113fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x811400: 0x0  nop
    ctx->pc = 0x811400u;
    // NOP
    // 0x811404: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x811404u;
    {
        const bool branch_taken_0x811404 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x811404) {
            ctx->pc = 0x811408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811404u;
            // 0x811408: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x81140Cu;
            goto label_81140c;
        }
    }
    ctx->pc = 0x81140Cu;
label_81140c:
    // 0x81140c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x81140cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x811410: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x811410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x811414: 0x0  nop
    ctx->pc = 0x811414u;
    // NOP
    // 0x811418: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x811418u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81141c: 0x0  nop
    ctx->pc = 0x81141cu;
    // NOP
    // 0x811420: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x811420u;
    {
        const bool branch_taken_0x811420 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x811420) {
            ctx->pc = 0x811424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811420u;
            // 0x811424: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x811428u;
            goto label_811428;
        }
    }
    ctx->pc = 0x811428u;
label_811428:
    // 0x811428: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x811428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x81142c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x81142cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x811430: 0x0  nop
    ctx->pc = 0x811430u;
    // NOP
    // 0x811434: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x811434u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x811438: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x811438u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x81143c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x81143cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x811440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811444: 0x3e00008  jr          $ra
    ctx->pc = 0x811444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811444u;
        // 0x811448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81144Cu;
    // 0x81144c: 0x0  nop
    ctx->pc = 0x81144cu;
    // NOP
}
