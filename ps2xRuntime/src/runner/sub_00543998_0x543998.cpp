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

// Function: sub_00543998
// Address: 0x543998 - 0x543a78
void sub_00543998_0x543998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00543998_0x543998");
#endif

    switch (ctx->pc) {
        case 0x5439d8u: goto label_5439d8;
        case 0x5439e8u: goto label_5439e8;
        case 0x543a0cu: goto label_543a0c;
        case 0x543a1cu: goto label_543a1c;
        default: break;
    }

    ctx->pc = 0x543998u;

    // 0x543998: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x543998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54399c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54399cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5439a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5439a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5439a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5439a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5439a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5439a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5439ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5439acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5439b0: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5439b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5439b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5439b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5439b8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5439b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5439bc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5439bcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5439c0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5439c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5439c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5439c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5439c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5439c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5439cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5439ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5439d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5439D0u;
    SET_GPR_U32(ctx, 31, 0x5439D8u);
    ctx->pc = 0x5439D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5439D0u;
    // 0x5439d4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5439D0u, 0x5439D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5439D8u;
label_5439d8:
    // 0x5439d8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x5439d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5439dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5439dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5439e0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5439E0u;
    SET_GPR_U32(ctx, 31, 0x5439E8u);
    ctx->pc = 0x5439E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5439E0u;
    // 0x5439e4: 0xe7b50004  swc1        $f21, 0x4($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5439E0u, 0x5439E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5439E8u;
label_5439e8:
    // 0x5439e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5439e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5439ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5439ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5439f0: 0x0  nop
    ctx->pc = 0x5439f0u;
    // NOP
    // 0x5439f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5439f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5439f8: 0x0  nop
    ctx->pc = 0x5439f8u;
    // NOP
    // 0x5439fc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5439FCu;
    {
        const bool branch_taken_0x5439fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x543A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5439FCu;
        // 0x543a00: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5439fc) {
            ctx->pc = 0x543A10u;
            goto label_543a10;
        }
    }
    ctx->pc = 0x543A04u;
    // 0x543a04: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x543A04u;
    SET_GPR_U32(ctx, 31, 0x543A0Cu);
    ctx->pc = 0x543A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543A04u;
    // 0x543a08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x543A04u, 0x543A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543A0Cu;
label_543a0c:
    // 0x543a0c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x543a0cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_543a10:
    // 0x543a10: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x543a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x543a14: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x543A14u;
    SET_GPR_U32(ctx, 31, 0x543A1Cu);
    ctx->pc = 0x543A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543A14u;
    // 0x543a18: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x543A14u, 0x543A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543A1Cu;
label_543a1c:
    // 0x543a1c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x543a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x543a20: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x543a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x543a24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x543a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x543a28: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x543a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x543a2c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x543A2Cu;
    {
        const bool branch_taken_0x543a2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x543A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543A2Cu;
        // 0x543a30: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543a2c) {
            ctx->pc = 0x543A38u;
            goto label_543a38;
        }
    }
    ctx->pc = 0x543A34u;
    // 0x543a34: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x543a34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_543a38:
    // 0x543a38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x543a38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x543a3c: 0x0  nop
    ctx->pc = 0x543a3cu;
    // NOP
    // 0x543a40: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x543a40u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x543a44: 0x0  nop
    ctx->pc = 0x543a44u;
    // NOP
    // 0x543a48: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x543A48u;
    {
        const bool branch_taken_0x543a48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x543A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543A48u;
        // 0x543a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543a48) {
            ctx->pc = 0x543A54u;
            goto label_543a54;
        }
    }
    ctx->pc = 0x543A50u;
    // 0x543a50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x543a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_543a54:
    // 0x543a54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x543a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x543a58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x543a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x543a5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x543a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x543a60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x543a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543a64: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x543a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x543a68: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x543a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x543a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x543A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543A6Cu;
        // 0x543a70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543A74u;
    // 0x543a74: 0x0  nop
    ctx->pc = 0x543a74u;
    // NOP
}
