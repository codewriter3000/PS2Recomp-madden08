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

// Function: sub_006C4FD0
// Address: 0x6c4fd0 - 0x6c5048
void sub_006C4FD0_0x6c4fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4FD0_0x6c4fd0");
#endif

    switch (ctx->pc) {
        case 0x6c4fe0u: goto label_6c4fe0;
        case 0x6c501cu: goto label_6c501c;
        case 0x6c502cu: goto label_6c502c;
        default: break;
    }

    ctx->pc = 0x6c4fd0u;

    // 0x6c4fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c4fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c4fd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c4fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c4fd8: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C4FD8u;
    SET_GPR_U32(ctx, 31, 0x6C4FE0u);
    ctx->pc = 0x6C4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4FD8u;
    // 0x6c4fdc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C4FD8u, 0x6C4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4FE0u;
label_6c4fe0:
    // 0x6c4fe0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c4fe0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4fe4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C4FE4u;
    {
        const bool branch_taken_0x6c4fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4FE4u;
        // 0x6c4fe8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4fe4) {
            ctx->pc = 0x6C4FF4u;
            goto label_6c4ff4;
        }
    }
    ctx->pc = 0x6C4FECu;
    // 0x6c4fec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C4FECu;
    {
        const bool branch_taken_0x6c4fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C4FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4FECu;
        // 0x6c4ff0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4fec) {
            ctx->pc = 0x6C5004u;
            goto label_6c5004;
        }
    }
    ctx->pc = 0x6C4FF4u;
label_6c4ff4:
    // 0x6c4ff4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c4ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c4ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c4ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ffc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6C4FFCu;
    {
        const bool branch_taken_0x6c4ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4FFCu;
        // 0x6c5000: 0x24a563b0  addiu       $a1, $a1, 0x63B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4ffc) {
            ctx->pc = 0x6C5014u;
            goto label_6c5014;
        }
    }
    ctx->pc = 0x6C5004u;
label_6c5004:
    // 0x6c5004: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C5004u;
    {
        const bool branch_taken_0x6c5004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C5008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5004u;
        // 0x6c5008: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5004) {
            ctx->pc = 0x6C5024u;
            goto label_6c5024;
        }
    }
    ctx->pc = 0x6C500Cu;
    // 0x6c500c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5010: 0x24a563d8  addiu       $a1, $a1, 0x63D8
    ctx->pc = 0x6c5010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25560));
label_6c5014:
    // 0x6c5014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5014u;
    SET_GPR_U32(ctx, 31, 0x6C501Cu);
    ctx->pc = 0x6C5018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5014u;
    // 0x6c5018: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5014u, 0x6C501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C501Cu;
label_6c501c:
    // 0x6c501c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C501Cu;
    {
        const bool branch_taken_0x6c501c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C501Cu;
        // 0x6c5020: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c501c) {
            ctx->pc = 0x6C5038u;
            goto label_6c5038;
        }
    }
    ctx->pc = 0x6C5024u;
label_6c5024:
    // 0x6c5024: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x6C5024u;
    SET_GPR_U32(ctx, 31, 0x6C502Cu);
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x6C5024u, 0x6C502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C502Cu;
label_6c502c:
    // 0x6c502c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6c502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c5030: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c5030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c5034: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c5034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6c5038:
    // 0x6c5038: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c5038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c503c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C503Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C503Cu;
        // 0x6c5040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C503Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5044u;
    // 0x6c5044: 0x0  nop
    ctx->pc = 0x6c5044u;
    // NOP
}
