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

// Function: FUN_003a0f28
// Address: 0x3a0f28 - 0x3a0f7c
void FUN_003a0f28_0x3a0f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0f28_0x3a0f28");
#endif

    switch (ctx->pc) {
        case 0x3a0f28u: goto label_3a0f28;
        case 0x3a0f2cu: goto label_3a0f2c;
        case 0x3a0f30u: goto label_3a0f30;
        case 0x3a0f34u: goto label_3a0f34;
        case 0x3a0f38u: goto label_3a0f38;
        case 0x3a0f3cu: goto label_3a0f3c;
        case 0x3a0f40u: goto label_3a0f40;
        case 0x3a0f44u: goto label_3a0f44;
        case 0x3a0f48u: goto label_3a0f48;
        case 0x3a0f4cu: goto label_3a0f4c;
        case 0x3a0f50u: goto label_3a0f50;
        case 0x3a0f54u: goto label_3a0f54;
        case 0x3a0f58u: goto label_3a0f58;
        case 0x3a0f5cu: goto label_3a0f5c;
        case 0x3a0f60u: goto label_3a0f60;
        case 0x3a0f64u: goto label_3a0f64;
        case 0x3a0f68u: goto label_3a0f68;
        case 0x3a0f6cu: goto label_3a0f6c;
        case 0x3a0f70u: goto label_3a0f70;
        case 0x3a0f74u: goto label_3a0f74;
        case 0x3a0f78u: goto label_3a0f78;
        default: break;
    }

    ctx->pc = 0x3a0f28u;

label_3a0f28:
    // 0x3a0f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0f2c:
    // 0x3a0f2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0f30:
    // 0x3a0f30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0f34:
    if (ctx->pc == 0x3A0F34u) {
        ctx->pc = 0x3A0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F30u;
        // 0x3a0f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F38u;
        goto label_3a0f38;
    }
    ctx->pc = 0x3A0F30u;
    {
        const bool branch_taken_0x3a0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F30u;
        // 0x3a0f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0f30) {
            ctx->pc = 0x3A0F68u;
            goto label_3a0f68;
        }
    }
    ctx->pc = 0x3A0F38u;
label_3a0f38:
    // 0x3a0f38: 0xc115ad6  jal         func_456B58
label_3a0f3c:
    if (ctx->pc == 0x3A0F3Cu) {
        ctx->pc = 0x3A0F40u;
        goto label_3a0f40;
    }
    ctx->pc = 0x3A0F38u;
    SET_GPR_U32(ctx, 31, 0x3A0F40u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0F38u, 0x3A0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F40u;
label_3a0f40:
    // 0x3a0f40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0f44:
    // 0x3a0f44: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0f48:
    // 0x3a0f48: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0f4c:
    // 0x3a0f4c: 0xa0f809  jalr        $a1
label_3a0f50:
    if (ctx->pc == 0x3A0F50u) {
        ctx->pc = 0x3A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F4Cu;
        // 0x3a0f50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F54u;
        goto label_3a0f54;
    }
    ctx->pc = 0x3A0F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0F54u);
        ctx->pc = 0x3A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F4Cu;
        // 0x3a0f50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F4Cu, 0x3A0F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0F54u;
label_3a0f54:
    // 0x3a0f54: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0f58:
    // 0x3a0f58: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3a0f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3a0f5c:
    // 0x3a0f5c: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x3a0f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3a0f60:
    // 0x3a0f60: 0xa0f809  jalr        $a1
label_3a0f64:
    if (ctx->pc == 0x3A0F64u) {
        ctx->pc = 0x3A0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F60u;
        // 0x3a0f64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F68u;
        goto label_3a0f68;
    }
    ctx->pc = 0x3A0F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0F68u);
        ctx->pc = 0x3A0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F60u;
        // 0x3a0f64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F60u, 0x3A0F68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0F68u;
label_3a0f68:
    // 0x3a0f68: 0xc0e94f0  jal         func_3A53C0
label_3a0f6c:
    if (ctx->pc == 0x3A0F6Cu) {
        ctx->pc = 0x3A0F70u;
        goto label_3a0f70;
    }
    ctx->pc = 0x3A0F68u;
    SET_GPR_U32(ctx, 31, 0x3A0F70u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0F68u, 0x3A0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F70u;
label_3a0f70:
    // 0x3a0f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0f74:
    // 0x3a0f74: 0x3e00008  jr          $ra
label_3a0f78:
    if (ctx->pc == 0x3A0F78u) {
        ctx->pc = 0x3A0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F74u;
        // 0x3a0f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F7Cu;
        goto label_fallthrough_0x3a0f74;
    }
    ctx->pc = 0x3A0F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F74u;
        // 0x3a0f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0f74:
    ctx->pc = 0x3A0F7Cu;
}
