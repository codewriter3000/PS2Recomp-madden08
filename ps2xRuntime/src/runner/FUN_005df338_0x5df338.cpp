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

// Function: FUN_005df338
// Address: 0x5df338 - 0x5df418
void FUN_005df338_0x5df338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df338_0x5df338");
#endif

    switch (ctx->pc) {
        case 0x5df34cu: goto label_5df34c;
        case 0x5df360u: goto label_5df360;
        case 0x5df390u: goto label_5df390;
        case 0x5df3a0u: goto label_5df3a0;
        case 0x5df3acu: goto label_5df3ac;
        case 0x5df408u: goto label_5df408;
        default: break;
    }

    ctx->pc = 0x5df338u;

    // 0x5df338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5df338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5df33c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5df33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5df340: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5df340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5df344: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DF344u;
    SET_GPR_U32(ctx, 31, 0x5DF34Cu);
    ctx->pc = 0x5DF348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF344u;
    // 0x5df348: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DF344u, 0x5DF34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF34Cu;
label_5df34c:
    // 0x5df34c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5df34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5df350: 0x5443002e  bnel        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5DF350u;
    {
        const bool branch_taken_0x5df350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5df350) {
            ctx->pc = 0x5DF354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DF350u;
            // 0x5df354: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DF40Cu;
            goto label_5df40c;
        }
    }
    ctx->pc = 0x5DF358u;
    // 0x5df358: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5DF358u;
    SET_GPR_U32(ctx, 31, 0x5DF360u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5DF358u, 0x5DF360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF360u;
label_5df360:
    // 0x5df360: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5df360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5df364: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5DF364u;
    {
        const bool branch_taken_0x5df364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF364u;
        // 0x5df368: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df364) {
            ctx->pc = 0x5DF408u;
            goto label_5df408;
        }
    }
    ctx->pc = 0x5DF36Cu;
    // 0x5df36c: 0x3c0145ea  lui         $at, 0x45EA
    ctx->pc = 0x5df36cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17898 << 16));
    // 0x5df370: 0x34216000  ori         $at, $at, 0x6000
    ctx->pc = 0x5df370u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24576);
    // 0x5df374: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5df374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5df378: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x5df378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x5df37c: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x5df37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x5df380: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df384: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5df384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5df388: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DF388u;
    SET_GPR_U32(ctx, 31, 0x5DF390u);
    ctx->pc = 0x5DF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF388u;
    // 0x5df38c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DF388u, 0x5DF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF390u;
label_5df390:
    // 0x5df390: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5df390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5df394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df398: 0xc176d52  jal         func_5DB548
    ctx->pc = 0x5DF398u;
    SET_GPR_U32(ctx, 31, 0x5DF3A0u);
    ctx->pc = 0x5DF39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF398u;
    // 0x5df39c: 0x24062710  addiu       $a2, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB548u, 0x5DF398u, 0x5DF3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF3A0u;
label_5df3a0:
    // 0x5df3a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df3a4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DF3A4u;
    SET_GPR_U32(ctx, 31, 0x5DF3ACu);
    ctx->pc = 0x5DF3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF3A4u;
    // 0x5df3a8: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DF3A4u, 0x5DF3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF3ACu;
label_5df3ac:
    // 0x5df3ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF3ACu;
    {
        const bool branch_taken_0x5df3ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF3ACu;
        // 0x5df3b0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df3ac) {
            ctx->pc = 0x5DF3C8u;
            goto label_5df3c8;
        }
    }
    ctx->pc = 0x5DF3B4u;
    // 0x5df3b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5df3b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5df3b8: 0x0  nop
    ctx->pc = 0x5df3b8u;
    // NOP
    // 0x5df3bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5df3bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5df3c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DF3C0u;
    {
        const bool branch_taken_0x5df3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5df3c0) {
            ctx->pc = 0x5DF3E4u;
            goto label_5df3e4;
        }
    }
    ctx->pc = 0x5DF3C8u;
label_5df3c8:
    // 0x5df3c8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5df3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5df3cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5df3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5df3d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5df3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5df3d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5df3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5df3d8: 0x0  nop
    ctx->pc = 0x5df3d8u;
    // NOP
    // 0x5df3dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5df3dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5df3e0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5df3e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5df3e4:
    // 0x5df3e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5df3e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df3e8: 0x0  nop
    ctx->pc = 0x5df3e8u;
    // NOP
    // 0x5df3ec: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF3ECu;
    {
        const bool branch_taken_0x5df3ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF3ECu;
        // 0x5df3f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df3ec) {
            ctx->pc = 0x5DF408u;
            goto label_5df408;
        }
    }
    ctx->pc = 0x5DF3F4u;
    // 0x5df3f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5df3f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5df3f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df3f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df3fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5df3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df400: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DF400u;
    SET_GPR_U32(ctx, 31, 0x5DF408u);
    ctx->pc = 0x5DF404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF400u;
    // 0x5df404: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DF400u, 0x5DF408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF408u;
label_5df408:
    // 0x5df408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5df408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5df40c:
    // 0x5df40c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5df40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5df410: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF410u;
        // 0x5df414: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF418u;
}
