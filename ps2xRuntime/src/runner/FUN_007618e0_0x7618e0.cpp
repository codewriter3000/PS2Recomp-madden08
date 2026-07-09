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

// Function: FUN_007618e0
// Address: 0x7618e0 - 0x761938
void FUN_007618e0_0x7618e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007618e0_0x7618e0");
#endif

    ctx->pc = 0x7618e0u;

    // 0x7618e0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7618e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7618e4: 0x8c632d70  lw          $v1, 0x2D70($v1)
    ctx->pc = 0x7618e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D70u));
    // 0x7618e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7618e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7618ec: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7618ECu;
    {
        const bool branch_taken_0x7618ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7618F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7618ECu;
        // 0x7618f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7618ec) {
            ctx->pc = 0x76192Cu;
            goto label_76192c;
        }
    }
    ctx->pc = 0x7618F4u;
    // 0x7618f4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7618F4u;
    {
        const bool branch_taken_0x7618f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7618F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7618F4u;
        // 0x7618f8: 0x8f83d1d8  lw          $v1, -0x2E28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7618f4) {
            ctx->pc = 0x761930u;
            goto label_761930;
        }
    }
    ctx->pc = 0x7618FCu;
    // 0x7618fc: 0x3c0146a0  lui         $at, 0x46A0
    ctx->pc = 0x7618fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18080 << 16));
    // 0x761900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x761900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761904: 0x3c014580  lui         $at, 0x4580
    ctx->pc = 0x761904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17792 << 16));
    // 0x761908: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x761908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76190c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x76190cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x761910: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x761910u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x761914: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x761914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x761918: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x761918u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x76191c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x76191cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x761920: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x761920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x761924: 0x3e00008  jr          $ra
    ctx->pc = 0x761924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761924u;
        // 0x761928: 0xaf83d1d8  sw          $v1, -0x2E28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294955480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76192Cu;
label_76192c:
    // 0x76192c: 0xaf80d1d8  sw          $zero, -0x2E28($gp)
    ctx->pc = 0x76192cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955480), GPR_U32(ctx, 0));
label_761930:
    // 0x761930: 0x3e00008  jr          $ra
    ctx->pc = 0x761930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761938u;
}
