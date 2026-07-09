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

// Function: sub_006110B0
// Address: 0x6110b0 - 0x6110e0
void sub_006110B0_0x6110b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006110B0_0x6110b0");
#endif

    switch (ctx->pc) {
        case 0x6110c4u: goto label_6110c4;
        default: break;
    }

    ctx->pc = 0x6110b0u;

    // 0x6110b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6110b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6110b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6110b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6110b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6110b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6110bc: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x6110BCu;
    SET_GPR_U32(ctx, 31, 0x6110C4u);
    ctx->pc = 0x6110C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6110BCu;
    // 0x6110c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x6110BCu, 0x6110C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6110C4u;
label_6110c4:
    // 0x6110c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6110c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6110c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6110c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6110cc: 0x9042016a  lbu         $v0, 0x16A($v0)
    ctx->pc = 0x6110ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 362)));
    // 0x6110d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6110d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6110d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6110D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6110D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6110D4u;
        // 0x6110d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6110D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6110DCu;
    // 0x6110dc: 0x0  nop
    ctx->pc = 0x6110dcu;
    // NOP
}
