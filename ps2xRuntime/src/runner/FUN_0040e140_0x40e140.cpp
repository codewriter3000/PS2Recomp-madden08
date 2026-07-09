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

// Function: FUN_0040e140
// Address: 0x40e140 - 0x40e1e0
void FUN_0040e140_0x40e140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040e140_0x40e140");
#endif

    switch (ctx->pc) {
        case 0x40e150u: goto label_40e150;
        case 0x40e164u: goto label_40e164;
        case 0x40e17cu: goto label_40e17c;
        case 0x40e18cu: goto label_40e18c;
        case 0x40e1d0u: goto label_40e1d0;
        default: break;
    }

    ctx->pc = 0x40e140u;

    // 0x40e140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40e144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40e144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40e148: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E148u;
    SET_GPR_U32(ctx, 31, 0x40E150u);
    ctx->pc = 0x40E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E148u;
    // 0x40e14c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E148u, 0x40E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E150u;
label_40e150:
    // 0x40e150: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x40e150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40e154: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x40E154u;
    {
        const bool branch_taken_0x40e154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E154u;
        // 0x40e158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e154) {
            ctx->pc = 0x40E1D4u;
            goto label_40e1d4;
        }
    }
    ctx->pc = 0x40E15Cu;
    // 0x40e15c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40E15Cu;
    SET_GPR_U32(ctx, 31, 0x40E164u);
    ctx->pc = 0x40E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E15Cu;
    // 0x40e160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40E15Cu, 0x40E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E164u;
label_40e164:
    // 0x40e164: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E164u;
    {
        const bool branch_taken_0x40e164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E164u;
        // 0x40e168: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e164) {
            ctx->pc = 0x40E174u;
            goto label_40e174;
        }
    }
    ctx->pc = 0x40E16Cu;
    // 0x40e16c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x40E16Cu;
    {
        const bool branch_taken_0x40e16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E16Cu;
        // 0x40e170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e16c) {
            ctx->pc = 0x40E1D4u;
            goto label_40e1d4;
        }
    }
    ctx->pc = 0x40E174u;
label_40e174:
    // 0x40e174: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40E174u;
    SET_GPR_U32(ctx, 31, 0x40E17Cu);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40E174u, 0x40E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E17Cu;
label_40e17c:
    // 0x40e17c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x40E17Cu;
    {
        const bool branch_taken_0x40e17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E17Cu;
        // 0x40e180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e17c) {
            ctx->pc = 0x40E1D4u;
            goto label_40e1d4;
        }
    }
    ctx->pc = 0x40E184u;
    // 0x40e184: 0xc15709a  jal         func_55C268
    ctx->pc = 0x40E184u;
    SET_GPR_U32(ctx, 31, 0x40E18Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x40E184u, 0x40E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E18Cu;
label_40e18c:
    // 0x40e18c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40e18cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e190: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x40e190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40e194: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40E194u;
    {
        const bool branch_taken_0x40e194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E194u;
        // 0x40e198: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e194) {
            ctx->pc = 0x40E1C0u;
            goto label_40e1c0;
        }
    }
    ctx->pc = 0x40E19Cu;
    // 0x40e19c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40E19Cu;
    {
        const bool branch_taken_0x40e19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E19Cu;
        // 0x40e1a0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e19c) {
            ctx->pc = 0x40E1B4u;
            goto label_40e1b4;
        }
    }
    ctx->pc = 0x40E1A4u;
    // 0x40e1a4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x40E1A4u;
    {
        const bool branch_taken_0x40e1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E1A4u;
        // 0x40e1a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e1a4) {
            ctx->pc = 0x40E1D4u;
            goto label_40e1d4;
        }
    }
    ctx->pc = 0x40E1ACu;
    // 0x40e1ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40E1ACu;
    {
        const bool branch_taken_0x40e1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e1ac) {
            ctx->pc = 0x40E1C8u;
            goto label_40e1c8;
        }
    }
    ctx->pc = 0x40E1B4u;
label_40e1b4:
    // 0x40e1b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x40e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40e1b8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E1B8u;
    {
        const bool branch_taken_0x40e1b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40e1b8) {
            ctx->pc = 0x40E1C8u;
            goto label_40e1c8;
        }
    }
    ctx->pc = 0x40E1C0u;
label_40e1c0:
    // 0x40e1c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x40E1C0u;
    {
        const bool branch_taken_0x40e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E1C0u;
        // 0x40e1c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e1c0) {
            ctx->pc = 0x40E1D4u;
            goto label_40e1d4;
        }
    }
    ctx->pc = 0x40E1C8u;
label_40e1c8:
    // 0x40e1c8: 0xc103934  jal         func_40E4D0
    ctx->pc = 0x40E1C8u;
    SET_GPR_U32(ctx, 31, 0x40E1D0u);
    ctx->pc = 0x40E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4D0u, 0x40E1C8u, 0x40E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E1D0u;
label_40e1d0:
    // 0x40e1d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x40e1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_40e1d4:
    // 0x40e1d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40e1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40e1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x40E1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E1D8u;
        // 0x40e1dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E1E0u;
}
