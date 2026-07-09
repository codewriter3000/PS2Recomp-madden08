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

// Function: FUN_007a96a0
// Address: 0x7a96a0 - 0x7a9730
void FUN_007a96a0_0x7a96a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a96a0_0x7a96a0");
#endif

    switch (ctx->pc) {
        case 0x7a96ccu: goto label_7a96cc;
        case 0x7a971cu: goto label_7a971c;
        default: break;
    }

    ctx->pc = 0x7a96a0u;

    // 0x7a96a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a96a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a96a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a96a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a96a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a96a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a96ac: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7a96acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7a96b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a96b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a96b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a96b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a96b8: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x7a96b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a96bc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A96BCu;
    {
        const bool branch_taken_0x7a96bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A96C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A96BCu;
        // 0x7a96c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a96bc) {
            ctx->pc = 0x7A96D0u;
            goto label_7a96d0;
        }
    }
    ctx->pc = 0x7A96C4u;
    // 0x7a96c4: 0xc1ea56c  jal         func_7A95B0
    ctx->pc = 0x7A96C4u;
    SET_GPR_U32(ctx, 31, 0x7A96CCu);
    ctx->pc = 0x7A96C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A96C4u;
    // 0x7a96c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95B0u, 0x7A96C4u, 0x7A96CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A96CCu;
label_7a96cc:
    // 0x7a96cc: 0xa602001a  sh          $v0, 0x1A($s0)
    ctx->pc = 0x7a96ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
label_7a96d0:
    // 0x7a96d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7a96d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a96d4: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x7a96d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a96d8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7a96d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a96dc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x7a96dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7a96e0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7a96e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7a96e4: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x7a96e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x7a96e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7a96e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7a96ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7a96ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a96f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7a96f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7a96f4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7a96f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a96f8: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x7a96f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7a96fc: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x7a96fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x7a9700: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x7a9700u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9704: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7a9704u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7a9708: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7A9708u;
    {
        const bool branch_taken_0x7a9708 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9708u;
        // 0x7a970c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9708) {
            ctx->pc = 0x7A9714u;
            goto label_7a9714;
        }
    }
    ctx->pc = 0x7A9710u;
    // 0x7a9710: 0x46030303  div.s       $f12, $f0, $f3
    ctx->pc = 0x7a9710u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[3];
label_7a9714:
    // 0x7a9714: 0xc1ea576  jal         func_7A95D8
    ctx->pc = 0x7A9714u;
    SET_GPR_U32(ctx, 31, 0x7A971Cu);
    ctx->pc = 0x7A9718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9714u;
    // 0x7a9718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95D8u, 0x7A9714u, 0x7A971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A971Cu;
label_7a971c:
    // 0x7a971c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a971cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9724: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7a9724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a9728: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9728u;
        // 0x7a972c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9730u;
}
