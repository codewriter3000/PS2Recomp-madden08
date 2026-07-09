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

// Function: FUN_005f4058
// Address: 0x5f4058 - 0x5f5108
void FUN_005f4058_0x5f4058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f4058_0x5f4058");
#endif

    switch (ctx->pc) {
        case 0x5f40bcu: goto label_5f40bc;
        case 0x5f40f4u: goto label_5f40f4;
        case 0x5f410cu: goto label_5f410c;
        case 0x5f411cu: goto label_5f411c;
        case 0x5f4144u: goto label_5f4144;
        case 0x5f4164u: goto label_5f4164;
        case 0x5f416cu: goto label_5f416c;
        case 0x5f4174u: goto label_5f4174;
        case 0x5f417cu: goto label_5f417c;
        case 0x5f4184u: goto label_5f4184;
        case 0x5f4198u: goto label_5f4198;
        case 0x5f423cu: goto label_5f423c;
        case 0x5f424cu: goto label_5f424c;
        case 0x5f4270u: goto label_5f4270;
        case 0x5f4294u: goto label_5f4294;
        case 0x5f42b4u: goto label_5f42b4;
        case 0x5f42c4u: goto label_5f42c4;
        case 0x5f42ccu: goto label_5f42cc;
        case 0x5f42dcu: goto label_5f42dc;
        case 0x5f42e4u: goto label_5f42e4;
        case 0x5f42f8u: goto label_5f42f8;
        case 0x5f4304u: goto label_5f4304;
        case 0x5f4318u: goto label_5f4318;
        case 0x5f4330u: goto label_5f4330;
        case 0x5f434cu: goto label_5f434c;
        case 0x5f4388u: goto label_5f4388;
        case 0x5f43b8u: goto label_5f43b8;
        case 0x5f43ccu: goto label_5f43cc;
        case 0x5f43d4u: goto label_5f43d4;
        case 0x5f43dcu: goto label_5f43dc;
        case 0x5f43e4u: goto label_5f43e4;
        case 0x5f4408u: goto label_5f4408;
        case 0x5f4428u: goto label_5f4428;
        case 0x5f4438u: goto label_5f4438;
        case 0x5f4440u: goto label_5f4440;
        case 0x5f44dcu: goto label_5f44dc;
        case 0x5f44e4u: goto label_5f44e4;
        case 0x5f4500u: goto label_5f4500;
        case 0x5f450cu: goto label_5f450c;
        case 0x5f4514u: goto label_5f4514;
        case 0x5f451cu: goto label_5f451c;
        case 0x5f4524u: goto label_5f4524;
        case 0x5f452cu: goto label_5f452c;
        case 0x5f4534u: goto label_5f4534;
        case 0x5f4540u: goto label_5f4540;
        case 0x5f4548u: goto label_5f4548;
        case 0x5f4558u: goto label_5f4558;
        case 0x5f4564u: goto label_5f4564;
        case 0x5f456cu: goto label_5f456c;
        case 0x5f4580u: goto label_5f4580;
        case 0x5f458cu: goto label_5f458c;
        case 0x5f45a0u: goto label_5f45a0;
        case 0x5f45b0u: goto label_5f45b0;
        case 0x5f45c8u: goto label_5f45c8;
        case 0x5f45dcu: goto label_5f45dc;
        case 0x5f45e8u: goto label_5f45e8;
        case 0x5f45fcu: goto label_5f45fc;
        case 0x5f4618u: goto label_5f4618;
        case 0x5f4634u: goto label_5f4634;
        case 0x5f4668u: goto label_5f4668;
        case 0x5f46acu: goto label_5f46ac;
        case 0x5f46b4u: goto label_5f46b4;
        case 0x5f46c4u: goto label_5f46c4;
        case 0x5f46ccu: goto label_5f46cc;
        case 0x5f46dcu: goto label_5f46dc;
        case 0x5f46e4u: goto label_5f46e4;
        case 0x5f4738u: goto label_5f4738;
        case 0x5f474cu: goto label_5f474c;
        case 0x5f4754u: goto label_5f4754;
        case 0x5f475cu: goto label_5f475c;
        case 0x5f4764u: goto label_5f4764;
        case 0x5f4810u: goto label_5f4810;
        case 0x5f4820u: goto label_5f4820;
        case 0x5f4838u: goto label_5f4838;
        case 0x5f4840u: goto label_5f4840;
        case 0x5f4848u: goto label_5f4848;
        case 0x5f4860u: goto label_5f4860;
        case 0x5f4870u: goto label_5f4870;
        case 0x5f488cu: goto label_5f488c;
        case 0x5f4894u: goto label_5f4894;
        case 0x5f489cu: goto label_5f489c;
        case 0x5f48a4u: goto label_5f48a4;
        case 0x5f48c8u: goto label_5f48c8;
        case 0x5f48e8u: goto label_5f48e8;
        case 0x5f48f8u: goto label_5f48f8;
        case 0x5f4918u: goto label_5f4918;
        case 0x5f492cu: goto label_5f492c;
        case 0x5f4960u: goto label_5f4960;
        case 0x5f497cu: goto label_5f497c;
        case 0x5f4984u: goto label_5f4984;
        case 0x5f4994u: goto label_5f4994;
        case 0x5f49b4u: goto label_5f49b4;
        case 0x5f49c8u: goto label_5f49c8;
        case 0x5f4a48u: goto label_5f4a48;
        case 0x5f4a6cu: goto label_5f4a6c;
        case 0x5f4a94u: goto label_5f4a94;
        case 0x5f4a98u: goto label_5f4a98;
        case 0x5f4af4u: goto label_5f4af4;
        case 0x5f4b24u: goto label_5f4b24;
        case 0x5f4b38u: goto label_5f4b38;
        case 0x5f4b44u: goto label_5f4b44;
        case 0x5f4b58u: goto label_5f4b58;
        case 0x5f4b68u: goto label_5f4b68;
        case 0x5f4b7cu: goto label_5f4b7c;
        case 0x5f4b88u: goto label_5f4b88;
        case 0x5f4b9cu: goto label_5f4b9c;
        case 0x5f4ba4u: goto label_5f4ba4;
        case 0x5f4bc0u: goto label_5f4bc0;
        case 0x5f4ca0u: goto label_5f4ca0;
        case 0x5f4cb0u: goto label_5f4cb0;
        case 0x5f4cdcu: goto label_5f4cdc;
        case 0x5f4ce4u: goto label_5f4ce4;
        case 0x5f4cf8u: goto label_5f4cf8;
        case 0x5f4d00u: goto label_5f4d00;
        case 0x5f4d08u: goto label_5f4d08;
        case 0x5f4d10u: goto label_5f4d10;
        case 0x5f4d24u: goto label_5f4d24;
        case 0x5f4dc8u: goto label_5f4dc8;
        case 0x5f4dd8u: goto label_5f4dd8;
        case 0x5f4dfcu: goto label_5f4dfc;
        case 0x5f4e20u: goto label_5f4e20;
        case 0x5f4e40u: goto label_5f4e40;
        case 0x5f4e50u: goto label_5f4e50;
        case 0x5f4e58u: goto label_5f4e58;
        case 0x5f4e68u: goto label_5f4e68;
        case 0x5f4e8cu: goto label_5f4e8c;
        case 0x5f4e9cu: goto label_5f4e9c;
        case 0x5f4eb0u: goto label_5f4eb0;
        case 0x5f4ebcu: goto label_5f4ebc;
        case 0x5f4ed0u: goto label_5f4ed0;
        case 0x5f4ee0u: goto label_5f4ee0;
        case 0x5f4ef4u: goto label_5f4ef4;
        case 0x5f4f00u: goto label_5f4f00;
        case 0x5f4f14u: goto label_5f4f14;
        case 0x5f4f30u: goto label_5f4f30;
        case 0x5f4f44u: goto label_5f4f44;
        case 0x5f4f78u: goto label_5f4f78;
        case 0x5f4f80u: goto label_5f4f80;
        case 0x5f5018u: goto label_5f5018;
        case 0x5f5038u: goto label_5f5038;
        case 0x5f5094u: goto label_5f5094;
        case 0x5f50c8u: goto label_5f50c8;
        default: break;
    }

    ctx->pc = 0x5f4058u;

    // 0x5f4058: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5f4058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5f405c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5f405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5f4060: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x5f4060u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5f4064: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f4064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4068: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5f4068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5f406c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5f406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5f4070: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5f4070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5f4074: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5f4074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5f4078: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5f4078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5f407c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5f407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5f4080: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5f4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5f4084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f4084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f4088: 0x9222009c  lbu         $v0, 0x9C($s1)
    ctx->pc = 0x5f4088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x5f408c: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x5F408Cu;
    {
        const bool branch_taken_0x5f408c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F408Cu;
        // 0x5f4090: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f408c) {
            ctx->pc = 0x5F4330u;
            goto label_5f4330;
        }
    }
    ctx->pc = 0x5F4094u;
    // 0x5f4094: 0xc6200098  lwc1        $f0, 0x98($s1)
    ctx->pc = 0x5f4094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f4098: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5f4098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5f409c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f409cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f40a0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f40a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f40a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5f40a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f40a8: 0x0  nop
    ctx->pc = 0x5f40a8u;
    // NOP
    // 0x5f40ac: 0x450000a0  bc1f        . + 4 + (0xA0 << 2)
    ctx->pc = 0x5F40ACu;
    {
        const bool branch_taken_0x5f40ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40ACu;
        // 0x5f40b0: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40ac) {
            ctx->pc = 0x5F4330u;
            goto label_5f4330;
        }
    }
    ctx->pc = 0x5F40B4u;
    // 0x5f40b4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F40B4u;
    SET_GPR_U32(ctx, 31, 0x5F40BCu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F40B4u, 0x5F40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F40BCu;
label_5f40bc:
    // 0x5f40bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F40BCu;
    {
        const bool branch_taken_0x5f40bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F40C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40BCu;
        // 0x5f40c0: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40bc) {
            ctx->pc = 0x5F40ECu;
            goto label_5f40ec;
        }
    }
    ctx->pc = 0x5F40C4u;
    // 0x5f40c4: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5f40c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f40c8: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f40cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f40ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f40d0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f40d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f40d4: 0xa22400c4  sb          $a0, 0xC4($s1)
    ctx->pc = 0x5f40d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 4));
    // 0x5f40d8: 0xa22000c5  sb          $zero, 0xC5($s1)
    ctx->pc = 0x5f40d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f40dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f40e0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f40e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f40e4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5F40E4u;
    {
        const bool branch_taken_0x5f40e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40E4u;
        // 0x5f40e8: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40e4) {
            ctx->pc = 0x5F4158u;
            goto label_5f4158;
        }
    }
    ctx->pc = 0x5F40ECu;
label_5f40ec:
    // 0x5f40ec: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F40ECu;
    SET_GPR_U32(ctx, 31, 0x5F40F4u);
    ctx->pc = 0x5F40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F40ECu;
    // 0x5f40f0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F40ECu, 0x5F40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F40F4u;
