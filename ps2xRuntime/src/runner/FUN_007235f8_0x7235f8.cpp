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

// Function: FUN_007235f8
// Address: 0x7235f8 - 0x723710
void FUN_007235f8_0x7235f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007235f8_0x7235f8");
#endif

    switch (ctx->pc) {
        case 0x723618u: goto label_723618;
        case 0x723634u: goto label_723634;
        case 0x723678u: goto label_723678;
        case 0x7236b4u: goto label_7236b4;
        default: break;
    }

    ctx->pc = 0x7235f8u;

    // 0x7235f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7235f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7235fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7235fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x723600: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x723600u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x723604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x723604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x723608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72360c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x72360cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x723610: 0xc187750  jal         func_61DD40
    ctx->pc = 0x723610u;
    SET_GPR_U32(ctx, 31, 0x723618u);
    ctx->pc = 0x723614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723610u;
    // 0x723614: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x723610u, 0x723618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723618u;
label_723618:
    // 0x723618: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x723618u;
    {
        const bool branch_taken_0x723618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x723618) {
            ctx->pc = 0x72362Cu;
            goto label_72362c;
        }
    }
    ctx->pc = 0x723620u;
    // 0x723620: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x723620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x723624: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x723624u;
    {
        const bool branch_taken_0x723624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723624u;
        // 0x723628: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723624) {
            ctx->pc = 0x7236F4u;
            goto label_7236f4;
        }
    }
    ctx->pc = 0x72362Cu;
label_72362c:
    // 0x72362c: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x72362Cu;
    SET_GPR_U32(ctx, 31, 0x723634u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x72362Cu, 0x723634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723634u;
label_723634:
    // 0x723634: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x723634u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x723638: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x723638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72363c: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x72363cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x723640: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x723640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x723644: 0x4615a036  c.le.s      $f20, $f21
    ctx->pc = 0x723644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723648: 0x0  nop
    ctx->pc = 0x723648u;
    // NOP
    // 0x72364c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x72364Cu;
    {
        const bool branch_taken_0x72364c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x723650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72364Cu;
        // 0x723650: 0x46000045  abs.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72364c) {
            ctx->pc = 0x723690u;
            goto label_723690;
        }
    }
    ctx->pc = 0x723654u;
    // 0x723654: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x723654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x723658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72365c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x72365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x723660: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x723660u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723664: 0x0  nop
    ctx->pc = 0x723664u;
    // NOP
    // 0x723668: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x723668u;
    {
        const bool branch_taken_0x723668 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723668u;
        // 0x72366c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723668) {
            ctx->pc = 0x7236CCu;
            goto label_7236cc;
        }
    }
    ctx->pc = 0x723670u;
    // 0x723670: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x723670u;
    SET_GPR_U32(ctx, 31, 0x723678u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x723670u, 0x723678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723678u;
label_723678:
    // 0x723678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x723678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72367c: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x72367Cu;
    {
        const bool branch_taken_0x72367c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x72367c) {
            ctx->pc = 0x723680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72367Cu;
            // 0x723680: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7236D0u;
            goto label_7236d0;
        }
    }
    ctx->pc = 0x723684u;
    // 0x723684: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x723684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x723688: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x723688u;
    {
        const bool branch_taken_0x723688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723688u;
        // 0x72368c: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723688) {
            ctx->pc = 0x7236C8u;
            goto label_7236c8;
        }
    }
    ctx->pc = 0x723690u;
label_723690:
    // 0x723690: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x723690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x723694: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x723698: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x723698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x72369c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72369cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7236a0: 0x0  nop
    ctx->pc = 0x7236a0u;
    // NOP
    // 0x7236a4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x7236A4u;
    {
        const bool branch_taken_0x7236a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7236A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7236A4u;
        // 0x7236a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7236a4) {
            ctx->pc = 0x7236CCu;
            goto label_7236cc;
        }
    }
    ctx->pc = 0x7236ACu;
    // 0x7236ac: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x7236ACu;
    SET_GPR_U32(ctx, 31, 0x7236B4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7236ACu, 0x7236B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7236B4u;
label_7236b4:
    // 0x7236b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7236b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7236b8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7236B8u;
    {
        const bool branch_taken_0x7236b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7236b8) {
            ctx->pc = 0x7236BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7236B8u;
            // 0x7236bc: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7236D0u;
            goto label_7236d0;
        }
    }
    ctx->pc = 0x7236C0u;
    // 0x7236c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7236c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7236c4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x7236c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_7236c8:
    // 0x7236c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7236c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7236cc:
    // 0x7236cc: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x7236ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
label_7236d0:
    // 0x7236d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7236d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7236d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7236d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7236d8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7236d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7236dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7236dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7236e0: 0x0  nop
    ctx->pc = 0x7236e0u;
    // NOP
    // 0x7236e4: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x7236E4u;
    {
        const bool branch_taken_0x7236e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7236e4) {
            ctx->pc = 0x7236E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7236E4u;
            // 0x7236e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7236FCu;
            goto label_7236fc;
        }
    }
    ctx->pc = 0x7236ECu;
    // 0x7236ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7236ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7236f0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x7236f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_7236f4:
    // 0x7236f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7236f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7236f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7236f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7236fc:
    // 0x7236fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7236fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x723700: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x723700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x723704: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x723704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x723708: 0x3e00008  jr          $ra
    ctx->pc = 0x723708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723708u;
        // 0x72370c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x723710u;
}
