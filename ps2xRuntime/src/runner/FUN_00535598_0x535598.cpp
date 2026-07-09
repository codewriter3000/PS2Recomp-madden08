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

// Function: FUN_00535598
// Address: 0x535598 - 0x535688
void FUN_00535598_0x535598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00535598_0x535598");
#endif

    switch (ctx->pc) {
        case 0x5355c4u: goto label_5355c4;
        default: break;
    }

    ctx->pc = 0x535598u;

    // 0x535598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x535598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53559c: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x53559cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x5355a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5355a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5355a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5355a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5355a8: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x5355a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5355ac: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5355acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5355b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5355b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5355b4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5355b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5355b8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5355b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5355bc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5355BCu;
    SET_GPR_U32(ctx, 31, 0x5355C4u);
    ctx->pc = 0x5355C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5355BCu;
    // 0x5355c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5355BCu, 0x5355C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5355C4u;
label_5355c4:
    // 0x5355c4: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x5355c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x5355c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5355c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5355cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5355CCu;
    {
        const bool branch_taken_0x5355cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5355D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5355CCu;
        // 0x5355d0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5355cc) {
            ctx->pc = 0x5355E8u;
            goto label_5355e8;
        }
    }
    ctx->pc = 0x5355D4u;
    // 0x5355d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5355d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5355d8: 0x0  nop
    ctx->pc = 0x5355d8u;
    // NOP
    // 0x5355dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5355dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5355e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5355E0u;
    {
        const bool branch_taken_0x5355e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5355e0) {
            ctx->pc = 0x535600u;
            goto label_535600;
        }
    }
    ctx->pc = 0x5355E8u;
label_5355e8:
    // 0x5355e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5355e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5355ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5355ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5355f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5355f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5355f4: 0x0  nop
    ctx->pc = 0x5355f4u;
    // NOP
    // 0x5355f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5355f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5355fc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5355fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_535600:
    // 0x535600: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x535600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x535604: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x535604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x535608: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53560c: 0x92020fbc  lbu         $v0, 0xFBC($s0)
    ctx->pc = 0x53560cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4028)));
    // 0x535610: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x535610u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x535614: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x535614u;
    {
        const bool branch_taken_0x535614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x535618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535614u;
        // 0x535618: 0x4600a040  add.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535614) {
            ctx->pc = 0x53566Cu;
            goto label_53566c;
        }
    }
    ctx->pc = 0x53561Cu;
    // 0x53561c: 0xc6020fac  lwc1        $f2, 0xFAC($s0)
    ctx->pc = 0x53561cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x535620: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x535620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x535624: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x535624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x535628: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x535628u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x53562c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x53562cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x535630: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x535630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535634: 0x0  nop
    ctx->pc = 0x535634u;
    // NOP
    // 0x535638: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x535638u;
    {
        const bool branch_taken_0x535638 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535638) {
            ctx->pc = 0x53563Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535638u;
            // 0x53563c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535670u;
            goto label_535670;
        }
    }
    ctx->pc = 0x535640u;
    // 0x535640: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x535640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535644: 0x0  nop
    ctx->pc = 0x535644u;
    // NOP
    // 0x535648: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x535648u;
    {
        const bool branch_taken_0x535648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535648) {
            ctx->pc = 0x53564Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535648u;
            // 0x53564c: 0x46031041  sub.s       $f1, $f2, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x535654u;
            goto label_535654;
        }
    }
    ctx->pc = 0x535650u;
    // 0x535650: 0x46031040  add.s       $f1, $f2, $f3
    ctx->pc = 0x535650u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_535654:
    // 0x535654: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x535654u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535658: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x535658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x53565c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53565cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535660: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x535660u;
    {
        const bool branch_taken_0x535660 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x535660) {
            ctx->pc = 0x535664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535660u;
            // 0x535664: 0x46150829  min.s       $f0, $f1, $f21 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[1], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x535668u;
            goto label_535668;
        }
    }
    ctx->pc = 0x535668u;
label_535668:
    // 0x535668: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x535668u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_53566c:
    // 0x53566c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53566cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_535670:
    // 0x535670: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x535670u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x535674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x535674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x535678: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x535678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x53567c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x53567cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x535680: 0x3e00008  jr          $ra
    ctx->pc = 0x535680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535680u;
        // 0x535684: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x535688u;
}
