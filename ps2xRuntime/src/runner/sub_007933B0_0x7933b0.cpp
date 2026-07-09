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

// Function: sub_007933B0
// Address: 0x7933b0 - 0x793480
void sub_007933B0_0x7933b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007933B0_0x7933b0");
#endif

    switch (ctx->pc) {
        case 0x7933d0u: goto label_7933d0;
        default: break;
    }

    ctx->pc = 0x7933b0u;

    // 0x7933b0: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x7933b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x7933b4: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x7933b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x7933b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7933b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7933bc: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7933bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7933c0: 0x0  nop
    ctx->pc = 0x7933c0u;
    // NOP
    // 0x7933c4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x7933C4u;
    {
        const bool branch_taken_0x7933c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7933c4) {
            ctx->pc = 0x7933C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7933C4u;
            // 0x7933c8: 0x460c60c2  mul.s       $f3, $f12, $f12 (Delay Slot)
            ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7933E8u;
            goto label_7933e8;
        }
    }
    ctx->pc = 0x7933CCu;
    // 0x7933cc: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x7933ccu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_7933d0:
    // 0x7933d0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7933d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7933d4: 0x0  nop
    ctx->pc = 0x7933d4u;
    // NOP
    // 0x7933d8: 0x0  nop
    ctx->pc = 0x7933d8u;
    // NOP
    // 0x7933dc: 0x4503fffc  bc1tl       . + 4 + (-0x4 << 2)
    ctx->pc = 0x7933DCu;
    {
        const bool branch_taken_0x7933dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7933dc) {
            ctx->pc = 0x7933E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7933DCu;
            // 0x7933e0: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7933D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7933d0;
        }
    }
    ctx->pc = 0x7933E4u;
    // 0x7933e4: 0x460c60c2  mul.s       $f3, $f12, $f12
    ctx->pc = 0x7933e4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_7933e8:
    // 0x7933e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7933e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7933ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7933ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7933f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7933f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7933f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7933f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7933f8: 0x3c013d2a  lui         $at, 0x3D2A
    ctx->pc = 0x7933f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15658 << 16));
    // 0x7933fc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x7933fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x793400: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x793400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x793404: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x793404u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x793408: 0x3c013ab6  lui         $at, 0x3AB6
    ctx->pc = 0x793408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15030 << 16));
    // 0x79340c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x79340cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x793410: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x793410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x793414: 0x46031842  mul.s       $f1, $f3, $f3
    ctx->pc = 0x793414u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x793418: 0x3c0137d0  lui         $at, 0x37D0
    ctx->pc = 0x793418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14288 << 16));
    // 0x79341c: 0x34210d01  ori         $at, $at, 0xD01
    ctx->pc = 0x79341cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3329);
    // 0x793420: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x793420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x793424: 0x3c013493  lui         $at, 0x3493
    ctx->pc = 0x793424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13459 << 16));
    // 0x793428: 0x3421f27e  ori         $at, $at, 0xF27E
    ctx->pc = 0x793428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62078);
    // 0x79342c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x79342cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x793430: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x793430u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x793434: 0x3c01310f  lui         $at, 0x310F
    ctx->pc = 0x793434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12559 << 16));
    // 0x793438: 0x342176c8  ori         $at, $at, 0x76C8
    ctx->pc = 0x793438u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)30408);
    // 0x79343c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x79343cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x793440: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x793440u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x793444: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x793444u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x793448: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x793448u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x79344c: 0x46050142  mul.s       $f5, $f0, $f5
    ctx->pc = 0x79344cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x793450: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x793450u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x793454: 0x46060982  mul.s       $f6, $f1, $f6
    ctx->pc = 0x793454u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x793458: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x793458u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x79345c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x79345cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x793460: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x793460u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x793464: 0x460718c2  mul.s       $f3, $f3, $f7
    ctx->pc = 0x793464u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x793468: 0x46061080  add.s       $f2, $f2, $f6
    ctx->pc = 0x793468u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x79346c: 0x46080002  mul.s       $f0, $f0, $f8
    ctx->pc = 0x79346cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x793470: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x793470u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x793474: 0x3e00008  jr          $ra
    ctx->pc = 0x793474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793474u;
        // 0x793478: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79347Cu;
    // 0x79347c: 0x0  nop
    ctx->pc = 0x79347cu;
    // NOP
}
