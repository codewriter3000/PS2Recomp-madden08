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

// Function: sub_007A9568
// Address: 0x7a9568 - 0x7a95a8
void sub_007A9568_0x7a9568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9568_0x7a9568");
#endif

    switch (ctx->pc) {
        case 0x7a9588u: goto label_7a9588;
        default: break;
    }

    ctx->pc = 0x7a9568u;

    // 0x7a9568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a9568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a956c: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x7a956cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a9570: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7a9570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7a9574: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7a9574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7a9578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a9578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a957c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a957cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9580: 0xc1ea460  jal         func_7A9180
    ctx->pc = 0x7A9580u;
    SET_GPR_U32(ctx, 31, 0x7A9588u);
    ctx->pc = 0x7A9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9580u;
    // 0x7a9584: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9180u, 0x7A9580u, 0x7A9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9588u;
label_7a9588:
    // 0x7a9588: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7a9588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a958c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x7a958cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9590: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7a9590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a9594: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7a9594u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7a9598: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7a9598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a959c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A959Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A95A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A959Cu;
        // 0x7a95a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A959Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A95A4u;
    // 0x7a95a4: 0x0  nop
    ctx->pc = 0x7a95a4u;
    // NOP
}
