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

// Function: FUN_0066b050
// Address: 0x66b050 - 0x66b0b8
void FUN_0066b050_0x66b050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066b050_0x66b050");
#endif

    switch (ctx->pc) {
        case 0x66b050u: goto label_66b050;
        case 0x66b054u: goto label_66b054;
        case 0x66b058u: goto label_66b058;
        case 0x66b05cu: goto label_66b05c;
        case 0x66b060u: goto label_66b060;
        case 0x66b064u: goto label_66b064;
        case 0x66b068u: goto label_66b068;
        case 0x66b06cu: goto label_66b06c;
        case 0x66b070u: goto label_66b070;
        case 0x66b074u: goto label_66b074;
        case 0x66b078u: goto label_66b078;
        case 0x66b07cu: goto label_66b07c;
        case 0x66b080u: goto label_66b080;
        case 0x66b084u: goto label_66b084;
        case 0x66b088u: goto label_66b088;
        case 0x66b08cu: goto label_66b08c;
        case 0x66b090u: goto label_66b090;
        case 0x66b094u: goto label_66b094;
        case 0x66b098u: goto label_66b098;
        case 0x66b09cu: goto label_66b09c;
        case 0x66b0a0u: goto label_66b0a0;
        case 0x66b0a4u: goto label_66b0a4;
        case 0x66b0a8u: goto label_66b0a8;
        case 0x66b0acu: goto label_66b0ac;
        case 0x66b0b0u: goto label_66b0b0;
        case 0x66b0b4u: goto label_66b0b4;
        default: break;
    }

    ctx->pc = 0x66b050u;

label_66b050:
    // 0x66b050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66b050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66b054:
    // 0x66b054: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x66b054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_66b058:
    // 0x66b058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66b05c:
    // 0x66b05c: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x66b05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_66b060:
    // 0x66b060: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_66b064:
    if (ctx->pc == 0x66B064u) {
        ctx->pc = 0x66B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B060u;
        // 0x66b064: 0x240901ff  addiu       $t1, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B068u;
        goto label_66b068;
    }
    ctx->pc = 0x66B060u;
    {
        const bool branch_taken_0x66b060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B060u;
        // 0x66b064: 0x240901ff  addiu       $t1, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b060) {
            ctx->pc = 0x66B070u;
            goto label_66b070;
        }
    }
    ctx->pc = 0x66B068u;
label_66b068:
    // 0x66b068: 0x1000000a  b           . + 4 + (0xA << 2)
label_66b06c:
    if (ctx->pc == 0x66B06Cu) {
        ctx->pc = 0x66B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B068u;
        // 0x66b06c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B070u;
        goto label_66b070;
    }
    ctx->pc = 0x66B068u;
    {
        const bool branch_taken_0x66b068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B068u;
        // 0x66b06c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b068) {
            ctx->pc = 0x66B094u;
            goto label_66b094;
        }
    }
    ctx->pc = 0x66B070u;
label_66b070:
    // 0x66b070: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x66b070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_66b074:
    // 0x66b074: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x66b074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_66b078:
    // 0x66b078: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_66b07c:
    if (ctx->pc == 0x66B07Cu) {
        ctx->pc = 0x66B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B078u;
        // 0x66b07c: 0x2483fff3  addiu       $v1, $a0, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B080u;
        goto label_66b080;
    }
    ctx->pc = 0x66B078u;
    {
        const bool branch_taken_0x66b078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B078u;
        // 0x66b07c: 0x2483fff3  addiu       $v1, $a0, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b078) {
            ctx->pc = 0x66B088u;
            goto label_66b088;
        }
    }
    ctx->pc = 0x66B080u;
label_66b080:
    // 0x66b080: 0x10000004  b           . + 4 + (0x4 << 2)
label_66b084:
    if (ctx->pc == 0x66B084u) {
        ctx->pc = 0x66B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B080u;
        // 0x66b084: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B088u;
        goto label_66b088;
    }
    ctx->pc = 0x66B080u;
    {
        const bool branch_taken_0x66b080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B080u;
        // 0x66b084: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b080) {
            ctx->pc = 0x66B094u;
            goto label_66b094;
        }
    }
    ctx->pc = 0x66B088u;
label_66b088:
    // 0x66b088: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x66b088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_66b08c:
    // 0x66b08c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x66b08cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_66b090:
    // 0x66b090: 0xc2380a  movz        $a3, $a2, $v0
    ctx->pc = 0x66b090u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_66b094:
    // 0x66b094: 0x8f82a400  lw          $v0, -0x5C00($gp)
    ctx->pc = 0x66b094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943744)));
label_66b098:
    // 0x66b098: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_66b09c:
    if (ctx->pc == 0x66B09Cu) {
        ctx->pc = 0x66B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B098u;
        // 0x66b09c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B0A0u;
        goto label_66b0a0;
    }
    ctx->pc = 0x66B098u;
    {
        const bool branch_taken_0x66b098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B098u;
        // 0x66b09c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b098) {
            ctx->pc = 0x66B0ACu;
            goto label_66b0ac;
        }
    }
    ctx->pc = 0x66B0A0u;
label_66b0a0:
    // 0x66b0a0: 0x40f809  jalr        $v0
label_66b0a4:
    if (ctx->pc == 0x66B0A4u) {
        ctx->pc = 0x66B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B0A0u;
        // 0x66b0a4: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B0A8u;
        goto label_66b0a8;
    }
    ctx->pc = 0x66B0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66B0A8u);
        ctx->pc = 0x66B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B0A0u;
        // 0x66b0a4: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B0A0u, 0x66B0A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66B0A8u;
label_66b0a8:
    // 0x66b0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66b0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66b0ac:
    // 0x66b0ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b0acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b0b0:
    // 0x66b0b0: 0x3e00008  jr          $ra
label_66b0b4:
    if (ctx->pc == 0x66B0B4u) {
        ctx->pc = 0x66B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B0B0u;
        // 0x66b0b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B0B8u;
        goto label_fallthrough_0x66b0b0;
    }
    ctx->pc = 0x66B0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B0B0u;
        // 0x66b0b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66b0b0:
    ctx->pc = 0x66B0B8u;
}