label_5f40f4:
    // 0x5f40f4: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F40F4u;
    {
        const bool branch_taken_0x5f40f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5F40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40F4u;
        // 0x5f40f8: 0x26300106  addiu       $s0, $s1, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 262));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40f4) {
            ctx->pc = 0x5F4114u;
            goto label_5f4114;
        }
    }
    ctx->pc = 0x5F40FCu;
    // 0x5f40fc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f40fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f4100: 0x24a5ea90  addiu       $a1, $a1, -0x1570
    ctx->pc = 0x5f4100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961808));
    // 0x5f4104: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F4104u;
    SET_GPR_U32(ctx, 31, 0x5F410Cu);
    ctx->pc = 0x5F4108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4104u;
    // 0x5f4108: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F4104u, 0x5F410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F410Cu;
label_5f410c:
    // 0x5f410c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5F410Cu;
    {
        const bool branch_taken_0x5f410c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F410Cu;
        // 0x5f4110: 0xae3000c0  sw          $s0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f410c) {
            ctx->pc = 0x5F4148u;
            goto label_5f4148;
        }
    }
    ctx->pc = 0x5F4114u;
label_5f4114:
    // 0x5f4114: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4114u;
    SET_GPR_U32(ctx, 31, 0x5F411Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4114u, 0x5F411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F411Cu;
label_5f411c:
    // 0x5f411c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f411cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4120: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5F4120u;
    {
        const bool branch_taken_0x5f4120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4120u;
        // 0x5f4124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4120) {
            ctx->pc = 0x5F4154u;
            goto label_5f4154;
        }
    }
    ctx->pc = 0x5F4128u;
    // 0x5f4128: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x5f4128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f412c: 0x26300146  addiu       $s0, $s1, 0x146
    ctx->pc = 0x5f412cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 326));
    // 0x5f4130: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f4130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f4134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f4134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4138: 0x24a5eab0  addiu       $a1, $a1, -0x1550
    ctx->pc = 0x5f4138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961840));
    // 0x5f413c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F413Cu;
    SET_GPR_U32(ctx, 31, 0x5F4144u);
    ctx->pc = 0x5F4140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F413Cu;
    // 0x5f4140: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F413Cu, 0x5F4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4144u;
label_5f4144:
    // 0x5f4144: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x5f4144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
label_5f4148:
    // 0x5f4148: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f4148u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f414c: 0xa22000c5  sb          $zero, 0xC5($s1)
    ctx->pc = 0x5f414cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f4150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f4150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f4154:
    // 0x5f4154: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f4154u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
label_5f4158:
    // 0x5f4158: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f415c: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F415Cu;
    SET_GPR_U32(ctx, 31, 0x5F4164u);
    ctx->pc = 0x5F4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F415Cu;
    // 0x5f4160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F415Cu, 0x5F4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4164u;
label_5f4164:
    // 0x5f4164: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x5F4164u;
    SET_GPR_U32(ctx, 31, 0x5F416Cu);
    ctx->pc = 0x5F4168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4164u;
    // 0x5f4168: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x5F4164u, 0x5F416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F416Cu;
label_5f416c:
    // 0x5f416c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F416Cu;
    SET_GPR_U32(ctx, 31, 0x5F4174u);
    ctx->pc = 0x5F4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F416Cu;
    // 0x5f4170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F416Cu, 0x5F4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4174u;
label_5f4174:
    // 0x5f4174: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4174u;
    SET_GPR_U32(ctx, 31, 0x5F417Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4174u, 0x5F417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F417Cu;
label_5f417c:
    // 0x5f417c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F417Cu;
    SET_GPR_U32(ctx, 31, 0x5F4184u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F417Cu, 0x5F4184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4184u;
label_5f4184:
    // 0x5f4184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4188: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F4188u;
    {
        const bool branch_taken_0x5f4188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4188) {
            ctx->pc = 0x5F4244u;
            goto label_5f4244;
        }
    }
    ctx->pc = 0x5F4190u;
    // 0x5f4190: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4190u;
    SET_GPR_U32(ctx, 31, 0x5F4198u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4190u, 0x5F4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4198u;
label_5f4198:
    // 0x5f4198: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f419c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F419Cu;
    {
        const bool branch_taken_0x5f419c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F419Cu;
        // 0x5f41a0: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f419c) {
            ctx->pc = 0x5F41ECu;
            goto label_5f41ec;
        }
    }
    ctx->pc = 0x5F41A4u;
    // 0x5f41a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f41a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f41a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F41A8u;
    {
        const bool branch_taken_0x5f41a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F41A8u;
        // 0x5f41ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f41a8) {
            ctx->pc = 0x5F41C4u;
            goto label_5f41c4;
        }
    }
    ctx->pc = 0x5F41B0u;
    // 0x5f41b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f41b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f41b4: 0x0  nop
    ctx->pc = 0x5f41b4u;
    // NOP
    // 0x5f41b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f41b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f41bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F41BCu;
    {
        const bool branch_taken_0x5f41bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f41bc) {
            ctx->pc = 0x5F41DCu;
            goto label_5f41dc;
        }
    }
    ctx->pc = 0x5F41C4u;
label_5f41c4:
    // 0x5f41c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f41c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f41c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f41c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f41cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f41ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f41d0: 0x0  nop
    ctx->pc = 0x5f41d0u;
    // NOP
    // 0x5f41d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f41d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f41d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f41d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f41dc:
    // 0x5f41dc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f41dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f41e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f41e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f41e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F41E4u;
    {
        const bool branch_taken_0x5f41e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f41e4) {
            ctx->pc = 0x5F422Cu;
            goto label_5f422c;
        }
    }
    ctx->pc = 0x5F41ECu;
label_5f41ec:
    // 0x5f41ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f41ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f41f0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F41F0u;
    {
        const bool branch_taken_0x5f41f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F41F0u;
        // 0x5f41f4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f41f0) {
            ctx->pc = 0x5F420Cu;
            goto label_5f420c;
        }
    }
    ctx->pc = 0x5F41F8u;
    // 0x5f41f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f41f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f41fc: 0x0  nop
    ctx->pc = 0x5f41fcu;
    // NOP
    // 0x5f4200: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4204: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4204u;
    {
        const bool branch_taken_0x5f4204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4204) {
            ctx->pc = 0x5F4224u;
            goto label_5f4224;
        }
    }
    ctx->pc = 0x5F420Cu;
label_5f420c:
    // 0x5f420c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f420cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4210: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4214: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4218: 0x0  nop
    ctx->pc = 0x5f4218u;
    // NOP
    // 0x5f421c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f421cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4220: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f4220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f4224:
    // 0x5f4224: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f4224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f4228: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f422c:
    // 0x5f422c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f422cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4230: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4234: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4234u;
    SET_GPR_U32(ctx, 31, 0x5F423Cu);
    ctx->pc = 0x5F4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4234u;
    // 0x5f4238: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4234u, 0x5F423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F423Cu;
label_5f423c:
    // 0x5f423c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5F423Cu;
    {
        const bool branch_taken_0x5f423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F423Cu;
        // 0x5f4240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f423c) {
            ctx->pc = 0x5F42B8u;
            goto label_5f42b8;
        }
    }
    ctx->pc = 0x5F4244u;
label_5f4244:
    // 0x5f4244: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4244u;
    SET_GPR_U32(ctx, 31, 0x5F424Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4244u, 0x5F424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F424Cu;
label_5f424c:
    // 0x5f424c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f424cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4250: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4250u;
    {
        const bool branch_taken_0x5f4250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4250) {
            ctx->pc = 0x5F4268u;
            goto label_5f4268;
        }
    }
    ctx->pc = 0x5F4258u;
    // 0x5f4258: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f425c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f425cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4260: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4260u;
    {
        const bool branch_taken_0x5f4260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4260) {
            ctx->pc = 0x5F4284u;
            goto label_5f4284;
        }
    }
    ctx->pc = 0x5F4268u;
label_5f4268:
    // 0x5f4268: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4268u;
    SET_GPR_U32(ctx, 31, 0x5F4270u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4268u, 0x5F4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4270u;
label_5f4270:
    // 0x5f4270: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4274: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F4274u;
    {
        const bool branch_taken_0x5f4274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4274) {
            ctx->pc = 0x5F429Cu;
            goto label_5f429c;
        }
    }
    ctx->pc = 0x5F427Cu;
    // 0x5f427c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f427cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f4280: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f4284:
    // 0x5f4284: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4288: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f428c: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F428Cu;
    SET_GPR_U32(ctx, 31, 0x5F4294u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F428Cu, 0x5F4294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4294u;
label_5f4294:
    // 0x5f4294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4294u;
    {
        const bool branch_taken_0x5f4294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4294u;
        // 0x5f4298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4294) {
            ctx->pc = 0x5F42B8u;
            goto label_5f42b8;
        }
    }
    ctx->pc = 0x5F429Cu;
