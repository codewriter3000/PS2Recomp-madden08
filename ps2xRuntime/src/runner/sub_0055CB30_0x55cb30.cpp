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

// Function: sub_0055CB30
// Address: 0x55cb30 - 0x55cb88
void sub_0055CB30_0x55cb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055CB30_0x55cb30");
#endif

    switch (ctx->pc) {
        case 0x55cb40u: goto label_55cb40;
        case 0x55cb50u: goto label_55cb50;
        case 0x55cb64u: goto label_55cb64;
        default: break;
    }

    ctx->pc = 0x55cb30u;

    // 0x55cb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55cb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55cb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55cb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55cb38: 0xc154cd2  jal         func_553348
    ctx->pc = 0x55CB38u;
    SET_GPR_U32(ctx, 31, 0x55CB40u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x55CB38u, 0x55CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CB40u;
label_55cb40:
    // 0x55cb40: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55CB40u;
    {
        const bool branch_taken_0x55cb40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CB40u;
        // 0x55cb44: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cb40) {
            ctx->pc = 0x55CB74u;
            goto label_55cb74;
        }
    }
    ctx->pc = 0x55CB48u;
    // 0x55cb48: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55CB48u;
    SET_GPR_U32(ctx, 31, 0x55CB50u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55CB48u, 0x55CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CB50u;
label_55cb50:
    // 0x55cb50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x55cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x55cb54: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x55CB54u;
    {
        const bool branch_taken_0x55cb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CB54u;
        // 0x55cb58: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cb54) {
            ctx->pc = 0x55CB74u;
            goto label_55cb74;
        }
    }
    ctx->pc = 0x55CB5Cu;
    // 0x55cb5c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55CB5Cu;
    SET_GPR_U32(ctx, 31, 0x55CB64u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55CB5Cu, 0x55CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CB64u;
label_55cb64:
    // 0x55cb64: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x55cb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x55cb68: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x55cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x55cb6c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x55cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x55cb70: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x55cb70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_55cb74:
    // 0x55cb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55cb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55cb78: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x55cb78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x55CB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CB7Cu;
        // 0x55cb80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55CB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55CB84u;
    // 0x55cb84: 0x0  nop
    ctx->pc = 0x55cb84u;
    // NOP
}
