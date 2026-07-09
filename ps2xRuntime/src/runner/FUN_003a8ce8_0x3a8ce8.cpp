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

// Function: FUN_003a8ce8
// Address: 0x3a8ce8 - 0x3a8d38
void FUN_003a8ce8_0x3a8ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a8ce8_0x3a8ce8");
#endif

    switch (ctx->pc) {
        case 0x3a8ce8u: goto label_3a8ce8;
        case 0x3a8cecu: goto label_3a8cec;
        case 0x3a8cf0u: goto label_3a8cf0;
        case 0x3a8cf4u: goto label_3a8cf4;
        case 0x3a8cf8u: goto label_3a8cf8;
        case 0x3a8cfcu: goto label_3a8cfc;
        case 0x3a8d00u: goto label_3a8d00;
        case 0x3a8d04u: goto label_3a8d04;
        case 0x3a8d08u: goto label_3a8d08;
        case 0x3a8d0cu: goto label_3a8d0c;
        case 0x3a8d10u: goto label_3a8d10;
        case 0x3a8d14u: goto label_3a8d14;
        case 0x3a8d18u: goto label_3a8d18;
        case 0x3a8d1cu: goto label_3a8d1c;
        case 0x3a8d20u: goto label_3a8d20;
        case 0x3a8d24u: goto label_3a8d24;
        case 0x3a8d28u: goto label_3a8d28;
        case 0x3a8d2cu: goto label_3a8d2c;
        case 0x3a8d30u: goto label_3a8d30;
        case 0x3a8d34u: goto label_3a8d34;
        default: break;
    }

    ctx->pc = 0x3a8ce8u;

label_3a8ce8:
    // 0x3a8ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a8ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a8cec:
    // 0x3a8cec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a8cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a8cf0:
    // 0x3a8cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8cf4:
    // 0x3a8cf4: 0xc115ad6  jal         func_456B58
label_3a8cf8:
    if (ctx->pc == 0x3A8CF8u) {
        ctx->pc = 0x3A8CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CF4u;
        // 0x3a8cf8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8CFCu;
        goto label_3a8cfc;
    }
    ctx->pc = 0x3A8CF4u;
    SET_GPR_U32(ctx, 31, 0x3A8CFCu);
    ctx->pc = 0x3A8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8CF4u;
    // 0x3a8cf8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A8CF4u, 0x3A8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8CFCu;
label_3a8cfc:
    // 0x3a8cfc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a8cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a8d00:
    // 0x3a8d00: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a8d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a8d04:
    // 0x3a8d04: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a8d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a8d08:
    // 0x3a8d08: 0xa0f809  jalr        $a1
label_3a8d0c:
    if (ctx->pc == 0x3A8D0Cu) {
        ctx->pc = 0x3A8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D08u;
        // 0x3a8d0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D10u;
        goto label_3a8d10;
    }
    ctx->pc = 0x3A8D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8D10u);
        ctx->pc = 0x3A8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D08u;
        // 0x3a8d0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D08u, 0x3A8D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8D10u;
label_3a8d10:
    // 0x3a8d10: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8d14:
    // 0x3a8d14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a8d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a8d18:
    // 0x3a8d18: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a8d18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a8d1c:
    // 0x3a8d1c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3a8d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a8d20:
    // 0x3a8d20: 0xc0f809  jalr        $a2
label_3a8d24:
    if (ctx->pc == 0x3A8D24u) {
        ctx->pc = 0x3A8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D20u;
        // 0x3a8d24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D28u;
        goto label_3a8d28;
    }
    ctx->pc = 0x3A8D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A8D28u);
        ctx->pc = 0x3A8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D20u;
        // 0x3a8d24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D20u, 0x3A8D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8D28u;
label_3a8d28:
    // 0x3a8d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a8d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a8d2c:
    // 0x3a8d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8d30:
    // 0x3a8d30: 0x3e00008  jr          $ra
label_3a8d34:
    if (ctx->pc == 0x3A8D34u) {
        ctx->pc = 0x3A8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D30u;
        // 0x3a8d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D38u;
        goto label_fallthrough_0x3a8d30;
    }
    ctx->pc = 0x3A8D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D30u;
        // 0x3a8d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a8d30:
    ctx->pc = 0x3A8D38u;
}