label_5f429c:
    // 0x5f429c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f429cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f42a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f42a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f42a4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f42a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f42a8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f42a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f42ac: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F42ACu;
    SET_GPR_U32(ctx, 31, 0x5F42B4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F42ACu, 0x5F42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42B4u;
label_5f42b4:
    // 0x5f42b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f42b8:
    // 0x5f42b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f42b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f42bc: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F42BCu;
    SET_GPR_U32(ctx, 31, 0x5F42C4u);
    ctx->pc = 0x5F42C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42BCu;
    // 0x5f42c0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F42BCu, 0x5F42C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42C4u;
label_5f42c4:
    // 0x5f42c4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F42C4u;
    SET_GPR_U32(ctx, 31, 0x5F42CCu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F42C4u, 0x5F42CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42CCu;
label_5f42cc:
    // 0x5f42cc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F42CCu;
    {
        const bool branch_taken_0x5f42cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f42cc) {
            ctx->pc = 0x5F4318u;
            goto label_5f4318;
        }
    }
    ctx->pc = 0x5F42D4u;
    // 0x5f42d4: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F42D4u;
    SET_GPR_U32(ctx, 31, 0x5F42DCu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F42D4u, 0x5F42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42DCu;
label_5f42dc:
    // 0x5f42dc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F42DCu;
    SET_GPR_U32(ctx, 31, 0x5F42E4u);
    ctx->pc = 0x5F42E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42DCu;
    // 0x5f42e0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F42DCu, 0x5F42E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42E4u;
label_5f42e4:
    // 0x5f42e4: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f42e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f42e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f42e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f42ec: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5f42ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5f42f0: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F42F0u;
    SET_GPR_U32(ctx, 31, 0x5F42F8u);
    ctx->pc = 0x5F42F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42F0u;
    // 0x5f42f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F42F0u, 0x5F42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42F8u;
label_5f42f8:
    // 0x5f42f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f42f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f42fc: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F42FCu;
    SET_GPR_U32(ctx, 31, 0x5F4304u);
    ctx->pc = 0x5F4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42FCu;
    // 0x5f4300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F42FCu, 0x5F4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4304u;
label_5f4304:
    // 0x5f4304: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4308: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f430c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f430cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4310: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4310u;
    SET_GPR_U32(ctx, 31, 0x5F4318u);
    ctx->pc = 0x5F4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4310u;
    // 0x5f4314: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4310u, 0x5F4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4318u;
label_5f4318:
    // 0x5f4318: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5f4318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5f431c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f431cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4320: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f4320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4324: 0xa220009c  sb          $zero, 0x9C($s1)
    ctx->pc = 0x5f4324u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f4328: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5F4328u;
    SET_GPR_U32(ctx, 31, 0x5F4330u);
    ctx->pc = 0x5F432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4328u;
    // 0x5f432c: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5F4328u, 0x5F4330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4330u;
label_5f4330:
    // 0x5f4330: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f4334: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x5F4334u;
    {
        const bool branch_taken_0x5f4334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4334u;
        // 0x5f4338: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4334) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F433Cu;
    // 0x5f433c: 0xc6200098  lwc1        $f0, 0x98($s1)
    ctx->pc = 0x5f433cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f4340: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f4340u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f4344: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F4344u;
    SET_GPR_U32(ctx, 31, 0x5F434Cu);
    ctx->pc = 0x5F4348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4344u;
    // 0x5f4348: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F4344u, 0x5F434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F434Cu;
label_5f434c:
    // 0x5f434c: 0xc6210098  lwc1        $f1, 0x98($s1)
    ctx->pc = 0x5f434cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f4350: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5f4350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5f4354: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f4354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4358: 0x0  nop
    ctx->pc = 0x5f4358u;
    // NOP
    // 0x5f435c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f435cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f4360: 0x0  nop
    ctx->pc = 0x5f4360u;
    // NOP
    // 0x5f4364: 0x45000096  bc1f        . + 4 + (0x96 << 2)
    ctx->pc = 0x5F4364u;
    {
        const bool branch_taken_0x5f4364 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f4364) {
            ctx->pc = 0x5F45C0u;
            goto label_5f45c0;
        }
    }
    ctx->pc = 0x5F436Cu;
    // 0x5f436c: 0x8e2300b8  lw          $v1, 0xB8($s1)
    ctx->pc = 0x5f436cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x5f4370: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f4370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4374: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5f4374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5f4378: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4378u;
    {
        const bool branch_taken_0x5f4378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4378) {
            ctx->pc = 0x5F437Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4378u;
            // 0x5f437c: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4394u;
            goto label_5f4394;
        }
    }
    ctx->pc = 0x5F4380u;
    // 0x5f4380: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4380u;
    SET_GPR_U32(ctx, 31, 0x5F4388u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4380u, 0x5F4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4388u;
label_5f4388:
    // 0x5f4388: 0x54400087  bnel        $v0, $zero, . + 4 + (0x87 << 2)
    ctx->pc = 0x5F4388u;
    {
        const bool branch_taken_0x5f4388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4388) {
            ctx->pc = 0x5F438Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4388u;
            // 0x5f438c: 0x8e2500b8  lw          $a1, 0xB8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F45A8u;
            goto label_5f45a8;
        }
    }
    ctx->pc = 0x5F4390u;
    // 0x5f4390: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x5f4390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_5f4394:
    // 0x5f4394: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5f4394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f4398: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4398u;
    {
        const bool branch_taken_0x5f4398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4398u;
        // 0x5f439c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4398) {
            ctx->pc = 0x5F43B0u;
            goto label_5f43b0;
        }
    }
    ctx->pc = 0x5F43A0u;
    // 0x5f43a0: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x5f43a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x5f43a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f43a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f43a8: 0x1000024a  b           . + 4 + (0x24A << 2)
    ctx->pc = 0x5F43A8u;
    {
        const bool branch_taken_0x5f43a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F43A8u;
        // 0x5f43ac: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f43a8) {
            ctx->pc = 0x5F4CD4u;
            goto label_5f4cd4;
        }
    }
    ctx->pc = 0x5F43B0u;
label_5f43b0:
    // 0x5f43b0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F43B0u;
    SET_GPR_U32(ctx, 31, 0x5F43B8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F43B0u, 0x5F43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43B8u;
label_5f43b8:
    // 0x5f43b8: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5F43B8u;
    {
        const bool branch_taken_0x5f43b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f43b8) {
            ctx->pc = 0x5F44D4u;
            goto label_5f44d4;
        }
    }
    ctx->pc = 0x5F43C0u;
    // 0x5f43c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f43c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f43c4: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F43C4u;
    SET_GPR_U32(ctx, 31, 0x5F43CCu);
    ctx->pc = 0x5F43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F43C4u;
    // 0x5f43c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F43C4u, 0x5F43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43CCu;
label_5f43cc:
    // 0x5f43cc: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F43CCu;
    SET_GPR_U32(ctx, 31, 0x5F43D4u);
    ctx->pc = 0x5F43D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F43CCu;
    // 0x5f43d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F43CCu, 0x5F43D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43D4u;
label_5f43d4:
    // 0x5f43d4: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F43D4u;
    SET_GPR_U32(ctx, 31, 0x5F43DCu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F43D4u, 0x5F43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43DCu;
label_5f43dc:
    // 0x5f43dc: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F43DCu;
    SET_GPR_U32(ctx, 31, 0x5F43E4u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F43DCu, 0x5F43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43E4u;
label_5f43e4:
    // 0x5f43e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f43e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f43e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F43E8u;
    {
        const bool branch_taken_0x5f43e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f43e8) {
            ctx->pc = 0x5F4410u;
            goto label_5f4410;
        }
    }
    ctx->pc = 0x5F43F0u;
    // 0x5f43f0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f43f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f43f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f43f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f43f8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f43f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f43fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f43fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4400: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4400u;
    SET_GPR_U32(ctx, 31, 0x5F4408u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4400u, 0x5F4408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4408u;
label_5f4408:
    // 0x5f4408: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4408u;
    {
        const bool branch_taken_0x5f4408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4408u;
        // 0x5f440c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4408) {
            ctx->pc = 0x5F442Cu;
            goto label_5f442c;
        }
    }
    ctx->pc = 0x5F4410u;
label_5f4410:
    // 0x5f4410: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f4414: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4418: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f441c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f441cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4420: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4420u;
    SET_GPR_U32(ctx, 31, 0x5F4428u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4420u, 0x5F4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4428u;
label_5f4428:
    // 0x5f4428: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f4428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5f442c:
    // 0x5f442c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5f442cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4430: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F4430u;
    SET_GPR_U32(ctx, 31, 0x5F4438u);
    ctx->pc = 0x5F4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4430u;
    // 0x5f4434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F4430u, 0x5F4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4438u;
label_5f4438:
    // 0x5f4438: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4438u;
    SET_GPR_U32(ctx, 31, 0x5F4440u);
    ctx->pc = 0x5F443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4438u;
    // 0x5f443c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4438u, 0x5F4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4440u;
label_5f4440:
    // 0x5f4440: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5f4440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f4444: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f4448: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5f4448u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f444c: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f444cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4450: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4454: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5f4454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4458: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f445c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f4460: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4464: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f4464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f4468: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5f4468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5f446c: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f446cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4470: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4474: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4478: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f447c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f447cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4480: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4484: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4488: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f448c: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f448cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4490: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4494: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4498: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f449c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f449cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f44a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f44a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f44a4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f44a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f44a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f44a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f44ac: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f44acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f44b0: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x5f44b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x5f44b4: 0xa22700c5  sb          $a3, 0xC5($s1)
    ctx->pc = 0x5f44b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f44b8: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5f44b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f44bc: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f44c0: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x5f44c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f44c4: 0xa22700c4  sb          $a3, 0xC4($s1)
    ctx->pc = 0x5f44c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f44c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f44c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f44cc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f44d0: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f44d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
label_5f44d4:
    // 0x5f44d4: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5F44D4u;
    SET_GPR_U32(ctx, 31, 0x5F44DCu);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5F44D4u, 0x5F44DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F44DCu;
label_5f44dc:
    // 0x5f44dc: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F44DCu;
    SET_GPR_U32(ctx, 31, 0x5F44E4u);
    ctx->pc = 0x5F44E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F44DCu;
    // 0x5f44e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F39E0u, 0x5F44DCu, 0x5F44E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F44E4u;
label_5f44e4:
    // 0x5f44e4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5f44e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5f44e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f44e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f44ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f44ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f44f0: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x5f44f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
    // 0x5f44f4: 0xa220009d  sb          $zero, 0x9D($s1)
    ctx->pc = 0x5f44f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f44f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F44F8u;
    SET_GPR_U32(ctx, 31, 0x5F4500u);
    ctx->pc = 0x5F44FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F44F8u;
    // 0x5f44fc: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F44F8u, 0x5F4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4500u;
label_5f4500:
    // 0x5f4500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4504: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F4504u;
    SET_GPR_U32(ctx, 31, 0x5F450Cu);
    ctx->pc = 0x5F4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4504u;
    // 0x5f4508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F4504u, 0x5F450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F450Cu;
label_5f450c:
    // 0x5f450c: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F450Cu;
    SET_GPR_U32(ctx, 31, 0x5F4514u);
    ctx->pc = 0x5F4510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F450Cu;
    // 0x5f4510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F450Cu, 0x5F4514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4514u;
label_5f4514:
    // 0x5f4514: 0xc154890  jal         func_552240
    ctx->pc = 0x5F4514u;
    SET_GPR_U32(ctx, 31, 0x5F451Cu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F4514u, 0x5F451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F451Cu;
label_5f451c:
    // 0x5f451c: 0xc154994  jal         func_552650
    ctx->pc = 0x5F451Cu;
    SET_GPR_U32(ctx, 31, 0x5F4524u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F451Cu, 0x5F4524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4524u;
label_5f4524:
    // 0x5f4524: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F4524u;
    SET_GPR_U32(ctx, 31, 0x5F452Cu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F4524u, 0x5F452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F452Cu;
label_5f452c:
    // 0x5f452c: 0xc1598c4  jal         func_566310
    ctx->pc = 0x5F452Cu;
    SET_GPR_U32(ctx, 31, 0x5F4534u);
    ctx->pc = 0x566310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566310u, 0x5F452Cu, 0x5F4534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4534u;
label_5f4534:
    // 0x5f4534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4538: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F4538u;
    SET_GPR_U32(ctx, 31, 0x5F4540u);
    ctx->pc = 0x5F453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4538u;
    // 0x5f453c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F4538u, 0x5F4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4540u;
label_5f4540:
    // 0x5f4540: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F4540u;
    SET_GPR_U32(ctx, 31, 0x5F4548u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F4540u, 0x5F4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4548u;
label_5f4548:
    // 0x5f4548: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4548u;
    {
        const bool branch_taken_0x5f4548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4548u;
        // 0x5f454c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4548) {
            ctx->pc = 0x5F4564u;
            goto label_5f4564;
        }
    }
    ctx->pc = 0x5F4550u;
    // 0x5f4550: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F4550u;
    SET_GPR_U32(ctx, 31, 0x5F4558u);
    ctx->pc = 0x5F4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4550u;
    // 0x5f4554: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F4550u, 0x5F4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4558u;
label_5f4558:
    // 0x5f4558: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5f4558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f455c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F455Cu;
    SET_GPR_U32(ctx, 31, 0x5F4564u);
    ctx->pc = 0x5F4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F455Cu;
    // 0x5f4560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F455Cu, 0x5F4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4564u;
label_5f4564:
    // 0x5f4564: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4564u;
    SET_GPR_U32(ctx, 31, 0x5F456Cu);
    ctx->pc = 0x5F4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4564u;
    // 0x5f4568: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4564u, 0x5F456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F456Cu;
label_5f456c:
    // 0x5f456c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f456cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4574: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5f4574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5f4578: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4578u;
    SET_GPR_U32(ctx, 31, 0x5F4580u);
    ctx->pc = 0x5F457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4578u;
    // 0x5f457c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4578u, 0x5F4580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4580u;
label_5f4580:
    // 0x5f4580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4584: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4584u;
    SET_GPR_U32(ctx, 31, 0x5F458Cu);
    ctx->pc = 0x5F4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4584u;
    // 0x5f4588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4584u, 0x5F458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F458Cu;
label_5f458c:
    // 0x5f458c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4590: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4594: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4598: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4598u;
    SET_GPR_U32(ctx, 31, 0x5F45A0u);
    ctx->pc = 0x5F459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4598u;
    // 0x5f459c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4598u, 0x5F45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45A0u;
label_5f45a0:
    // 0x5f45a0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5F45A0u;
    {
        const bool branch_taken_0x5f45a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f45a0) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F45A8u;
label_5f45a8:
    // 0x5f45a8: 0xc17cac2  jal         func_5F2B08
    ctx->pc = 0x5F45A8u;
    SET_GPR_U32(ctx, 31, 0x5F45B0u);
    ctx->pc = 0x5F45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F45A8u;
    // 0x5f45ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2B08u, 0x5F45A8u, 0x5F45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45B0u;
label_5f45b0:
    // 0x5f45b0: 0x8e2200b8  lw          $v0, 0xB8($s1)
    ctx->pc = 0x5f45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x5f45b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f45b8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5F45B8u;
    {
        const bool branch_taken_0x5f45b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F45B8u;
        // 0x5f45bc: 0xae2200b8  sw          $v0, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f45b8) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F45C0u;
label_5f45c0:
    // 0x5f45c0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F45C0u;
    SET_GPR_U32(ctx, 31, 0x5F45C8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F45C0u, 0x5F45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45C8u;
label_5f45c8:
    // 0x5f45c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f45c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f45cc: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F45CCu;
    {
        const bool branch_taken_0x5f45cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F45CCu;
        // 0x5f45d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f45cc) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F45D4u;
    // 0x5f45d4: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F45D4u;
    SET_GPR_U32(ctx, 31, 0x5F45DCu);
    ctx->pc = 0x5F45D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F45D4u;
    // 0x5f45d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F45D4u, 0x5F45DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45DCu;
label_5f45dc:
    // 0x5f45dc: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5f45dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5f45e0: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x5f45e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x5f45e4: 0x0  nop
    ctx->pc = 0x5f45e4u;
    // NOP
label_5f45e8:
    // 0x5f45e8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5f45e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f45ec: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x5F45ECu;
    {
        const bool branch_taken_0x5f45ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F45ECu;
        // 0x5f45f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f45ec) {
            ctx->pc = 0x5F4618u;
            goto label_5f4618;
        }
    }
    ctx->pc = 0x5F45F4u;
    // 0x5f45f4: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F45F4u;
    SET_GPR_U32(ctx, 31, 0x5F45FCu);
    ctx->pc = 0x5F45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F45F4u;
    // 0x5f45f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F45F4u, 0x5F45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45FCu;
label_5f45fc:
    // 0x5f45fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5f45fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f4600: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f4600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4608: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f4608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f460c: 0xd33024  and         $a2, $a2, $s3
    ctx->pc = 0x5f460cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 19));
    // 0x5f4610: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x5F4610u;
    SET_GPR_U32(ctx, 31, 0x5F4618u);
    ctx->pc = 0x5F4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4610u;
    // 0x5f4614: 0x63402  srl         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x5F4610u, 0x5F4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4618u;
label_5f4618:
    // 0x5f4618: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f4618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f461c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5f461cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5f4620: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x5f4620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x5f4624: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5F4624u;
    {
        const bool branch_taken_0x5f4624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4624u;
        // 0x5f4628: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4624) {
            ctx->pc = 0x5F45E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f45e8;
        }
    }
    ctx->pc = 0x5F462Cu;
label_5f462c:
    // 0x5f462c: 0xc17cd70  jal         func_5F35C0
    ctx->pc = 0x5F462Cu;
    SET_GPR_U32(ctx, 31, 0x5F4634u);
    ctx->pc = 0x5F4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F462Cu;
    // 0x5f4630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F35C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F35C0u, 0x5F462Cu, 0x5F4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4634u;
label_5f4634:
    // 0x5f4634: 0x50400190  beql        $v0, $zero, . + 4 + (0x190 << 2)
    ctx->pc = 0x5F4634u;
    {
        const bool branch_taken_0x5f4634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4634) {
            ctx->pc = 0x5F4638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4634u;
            // 0x5f4638: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4C78u;
            goto label_5f4c78;
        }
    }
    ctx->pc = 0x5F463Cu;
    // 0x5f463c: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x5f463cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x5f4640: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4644: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x5f4644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4648: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f464c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5f464cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5f4650: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x5f4650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
    // 0x5f4654: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x5f4654u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5f4658: 0x10800141  beqz        $a0, . + 4 + (0x141 << 2)
    ctx->pc = 0x5F4658u;
    {
        const bool branch_taken_0x5f4658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4658u;
        // 0x5f465c: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4658) {
            ctx->pc = 0x5F4B60u;
            goto label_5f4b60;
        }
    }
    ctx->pc = 0x5F4660u;
    // 0x5f4660: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4660u;
    SET_GPR_U32(ctx, 31, 0x5F4668u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4660u, 0x5F4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4668u;
label_5f4668:
    // 0x5f4668: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F4668u;
    {
        const bool branch_taken_0x5f4668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4668) {
            ctx->pc = 0x5F46D4u;
            goto label_5f46d4;
        }
    }
    ctx->pc = 0x5F4670u;
    // 0x5f4670: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x5f4670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x5f4674: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x5f4674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5f4678: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F4678u;
    {
        const bool branch_taken_0x5f4678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4678u;
        // 0x5f467c: 0x2462ffe5  addiu       $v0, $v1, -0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4678) {
            ctx->pc = 0x5F468Cu;
            goto label_5f468c;
        }
    }
    ctx->pc = 0x5F4680u;
    // 0x5f4680: 0x2c42001c  sltiu       $v0, $v0, 0x1C
    ctx->pc = 0x5f4680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x5f4684: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F4684u;
    {
        const bool branch_taken_0x5f4684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4684) {
            ctx->pc = 0x5F4688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4684u;
            // 0x5f4688: 0xa220009d  sb          $zero, 0x9D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F46DCu;
            goto label_5f46dc;
        }
    }
    ctx->pc = 0x5F468Cu;
