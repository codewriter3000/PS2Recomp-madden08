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

// Function: FUN_006117e8
// Address: 0x6117e8 - 0x611918
void FUN_006117e8_0x6117e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006117e8_0x6117e8");
#endif

    switch (ctx->pc) {
        case 0x611824u: goto label_611824;
        case 0x611850u: goto label_611850;
        case 0x61187cu: goto label_61187c;
        case 0x611890u: goto label_611890;
        default: break;
    }

    ctx->pc = 0x6117e8u;

    // 0x6117e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6117e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6117ec: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6117ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6117f0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x6117f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6117f4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6117f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6117f8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6117f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6117fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6117fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x611800: 0x24a509b8  addiu       $a1, $a1, 0x9B8
    ctx->pc = 0x611800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2488));
    // 0x611804: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x611804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x611808: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x611808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x61180c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x61180cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611810: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x611810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x611814: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x611814u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x611818: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x611818u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x61181c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x61181Cu;
    SET_GPR_U32(ctx, 31, 0x611824u);
    ctx->pc = 0x611820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61181Cu;
    // 0x611820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x61181Cu, 0x611824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611824u;
label_611824:
    // 0x611824: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x611824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x611828: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x611828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61182c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61182cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x611830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611834: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x611834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611838: 0x0  nop
    ctx->pc = 0x611838u;
    // NOP
    // 0x61183c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61183cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x611840: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x611840u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x611844: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x611844u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x611848: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611848u;
    SET_GPR_U32(ctx, 31, 0x611850u);
    ctx->pc = 0x61184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611848u;
    // 0x61184c: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611848u, 0x611850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611850u;
label_611850:
    // 0x611850: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x611850u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x611854: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x611854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x611858: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61185c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61185cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x611860: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611864: 0x0  nop
    ctx->pc = 0x611864u;
    // NOP
    // 0x611868: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611868u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61186c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x61186cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x611870: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x611870u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x611874: 0xc17570c  jal         func_5D5C30
    ctx->pc = 0x611874u;
    SET_GPR_U32(ctx, 31, 0x61187Cu);
    ctx->pc = 0x611878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611874u;
    // 0x611878: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C30u, 0x611874u, 0x61187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61187Cu;
label_61187c:
    // 0x61187c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x61187cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x611880: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x611880u;
    {
        const bool branch_taken_0x611880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x611884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611880u;
        // 0x611884: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611880) {
            ctx->pc = 0x611908u;
            goto label_611908;
        }
    }
    ctx->pc = 0x611888u;
    // 0x611888: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x611888u;
    SET_GPR_U32(ctx, 31, 0x611890u);
    ctx->pc = 0x61188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611888u;
    // 0x61188c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x611888u, 0x611890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611890u;
label_611890:
    // 0x611890: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x611890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x611894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x611894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611898: 0x34630428  ori         $v1, $v1, 0x428
    ctx->pc = 0x611898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1064);
    // 0x61189c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x61189cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6118a0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6118A0u;
    {
        const bool branch_taken_0x6118a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6118A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6118A0u;
        // 0x6118a4: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6118a0) {
            ctx->pc = 0x611904u;
            goto label_611904;
        }
    }
    ctx->pc = 0x6118A8u;
    // 0x6118a8: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x6118a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x6118ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6118acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6118b0: 0x3c013853  lui         $at, 0x3853
    ctx->pc = 0x6118b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14419 << 16));
    // 0x6118b4: 0x3421d563  ori         $at, $at, 0xD563
    ctx->pc = 0x6118b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54627);
    // 0x6118b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6118b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6118bc: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x6118bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6118c0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x6118c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x6118c4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6118C4u;
    {
        const bool branch_taken_0x6118c4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6118C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6118C4u;
        // 0x6118c8: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6118c4) {
            ctx->pc = 0x6118E0u;
            goto label_6118e0;
        }
    }
    ctx->pc = 0x6118CCu;
    // 0x6118cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6118ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6118d0: 0x0  nop
    ctx->pc = 0x6118d0u;
    // NOP
    // 0x6118d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6118d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6118d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6118D8u;
    {
        const bool branch_taken_0x6118d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6118DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6118D8u;
        // 0x6118dc: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6118d8) {
            ctx->pc = 0x611900u;
            goto label_611900;
        }
    }
    ctx->pc = 0x6118E0u;
label_6118e0:
    // 0x6118e0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6118e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x6118e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6118e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6118e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6118e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6118ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6118ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6118f0: 0x0  nop
    ctx->pc = 0x6118f0u;
    // NOP
    // 0x6118f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6118f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6118f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6118f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6118fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6118fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_611900:
    // 0x611900: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x611900u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_611904:
    // 0x611904: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x611904u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_611908:
    // 0x611908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x611908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61190c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61190cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x611910: 0x3e00008  jr          $ra
    ctx->pc = 0x611910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611910u;
        // 0x611914: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611918u;
}
