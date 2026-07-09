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

// Function: sub_00793480
// Address: 0x793480 - 0x793550
void sub_00793480_0x793480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00793480_0x793480");
#endif

    switch (ctx->pc) {
        case 0x7934a0u: goto label_7934a0;
        default: break;
    }

    ctx->pc = 0x793480u;

    // 0x793480: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x793480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x793484: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x793484u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x793488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x793488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79348c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x79348cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x793490: 0x0  nop
    ctx->pc = 0x793490u;
    // NOP
    // 0x793494: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x793494u;
    {
        const bool branch_taken_0x793494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x793494) {
            ctx->pc = 0x793498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793494u;
            // 0x793498: 0x460c6082  mul.s       $f2, $f12, $f12 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7934B8u;
            goto label_7934b8;
        }
    }
    ctx->pc = 0x79349Cu;
    // 0x79349c: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x79349cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_7934a0:
    // 0x7934a0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7934a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7934a4: 0x0  nop
    ctx->pc = 0x7934a4u;
    // NOP
    // 0x7934a8: 0x0  nop
    ctx->pc = 0x7934a8u;
    // NOP
    // 0x7934ac: 0x4503fffc  bc1tl       . + 4 + (-0x4 << 2)
    ctx->pc = 0x7934ACu;
    {
        const bool branch_taken_0x7934ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7934ac) {
            ctx->pc = 0x7934B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7934ACu;
            // 0x7934b0: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7934A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7934a0;
        }
    }
    ctx->pc = 0x7934B4u;
    // 0x7934b4: 0x460c6082  mul.s       $f2, $f12, $f12
    ctx->pc = 0x7934b4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_7934b8:
    // 0x7934b8: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x7934b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x7934bc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x7934bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x7934c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7934c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7934c4: 0x3c013c08  lui         $at, 0x3C08
    ctx->pc = 0x7934c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15368 << 16));
    // 0x7934c8: 0x34218885  ori         $at, $at, 0x8885
    ctx->pc = 0x7934c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34949);
    // 0x7934cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7934ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7934d0: 0x3c013950  lui         $at, 0x3950
    ctx->pc = 0x7934d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14672 << 16));
    // 0x7934d4: 0x34210d01  ori         $at, $at, 0xD01
    ctx->pc = 0x7934d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3329);
    // 0x7934d8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7934d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7934dc: 0x460c1042  mul.s       $f1, $f2, $f12
    ctx->pc = 0x7934dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x7934e0: 0x3c013638  lui         $at, 0x3638
    ctx->pc = 0x7934e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13880 << 16));
    // 0x7934e4: 0x3421ef1d  ori         $at, $at, 0xEF1D
    ctx->pc = 0x7934e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61213);
    // 0x7934e8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7934e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7934ec: 0x3c0132d7  lui         $at, 0x32D7
    ctx->pc = 0x7934ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13015 << 16));
    // 0x7934f0: 0x3421322b  ori         $at, $at, 0x322B
    ctx->pc = 0x7934f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12843);
    // 0x7934f4: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x7934f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x7934f8: 0x3c012f30  lui         $at, 0x2F30
    ctx->pc = 0x7934f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12080 << 16));
    // 0x7934fc: 0x34219211  ori         $at, $at, 0x9211
    ctx->pc = 0x7934fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37393);
    // 0x793500: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x793500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x793504: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x793504u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x793508: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x793508u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x79350c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x79350cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x793510: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x793510u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x793514: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x793514u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x793518: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x793518u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x79351c: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x79351cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x793520: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x793520u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x793524: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x793524u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x793528: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x793528u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x79352c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x79352cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x793530: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x793530u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x793534: 0x46060982  mul.s       $f6, $f1, $f6
    ctx->pc = 0x793534u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x793538: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x793538u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x79353c: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x79353cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x793540: 0x46071082  mul.s       $f2, $f2, $f7
    ctx->pc = 0x793540u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[7]);
    // 0x793544: 0x3e00008  jr          $ra
    ctx->pc = 0x793544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793544u;
        // 0x793548: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79354Cu;
    // 0x79354c: 0x0  nop
    ctx->pc = 0x79354cu;
    // NOP
}