label_5f468c:
    // 0x5f468c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5f468cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5f4690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f4690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f4694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4698: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x5f4698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
    // 0x5f469c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5f469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5f46a0: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f46a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f46a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F46A4u;
    SET_GPR_U32(ctx, 31, 0x5F46ACu);
    ctx->pc = 0x5F46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46A4u;
    // 0x5f46a8: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F46A4u, 0x5F46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46ACu;
label_5f46ac:
    // 0x5f46ac: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F46ACu;
    SET_GPR_U32(ctx, 31, 0x5F46B4u);
    ctx->pc = 0x5F46B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46ACu;
    // 0x5f46b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F46ACu, 0x5F46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46B4u;
label_5f46b4:
    // 0x5f46b4: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x5f46b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x5f46b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f46b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f46bc: 0xc17ccb2  jal         func_5F32C8
    ctx->pc = 0x5F46BCu;
    SET_GPR_U32(ctx, 31, 0x5F46C4u);
    ctx->pc = 0x5F46C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46BCu;
    // 0x5f46c0: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F32C8u, 0x5F46BCu, 0x5F46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46C4u;
label_5f46c4:
    // 0x5f46c4: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F46C4u;
    SET_GPR_U32(ctx, 31, 0x5F46CCu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F46C4u, 0x5F46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46CCu;
label_5f46cc:
    // 0x5f46cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F46CCu;
    {
        const bool branch_taken_0x5f46cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f46cc) {
            ctx->pc = 0x5F46DCu;
            goto label_5f46dc;
        }
    }
    ctx->pc = 0x5F46D4u;
label_5f46d4:
    // 0x5f46d4: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F46D4u;
    SET_GPR_U32(ctx, 31, 0x5F46DCu);
    ctx->pc = 0x5F46D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46D4u;
    // 0x5f46d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F39E0u, 0x5F46D4u, 0x5F46DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46DCu;
label_5f46dc:
    // 0x5f46dc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F46DCu;
    SET_GPR_U32(ctx, 31, 0x5F46E4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F46DCu, 0x5F46E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46E4u;
label_5f46e4:
    // 0x5f46e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f46e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f46e8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F46E8u;
    {
        const bool branch_taken_0x5f46e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f46e8) {
            ctx->pc = 0x5F46ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F46E8u;
            // 0x5f46ec: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4700u;
            goto label_5f4700;
        }
    }
    ctx->pc = 0x5F46F0u;
    // 0x5f46f0: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f46f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f46f8: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x5f46f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x5f46fc: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x5f46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_5f4700:
    // 0x5f4700: 0xae2000a4  sw          $zero, 0xA4($s1)
    ctx->pc = 0x5f4700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 0));
    // 0x5f4704: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4708: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x5f4708u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f470c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F470Cu;
    {
        const bool branch_taken_0x5f470c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F470Cu;
        // 0x5f4710: 0xae2200a8  sw          $v0, 0xA8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f470c) {
            ctx->pc = 0x5F4730u;
            goto label_5f4730;
        }
    }
    ctx->pc = 0x5F4714u;
    // 0x5f4714: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f4718: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4718u;
    {
        const bool branch_taken_0x5f4718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4718u;
        // 0x5f471c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4718) {
            ctx->pc = 0x5F4730u;
            goto label_5f4730;
        }
    }
    ctx->pc = 0x5F4720u;
    // 0x5f4720: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x5f4720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x5f4724: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f4724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f4728: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x5F4728u;
    {
        const bool branch_taken_0x5f4728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4728u;
        // 0x5f472c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4728) {
            ctx->pc = 0x5F4CD4u;
            goto label_5f4cd4;
        }
    }
    ctx->pc = 0x5F4730u;
label_5f4730:
    // 0x5f4730: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4730u;
    SET_GPR_U32(ctx, 31, 0x5F4738u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4730u, 0x5F4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4738u;
label_5f4738:
    // 0x5f4738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f473c: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5F473Cu;
    {
        const bool branch_taken_0x5f473c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F473Cu;
        // 0x5f4740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f473c) {
            ctx->pc = 0x5F4818u;
            goto label_5f4818;
        }
    }
    ctx->pc = 0x5F4744u;
    // 0x5f4744: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4744u;
    SET_GPR_U32(ctx, 31, 0x5F474Cu);
    ctx->pc = 0x5F4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4744u;
    // 0x5f4748: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4744u, 0x5F474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F474Cu;
label_5f474c:
    // 0x5f474c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F474Cu;
    SET_GPR_U32(ctx, 31, 0x5F4754u);
    ctx->pc = 0x5F4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F474Cu;
    // 0x5f4750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F474Cu, 0x5F4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4754u;
