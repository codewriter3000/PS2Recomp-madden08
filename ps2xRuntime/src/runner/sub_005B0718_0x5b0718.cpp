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

// Function: sub_005B0718
// Address: 0x5b0718 - 0x5b0750
void sub_005B0718_0x5b0718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0718_0x5b0718");
#endif

    switch (ctx->pc) {
        case 0x5b0738u: goto label_5b0738;
        default: break;
    }

    ctx->pc = 0x5b0718u;

    // 0x5b0718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b0718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b071c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b071cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b0720: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b0720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b0724: 0x2442ac90  addiu       $v0, $v0, -0x5370
    ctx->pc = 0x5b0724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945936));
    // 0x5b0728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b0728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b072c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b072cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0730: 0xc16c1d4  jal         func_5B0750
    ctx->pc = 0x5B0730u;
    SET_GPR_U32(ctx, 31, 0x5B0738u);
    ctx->pc = 0x5B0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0730u;
    // 0x5b0734: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0750u, 0x5B0730u, 0x5B0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0738u;
label_5b0738:
    // 0x5b0738: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b0738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b073c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b073cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b0740: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b0740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b0744: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0744u;
        // 0x5b0748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B074Cu;
    // 0x5b074c: 0x0  nop
    ctx->pc = 0x5b074cu;
    // NOP
}
