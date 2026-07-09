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

// Function: sub_00789F08
// Address: 0x789f08 - 0x789f58
void sub_00789F08_0x789f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789F08_0x789f08");
#endif

    switch (ctx->pc) {
        case 0x789f08u: goto label_789f08;
        case 0x789f0cu: goto label_789f0c;
        case 0x789f10u: goto label_789f10;
        case 0x789f14u: goto label_789f14;
        case 0x789f18u: goto label_789f18;
        case 0x789f1cu: goto label_789f1c;
        case 0x789f20u: goto label_789f20;
        case 0x789f24u: goto label_789f24;
        case 0x789f28u: goto label_789f28;
        case 0x789f2cu: goto label_789f2c;
        case 0x789f30u: goto label_789f30;
        case 0x789f34u: goto label_789f34;
        case 0x789f38u: goto label_789f38;
        case 0x789f3cu: goto label_789f3c;
        case 0x789f40u: goto label_789f40;
        case 0x789f44u: goto label_789f44;
        case 0x789f48u: goto label_789f48;
        case 0x789f4cu: goto label_789f4c;
        case 0x789f50u: goto label_789f50;
        case 0x789f54u: goto label_789f54;
        default: break;
    }

    ctx->pc = 0x789f08u;

label_789f08:
    // 0x789f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x789f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_789f0c:
    // 0x789f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_789f10:
    // 0x789f10: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x789f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_789f14:
    // 0x789f14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x789f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_789f18:
    // 0x789f18: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_789f1c:
    if (ctx->pc == 0x789F1Cu) {
        ctx->pc = 0x789F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F18u;
        // 0x789f1c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789F20u;
        goto label_789f20;
    }
    ctx->pc = 0x789F18u;
    {
        const bool branch_taken_0x789f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F18u;
        // 0x789f1c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789f18) {
            ctx->pc = 0x789F44u;
            goto label_789f44;
        }
    }
    ctx->pc = 0x789F20u;
label_789f20:
    // 0x789f20: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x789f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_789f24:
    // 0x789f24: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x789f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_789f28:
    // 0x789f28: 0x8c474c8c  lw          $a3, 0x4C8C($v0)
    ctx->pc = 0x789f28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19596)));
label_789f2c:
    // 0x789f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x789f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789f30:
    // 0x789f30: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x789f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_789f34:
    // 0x789f34: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x789f34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_789f38:
    // 0x789f38: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x789f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_789f3c:
    // 0x789f3c: 0x60f809  jalr        $v1
label_789f40:
    if (ctx->pc == 0x789F40u) {
        ctx->pc = 0x789F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F3Cu;
        // 0x789f40: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789F44u;
        goto label_789f44;
    }
    ctx->pc = 0x789F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x789F44u);
        ctx->pc = 0x789F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F3Cu;
        // 0x789f40: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789F3Cu, 0x789F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x789F44u;
label_789f44:
    // 0x789f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_789f48:
    // 0x789f48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789f4c:
    // 0x789f4c: 0x3e00008  jr          $ra
label_789f50:
    if (ctx->pc == 0x789F50u) {
        ctx->pc = 0x789F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F4Cu;
        // 0x789f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789F54u;
        goto label_789f54;
    }
    ctx->pc = 0x789F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F4Cu;
        // 0x789f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789F54u;
label_789f54:
    // 0x789f54: 0x0  nop
    ctx->pc = 0x789f54u;
    // NOP
}