label_5f4754:
    // 0x5f4754: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4754u;
    SET_GPR_U32(ctx, 31, 0x5F475Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4754u, 0x5F475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F475Cu;
label_5f475c:
    // 0x5f475c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F475Cu;
    SET_GPR_U32(ctx, 31, 0x5F4764u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F475Cu, 0x5F4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4764u;
label_5f4764:
    // 0x5f4764: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4768: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F4768u;
    {
        const bool branch_taken_0x5f4768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4768u;
        // 0x5f476c: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4768) {
            ctx->pc = 0x5F47C0u;
            goto label_5f47c0;
        }
    }
    ctx->pc = 0x5F4770u;
    // 0x5f4770: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4774: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4774u;
    {
        const bool branch_taken_0x5f4774 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4774u;
        // 0x5f4778: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4774) {
            ctx->pc = 0x5F4790u;
            goto label_5f4790;
        }
    }
    ctx->pc = 0x5F477Cu;
    // 0x5f477c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f477cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4780: 0x0  nop
    ctx->pc = 0x5f4780u;
    // NOP
    // 0x5f4784: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4784u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4788: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4788u;
    {
        const bool branch_taken_0x5f4788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4788) {
            ctx->pc = 0x5F47A8u;
            goto label_5f47a8;
        }
    }
    ctx->pc = 0x5F4790u;
label_5f4790:
    // 0x5f4790: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f4790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4794: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4798: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f479c: 0x0  nop
    ctx->pc = 0x5f479cu;
    // NOP
    // 0x5f47a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f47a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f47a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f47a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f47a8:
    // 0x5f47a8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f47a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f47ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f47acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f47b0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f47b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f47b4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f47b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f47b8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5F47B8u;
    {
        const bool branch_taken_0x5f47b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F47BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F47B8u;
        // 0x5f47bc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f47b8) {
            ctx->pc = 0x5F4858u;
            goto label_5f4858;
        }
    }
    ctx->pc = 0x5F47C0u;
label_5f47c0:
    // 0x5f47c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f47c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f47c4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F47C4u;
    {
        const bool branch_taken_0x5f47c4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F47C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F47C4u;
        // 0x5f47c8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f47c4) {
            ctx->pc = 0x5F47E0u;
            goto label_5f47e0;
        }
    }
    ctx->pc = 0x5F47CCu;
    // 0x5f47cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f47ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f47d0: 0x0  nop
    ctx->pc = 0x5f47d0u;
    // NOP
    // 0x5f47d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f47d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f47d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F47D8u;
    {
        const bool branch_taken_0x5f47d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f47d8) {
            ctx->pc = 0x5F47F8u;
            goto label_5f47f8;
        }
    }
    ctx->pc = 0x5F47E0u;
label_5f47e0:
    // 0x5f47e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f47e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f47e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f47e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f47e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f47e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f47ec: 0x0  nop
    ctx->pc = 0x5f47ecu;
    // NOP
    // 0x5f47f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f47f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f47f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f47f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f47f8:
    // 0x5f47f8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f47f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f47fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f47fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4800: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4804: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4808: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4808u;
    SET_GPR_U32(ctx, 31, 0x5F4810u);
    ctx->pc = 0x5F480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4808u;
    // 0x5f480c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4808u, 0x5F4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4810u;
label_5f4810:
    // 0x5f4810: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5F4810u;
    {
        const bool branch_taken_0x5f4810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4810u;
        // 0x5f4814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4810) {
            ctx->pc = 0x5F4864u;
            goto label_5f4864;
        }
    }
    ctx->pc = 0x5F4818u;
label_5f4818:
    // 0x5f4818: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4818u;
    SET_GPR_U32(ctx, 31, 0x5F4820u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4818u, 0x5F4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4820u;
label_5f4820:
    // 0x5f4820: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f4820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4824: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F4824u;
    {
        const bool branch_taken_0x5f4824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4824) {
            ctx->pc = 0x5F4828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4824u;
            // 0x5f4828: 0x9222009d  lbu         $v0, 0x9D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4878u;
            goto label_5f4878;
        }
    }
    ctx->pc = 0x5F482Cu;
    // 0x5f482c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f482cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4830: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4830u;
    SET_GPR_U32(ctx, 31, 0x5F4838u);
    ctx->pc = 0x5F4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4830u;
    // 0x5f4834: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4830u, 0x5F4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4838u;
label_5f4838:
    // 0x5f4838: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F4838u;
    SET_GPR_U32(ctx, 31, 0x5F4840u);
    ctx->pc = 0x5F483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4838u;
    // 0x5f483c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F4838u, 0x5F4840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4840u;
label_5f4840:
    // 0x5f4840: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4840u;
    SET_GPR_U32(ctx, 31, 0x5F4848u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4840u, 0x5F4848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4848u;
label_5f4848:
    // 0x5f4848: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f484c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f484cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4850: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4854: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_5f4858:
    // 0x5f4858: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4858u;
    SET_GPR_U32(ctx, 31, 0x5F4860u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4858u, 0x5F4860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4860u;
label_5f4860:
    // 0x5f4860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f4864:
    // 0x5f4864: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f4864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4868: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F4868u;
    SET_GPR_U32(ctx, 31, 0x5F4870u);
    ctx->pc = 0x5F486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4868u;
    // 0x5f486c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F4868u, 0x5F4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4870u;
label_5f4870:
    // 0x5f4870: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5F4870u;
    {
        const bool branch_taken_0x5f4870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4870u;
        // 0x5f4874: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4870) {
            ctx->pc = 0x5F48FCu;
            goto label_5f48fc;
        }
    }
    ctx->pc = 0x5F4878u;
label_5f4878:
    // 0x5f4878: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5F4878u;
    {
        const bool branch_taken_0x5f4878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4878u;
        // 0x5f487c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4878) {
            ctx->pc = 0x5F48FCu;
            goto label_5f48fc;
        }
    }
    ctx->pc = 0x5F4880u;
    // 0x5f4880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4884: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4884u;
    SET_GPR_U32(ctx, 31, 0x5F488Cu);
    ctx->pc = 0x5F4888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4884u;
    // 0x5f4888: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4884u, 0x5F488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F488Cu;
label_5f488c:
    // 0x5f488c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F488Cu;
    SET_GPR_U32(ctx, 31, 0x5F4894u);
    ctx->pc = 0x5F4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F488Cu;
    // 0x5f4890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F488Cu, 0x5F4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4894u;
label_5f4894:
    // 0x5f4894: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4894u;
    SET_GPR_U32(ctx, 31, 0x5F489Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4894u, 0x5F489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F489Cu;
label_5f489c:
    // 0x5f489c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F489Cu;
    SET_GPR_U32(ctx, 31, 0x5F48A4u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F489Cu, 0x5F48A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48A4u;
label_5f48a4:
    // 0x5f48a4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f48a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f48a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F48A8u;
    {
        const bool branch_taken_0x5f48a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f48a8) {
            ctx->pc = 0x5F48D0u;
            goto label_5f48d0;
        }
    }
    ctx->pc = 0x5F48B0u;
    // 0x5f48b0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f48b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f48b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f48b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f48b8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f48b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f48bc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f48bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f48c0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F48C0u;
    SET_GPR_U32(ctx, 31, 0x5F48C8u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F48C0u, 0x5F48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48C8u;
label_5f48c8:
    // 0x5f48c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F48C8u;
    {
        const bool branch_taken_0x5f48c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F48CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F48C8u;
        // 0x5f48cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f48c8) {
            ctx->pc = 0x5F48ECu;
            goto label_5f48ec;
        }
    }
    ctx->pc = 0x5F48D0u;
label_5f48d0:
    // 0x5f48d0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f48d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f48d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f48d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f48d8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f48d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f48dc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f48dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f48e0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F48E0u;
    SET_GPR_U32(ctx, 31, 0x5F48E8u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F48E0u, 0x5F48E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48E8u;
label_5f48e8:
    // 0x5f48e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f48e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f48ec:
    // 0x5f48ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f48ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f48f0: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F48F0u;
    SET_GPR_U32(ctx, 31, 0x5F48F8u);
    ctx->pc = 0x5F48F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F48F0u;
    // 0x5f48f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F48F0u, 0x5F48F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48F8u;
label_5f48f8:
    // 0x5f48f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5f48f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f48fc:
    // 0x5f48fc: 0x26350074  addiu       $s5, $s1, 0x74
    ctx->pc = 0x5f48fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x5f4900: 0x24160037  addiu       $s6, $zero, 0x37
    ctx->pc = 0x5f4900u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4904: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5f4904u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4908: 0x26300078  addiu       $s0, $s1, 0x78
    ctx->pc = 0x5f4908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f490c: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x5f490cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x5f4910: 0x26320034  addiu       $s2, $s1, 0x34
    ctx->pc = 0x5f4910u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x5f4914: 0x0  nop
    ctx->pc = 0x5f4914u;
    // NOP
label_5f4918:
    // 0x5f4918: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x5f4918u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x5f491c: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x5f491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x5f4920: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x5f4920u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x5f4924: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4924u;
    SET_GPR_U32(ctx, 31, 0x5F492Cu);
    ctx->pc = 0x5F4928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4924u;
    // 0x5f4928: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4924u, 0x5F492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F492Cu;
label_5f492c:
    // 0x5f492c: 0x10570005  beq         $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F492Cu;
    {
        const bool branch_taken_0x5f492c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5F4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F492Cu;
        // 0x5f4930: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f492c) {
            ctx->pc = 0x5F4944u;
            goto label_5f4944;
        }
    }
    ctx->pc = 0x5F4934u;
    // 0x5f4934: 0xae16ffcc  sw          $s6, -0x34($s0)
    ctx->pc = 0x5f4934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967244), GPR_U32(ctx, 22));
    // 0x5f4938: 0xae00ffec  sw          $zero, -0x14($s0)
    ctx->pc = 0x5f4938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967276), GPR_U32(ctx, 0));
    // 0x5f493c: 0xae00ffac  sw          $zero, -0x54($s0)
    ctx->pc = 0x5f493cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967212), GPR_U32(ctx, 0));
    // 0x5f4940: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5f4940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5f4944:
    // 0x5f4944: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5f4944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5f4948: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f4948u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f494c: 0x2e820004  sltiu       $v0, $s4, 0x4
    ctx->pc = 0x5f494cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f4950: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F4950u;
    {
        const bool branch_taken_0x5f4950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4950u;
        // 0x5f4954: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4950) {
            ctx->pc = 0x5F4918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f4918;
        }
    }
    ctx->pc = 0x5F4958u;
    // 0x5f4958: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4958u;
    SET_GPR_U32(ctx, 31, 0x5F4960u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4958u, 0x5F4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4960u;
label_5f4960:
    // 0x5f4960: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F4960u;
    {
        const bool branch_taken_0x5f4960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4960) {
            ctx->pc = 0x5F498Cu;
            goto label_5f498c;
        }
    }
    ctx->pc = 0x5F4968u;
    // 0x5f4968: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f496c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F496Cu;
    {
        const bool branch_taken_0x5f496c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f496c) {
            ctx->pc = 0x5F498Cu;
            goto label_5f498c;
        }
    }
    ctx->pc = 0x5F4974u;
    // 0x5f4974: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F4974u;
    SET_GPR_U32(ctx, 31, 0x5F497Cu);
    ctx->pc = 0x5F4978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4974u;
    // 0x5f4978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F39E0u, 0x5F4974u, 0x5F497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F497Cu;
label_5f497c:
    // 0x5f497c: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F497Cu;
    SET_GPR_U32(ctx, 31, 0x5F4984u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F497Cu, 0x5F4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4984u;
label_5f4984:
    // 0x5f4984: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x5F4984u;
    {
        const bool branch_taken_0x5f4984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4984) {
            ctx->pc = 0x5F4B1Cu;
            goto label_5f4b1c;
        }
    }
    ctx->pc = 0x5F498Cu;
