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

// Function: sub_002BB8E8
// Address: 0x2bb8e8 - 0x2bb960
void sub_002BB8E8_0x2bb8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB8E8_0x2bb8e8");
#endif

    switch (ctx->pc) {
        case 0x2bb950u: goto label_2bb950;
        default: break;
    }

    ctx->pc = 0x2bb8e8u;

    // 0x2bb8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bb8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bb8ec: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x2bb8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2bb8f0: 0x2c82000c  sltiu       $v0, $a0, 0xC
    ctx->pc = 0x2bb8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bb8f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2BB8F4u;
    {
        const bool branch_taken_0x2bb8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB8F4u;
        // 0x2bb8f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb8f4) {
            ctx->pc = 0x2BB93Cu;
            goto label_2bb93c;
        }
    }
    ctx->pc = 0x2BB8FCu;
    // 0x2bb8fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bb8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bb900: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bb900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bb904: 0x24424a20  addiu       $v0, $v0, 0x4A20
    ctx->pc = 0x2bb904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18976));
    // 0x2bb908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bb908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb90c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bb90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bb910: 0x800008  jr          $a0
    ctx->pc = 0x2BB910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BB918u: goto label_2bb918;
            case 0x2BB920u: goto label_2bb920;
            case 0x2BB928u: goto label_2bb928;
            case 0x2BB930u: goto label_2bb930;
            case 0x2BB938u: goto label_2bb938;
            case 0x2BB93Cu: goto label_2bb93c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB910u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BB918u;
label_2bb918:
    // 0x2bb918: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BB918u;
    {
        const bool branch_taken_0x2bb918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB918u;
        // 0x2bb91c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb918) {
            ctx->pc = 0x2BB93Cu;
            goto label_2bb93c;
        }
    }
    ctx->pc = 0x2BB920u;
label_2bb920:
    // 0x2bb920: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BB920u;
    {
        const bool branch_taken_0x2bb920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB920u;
        // 0x2bb924: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb920) {
            ctx->pc = 0x2BB93Cu;
            goto label_2bb93c;
        }
    }
    ctx->pc = 0x2BB928u;
label_2bb928:
    // 0x2bb928: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB928u;
    {
        const bool branch_taken_0x2bb928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB928u;
        // 0x2bb92c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb928) {
            ctx->pc = 0x2BB93Cu;
            goto label_2bb93c;
        }
    }
    ctx->pc = 0x2BB930u;
label_2bb930:
    // 0x2bb930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB930u;
    {
        const bool branch_taken_0x2bb930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB930u;
        // 0x2bb934: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb930) {
            ctx->pc = 0x2BB93Cu;
            goto label_2bb93c;
        }
    }
    ctx->pc = 0x2BB938u;
label_2bb938:
    // 0x2bb938: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2bb938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2bb93c:
    // 0x2bb93c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2bb93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2bb940: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB940u;
    {
        const bool branch_taken_0x2bb940 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB940u;
        // 0x2bb944: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb940) {
            ctx->pc = 0x2BB954u;
            goto label_2bb954;
        }
    }
    ctx->pc = 0x2BB948u;
    // 0x2bb948: 0xc062f64  jal         func_18BD90
    ctx->pc = 0x2BB948u;
    SET_GPR_U32(ctx, 31, 0x2BB950u);
    ctx->pc = 0x2BB94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB948u;
    // 0x2bb94c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD90u, 0x2BB948u, 0x2BB950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB950u;
label_2bb950:
    // 0x2bb950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2bb954:
    // 0x2bb954: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB954u;
        // 0x2bb958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB95Cu;
    // 0x2bb95c: 0x0  nop
    ctx->pc = 0x2bb95cu;
    // NOP
}
