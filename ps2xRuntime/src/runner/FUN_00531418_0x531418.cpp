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

// Function: FUN_00531418
// Address: 0x531418 - 0x531518
void FUN_00531418_0x531418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531418_0x531418");
#endif

    switch (ctx->pc) {
        case 0x531460u: goto label_531460;
        case 0x5314ccu: goto label_5314cc;
        case 0x5314f8u: goto label_5314f8;
        default: break;
    }

    ctx->pc = 0x531418u;

    // 0x531418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x531418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53141c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53141cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x531420: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x531420u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x531424: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x531424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531428: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x531428u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53142c: 0x460075c6  mov.s       $f23, $f14
    ctx->pc = 0x53142cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[14]);
    // 0x531430: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x531430u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x531434: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x531434u;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x531438: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x531438u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x53143c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x53143cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x531440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x531440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x531444: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x531444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x531448: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x531448u;
    {
        const bool branch_taken_0x531448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531448u;
        // 0x53144c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x531448) {
            ctx->pc = 0x5314F8u;
            goto label_5314f8;
        }
    }
    ctx->pc = 0x531450u;
    // 0x531450: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x531450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x531454: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x531454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x531458: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x531458u;
    SET_GPR_U32(ctx, 31, 0x531460u);
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x531458u, 0x531460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531460u;
label_531460:
    // 0x531460: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x531460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x531464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x531464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x531468: 0x0  nop
    ctx->pc = 0x531468u;
    // NOP
    // 0x53146c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x53146cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x531470: 0x0  nop
    ctx->pc = 0x531470u;
    // NOP
    // 0x531474: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x531474u;
    {
        const bool branch_taken_0x531474 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x531474) {
            ctx->pc = 0x5314DCu;
            goto label_5314dc;
        }
    }
    ctx->pc = 0x53147Cu;
    // 0x53147c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x53147cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x531480: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x531480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x531484: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x531484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x531488: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x531488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x53148c: 0x4600ad69  min.s       $f21, $f21, $f0
    ctx->pc = 0x53148cu;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
    // 0x531490: 0x3c013d8d  lui         $at, 0x3D8D
    ctx->pc = 0x531490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15757 << 16));
    // 0x531494: 0x34213dcb  ori         $at, $at, 0x3DCB
    ctx->pc = 0x531494u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15819);
    // 0x531498: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x531498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53149c: 0x4614ad01  sub.s       $f20, $f21, $f20
    ctx->pc = 0x53149cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x5314a0: 0x3c0140d9  lui         $at, 0x40D9
    ctx->pc = 0x5314a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16601 << 16));
    // 0x5314a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5314a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5314a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5314a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5314ac: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5314acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5314b0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5314b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5314b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5314b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5314b8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x5314b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5314bc: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x5314bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x5314c0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5314c0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5314c4: 0xc1fd2f0  jal         func_7F4BC0
    ctx->pc = 0x5314C4u;
    SET_GPR_U32(ctx, 31, 0x5314CCu);
    ctx->pc = 0x5314C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5314C4u;
    // 0x5314c8: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4BC0u, 0x5314C4u, 0x5314CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5314CCu;
label_5314cc:
    // 0x5314cc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5314ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5314d0: 0x4614bb03  div.s       $f12, $f23, $f20
    ctx->pc = 0x5314d0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[23] * 0.0f); } else ctx->f[12] = ctx->f[23] / ctx->f[20];
    // 0x5314d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5314D4u;
    {
        const bool branch_taken_0x5314d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5314D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5314D4u;
        // 0x5314d8: 0x46166328  max.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = std::max(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5314d4) {
            ctx->pc = 0x5314F0u;
            goto label_5314f0;
        }
    }
    ctx->pc = 0x5314DCu;
label_5314dc:
    // 0x5314dc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5314dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5314e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5314e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5314e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5314e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5314e8: 0x0  nop
    ctx->pc = 0x5314e8u;
    // NOP
    // 0x5314ec: 0x46166328  max.s       $f12, $f12, $f22
    ctx->pc = 0x5314ecu;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[22]);
label_5314f0:
    // 0x5314f0: 0xc1ebcee  jal         func_7AF3B8
    ctx->pc = 0x5314F0u;
    SET_GPR_U32(ctx, 31, 0x5314F8u);
    ctx->pc = 0x5314F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5314F0u;
    // 0x5314f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3B8u, 0x5314F0u, 0x5314F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5314F8u;
label_5314f8:
    // 0x5314f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5314f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5314fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5314fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x531500: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x531500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x531504: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x531504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x531508: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x531508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x53150c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x53150cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x531510: 0x3e00008  jr          $ra
    ctx->pc = 0x531510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531510u;
        // 0x531514: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531518u;
}