label_5f498c:
    // 0x5f498c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F498Cu;
    SET_GPR_U32(ctx, 31, 0x5F4994u);
    ctx->pc = 0x5F4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F498Cu;
    // 0x5f4990: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F498Cu, 0x5F4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4994u;
label_5f4994:
    // 0x5f4994: 0x1452002a  bne         $v0, $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x5F4994u;
    {
        const bool branch_taken_0x5f4994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5F4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4994u;
        // 0x5f4998: 0x26300106  addiu       $s0, $s1, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 262));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4994) {
            ctx->pc = 0x5F4A40u;
            goto label_5f4a40;
        }
    }
    ctx->pc = 0x5F499Cu;
    // 0x5f499c: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x5f499cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f49a0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f49a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f49a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f49a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f49a8: 0x24a5eac8  addiu       $a1, $a1, -0x1538
    ctx->pc = 0x5f49a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961864));
    // 0x5f49ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F49ACu;
    SET_GPR_U32(ctx, 31, 0x5F49B4u);
    ctx->pc = 0x5F49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F49ACu;
    // 0x5f49b0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F49ACu, 0x5F49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F49B4u;
label_5f49b4:
    // 0x5f49b4: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x5f49b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
    // 0x5f49b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f49b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f49bc: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f49bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f49c0: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F49C0u;
    SET_GPR_U32(ctx, 31, 0x5F49C8u);
    ctx->pc = 0x5F49C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F49C0u;
    // 0x5f49c4: 0xa22000c5  sb          $zero, 0xC5($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F49C0u, 0x5F49C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F49C8u;
label_5f49c8:
    // 0x5f49c8: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5f49c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f49cc: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f49ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f49d0: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5f49d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f49d4: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f49d8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f49d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f49dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f49dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f49e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f49e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f49e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f49e8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f49e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f49ec: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5f49ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5f49f0: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f49f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f49f4: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f49f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f49f8: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f49f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f49fc: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4a00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4a04: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4a08: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4a0c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f4a10: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f4a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4a14: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4a18: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5f4a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4a1c: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4a20: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4a24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4a28: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f4a2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4a30: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4a34: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x5f4a34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x5f4a38: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5F4A38u;
    {
        const bool branch_taken_0x5f4a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4A38u;
        // 0x5f4a3c: 0xa232009d  sb          $s2, 0x9D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4a38) {
            ctx->pc = 0x5F4B1Cu;
            goto label_5f4b1c;
        }
    }
    ctx->pc = 0x5F4A40u;
label_5f4a40:
    // 0x5f4a40: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4A40u;
    SET_GPR_U32(ctx, 31, 0x5F4A48u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4A40u, 0x5F4A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4A48u;
label_5f4a48:
    // 0x5f4a48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f4a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4a4c: 0x14430033  bne         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x5F4A4Cu;
    {
        const bool branch_taken_0x5f4a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4A4Cu;
        // 0x5f4a50: 0x26300146  addiu       $s0, $s1, 0x146 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 326));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4a4c) {
            ctx->pc = 0x5F4B1Cu;
            goto label_5f4b1c;
        }
    }
    ctx->pc = 0x5F4A54u;
    // 0x5f4a54: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x5f4a54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4a58: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f4a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f4a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f4a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4a60: 0x24a5eab0  addiu       $a1, $a1, -0x1550
    ctx->pc = 0x5f4a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961840));
    // 0x5f4a64: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F4A64u;
    SET_GPR_U32(ctx, 31, 0x5F4A6Cu);
    ctx->pc = 0x5F4A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4A64u;
    // 0x5f4a68: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F4A64u, 0x5F4A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4A6Cu;
label_5f4a6c:
    // 0x5f4a6c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5f4a6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4a70: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x5f4a70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
    // 0x5f4a74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f4a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4a78: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f4a78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f4a7c: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5f4a7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f4a80: 0xa22000c5  sb          $zero, 0xC5($s1)
    ctx->pc = 0x5f4a80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f4a84: 0x26330078  addiu       $s3, $s1, 0x78
    ctx->pc = 0x5f4a84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f4a88: 0x26320064  addiu       $s2, $s1, 0x64
    ctx->pc = 0x5f4a88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x5f4a8c: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4A8Cu;
    SET_GPR_U32(ctx, 31, 0x5F4A94u);
    ctx->pc = 0x5F4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4A8Cu;
    // 0x5f4a90: 0x26300044  addiu       $s0, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4A8Cu, 0x5F4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4A94u;
label_5f4a94:
    // 0x5f4a94: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
label_5f4a98:
    // 0x5f4a98: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4a9c: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f4a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4aa0: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f4aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f4aa4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4aa8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f4aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f4aac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5f4aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5f4ab0: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4ab4: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f4ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4ab8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f4ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f4abc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4ac0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f4ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f4ac4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x5f4ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x5f4ac8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4acc: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4ad0: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x5f4ad0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4ad4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4ad8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4adc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5f4adcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x5f4ae0: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5f4ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4ae4: 0x52830005  beql        $s4, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4AE4u;
    {
        const bool branch_taken_0x5f4ae4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f4ae4) {
            ctx->pc = 0x5F4AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4AE4u;
            // 0x5f4ae8: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4AFCu;
            goto label_5f4afc;
        }
    }
    ctx->pc = 0x5F4AECu;
    // 0x5f4aec: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4AECu;
    SET_GPR_U32(ctx, 31, 0x5F4AF4u);
    ctx->pc = 0x5F4AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4AECu;
    // 0x5f4af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4AECu, 0x5F4AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4AF4u;
label_5f4af4:
    // 0x5f4af4: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4af4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f4af8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f4af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_5f4afc:
    // 0x5f4afc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5f4afcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5f4b00: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f4b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f4b04: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5f4b04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5f4b08: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x5f4b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5f4b0c: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5F4B0Cu;
    {
        const bool branch_taken_0x5f4b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4B0Cu;
        // 0x5f4b10: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4b0c) {
            ctx->pc = 0x5F4A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f4a98;
        }
    }
    ctx->pc = 0x5F4B14u;
    // 0x5f4b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4b18: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f4b18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
label_5f4b1c:
    // 0x5f4b1c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4B1Cu;
    SET_GPR_U32(ctx, 31, 0x5F4B24u);
    ctx->pc = 0x5F4B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B1Cu;
    // 0x5f4b20: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4B1Cu, 0x5F4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B24u;
label_5f4b24:
    // 0x5f4b24: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f4b24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b2c: 0x24c67288  addiu       $a2, $a2, 0x7288
    ctx->pc = 0x5f4b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29320));
    // 0x5f4b30: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4B30u;
    SET_GPR_U32(ctx, 31, 0x5F4B38u);
    ctx->pc = 0x5F4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B30u;
    // 0x5f4b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4B30u, 0x5F4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B38u;
label_5f4b38:
    // 0x5f4b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b3c: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4B3Cu;
    SET_GPR_U32(ctx, 31, 0x5F4B44u);
    ctx->pc = 0x5F4B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B3Cu;
    // 0x5f4b40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4B3Cu, 0x5F4B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B44u;
label_5f4b44:
    // 0x5f4b44: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4b48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4b4c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4b50: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4B50u;
    SET_GPR_U32(ctx, 31, 0x5F4B58u);
    ctx->pc = 0x5F4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B50u;
    // 0x5f4b54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4B50u, 0x5F4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B58u;
label_5f4b58:
    // 0x5f4b58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F4B58u;
    {
        const bool branch_taken_0x5f4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4B58u;
        // 0x5f4b5c: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4b58) {
            ctx->pc = 0x5F4B9Cu;
            goto label_5f4b9c;
        }
    }
    ctx->pc = 0x5F4B60u;
label_5f4b60:
    // 0x5f4b60: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4B60u;
    SET_GPR_U32(ctx, 31, 0x5F4B68u);
    ctx->pc = 0x5F4B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B60u;
    // 0x5f4b64: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4B60u, 0x5F4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B68u;
label_5f4b68:
    // 0x5f4b68: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f4b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4b6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b70: 0x24c67288  addiu       $a2, $a2, 0x7288
    ctx->pc = 0x5f4b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29320));
    // 0x5f4b74: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4B74u;
    SET_GPR_U32(ctx, 31, 0x5F4B7Cu);
    ctx->pc = 0x5F4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B74u;
    // 0x5f4b78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4B74u, 0x5F4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B7Cu;
label_5f4b7c:
    // 0x5f4b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b80: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4B80u;
    SET_GPR_U32(ctx, 31, 0x5F4B88u);
    ctx->pc = 0x5F4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B80u;
    // 0x5f4b84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4B80u, 0x5F4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B88u;
label_5f4b88:
    // 0x5f4b88: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4b8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4b90: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4b94: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4B94u;
    SET_GPR_U32(ctx, 31, 0x5F4B9Cu);
    ctx->pc = 0x5F4B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B94u;
    // 0x5f4b98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4B94u, 0x5F4B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B9Cu;
label_5f4b9c:
    // 0x5f4b9c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4B9Cu;
    SET_GPR_U32(ctx, 31, 0x5F4BA4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4B9Cu, 0x5F4BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4BA4u;
label_5f4ba4:
    // 0x5f4ba4: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5F4BA4u;
    {
        const bool branch_taken_0x5f4ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4ba4) {
            ctx->pc = 0x5F4BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4BA4u;
            // 0x5f4ba8: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4C58u;
            goto label_5f4c58;
        }
    }
    ctx->pc = 0x5F4BACu;
    // 0x5f4bac: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f4bb0: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x5F4BB0u;
    {
        const bool branch_taken_0x5f4bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4bb0) {
            ctx->pc = 0x5F4BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4BB0u;
            // 0x5f4bb4: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4C58u;
            goto label_5f4c58;
        }
    }
    ctx->pc = 0x5F4BB8u;
    // 0x5f4bb8: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4BB8u;
    SET_GPR_U32(ctx, 31, 0x5F4BC0u);
    ctx->pc = 0x5F4BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4BB8u;
    // 0x5f4bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4BB8u, 0x5F4BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4BC0u;
label_5f4bc0:
    // 0x5f4bc0: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5f4bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f4bc4: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f4bc8: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5f4bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f4bcc: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f4bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4bd0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4bd4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5f4bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4bd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4bdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f4be0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4be4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f4be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f4be8: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5f4be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5f4bec: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4bf0: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4bf4: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4bf8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4bfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4c00: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4c04: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4c08: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f4c0c: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f4c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4c10: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4c14: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4c18: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4c1c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4c20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4c24: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f4c28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4c2c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4c30: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x5f4c30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x5f4c34: 0xa22700c5  sb          $a3, 0xC5($s1)
    ctx->pc = 0x5f4c34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f4c38: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5f4c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4c3c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4c40: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x5f4c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f4c44: 0xa22700c4  sb          $a3, 0xC4($s1)
    ctx->pc = 0x5f4c44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f4c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f4c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f4c4c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4c50: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f4c50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    // 0x5f4c54: 0x8e23008c  lw          $v1, 0x8C($s1)
    ctx->pc = 0x5f4c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_5f4c58:
    // 0x5f4c58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f4c5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4c60: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f4c60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5f4c64: 0x8e240090  lw          $a0, 0x90($s1)
    ctx->pc = 0x5f4c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x5f4c68: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f4c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f4c6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4c70: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x5F4C70u;
    {
        const bool branch_taken_0x5f4c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4C70u;
        // 0x5f4c74: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4c70) {
            ctx->pc = 0x5F50D8u;
            goto label_5f50d8;
        }
    }
    ctx->pc = 0x5F4C78u;
