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

// Function: FUN_00479050
// Address: 0x479050 - 0x4790d0
void FUN_00479050_0x479050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479050_0x479050");
#endif

    switch (ctx->pc) {
        case 0x479084u: goto label_479084;
        case 0x479094u: goto label_479094;
        case 0x4790a4u: goto label_4790a4;
        case 0x4790b4u: goto label_4790b4;
        case 0x4790c4u: goto label_4790c4;
        default: break;
    }

    ctx->pc = 0x479050u;

    // 0x479050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x479050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x479054: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x479054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x479058: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x479058u;
    {
        const bool branch_taken_0x479058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479058u;
        // 0x47905c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479058) {
            ctx->pc = 0x4790C4u;
            goto label_4790c4;
        }
    }
    ctx->pc = 0x479060u;
    // 0x479060: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x479060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x479064: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x479064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x479068: 0x24427940  addiu       $v0, $v0, 0x7940
    ctx->pc = 0x479068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31040));
    // 0x47906c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47906cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x479070: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x479070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x479074: 0x800008  jr          $a0
    ctx->pc = 0x479074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47907Cu: goto label_47907c;
            case 0x47908Cu: goto label_47908c;
            case 0x47909Cu: goto label_47909c;
            case 0x4790ACu: goto label_4790ac;
            case 0x4790BCu: goto label_4790bc;
            case 0x4790C4u: goto label_4790c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479074u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47907Cu;
label_47907c:
    // 0x47907c: 0xc1c36a6  jal         func_70DA98
    ctx->pc = 0x47907Cu;
    SET_GPR_U32(ctx, 31, 0x479084u);
    ctx->pc = 0x70DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DA98u, 0x47907Cu, 0x479084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479084u;
label_479084:
    // 0x479084: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x479084u;
    {
        const bool branch_taken_0x479084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479084u;
        // 0x479088: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479084) {
            ctx->pc = 0x4790C8u;
            goto label_4790c8;
        }
    }
    ctx->pc = 0x47908Cu;
label_47908c:
    // 0x47908c: 0xc1c36dc  jal         func_70DB70
    ctx->pc = 0x47908Cu;
    SET_GPR_U32(ctx, 31, 0x479094u);
    ctx->pc = 0x70DB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DB70u, 0x47908Cu, 0x479094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479094u;
label_479094:
    // 0x479094: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x479094u;
    {
        const bool branch_taken_0x479094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479094u;
        // 0x479098: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479094) {
            ctx->pc = 0x4790C8u;
            goto label_4790c8;
        }
    }
    ctx->pc = 0x47909Cu;
label_47909c:
    // 0x47909c: 0xc1c36f8  jal         func_70DBE0
    ctx->pc = 0x47909Cu;
    SET_GPR_U32(ctx, 31, 0x4790A4u);
    ctx->pc = 0x70DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DBE0u, 0x47909Cu, 0x4790A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4790A4u;
label_4790a4:
    // 0x4790a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4790A4u;
    {
        const bool branch_taken_0x4790a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4790A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4790A4u;
        // 0x4790a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4790a4) {
            ctx->pc = 0x4790C8u;
            goto label_4790c8;
        }
    }
    ctx->pc = 0x4790ACu;
label_4790ac:
    // 0x4790ac: 0xc1c3854  jal         func_70E150
    ctx->pc = 0x4790ACu;
    SET_GPR_U32(ctx, 31, 0x4790B4u);
    ctx->pc = 0x4790B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4790ACu;
    // 0x4790b0: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E150u, 0x4790ACu, 0x4790B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4790B4u;
label_4790b4:
    // 0x4790b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4790B4u;
    {
        const bool branch_taken_0x4790b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4790B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4790B4u;
        // 0x4790b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4790b4) {
            ctx->pc = 0x4790C8u;
            goto label_4790c8;
        }
    }
    ctx->pc = 0x4790BCu;
label_4790bc:
    // 0x4790bc: 0xc1c3854  jal         func_70E150
    ctx->pc = 0x4790BCu;
    SET_GPR_U32(ctx, 31, 0x4790C4u);
    ctx->pc = 0x4790C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4790BCu;
    // 0x4790c0: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E150u, 0x4790BCu, 0x4790C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4790C4u;
label_4790c4:
    // 0x4790c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4790c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4790c8:
    // 0x4790c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4790C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4790CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4790C8u;
        // 0x4790cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4790C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4790D0u;
}
