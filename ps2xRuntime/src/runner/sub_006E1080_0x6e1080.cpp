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

// Function: sub_006E1080
// Address: 0x6e1080 - 0x6e10c0
void sub_006E1080_0x6e1080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1080_0x6e1080");
#endif

    switch (ctx->pc) {
        case 0x6e10a8u: goto label_6e10a8;
        default: break;
    }

    ctx->pc = 0x6e1080u;

    // 0x6e1080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1084: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e1084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1088: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e108c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e108cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1090: 0x24a5c850  addiu       $a1, $a1, -0x37B0
    ctx->pc = 0x6e1090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953040));
    // 0x6e1094: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6e1094u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e1098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e109c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e109cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e10a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E10A0u;
    SET_GPR_U32(ctx, 31, 0x6E10A8u);
    ctx->pc = 0x6E10A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E10A0u;
    // 0x6e10a4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E10A0u, 0x6E10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E10A8u;
label_6e10a8:
    // 0x6e10a8: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x6e10a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e10ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e10acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e10b0: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x6e10b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6e10b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E10B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E10B4u;
        // 0x6e10b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E10B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E10BCu;
    // 0x6e10bc: 0x0  nop
    ctx->pc = 0x6e10bcu;
    // NOP
}
