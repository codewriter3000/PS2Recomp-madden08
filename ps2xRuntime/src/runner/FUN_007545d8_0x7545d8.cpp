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

// Function: FUN_007545d8
// Address: 0x7545d8 - 0x7546c4
void FUN_007545d8_0x7545d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007545d8_0x7545d8");
#endif

    switch (ctx->pc) {
        case 0x754614u: goto label_754614;
        default: break;
    }

    ctx->pc = 0x7545d8u;

    // 0x7545d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7545d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7545dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7545dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7545e0: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7545E0u;
    {
        const bool branch_taken_0x7545e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7545E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545E0u;
        // 0x7545e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545e0) {
            ctx->pc = 0x75461Cu;
            goto label_75461c;
        }
    }
    ctx->pc = 0x7545E8u;
    // 0x7545e8: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x7545E8u;
    {
        const bool branch_taken_0x7545e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7545ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545E8u;
        // 0x7545ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545e8) {
            ctx->pc = 0x7546B4u;
            goto label_7546b4;
        }
    }
    ctx->pc = 0x7545F0u;
    // 0x7545f0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7545F0u;
    {
        const bool branch_taken_0x7545f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7545F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545F0u;
        // 0x7545f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545f0) {
            ctx->pc = 0x754608u;
            goto label_754608;
        }
    }
    ctx->pc = 0x7545F8u;
    // 0x7545f8: 0x10a2002d  beq         $a1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7545F8u;
    {
        const bool branch_taken_0x7545f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7545FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545F8u;
        // 0x7545fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545f8) {
            ctx->pc = 0x7546B0u;
            goto label_7546b0;
        }
    }
    ctx->pc = 0x754600u;
    // 0x754600: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x754600u;
    {
        const bool branch_taken_0x754600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754600u;
        // 0x754604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754600) {
            ctx->pc = 0x7546BCu;
            goto label_7546bc;
        }
    }
    ctx->pc = 0x754608u;
label_754608:
    // 0x754608: 0xc48c0028  lwc1        $f12, 0x28($a0)
    ctx->pc = 0x754608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x75460c: 0xc1d5104  jal         func_754410
    ctx->pc = 0x75460Cu;
    SET_GPR_U32(ctx, 31, 0x754614u);
    ctx->pc = 0x754610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75460Cu;
    // 0x754610: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754410u, 0x75460Cu, 0x754614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754614u;
label_754614:
    // 0x754614: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x754614u;
    {
        const bool branch_taken_0x754614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754614u;
        // 0x754618: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754614) {
            ctx->pc = 0x7546B8u;
            goto label_7546b8;
        }
    }
    ctx->pc = 0x75461Cu;
label_75461c:
    // 0x75461c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x75461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x754620: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754620u;
    {
        const bool branch_taken_0x754620 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754620u;
        // 0x754624: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754620) {
            ctx->pc = 0x75463Cu;
            goto label_75463c;
        }
    }
    ctx->pc = 0x754628u;
    // 0x754628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75462c: 0x0  nop
    ctx->pc = 0x75462cu;
    // NOP
    // 0x754630: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754634: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x754634u;
    {
        const bool branch_taken_0x754634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754634u;
        // 0x754638: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754634) {
            ctx->pc = 0x754658u;
            goto label_754658;
        }
    }
    ctx->pc = 0x75463Cu;
label_75463c:
    // 0x75463c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x75463cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754640: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754648: 0x0  nop
    ctx->pc = 0x754648u;
    // NOP
    // 0x75464c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75464cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754650: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754650u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x754654: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754658:
    // 0x754658: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754658u;
    {
        const bool branch_taken_0x754658 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x75465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754658u;
        // 0x75465c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754658) {
            ctx->pc = 0x754674u;
            goto label_754674;
        }
    }
    ctx->pc = 0x754660u;
    // 0x754660: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754664: 0x0  nop
    ctx->pc = 0x754664u;
    // NOP
    // 0x754668: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75466c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x75466Cu;
    {
        const bool branch_taken_0x75466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75466c) {
            ctx->pc = 0x75468Cu;
            goto label_75468c;
        }
    }
    ctx->pc = 0x754674u;
label_754674:
    // 0x754674: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754678: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75467c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x75467cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754680: 0x0  nop
    ctx->pc = 0x754680u;
    // NOP
    // 0x754684: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754688: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754688u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_75468c:
    // 0x75468c: 0x0  nop
    ctx->pc = 0x75468cu;
    // NOP
    // 0x754690: 0x0  nop
    ctx->pc = 0x754690u;
    // NOP
    // 0x754694: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754694u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x754698: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75469c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75469cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7546a0: 0x0  nop
    ctx->pc = 0x7546a0u;
    // NOP
    // 0x7546a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7546a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7546a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7546A8u;
    {
        const bool branch_taken_0x7546a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7546ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546A8u;
        // 0x7546ac: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7546a8) {
            ctx->pc = 0x7546B4u;
            goto label_7546b4;
        }
    }
    ctx->pc = 0x7546B0u;
label_7546b0:
    // 0x7546b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7546b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_7546b4:
    // 0x7546b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7546b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7546b8:
    // 0x7546b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7546b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7546bc:
    // 0x7546bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7546BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7546C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546BCu;
        // 0x7546c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7546BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7546C4u;
}
