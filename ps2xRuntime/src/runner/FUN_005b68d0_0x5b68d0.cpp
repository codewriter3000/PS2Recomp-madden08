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

// Function: FUN_005b68d0
// Address: 0x5b68d0 - 0x5b6948
void FUN_005b68d0_0x5b68d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b68d0_0x5b68d0");
#endif

    switch (ctx->pc) {
        case 0x5b68e4u: goto label_5b68e4;
        case 0x5b68ecu: goto label_5b68ec;
        default: break;
    }

    ctx->pc = 0x5b68d0u;

    // 0x5b68d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b68d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b68d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b68d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b68d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b68d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b68dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B68DCu;
    SET_GPR_U32(ctx, 31, 0x5B68E4u);
    ctx->pc = 0x5B68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B68DCu;
    // 0x5b68e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B68DCu, 0x5B68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B68E4u;
label_5b68e4:
    // 0x5b68e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B68E4u;
    SET_GPR_U32(ctx, 31, 0x5B68ECu);
    ctx->pc = 0x5B68E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B68E4u;
    // 0x5b68e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B68E4u, 0x5B68ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B68ECu;
label_5b68ec:
    // 0x5b68ec: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x5b68ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5b68f0: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x5b68f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x5b68f4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B68F4u;
    {
        const bool branch_taken_0x5b68f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B68F4u;
        // 0x5b68f8: 0x28620048  slti        $v0, $v1, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b68f4) {
            ctx->pc = 0x5B6930u;
            goto label_5b6930;
        }
    }
    ctx->pc = 0x5B68FCu;
    // 0x5b68fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B68FCu;
    {
        const bool branch_taken_0x5b68fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B68FCu;
        // 0x5b6900: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b68fc) {
            ctx->pc = 0x5B691Cu;
            goto label_5b691c;
        }
    }
    ctx->pc = 0x5B6904u;
    // 0x5b6904: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B6904u;
    {
        const bool branch_taken_0x5b6904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6904u;
        // 0x5b6908: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6904) {
            ctx->pc = 0x5B6930u;
            goto label_5b6930;
        }
    }
    ctx->pc = 0x5B690Cu;
    // 0x5b690c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B690Cu;
    {
        const bool branch_taken_0x5b690c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B690Cu;
        // 0x5b6910: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b690c) {
            ctx->pc = 0x5B6930u;
            goto label_5b6930;
        }
    }
    ctx->pc = 0x5B6914u;
    // 0x5b6914: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B6914u;
    {
        const bool branch_taken_0x5b6914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6914u;
        // 0x5b6918: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6914) {
            ctx->pc = 0x5B693Cu;
            goto label_5b693c;
        }
    }
    ctx->pc = 0x5B691Cu;
label_5b691c:
    // 0x5b691c: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x5b691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x5b6920: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6920u;
    {
        const bool branch_taken_0x5b6920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6920u;
        // 0x5b6924: 0x24020110  addiu       $v0, $zero, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6920) {
            ctx->pc = 0x5B6930u;
            goto label_5b6930;
        }
    }
    ctx->pc = 0x5B6928u;
    // 0x5b6928: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6928u;
    {
        const bool branch_taken_0x5b6928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6928u;
        // 0x5b692c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6928) {
            ctx->pc = 0x5B6938u;
            goto label_5b6938;
        }
    }
    ctx->pc = 0x5B6930u;
label_5b6930:
    // 0x5b6930: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5b6930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b6934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b6934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b6938:
    // 0x5b6938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b693c:
    // 0x5b693c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b693cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6940: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6940u;
        // 0x5b6944: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6948u;
}
