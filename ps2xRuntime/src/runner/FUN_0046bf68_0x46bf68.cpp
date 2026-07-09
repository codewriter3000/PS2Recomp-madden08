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

// Function: FUN_0046bf68
// Address: 0x46bf68 - 0x46bfa8
void FUN_0046bf68_0x46bf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046bf68_0x46bf68");
#endif

    switch (ctx->pc) {
        case 0x46bf84u: goto label_46bf84;
        case 0x46bf90u: goto label_46bf90;
        default: break;
    }

    ctx->pc = 0x46bf68u;

    // 0x46bf68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46bf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46bf6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46bf70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46bf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46bf74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46bf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bf78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46bf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46bf7c: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BF7Cu;
    SET_GPR_U32(ctx, 31, 0x46BF84u);
    ctx->pc = 0x46BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BF7Cu;
    // 0x46bf80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BF7Cu, 0x46BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BF84u;
label_46bf84:
    // 0x46bf84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46bf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bf88: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BF88u;
    SET_GPR_U32(ctx, 31, 0x46BF90u);
    ctx->pc = 0x46BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BF88u;
    // 0x46bf8c: 0xa6220020  sh          $v0, 0x20($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BF88u, 0x46BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BF90u;
label_46bf90:
    // 0x46bf90: 0xa6220022  sh          $v0, 0x22($s1)
    ctx->pc = 0x46bf90u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x46bf94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46bf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46bf98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46bf98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46bf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46bf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46bfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x46BFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BFA0u;
        // 0x46bfa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BFA8u;
}
