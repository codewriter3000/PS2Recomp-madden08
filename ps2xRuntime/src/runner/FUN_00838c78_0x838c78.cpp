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

// Function: FUN_00838c78
// Address: 0x838c78 - 0x838cb0
void FUN_00838c78_0x838c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838c78_0x838c78");
#endif

    switch (ctx->pc) {
        case 0x838ca4u: goto label_838ca4;
        default: break;
    }

    ctx->pc = 0x838c78u;

    // 0x838c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x838c7c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x838c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x838c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838c84: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x838C84u;
    {
        const bool branch_taken_0x838c84 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C84u;
        // 0x838c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838c84) {
            ctx->pc = 0x838C98u;
            goto label_838c98;
        }
    }
    ctx->pc = 0x838C8Cu;
    // 0x838c8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x838c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838c90: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x838c94: 0xa2300a  movz        $a2, $a1, $v0
    ctx->pc = 0x838c94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_838c98:
    // 0x838c98: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x838c98u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x838c9c: 0xc20eb4e  jal         func_83AD38
    ctx->pc = 0x838C9Cu;
    SET_GPR_U32(ctx, 31, 0x838CA4u);
    ctx->pc = 0x838CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838C9Cu;
    // 0x838ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AD38u, 0x838C9Cu, 0x838CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838CA4u;
label_838ca4:
    // 0x838ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x838CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CA8u;
        // 0x838cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838CB0u;
}
