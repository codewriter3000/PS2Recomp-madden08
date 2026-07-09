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

// Function: FUN_005dd680
// Address: 0x5dd680 - 0x5dd790
void FUN_005dd680_0x5dd680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dd680_0x5dd680");
#endif

    switch (ctx->pc) {
        case 0x5dd6dcu: goto label_5dd6dc;
        case 0x5dd6ecu: goto label_5dd6ec;
        case 0x5dd6f4u: goto label_5dd6f4;
        case 0x5dd72cu: goto label_5dd72c;
        case 0x5dd73cu: goto label_5dd73c;
        default: break;
    }

    ctx->pc = 0x5dd680u;

    // 0x5dd680: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5dd680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5dd684: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5dd684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5dd688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5dd688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5dd68c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dd68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd690: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5dd690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5dd694: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5dd694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd698: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5dd698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5dd69c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5dd69cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dd6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dd6a4: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5DD6A4u;
    {
        const bool branch_taken_0x5dd6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD6A4u;
        // 0x5dd6a8: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd6a4) {
            ctx->pc = 0x5DD76Cu;
            goto label_5dd76c;
        }
    }
    ctx->pc = 0x5DD6ACu;
    // 0x5dd6ac: 0x1240002f  beqz        $s2, . + 4 + (0x2F << 2)
    ctx->pc = 0x5DD6ACu;
    {
        const bool branch_taken_0x5dd6ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD6ACu;
        // 0x5dd6b0: 0x26110238  addiu       $s1, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd6ac) {
            ctx->pc = 0x5DD76Cu;
            goto label_5dd76c;
        }
    }
    ctx->pc = 0x5DD6B4u;
    // 0x5dd6b4: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5DD6B4u;
    {
        const bool branch_taken_0x5dd6b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD6B4u;
        // 0x5dd6b8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd6b4) {
            ctx->pc = 0x5DD770u;
            goto label_5dd770;
        }
    }
    ctx->pc = 0x5DD6BCu;
    // 0x5dd6bc: 0x92020238  lbu         $v0, 0x238($s0)
    ctx->pc = 0x5dd6bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x5dd6c0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5DD6C0u;
    {
        const bool branch_taken_0x5dd6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD6C0u;
        // 0x5dd6c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd6c0) {
            ctx->pc = 0x5DD770u;
            goto label_5dd770;
        }
    }
    ctx->pc = 0x5DD6C8u;
    // 0x5dd6c8: 0x92220035  lbu         $v0, 0x35($s1)
    ctx->pc = 0x5dd6c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x5dd6cc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5DD6CCu;
    {
        const bool branch_taken_0x5dd6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD6CCu;
        // 0x5dd6d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd6cc) {
            ctx->pc = 0x5DD770u;
            goto label_5dd770;
        }
    }
    ctx->pc = 0x5DD6D4u;
    // 0x5dd6d4: 0xc177420  jal         func_5DD080
    ctx->pc = 0x5DD6D4u;
    SET_GPR_U32(ctx, 31, 0x5DD6DCu);
    ctx->pc = 0x5DD6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD6D4u;
    // 0x5dd6d8: 0x92240036  lbu         $a0, 0x36($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD080u, 0x5DD6D4u, 0x5DD6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD6DCu;
label_5dd6dc:
    // 0x5dd6dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5dd6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd6e0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5dd6e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5dd6e4: 0xc17744c  jal         func_5DD130
    ctx->pc = 0x5DD6E4u;
    SET_GPR_U32(ctx, 31, 0x5DD6ECu);
    ctx->pc = 0x5DD6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD6E4u;
    // 0x5dd6e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD130u, 0x5DD6E4u, 0x5DD6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD6ECu;
label_5dd6ec:
    // 0x5dd6ec: 0xc177436  jal         func_5DD0D8
    ctx->pc = 0x5DD6ECu;
    SET_GPR_U32(ctx, 31, 0x5DD6F4u);
    ctx->pc = 0x5DD6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD6ECu;
    // 0x5dd6f0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD0D8u, 0x5DD6ECu, 0x5DD6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD6F4u;
label_5dd6f4:
    // 0x5dd6f4: 0x3c013727  lui         $at, 0x3727
    ctx->pc = 0x5dd6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14119 << 16));
    // 0x5dd6f8: 0x3421c5ac  ori         $at, $at, 0xC5AC
    ctx->pc = 0x5dd6f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50604);
    // 0x5dd6fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dd6fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dd700: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5dd700u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5dd704: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x5dd704u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd708: 0x0  nop
    ctx->pc = 0x5dd708u;
    // NOP
    // 0x5dd70c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5DD70Cu;
    {
        const bool branch_taken_0x5dd70c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd70c) {
            ctx->pc = 0x5DD710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD70Cu;
            // 0x5dd710: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD724u;
            goto label_5dd724;
        }
    }
    ctx->pc = 0x5DD714u;
    // 0x5dd714: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5dd714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5dd718: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd71c: 0x0  nop
    ctx->pc = 0x5dd71cu;
    // NOP
    // 0x5dd720: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x5dd720u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_5dd724:
    // 0x5dd724: 0xc176d0c  jal         func_5DB430
    ctx->pc = 0x5DD724u;
    SET_GPR_U32(ctx, 31, 0x5DD72Cu);
    ctx->pc = 0x5DD728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD724u;
    // 0x5dd728: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB430u, 0x5DD724u, 0x5DD72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD72Cu;
label_5dd72c:
    // 0x5dd72c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5dd72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5dd730: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5dd730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5dd734: 0xc176d10  jal         func_5DB440
    ctx->pc = 0x5DD734u;
    SET_GPR_U32(ctx, 31, 0x5DD73Cu);
    ctx->pc = 0x5DD738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD734u;
    // 0x5dd738: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB440u, 0x5DD734u, 0x5DD73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD73Cu;
label_5dd73c:
    // 0x5dd73c: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x5dd73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x5dd740: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x5dd740u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x5dd744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd748: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5dd748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5dd74c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5dd74cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd750: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5dd750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5dd754: 0xc6220020  lwc1        $f2, 0x20($s1)
    ctx->pc = 0x5dd754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dd758: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5dd758u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5dd75c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5dd75cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd760: 0x0  nop
    ctx->pc = 0x5dd760u;
    // NOP
    // 0x5dd764: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DD764u;
    {
        const bool branch_taken_0x5dd764 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd764) {
            ctx->pc = 0x5DD768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD764u;
            // 0x5dd768: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD76Cu;
            goto label_5dd76c;
        }
    }
    ctx->pc = 0x5DD76Cu;
label_5dd76c:
    // 0x5dd76c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5dd76cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5dd770:
    // 0x5dd770: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5dd770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dd774: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5dd774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dd778: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5dd778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dd77c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5dd77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dd780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dd780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dd784: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5dd784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dd788: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD788u;
        // 0x5dd78c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD790u;
}
