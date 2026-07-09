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

// Function: sub_00595368
// Address: 0x595368 - 0x5953d8
void sub_00595368_0x595368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595368_0x595368");
#endif

    switch (ctx->pc) {
        case 0x59539cu: goto label_59539c;
        case 0x5953acu: goto label_5953ac;
        case 0x5953b4u: goto label_5953b4;
        case 0x5953bcu: goto label_5953bc;
        default: break;
    }

    ctx->pc = 0x595368u;

    // 0x595368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x595368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59536c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59536cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x595370: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595374: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x595374u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x595378: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x595378u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x59537c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x59537cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595380: 0x0  nop
    ctx->pc = 0x595380u;
    // NOP
    // 0x595384: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x595384u;
    {
        const bool branch_taken_0x595384 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x595388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595384u;
        // 0x595388: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595384) {
            ctx->pc = 0x5953A4u;
            goto label_5953a4;
        }
    }
    ctx->pc = 0x59538Cu;
    // 0x59538c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59538cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x595390: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x595390u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x595394: 0xc1f3c7c  jal         func_7CF1F0
    ctx->pc = 0x595394u;
    SET_GPR_U32(ctx, 31, 0x59539Cu);
    ctx->pc = 0x7CF1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF1F0u, 0x595394u, 0x59539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59539Cu;
label_59539c:
    // 0x59539c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x59539Cu;
    {
        const bool branch_taken_0x59539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59539c) {
            ctx->pc = 0x5953ACu;
            goto label_5953ac;
        }
    }
    ctx->pc = 0x5953A4u;
label_5953a4:
    // 0x5953a4: 0xc1f3c7c  jal         func_7CF1F0
    ctx->pc = 0x5953A4u;
    SET_GPR_U32(ctx, 31, 0x5953ACu);
    ctx->pc = 0x5953A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5953A4u;
    // 0x5953a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF1F0u, 0x5953A4u, 0x5953ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5953ACu;
label_5953ac:
    // 0x5953ac: 0xc1d87a8  jal         func_761EA0
    ctx->pc = 0x5953ACu;
    SET_GPR_U32(ctx, 31, 0x5953B4u);
    ctx->pc = 0x5953B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5953ACu;
    // 0x5953b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x761EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761EA0u, 0x5953ACu, 0x5953B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5953B4u;
label_5953b4:
    // 0x5953b4: 0xc165586  jal         func_595618
    ctx->pc = 0x5953B4u;
    SET_GPR_U32(ctx, 31, 0x5953BCu);
    ctx->pc = 0x595618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595618u, 0x5953B4u, 0x5953BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5953BCu;
label_5953bc:
    // 0x5953bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5953bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5953c0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5953c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5953c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5953C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5953C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5953C4u;
        // 0x5953c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5953C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5953CCu;
    // 0x5953cc: 0x0  nop
    ctx->pc = 0x5953ccu;
    // NOP
    // 0x5953d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x5953d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x5953d4: 0x0  nop
    ctx->pc = 0x5953d4u;
    // NOP
}
