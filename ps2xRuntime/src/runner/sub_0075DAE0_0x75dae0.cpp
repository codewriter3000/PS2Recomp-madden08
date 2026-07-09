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

// Function: sub_0075DAE0
// Address: 0x75dae0 - 0x75db18
void sub_0075DAE0_0x75dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075DAE0_0x75dae0");
#endif

    switch (ctx->pc) {
        case 0x75db08u: goto label_75db08;
        default: break;
    }

    ctx->pc = 0x75dae0u;

    // 0x75dae0: 0x46007006  mov.s       $f0, $f14
    ctx->pc = 0x75dae0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[14]);
    // 0x75dae4: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75dae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75dae8: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dae8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75daec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75daecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75daf0: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x75daf0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x75daf4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75daf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75daf8: 0x460103c0  add.s       $f15, $f0, $f1
    ctx->pc = 0x75daf8u;
    ctx->f[15] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x75dafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75dafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75db00: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75DB00u;
    SET_GPR_U32(ctx, 31, 0x75DB08u);
    ctx->pc = 0x75DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DB00u;
    // 0x75db04: 0x46010341  sub.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75DB00u, 0x75DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DB08u;
label_75db08:
    // 0x75db08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75db08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75db0c: 0x3e00008  jr          $ra
    ctx->pc = 0x75DB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DB0Cu;
        // 0x75db10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75DB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75DB14u;
    // 0x75db14: 0x0  nop
    ctx->pc = 0x75db14u;
    // NOP
}