label_5f4c78:
    // 0x5f4c78: 0x26220034  addiu       $v0, $s1, 0x34
    ctx->pc = 0x5f4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x5f4c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f4c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4c80: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x5f4c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4c84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5f4c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5f4c88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4c8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f4c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f4c90: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4C90u;
    {
        const bool branch_taken_0x5f4c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x5f4c90) {
            ctx->pc = 0x5F4CA8u;
            goto label_5f4ca8;
        }
    }
    ctx->pc = 0x5F4C98u;
    // 0x5f4c98: 0xc17cd70  jal         func_5F35C0
    ctx->pc = 0x5F4C98u;
    SET_GPR_U32(ctx, 31, 0x5F4CA0u);
    ctx->pc = 0x5F4C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4C98u;
    // 0x5f4c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F35C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F35C0u, 0x5F4C98u, 0x5F4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CA0u;
label_5f4ca0:
    // 0x5f4ca0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4CA0u;
    {
        const bool branch_taken_0x5f4ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4ca0) {
            ctx->pc = 0x5F4CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4CA0u;
            // 0x5f4ca4: 0x8e2200ac  lw          $v0, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4CBCu;
            goto label_5f4cbc;
        }
    }
    ctx->pc = 0x5F4CA8u;
label_5f4ca8:
    // 0x5f4ca8: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5F4CA8u;
    SET_GPR_U32(ctx, 31, 0x5F4CB0u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5F4CA8u, 0x5F4CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CB0u;
label_5f4cb0:
    // 0x5f4cb0: 0x5440010a  bnel        $v0, $zero, . + 4 + (0x10A << 2)
    ctx->pc = 0x5F4CB0u;
    {
        const bool branch_taken_0x5f4cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4cb0) {
            ctx->pc = 0x5F4CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4CB0u;
            // 0x5f4cb4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F50DCu;
            goto label_5f50dc;
        }
    }
    ctx->pc = 0x5F4CB8u;
    // 0x5f4cb8: 0x8e2200ac  lw          $v0, 0xAC($s1)
    ctx->pc = 0x5f4cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_5f4cbc:
    // 0x5f4cbc: 0xae2000a4  sw          $zero, 0xA4($s1)
    ctx->pc = 0x5f4cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 0));
    // 0x5f4cc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4cc4: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x5f4cc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5f4cc8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4CC8u;
    {
        const bool branch_taken_0x5f4cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4CC8u;
        // 0x5f4ccc: 0xae2200ac  sw          $v0, 0xAC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4cc8) {
            ctx->pc = 0x5F4CECu;
            goto label_5f4cec;
        }
    }
    ctx->pc = 0x5F4CD0u;
    // 0x5f4cd0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f4cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5f4cd4:
    // 0x5f4cd4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4CD4u;
    SET_GPR_U32(ctx, 31, 0x5F4CDCu);
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4CD4u, 0x5F4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CDCu;
label_5f4cdc:
    // 0x5f4cdc: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5F4CDCu;
    SET_GPR_U32(ctx, 31, 0x5F4CE4u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5F4CDCu, 0x5F4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CE4u;
label_5f4ce4:
    // 0x5f4ce4: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x5F4CE4u;
    {
        const bool branch_taken_0x5f4ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4CE4u;
        // 0x5f4ce8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4ce4) {
            ctx->pc = 0x5F50DCu;
            goto label_5f50dc;
        }
    }
    ctx->pc = 0x5F4CECu;
label_5f4cec:
    // 0x5f4cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4cf0: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4CF0u;
    SET_GPR_U32(ctx, 31, 0x5F4CF8u);
    ctx->pc = 0x5F4CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4CF0u;
    // 0x5f4cf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4CF0u, 0x5F4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CF8u;
label_5f4cf8:
    // 0x5f4cf8: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F4CF8u;
    SET_GPR_U32(ctx, 31, 0x5F4D00u);
    ctx->pc = 0x5F4CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4CF8u;
    // 0x5f4cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F4CF8u, 0x5F4D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D00u;
label_5f4d00:
    // 0x5f4d00: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4D00u;
    SET_GPR_U32(ctx, 31, 0x5F4D08u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4D00u, 0x5F4D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D08u;
label_5f4d08:
    // 0x5f4d08: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4D08u;
    SET_GPR_U32(ctx, 31, 0x5F4D10u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4D08u, 0x5F4D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D10u;
label_5f4d10:
    // 0x5f4d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4d14: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F4D14u;
    {
        const bool branch_taken_0x5f4d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4d14) {
            ctx->pc = 0x5F4DD0u;
            goto label_5f4dd0;
        }
    }
    ctx->pc = 0x5F4D1Cu;
    // 0x5f4d1c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4D1Cu;
    SET_GPR_U32(ctx, 31, 0x5F4D24u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4D1Cu, 0x5F4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D24u;
label_5f4d24:
    // 0x5f4d24: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4d28: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F4D28u;
    {
        const bool branch_taken_0x5f4d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4D28u;
        // 0x5f4d2c: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4d28) {
            ctx->pc = 0x5F4D78u;
            goto label_5f4d78;
        }
    }
    ctx->pc = 0x5F4D30u;
    // 0x5f4d30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4d34: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4D34u;
    {
        const bool branch_taken_0x5f4d34 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4D34u;
        // 0x5f4d38: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4d34) {
            ctx->pc = 0x5F4D50u;
            goto label_5f4d50;
        }
    }
    ctx->pc = 0x5F4D3Cu;
    // 0x5f4d3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4d40: 0x0  nop
    ctx->pc = 0x5f4d40u;
    // NOP
    // 0x5f4d44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4d48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4D48u;
    {
        const bool branch_taken_0x5f4d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4d48) {
            ctx->pc = 0x5F4D68u;
            goto label_5f4d68;
        }
    }
    ctx->pc = 0x5F4D50u;
label_5f4d50:
    // 0x5f4d50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f4d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4d54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4d5c: 0x0  nop
    ctx->pc = 0x5f4d5cu;
    // NOP
    // 0x5f4d60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4d60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4d64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f4d64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f4d68:
    // 0x5f4d68: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f4d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f4d6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4d70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F4D70u;
    {
        const bool branch_taken_0x5f4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4d70) {
            ctx->pc = 0x5F4DB8u;
            goto label_5f4db8;
        }
    }
    ctx->pc = 0x5F4D78u;
label_5f4d78:
    // 0x5f4d78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4d7c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4D7Cu;
    {
        const bool branch_taken_0x5f4d7c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4D7Cu;
        // 0x5f4d80: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4d7c) {
            ctx->pc = 0x5F4D98u;
            goto label_5f4d98;
        }
    }
    ctx->pc = 0x5F4D84u;
    // 0x5f4d84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4d88: 0x0  nop
    ctx->pc = 0x5f4d88u;
    // NOP
    // 0x5f4d8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4d8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4d90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4D90u;
    {
        const bool branch_taken_0x5f4d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4d90) {
            ctx->pc = 0x5F4DB0u;
            goto label_5f4db0;
        }
    }
    ctx->pc = 0x5F4D98u;
label_5f4d98:
    // 0x5f4d98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f4d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4d9c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4da0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4da0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4da4: 0x0  nop
    ctx->pc = 0x5f4da4u;
    // NOP
    // 0x5f4da8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4da8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4dac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f4dacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f4db0:
    // 0x5f4db0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f4db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f4db4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4db4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f4db8:
    // 0x5f4db8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4dbc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4dc0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4DC0u;
    SET_GPR_U32(ctx, 31, 0x5F4DC8u);
    ctx->pc = 0x5F4DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4DC0u;
    // 0x5f4dc4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4DC0u, 0x5F4DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4DC8u;
label_5f4dc8:
    // 0x5f4dc8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5F4DC8u;
    {
        const bool branch_taken_0x5f4dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4DC8u;
        // 0x5f4dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4dc8) {
            ctx->pc = 0x5F4E44u;
            goto label_5f4e44;
        }
    }
    ctx->pc = 0x5F4DD0u;
label_5f4dd0:
    // 0x5f4dd0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4DD0u;
    SET_GPR_U32(ctx, 31, 0x5F4DD8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4DD0u, 0x5F4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4DD8u;
label_5f4dd8:
    // 0x5f4dd8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4ddc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4DDCu;
    {
        const bool branch_taken_0x5f4ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4ddc) {
            ctx->pc = 0x5F4DF4u;
            goto label_5f4df4;
        }
    }
    ctx->pc = 0x5F4DE4u;
    // 0x5f4de4: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f4de8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4dec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4DECu;
    {
        const bool branch_taken_0x5f4dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4dec) {
            ctx->pc = 0x5F4E10u;
            goto label_5f4e10;
        }
    }
    ctx->pc = 0x5F4DF4u;
label_5f4df4:
    // 0x5f4df4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4DF4u;
    SET_GPR_U32(ctx, 31, 0x5F4DFCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4DF4u, 0x5F4DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4DFCu;
label_5f4dfc:
    // 0x5f4dfc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4e00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F4E00u;
    {
        const bool branch_taken_0x5f4e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4e00) {
            ctx->pc = 0x5F4E28u;
            goto label_5f4e28;
        }
    }
    ctx->pc = 0x5F4E08u;
    // 0x5f4e08: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f4e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f4e0c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f4e10:
    // 0x5f4e10: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4e14: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4e18: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4E18u;
    SET_GPR_U32(ctx, 31, 0x5F4E20u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4E18u, 0x5F4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E20u;
label_5f4e20:
    // 0x5f4e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4E20u;
    {
        const bool branch_taken_0x5f4e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4E20u;
        // 0x5f4e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4e20) {
            ctx->pc = 0x5F4E44u;
            goto label_5f4e44;
        }
    }
    ctx->pc = 0x5F4E28u;
label_5f4e28:
    // 0x5f4e28: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f4e2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4e30: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4e34: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4e38: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4E38u;
    SET_GPR_U32(ctx, 31, 0x5F4E40u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4E38u, 0x5F4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E40u;
label_5f4e40:
    // 0x5f4e40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f4e44:
    // 0x5f4e44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f4e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4e48: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F4E48u;
    SET_GPR_U32(ctx, 31, 0x5F4E50u);
    ctx->pc = 0x5F4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4E48u;
    // 0x5f4e4c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F4E48u, 0x5F4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E50u;
label_5f4e50:
    // 0x5f4e50: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4E50u;
    SET_GPR_U32(ctx, 31, 0x5F4E58u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4E50u, 0x5F4E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E58u;
label_5f4e58:
    // 0x5f4e58: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F4E58u;
    {
        const bool branch_taken_0x5f4e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4e58) {
            ctx->pc = 0x5F4E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4E58u;
            // 0x5f4e5c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4E6Cu;
            goto label_5f4e6c;
        }
    }
    ctx->pc = 0x5F4E60u;
    // 0x5f4e60: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F4E60u;
    SET_GPR_U32(ctx, 31, 0x5F4E68u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F4E60u, 0x5F4E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E68u;
label_5f4e68:
    // 0x5f4e68: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_5f4e6c:
    // 0x5f4e6c: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x5f4e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4e70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4e74: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5f4e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5f4e78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f4e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f4e7c: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F4E7Cu;
    {
        const bool branch_taken_0x5f4e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5f4e7c) {
            ctx->pc = 0x5F4ED8u;
            goto label_5f4ed8;
        }
    }
    ctx->pc = 0x5F4E84u;
    // 0x5f4e84: 0xc17cd70  jal         func_5F35C0
    ctx->pc = 0x5F4E84u;
    SET_GPR_U32(ctx, 31, 0x5F4E8Cu);
    ctx->pc = 0x5F4E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4E84u;
    // 0x5f4e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F35C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F35C0u, 0x5F4E84u, 0x5F4E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E8Cu;
label_5f4e8c:
    // 0x5f4e8c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F4E8Cu;
    {
        const bool branch_taken_0x5f4e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4e8c) {
            ctx->pc = 0x5F4ED8u;
            goto label_5f4ed8;
        }
    }
    ctx->pc = 0x5F4E94u;
    // 0x5f4e94: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4E94u;
    SET_GPR_U32(ctx, 31, 0x5F4E9Cu);
    ctx->pc = 0x5F4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4E94u;
    // 0x5f4e98: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4E94u, 0x5F4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E9Cu;
