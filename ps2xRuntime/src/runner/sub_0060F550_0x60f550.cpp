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

// Function: sub_0060F550
// Address: 0x60f550 - 0x60f660
void sub_0060F550_0x60f550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060F550_0x60f550");
#endif

    switch (ctx->pc) {
        case 0x60f584u: goto label_60f584;
        case 0x60f58cu: goto label_60f58c;
        case 0x60f598u: goto label_60f598;
        case 0x60f5a8u: goto label_60f5a8;
        case 0x60f5b8u: goto label_60f5b8;
        case 0x60f5c4u: goto label_60f5c4;
        case 0x60f5d4u: goto label_60f5d4;
        case 0x60f5dcu: goto label_60f5dc;
        case 0x60f5e8u: goto label_60f5e8;
        default: break;
    }

    ctx->pc = 0x60f550u;

    // 0x60f550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x60f550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x60f554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x60f554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x60f558: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x60f558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f55c: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x60f55cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x60f560: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x60f560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f564: 0xe7b70048  swc1        $f23, 0x48($sp)
    ctx->pc = 0x60f564u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x60f568: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x60f568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f56c: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x60f56cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x60f570: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x60f570u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x60f574: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60f574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60f578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60f57c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x60F57Cu;
    SET_GPR_U32(ctx, 31, 0x60F584u);
    ctx->pc = 0x60F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F57Cu;
    // 0x60f580: 0x46006586  mov.s       $f22, $f12 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x60F57Cu, 0x60F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F584u;
label_60f584:
    // 0x60f584: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60F584u;
    SET_GPR_U32(ctx, 31, 0x60F58Cu);
    ctx->pc = 0x60F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F584u;
    // 0x60f588: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60F584u, 0x60F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F58Cu;
label_60f58c:
    // 0x60f58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60f58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f590: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60F590u;
    SET_GPR_U32(ctx, 31, 0x60F598u);
    ctx->pc = 0x60F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F590u;
    // 0x60f594: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60F590u, 0x60F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F598u;
label_60f598:
    // 0x60f598: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x60f598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x60f59c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x60f59cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x60f5a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60F5A0u;
    SET_GPR_U32(ctx, 31, 0x60F5A8u);
    ctx->pc = 0x60F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F5A0u;
    // 0x60f5a4: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60F5A0u, 0x60F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F5A8u;
label_60f5a8:
    // 0x60f5a8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x60f5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60f5ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60f5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f5b0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60F5B0u;
    SET_GPR_U32(ctx, 31, 0x60F5B8u);
    ctx->pc = 0x60F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F5B0u;
    // 0x60f5b4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60F5B0u, 0x60F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F5B8u;
label_60f5b8:
    // 0x60f5b8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x60f5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x60f5bc: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x60F5BCu;
    SET_GPR_U32(ctx, 31, 0x60F5C4u);
    ctx->pc = 0x60F5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F5BCu;
    // 0x60f5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x60F5BCu, 0x60F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F5C4u;
label_60f5c4:
    // 0x60f5c4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x60f5c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x60f5c8: 0x46160303  div.s       $f12, $f0, $f22
    ctx->pc = 0x60f5c8u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[22];
    // 0x60f5cc: 0xc1f0eca  jal         func_7C3B28
    ctx->pc = 0x60F5CCu;
    SET_GPR_U32(ctx, 31, 0x60F5D4u);
    ctx->pc = 0x7C3B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B28u, 0x60F5CCu, 0x60F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F5D4u;
label_60f5d4:
    // 0x60f5d4: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x60F5D4u;
    SET_GPR_U32(ctx, 31, 0x60F5DCu);
    ctx->pc = 0x60F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F5D4u;
    // 0x60f5d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x60F5D4u, 0x60F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F5DCu;
label_60f5dc:
    // 0x60f5dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60f5dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60f5e0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x60F5E0u;
    SET_GPR_U32(ctx, 31, 0x60F5E8u);
    ctx->pc = 0x60F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F5E0u;
    // 0x60f5e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x60F5E0u, 0x60F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F5E8u;
label_60f5e8:
    // 0x60f5e8: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x60f5e8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x60f5ec: 0x4614b502  mul.s       $f20, $f22, $f20
    ctx->pc = 0x60f5ecu;
    ctx->f[20] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x60f5f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60f5f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f5f4: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x60f5f4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x60f5f8: 0x0  nop
    ctx->pc = 0x60f5f8u;
    // NOP
    // 0x60f5fc: 0x4614b843  div.s       $f1, $f23, $f20
    ctx->pc = 0x60f5fcu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[23] * 0.0f); } else ctx->f[1] = ctx->f[23] / ctx->f[20];
    // 0x60f600: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60f600u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f604: 0x0  nop
    ctx->pc = 0x60f604u;
    // NOP
    // 0x60f608: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x60F608u;
    {
        const bool branch_taken_0x60f608 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f608) {
            ctx->pc = 0x60F62Cu;
            goto label_60f62c;
        }
    }
    ctx->pc = 0x60F610u;
    // 0x60f610: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x60f610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x60f614: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f618: 0x0  nop
    ctx->pc = 0x60f618u;
    // NOP
    // 0x60f61c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60f61cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f620: 0x0  nop
    ctx->pc = 0x60f620u;
    // NOP
    // 0x60f624: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60F624u;
    {
        const bool branch_taken_0x60f624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F624u;
        // 0x60f628: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f624) {
            ctx->pc = 0x60F63Cu;
            goto label_60f63c;
        }
    }
    ctx->pc = 0x60F62Cu;
label_60f62c:
    // 0x60f62c: 0x0  nop
    ctx->pc = 0x60f62cu;
    // NOP
    // 0x60f630: 0x0  nop
    ctx->pc = 0x60f630u;
    // NOP
    // 0x60f634: 0x4616b843  div.s       $f1, $f23, $f22
    ctx->pc = 0x60f634u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[23] * 0.0f); } else ctx->f[1] = ctx->f[23] / ctx->f[22];
    // 0x60f638: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x60f638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_60f63c:
    // 0x60f63c: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x60f63cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x60f640: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60f640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60f644: 0xc7b70048  lwc1        $f23, 0x48($sp)
    ctx->pc = 0x60f644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x60f648: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x60f648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x60f64c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x60f64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60f650: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x60f650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60f654: 0x3e00008  jr          $ra
    ctx->pc = 0x60F654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F654u;
        // 0x60f658: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F65Cu;
    // 0x60f65c: 0x0  nop
    ctx->pc = 0x60f65cu;
    // NOP
}
