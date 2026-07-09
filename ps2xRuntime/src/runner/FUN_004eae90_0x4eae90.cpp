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

// Function: FUN_004eae90
// Address: 0x4eae90 - 0x4eaf1c
void FUN_004eae90_0x4eae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eae90_0x4eae90");
#endif

    switch (ctx->pc) {
        case 0x4eaea4u: goto label_4eaea4;
        case 0x4eaec4u: goto label_4eaec4;
        case 0x4eaefcu: goto label_4eaefc;
        case 0x4eaf0cu: goto label_4eaf0c;
        default: break;
    }

    ctx->pc = 0x4eae90u;

    // 0x4eae90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4eae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4eae94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4eae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4eae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eae9c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4EAE9Cu;
    SET_GPR_U32(ctx, 31, 0x4EAEA4u);
    ctx->pc = 0x4EAEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAE9Cu;
    // 0x4eaea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4EAE9Cu, 0x4EAEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAEA4u;
label_4eaea4:
    // 0x4eaea4: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4eaea4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4eaea8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4eaea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4eaeac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EAEACu;
    {
        const bool branch_taken_0x4eaeac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEACu;
        // 0x4eaeb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaeac) {
            ctx->pc = 0x4EAEBCu;
            goto label_4eaebc;
        }
    }
    ctx->pc = 0x4EAEB4u;
    // 0x4eaeb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4EAEB4u;
    {
        const bool branch_taken_0x4eaeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEB4u;
        // 0x4eaeb8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaeb4) {
            ctx->pc = 0x4EAEF4u;
            goto label_4eaef4;
        }
    }
    ctx->pc = 0x4EAEBCu;
label_4eaebc:
    // 0x4eaebc: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x4EAEBCu;
    SET_GPR_U32(ctx, 31, 0x4EAEC4u);
    ctx->pc = 0x4EAEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAEBCu;
    // 0x4eaec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x4EAEBCu, 0x4EAEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAEC4u;
label_4eaec4:
    // 0x4eaec4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4eaec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaec8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4eaec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4eaecc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EAECCu;
    {
        const bool branch_taken_0x4eaecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAECCu;
        // 0x4eaed0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaecc) {
            ctx->pc = 0x4EAEE4u;
            goto label_4eaee4;
        }
    }
    ctx->pc = 0x4EAED4u;
    // 0x4eaed4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EAED4u;
    {
        const bool branch_taken_0x4eaed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAED4u;
        // 0x4eaed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaed4) {
            ctx->pc = 0x4EAEF0u;
            goto label_4eaef0;
        }
    }
    ctx->pc = 0x4EAEDCu;
    // 0x4eaedc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4EAEDCu;
    {
        const bool branch_taken_0x4eaedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEDCu;
        // 0x4eaee0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaedc) {
            ctx->pc = 0x4EAF04u;
            goto label_4eaf04;
        }
    }
    ctx->pc = 0x4EAEE4u;
label_4eaee4:
    // 0x4eaee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eaee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EAEE8u;
    {
        const bool branch_taken_0x4eaee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEE8u;
        // 0x4eaeec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaee8) {
            ctx->pc = 0x4EAEF4u;
            goto label_4eaef4;
        }
    }
    ctx->pc = 0x4EAEF0u;
label_4eaef0:
    // 0x4eaef0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4eaef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4eaef4:
    // 0x4eaef4: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAEF4u;
    SET_GPR_U32(ctx, 31, 0x4EAEFCu);
    ctx->pc = 0x4EAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAEF4u;
    // 0x4eaef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAEF4u, 0x4EAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAEFCu;
label_4eaefc:
    // 0x4eaefc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4EAEFCu;
    {
        const bool branch_taken_0x4eaefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEFCu;
        // 0x4eaf00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaefc) {
            ctx->pc = 0x4EAF10u;
            goto label_4eaf10;
        }
    }
    ctx->pc = 0x4EAF04u;
label_4eaf04:
    // 0x4eaf04: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAF04u;
    SET_GPR_U32(ctx, 31, 0x4EAF0Cu);
    ctx->pc = 0x4EAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF04u;
    // 0x4eaf08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAF04u, 0x4EAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF0Cu;
label_4eaf0c:
    // 0x4eaf0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4eaf0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4eaf10:
    // 0x4eaf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eaf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eaf14: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAF14u;
        // 0x4eaf18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAF1Cu;
}
