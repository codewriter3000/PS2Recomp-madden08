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

// Function: sub_00681F58
// Address: 0x681f58 - 0x681fe0
void sub_00681F58_0x681f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681F58_0x681f58");
#endif

    switch (ctx->pc) {
        case 0x681f68u: goto label_681f68;
        default: break;
    }

    ctx->pc = 0x681f58u;

    // 0x681f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x681f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x681f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x681f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x681f60: 0xc1a03fe  jal         func_680FF8
    ctx->pc = 0x681F60u;
    SET_GPR_U32(ctx, 31, 0x681F68u);
    ctx->pc = 0x680FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680FF8u, 0x681F60u, 0x681F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681F68u;
label_681f68:
    // 0x681f68: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x681f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x681f6c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x681f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x681f70: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x681f70u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x681f74: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x681f74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681f78: 0x0  nop
    ctx->pc = 0x681f78u;
    // NOP
    // 0x681f7c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x681F7Cu;
    {
        const bool branch_taken_0x681f7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x681f7c) {
            ctx->pc = 0x681F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681F7Cu;
            // 0x681f80: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x681F94u;
            goto label_681f94;
        }
    }
    ctx->pc = 0x681F84u;
    // 0x681f84: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x681f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x681f88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681f88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681f8c: 0x0  nop
    ctx->pc = 0x681f8cu;
    // NOP
    // 0x681f90: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x681f90u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_681f94:
    // 0x681f94: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x681f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x681f98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x681f98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x681f9c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x681f9cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x681fa0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x681fa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681fa4: 0x0  nop
    ctx->pc = 0x681fa4u;
    // NOP
    // 0x681fa8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x681FA8u;
    {
        const bool branch_taken_0x681fa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x681fa8) {
            ctx->pc = 0x681FC8u;
            goto label_681fc8;
        }
    }
    ctx->pc = 0x681FB0u;
    // 0x681fb0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x681fb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x681fb4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x681fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x681fb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x681fb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x681fbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681fbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681fc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x681FC0u;
    {
        const bool branch_taken_0x681fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681FC0u;
        // 0x681fc4: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681fc0) {
            ctx->pc = 0x681FCCu;
            goto label_681fcc;
        }
    }
    ctx->pc = 0x681FC8u;
label_681fc8:
    // 0x681fc8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x681fc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_681fcc:
    // 0x681fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x681fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x681fd0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x681fd0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x681fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x681FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681FD4u;
        // 0x681fd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681FDCu;
    // 0x681fdc: 0x0  nop
    ctx->pc = 0x681fdcu;
    // NOP
}
