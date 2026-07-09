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

// Function: FUN_0042c648
// Address: 0x42c648 - 0x42c700
void FUN_0042c648_0x42c648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042c648_0x42c648");
#endif

    switch (ctx->pc) {
        case 0x42c67cu: goto label_42c67c;
        case 0x42c684u: goto label_42c684;
        case 0x42c6a0u: goto label_42c6a0;
        case 0x42c6b4u: goto label_42c6b4;
        case 0x42c6e8u: goto label_42c6e8;
        default: break;
    }

    ctx->pc = 0x42c648u;

    // 0x42c648: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42c648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42c64c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x42c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x42c650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42c654: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42c658: 0x24707fd8  addiu       $s0, $v1, 0x7FD8
    ctx->pc = 0x42c658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32728));
    // 0x42c65c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x42c65cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x42c660: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x42c660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c668: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x42c668u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887FDDu));
    // 0x42c66c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x42C66Cu;
    {
        const bool branch_taken_0x42c66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C66Cu;
        // 0x42c670: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c66c) {
            ctx->pc = 0x42C6BCu;
            goto label_42c6bc;
        }
    }
    ctx->pc = 0x42C674u;
    // 0x42c674: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42C674u;
    SET_GPR_U32(ctx, 31, 0x42C67Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42C674u, 0x42C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C67Cu;
label_42c67c:
    // 0x42c67c: 0xc151454  jal         func_545150
    ctx->pc = 0x42C67Cu;
    SET_GPR_U32(ctx, 31, 0x42C684u);
    ctx->pc = 0x42C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C67Cu;
    // 0x42c680: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42C67Cu, 0x42C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C684u;
label_42c684:
    // 0x42c684: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x42c684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x42c688: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x42c688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x42c68c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x42c68cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x42c690: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x42C690u;
    {
        const bool branch_taken_0x42c690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C690u;
        // 0x42c694: 0x26237fd8  addiu       $v1, $s1, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c690) {
            ctx->pc = 0x42C6C0u;
            goto label_42c6c0;
        }
    }
    ctx->pc = 0x42C698u;
    // 0x42c698: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42C698u;
    SET_GPR_U32(ctx, 31, 0x42C6A0u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42C698u, 0x42C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C6A0u;
label_42c6a0:
    // 0x42c6a0: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x42c6a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x42c6a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42C6A4u;
    {
        const bool branch_taken_0x42c6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C6A4u;
        // 0x42c6a8: 0x26237fd8  addiu       $v1, $s1, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c6a4) {
            ctx->pc = 0x42C6C0u;
            goto label_42c6c0;
        }
    }
    ctx->pc = 0x42C6ACu;
    // 0x42c6ac: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42C6ACu;
    SET_GPR_U32(ctx, 31, 0x42C6B4u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42C6ACu, 0x42C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C6B4u;
label_42c6b4:
    // 0x42c6b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c6b8: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x42c6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
label_42c6bc:
    // 0x42c6bc: 0x26237fd8  addiu       $v1, $s1, 0x7FD8
    ctx->pc = 0x42c6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32728));
label_42c6c0:
    // 0x42c6c0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42c6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42c6c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42c6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42c6c8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x42c6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c6cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42c6ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42c6d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42c6d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c6d4: 0x0  nop
    ctx->pc = 0x42c6d4u;
    // NOP
    // 0x42c6d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42C6D8u;
    {
        const bool branch_taken_0x42c6d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C6D8u;
        // 0x42c6dc: 0xe4600014  swc1        $f0, 0x14($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c6d8) {
            ctx->pc = 0x42C6E8u;
            goto label_42c6e8;
        }
    }
    ctx->pc = 0x42C6E0u;
    // 0x42c6e0: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42C6E0u;
    SET_GPR_U32(ctx, 31, 0x42C6E8u);
    ctx->pc = 0x42C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C6E0u;
    // 0x42c6e4: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42C6E0u, 0x42C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C6E8u;
label_42c6e8:
    // 0x42c6e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42c6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42c6ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42c6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42c6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c6f4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x42c6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42c6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x42C6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C6F8u;
        // 0x42c6fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C700u;
}
