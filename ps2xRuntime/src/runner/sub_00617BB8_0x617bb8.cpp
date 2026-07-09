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

// Function: sub_00617BB8
// Address: 0x617bb8 - 0x617c08
void sub_00617BB8_0x617bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617BB8_0x617bb8");
#endif

    ctx->pc = 0x617bb8u;

    // 0x617bb8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x617bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x617bbc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x617bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x617bc0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x617bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x617bc4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x617BC4u;
    {
        const bool branch_taken_0x617bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x617bc4) {
            ctx->pc = 0x617BFCu;
            goto label_617bfc;
        }
    }
    ctx->pc = 0x617BCCu;
    // 0x617bcc: 0xc4820474  lwc1        $f2, 0x474($a0)
    ctx->pc = 0x617bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x617bd0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x617bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x617bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x617bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617bd8: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x617bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x617bdc: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x617bdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x617be0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x617be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x617be4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x617be4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x617be8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x617be8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x617bec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x617becu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x617bf0: 0x0  nop
    ctx->pc = 0x617bf0u;
    // NOP
    // 0x617bf4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x617BF4u;
    {
        const bool branch_taken_0x617bf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x617bf4) {
            ctx->pc = 0x617BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617BF4u;
            // 0x617bf8: 0x46026329  min.s       $f12, $f12, $f2 (Delay Slot)
            ctx->f[12] = std::min(ctx->f[12], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617BFCu;
            goto label_617bfc;
        }
    }
    ctx->pc = 0x617BFCu;
label_617bfc:
    // 0x617bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x617BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617BFCu;
        // 0x617c00: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617C04u;
    // 0x617c04: 0x0  nop
    ctx->pc = 0x617c04u;
    // NOP
}