label_5f4e9c:
    // 0x5f4e9c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f4e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4ea0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4ea4: 0x24c67290  addiu       $a2, $a2, 0x7290
    ctx->pc = 0x5f4ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29328));
    // 0x5f4ea8: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4EA8u;
    SET_GPR_U32(ctx, 31, 0x5F4EB0u);
    ctx->pc = 0x5F4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EA8u;
    // 0x5f4eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4EA8u, 0x5F4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EB0u;
label_5f4eb0:
    // 0x5f4eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4eb4: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4EB4u;
    SET_GPR_U32(ctx, 31, 0x5F4EBCu);
    ctx->pc = 0x5F4EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EB4u;
    // 0x5f4eb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4EB4u, 0x5F4EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EBCu;
label_5f4ebc:
    // 0x5f4ebc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4ec0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4ec4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4ec8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4EC8u;
    SET_GPR_U32(ctx, 31, 0x5F4ED0u);
    ctx->pc = 0x5F4ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EC8u;
    // 0x5f4ecc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4EC8u, 0x5F4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4ED0u;
label_5f4ed0:
    // 0x5f4ed0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F4ED0u;
    {
        const bool branch_taken_0x5f4ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4ED0u;
        // 0x5f4ed4: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4ed0) {
            ctx->pc = 0x5F4F18u;
            goto label_5f4f18;
        }
    }
    ctx->pc = 0x5F4ED8u;
label_5f4ed8:
    // 0x5f4ed8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4ED8u;
    SET_GPR_U32(ctx, 31, 0x5F4EE0u);
    ctx->pc = 0x5F4EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4ED8u;
    // 0x5f4edc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4ED8u, 0x5F4EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EE0u;
label_5f4ee0:
    // 0x5f4ee0: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5f4ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5f4ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4ee8: 0x24c6eae0  addiu       $a2, $a2, -0x1520
    ctx->pc = 0x5f4ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961888));
    // 0x5f4eec: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4EECu;
    SET_GPR_U32(ctx, 31, 0x5F4EF4u);
    ctx->pc = 0x5F4EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EECu;
    // 0x5f4ef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4EECu, 0x5F4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EF4u;
label_5f4ef4:
    // 0x5f4ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4ef8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4EF8u;
    SET_GPR_U32(ctx, 31, 0x5F4F00u);
    ctx->pc = 0x5F4EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EF8u;
    // 0x5f4efc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4EF8u, 0x5F4F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F00u;
label_5f4f00:
    // 0x5f4f00: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4f04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4f08: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4f0c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4F0Cu;
    SET_GPR_U32(ctx, 31, 0x5F4F14u);
    ctx->pc = 0x5F4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F0Cu;
    // 0x5f4f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4F0Cu, 0x5F4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F14u;
label_5f4f14:
    // 0x5f4f14: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x5f4f14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5f4f18:
    // 0x5f4f18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f4f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4f1c: 0x26350074  addiu       $s5, $s1, 0x74
    ctx->pc = 0x5f4f1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x5f4f20: 0x24160037  addiu       $s6, $zero, 0x37
    ctx->pc = 0x5f4f20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4f24: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5f4f24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4f28: 0x26300078  addiu       $s0, $s1, 0x78
    ctx->pc = 0x5f4f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f4f2c: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x5f4f2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_5f4f30:
    // 0x5f4f30: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x5f4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x5f4f34: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x5f4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x5f4f38: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x5f4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x5f4f3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4F3Cu;
    SET_GPR_U32(ctx, 31, 0x5F4F44u);
    ctx->pc = 0x5F4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F3Cu;
    // 0x5f4f40: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4F3Cu, 0x5F4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F44u;
label_5f4f44:
    // 0x5f4f44: 0x10570005  beq         $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4F44u;
    {
        const bool branch_taken_0x5f4f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5F4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4F44u;
        // 0x5f4f48: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4f44) {
            ctx->pc = 0x5F4F5Cu;
            goto label_5f4f5c;
        }
    }
    ctx->pc = 0x5F4F4Cu;
    // 0x5f4f4c: 0xae16ffcc  sw          $s6, -0x34($s0)
    ctx->pc = 0x5f4f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967244), GPR_U32(ctx, 22));
    // 0x5f4f50: 0xae00ffec  sw          $zero, -0x14($s0)
    ctx->pc = 0x5f4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967276), GPR_U32(ctx, 0));
    // 0x5f4f54: 0xae00ffac  sw          $zero, -0x54($s0)
    ctx->pc = 0x5f4f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967212), GPR_U32(ctx, 0));
    // 0x5f4f58: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5f4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5f4f5c:
    // 0x5f4f5c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5f4f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5f4f60: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5f4f60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5f4f64: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x5f4f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f4f68: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F4F68u;
    {
        const bool branch_taken_0x5f4f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4F68u;
        // 0x5f4f6c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4f68) {
            ctx->pc = 0x5F4F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f4f30;
        }
    }
    ctx->pc = 0x5F4F70u;
    // 0x5f4f70: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4F70u;
    SET_GPR_U32(ctx, 31, 0x5F4F78u);
    ctx->pc = 0x5F4F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F70u;
    // 0x5f4f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4F70u, 0x5F4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F78u;
label_5f4f78:
    // 0x5f4f78: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4F78u;
    SET_GPR_U32(ctx, 31, 0x5F4F80u);
    ctx->pc = 0x5F4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F78u;
    // 0x5f4f7c: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4F78u, 0x5F4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F80u;
label_5f4f80:
    // 0x5f4f80: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5F4F80u;
    {
        const bool branch_taken_0x5f4f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4F80u;
        // 0x5f4f84: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4f80) {
            ctx->pc = 0x5F5010u;
            goto label_5f5010;
        }
    }
    ctx->pc = 0x5F4F88u;
    // 0x5f4f88: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4f8c: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4f90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5f4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5f4f94: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4f98: 0xa22200c5  sb          $v0, 0xC5($s1)
    ctx->pc = 0x5f4f98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f4f9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4fa0: 0xa22300c4  sb          $v1, 0xC4($s1)
    ctx->pc = 0x5f4fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f4fa4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4fa8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5f4fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5f4fac: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x5f4facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5f4fb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4fb4: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f4fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    // 0x5f4fb8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f4fbc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5f4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5f4fc0: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x5f4fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x5f4fc4: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4fc8: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4fcc: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4fd0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4fd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4fd8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4fdc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4fe0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f4fe4: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f4fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4fe8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4fec: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4ff0: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4ff4: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4ff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4ffc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f5000: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f5000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5004: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f5008: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5F5008u;
    {
        const bool branch_taken_0x5f5008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5008u;
        // 0x5f500c: 0xac620078  sw          $v0, 0x78($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5008) {
            ctx->pc = 0x5F50BCu;
            goto label_5f50bc;
        }
    }
    ctx->pc = 0x5F5010u;
label_5f5010:
    // 0x5f5010: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F5010u;
    SET_GPR_U32(ctx, 31, 0x5F5018u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F5010u, 0x5F5018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5018u;
label_5f5018:
    // 0x5f5018: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f5018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f501c: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5F501Cu;
    {
        const bool branch_taken_0x5f501c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F501Cu;
        // 0x5f5020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f501c) {
            ctx->pc = 0x5F50B8u;
            goto label_5f50b8;
        }
    }
    ctx->pc = 0x5F5024u;
    // 0x5f5024: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5f5024u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5028: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5f5028u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f502c: 0x26330078  addiu       $s3, $s1, 0x78
    ctx->pc = 0x5f502cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f5030: 0x26320064  addiu       $s2, $s1, 0x64
    ctx->pc = 0x5f5030u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x5f5034: 0x26300044  addiu       $s0, $s1, 0x44
    ctx->pc = 0x5f5034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_5f5038:
    // 0x5f5038: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f5038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f503c: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f503cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f5040: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f5040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f5044: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5048: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f5048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f504c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5f504cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5f5050: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f5050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f5054: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f5054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f5058: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f5058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f505c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5060: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f5060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f5064: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x5f5064u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x5f5068: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f5068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f506c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f506cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f5070: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x5f5070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f5074: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5078: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f5078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f507c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5f507cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x5f5080: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5f5080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f5084: 0x52830005  beql        $s4, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F5084u;
    {
        const bool branch_taken_0x5f5084 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f5084) {
            ctx->pc = 0x5F5088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5084u;
            // 0x5f5088: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F509Cu;
            goto label_5f509c;
        }
    }
    ctx->pc = 0x5F508Cu;
    // 0x5f508c: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F508Cu;
    SET_GPR_U32(ctx, 31, 0x5F5094u);
    ctx->pc = 0x5F5090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F508Cu;
    // 0x5f5090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F508Cu, 0x5F5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5094u;
label_5f5094:
    // 0x5f5094: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f5094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f5098: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f5098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_5f509c:
    // 0x5f509c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5f509cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5f50a0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f50a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f50a4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5f50a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5f50a8: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x5f50a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5f50ac: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5F50ACu;
    {
        const bool branch_taken_0x5f50ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F50ACu;
        // 0x5f50b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f50ac) {
            ctx->pc = 0x5F5038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5038;
        }
    }
    ctx->pc = 0x5F50B4u;
    // 0x5f50b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f50b8:
    // 0x5f50b8: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f50b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
label_5f50bc:
    // 0x5f50bc: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x5f50bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x5f50c0: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F50C0u;
    SET_GPR_U32(ctx, 31, 0x5F50C8u);
    ctx->pc = 0x5F50C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F50C0u;
    // 0x5f50c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F39E0u, 0x5F50C0u, 0x5F50C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F50C8u;
label_5f50c8:
    // 0x5f50c8: 0x8e230090  lw          $v1, 0x90($s1)
    ctx->pc = 0x5f50c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x5f50cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f50ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f50d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f50d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f50d4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f50d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_5f50d8:
    // 0x5f50d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5f50d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5f50dc:
    // 0x5f50dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5f50dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f50e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5f50e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f50e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5f50e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f50e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5f50e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f50ec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5f50ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f50f0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5f50f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f50f4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5f50f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f50f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f50f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f50fc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5f50fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f5100: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5100u;
        // 0x5f5104: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5108u;
}
