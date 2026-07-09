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

// Function: sub_005D1190
// Address: 0x5d1190 - 0x5d1230
void sub_005D1190_0x5d1190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D1190_0x5d1190");
#endif

    switch (ctx->pc) {
        case 0x5d11a8u: goto label_5d11a8;
        case 0x5d11b4u: goto label_5d11b4;
        default: break;
    }

    ctx->pc = 0x5d1190u;

    // 0x5d1190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d1190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d1194: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d1194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d1198: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5d1198u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5d119c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d119cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d11a0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5D11A0u;
    SET_GPR_U32(ctx, 31, 0x5D11A8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5D11A0u, 0x5D11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D11A8u;
label_5d11a8:
    // 0x5d11a8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d11a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d11ac: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5D11ACu;
    SET_GPR_U32(ctx, 31, 0x5D11B4u);
    ctx->pc = 0x5D11B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D11ACu;
    // 0x5d11b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5D11ACu, 0x5D11B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D11B4u;
label_5d11b4:
    // 0x5d11b4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5d11b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5d11b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d11b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d11bc: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x5d11bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d11c0: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x5d11c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d11c4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5d11c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5d11c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5d11c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5d11cc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5d11ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5d11d0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5d11d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5d11d4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d11d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d11d8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5d11d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5d11dc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5d11dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5d11e0: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x5d11e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5d11e4: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x5d11e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d11e8: 0x0  nop
    ctx->pc = 0x5d11e8u;
    // NOP
    // 0x5d11ec: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5D11ECu;
    {
        const bool branch_taken_0x5d11ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D11ECu;
        // 0x5d11f0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d11ec) {
            ctx->pc = 0x5D1218u;
            goto label_5d1218;
        }
    }
    ctx->pc = 0x5D11F4u;
    // 0x5d11f4: 0x3c013c75  lui         $at, 0x3C75
    ctx->pc = 0x5d11f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15477 << 16));
    // 0x5d11f8: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d11f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d11fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d11fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1200: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x5d1200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x5d1204: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d1204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d1208: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d120c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5d120cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5d1210: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x5d1210u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5d1214: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d1214u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d1218:
    // 0x5d1218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d1218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d121c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d121cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d1220: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5d1220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d1224: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1224u;
        // 0x5d1228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D122Cu;
    // 0x5d122c: 0x0  nop
    ctx->pc = 0x5d122cu;
    // NOP
}
