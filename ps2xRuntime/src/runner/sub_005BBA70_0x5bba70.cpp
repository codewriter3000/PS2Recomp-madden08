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

// Function: sub_005BBA70
// Address: 0x5bba70 - 0x5bbab0
void sub_005BBA70_0x5bba70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BBA70_0x5bba70");
#endif

    switch (ctx->pc) {
        case 0x5bba84u: goto label_5bba84;
        default: break;
    }

    ctx->pc = 0x5bba70u;

    // 0x5bba70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5bba70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5bba74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5bba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5bba78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bba7c: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5BBA7Cu;
    SET_GPR_U32(ctx, 31, 0x5BBA84u);
    ctx->pc = 0x5BBA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBA7Cu;
    // 0x5bba80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5BBA7Cu, 0x5BBA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBA84u;
label_5bba84:
    // 0x5bba84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BBA84u;
    {
        const bool branch_taken_0x5bba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBA84u;
        // 0x5bba88: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bba84) {
            ctx->pc = 0x5BBA98u;
            goto label_5bba98;
        }
    }
    ctx->pc = 0x5BBA8Cu;
    // 0x5bba8c: 0x8c62e3c4  lw          $v0, -0x1C3C($v1)
    ctx->pc = 0x5bba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960068)));
    // 0x5bba90: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5bba90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5bba94: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5bba94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5bba98:
    // 0x5bba98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5bba98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bba9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bba9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bbaa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5bbaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bbaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBAA4u;
        // 0x5bbaa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBAACu;
    // 0x5bbaac: 0x0  nop
    ctx->pc = 0x5bbaacu;
    // NOP
}
