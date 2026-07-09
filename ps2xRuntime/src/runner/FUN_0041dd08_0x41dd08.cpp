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

// Function: FUN_0041dd08
// Address: 0x41dd08 - 0x41dd54
void FUN_0041dd08_0x41dd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041dd08_0x41dd08");
#endif

    switch (ctx->pc) {
        case 0x41dd1cu: goto label_41dd1c;
        case 0x41dd28u: goto label_41dd28;
        case 0x41dd44u: goto label_41dd44;
        default: break;
    }

    ctx->pc = 0x41dd08u;

    // 0x41dd08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41dd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41dd0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41dd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dd14: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41DD14u;
    SET_GPR_U32(ctx, 31, 0x41DD1Cu);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41DD14u, 0x41DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD1Cu;
label_41dd1c:
    // 0x41dd1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41dd1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dd20: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x41DD20u;
    SET_GPR_U32(ctx, 31, 0x41DD28u);
    ctx->pc = 0x41DD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DD20u;
    // 0x41dd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41DD20u, 0x41DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD28u;
label_41dd28:
    // 0x41dd28: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x41dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41dd2c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x41dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x41dd30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x41dd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x41dd34: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x41DD34u;
    {
        const bool branch_taken_0x41dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DD34u;
        // 0x41dd38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41dd34) {
            ctx->pc = 0x41DD48u;
            goto label_41dd48;
        }
    }
    ctx->pc = 0x41DD3Cu;
    // 0x41dd3c: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41DD3Cu;
    SET_GPR_U32(ctx, 31, 0x41DD44u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41DD3Cu, 0x41DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD44u;
label_41dd44:
    // 0x41dd44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41dd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41dd48:
    // 0x41dd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x41DD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DD4Cu;
        // 0x41dd50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DD54u;
}
