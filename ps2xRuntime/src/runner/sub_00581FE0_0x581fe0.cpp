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

// Function: sub_00581FE0
// Address: 0x581fe0 - 0x582050
void sub_00581FE0_0x581fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581FE0_0x581fe0");
#endif

    switch (ctx->pc) {
        case 0x581ff8u: goto label_581ff8;
        case 0x582000u: goto label_582000;
        case 0x58202cu: goto label_58202c;
        case 0x58203cu: goto label_58203c;
        default: break;
    }

    ctx->pc = 0x581fe0u;

    // 0x581fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x581fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x581fe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x581fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x581fe8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x581fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581ff0: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x581FF0u;
    SET_GPR_U32(ctx, 31, 0x581FF8u);
    ctx->pc = 0x581FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581FF0u;
    // 0x581ff4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x581FF0u, 0x581FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581FF8u;
label_581ff8:
    // 0x581ff8: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x581FF8u;
    SET_GPR_U32(ctx, 31, 0x582000u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x581FF8u, 0x582000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582000u;
label_582000:
    // 0x582000: 0x8602011e  lh          $v0, 0x11E($s0)
    ctx->pc = 0x582000u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 286)));
    // 0x582004: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x582004u;
    {
        const bool branch_taken_0x582004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x582004) {
            ctx->pc = 0x582034u;
            goto label_582034;
        }
    }
    ctx->pc = 0x58200Cu;
    // 0x58200c: 0x9602011c  lhu         $v0, 0x11C($s0)
    ctx->pc = 0x58200cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x582010: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x582010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x582014: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x582014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x582018: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x582018u;
    {
        const bool branch_taken_0x582018 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x58201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582018u;
        // 0x58201c: 0xa602011c  sh          $v0, 0x11C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 284), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582018) {
            ctx->pc = 0x582034u;
            goto label_582034;
        }
    }
    ctx->pc = 0x582020u;
    // 0x582020: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x582020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582024: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x582024u;
    SET_GPR_U32(ctx, 31, 0x58202Cu);
    ctx->pc = 0x582028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582024u;
    // 0x582028: 0x240501e0  addiu       $a1, $zero, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x582024u, 0x58202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58202Cu;
label_58202c:
    // 0x58202c: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x58202cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x582030: 0xa602011c  sh          $v0, 0x11C($s0)
    ctx->pc = 0x582030u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 284), (uint16_t)GPR_U32(ctx, 2));
label_582034:
    // 0x582034: 0xc1d7140  jal         func_75C500
    ctx->pc = 0x582034u;
    SET_GPR_U32(ctx, 31, 0x58203Cu);
    ctx->pc = 0x582038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582034u;
    // 0x582038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C500u, 0x582034u, 0x58203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58203Cu;
label_58203c:
    // 0x58203c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58203cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582044: 0x3e00008  jr          $ra
    ctx->pc = 0x582044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582044u;
        // 0x582048: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58204Cu;
    // 0x58204c: 0x0  nop
    ctx->pc = 0x58204cu;
    // NOP
}
