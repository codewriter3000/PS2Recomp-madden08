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

// Function: FUN_005dc358
// Address: 0x5dc358 - 0x5dc3ec
void FUN_005dc358_0x5dc358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc358_0x5dc358");
#endif

    switch (ctx->pc) {
        case 0x5dc3b0u: goto label_5dc3b0;
        default: break;
    }

    ctx->pc = 0x5dc358u;

    // 0x5dc358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc35c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dc35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dc360: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc364: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc36c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc374: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc378: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc37c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc37cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc380: 0x0  nop
    ctx->pc = 0x5dc380u;
    // NOP
    // 0x5dc384: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC384u;
    {
        const bool branch_taken_0x5dc384 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC384u;
        // 0x5dc388: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc384) {
            ctx->pc = 0x5DC39Cu;
            goto label_5dc39c;
        }
    }
    ctx->pc = 0x5DC38Cu;
    // 0x5dc38c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5dc38cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5dc390: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc394: 0x0  nop
    ctx->pc = 0x5dc394u;
    // NOP
    // 0x5dc398: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5dc39c:
    // 0x5dc39c: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc3a0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc3a4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc3a8: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC3A8u;
    SET_GPR_U32(ctx, 31, 0x5DC3B0u);
    ctx->pc = 0x5DC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC3A8u;
    // 0x5dc3ac: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC3A8u, 0x5DC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC3B0u;
label_5dc3b0:
    // 0x5dc3b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc3b4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc3b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc3b8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc3bc: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc3c0: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x5dc3c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x5dc3c4: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x5dc3c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5dc3c8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC3C8u;
    {
        const bool branch_taken_0x5dc3c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc3c8) {
            ctx->pc = 0x5DC3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC3C8u;
            // 0x5dc3cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC3DCu;
            goto label_5dc3dc;
        }
    }
    ctx->pc = 0x5DC3D0u;
    // 0x5dc3d0: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x5dc3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5dc3d4: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x5dc3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dc3d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc3dc:
    // 0x5dc3dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC3E4u;
        // 0x5dc3e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC3ECu;
}
