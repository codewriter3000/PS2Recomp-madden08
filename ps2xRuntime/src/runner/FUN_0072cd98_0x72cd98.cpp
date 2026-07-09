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

// Function: FUN_0072cd98
// Address: 0x72cd98 - 0x72ce00
void FUN_0072cd98_0x72cd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072cd98_0x72cd98");
#endif

    switch (ctx->pc) {
        case 0x72cdb0u: goto label_72cdb0;
        default: break;
    }

    ctx->pc = 0x72cd98u;

    // 0x72cd98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72cd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72cd9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72cd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72cda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72cda4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72cda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cda8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x72CDA8u;
    SET_GPR_U32(ctx, 31, 0x72CDB0u);
    ctx->pc = 0x72CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CDA8u;
    // 0x72cdac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72CDA8u, 0x72CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CDB0u;
label_72cdb0:
    // 0x72cdb0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x72cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72cdb4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x72cdb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72cdb8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x72CDB8u;
    {
        const bool branch_taken_0x72cdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDB8u;
        // 0x72cdbc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cdb8) {
            ctx->pc = 0x72CDF0u;
            goto label_72cdf0;
        }
    }
    ctx->pc = 0x72CDC0u;
    // 0x72cdc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72cdc4: 0x24428fb0  addiu       $v0, $v0, -0x7050
    ctx->pc = 0x72cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938544));
    // 0x72cdc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72cdcc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72cdd0: 0x800008  jr          $a0
    ctx->pc = 0x72CDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72CDD8u: goto label_72cdd8;
            case 0x72CDE0u: goto label_72cde0;
            case 0x72CDE8u: goto label_72cde8;
            case 0x72CDF0u: goto label_72cdf0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CDD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72CDD8u;
label_72cdd8:
    // 0x72cdd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72CDD8u;
    {
        const bool branch_taken_0x72cdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDD8u;
        // 0x72cddc: 0x24020130  addiu       $v0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cdd8) {
            ctx->pc = 0x72CDECu;
            goto label_72cdec;
        }
    }
    ctx->pc = 0x72CDE0u;
label_72cde0:
    // 0x72cde0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CDE0u;
    {
        const bool branch_taken_0x72cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDE0u;
        // 0x72cde4: 0x24020180  addiu       $v0, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cde0) {
            ctx->pc = 0x72CDECu;
            goto label_72cdec;
        }
    }
    ctx->pc = 0x72CDE8u;
label_72cde8:
    // 0x72cde8: 0x24020083  addiu       $v0, $zero, 0x83
    ctx->pc = 0x72cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_72cdec:
    // 0x72cdec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72cdf0:
    // 0x72cdf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72cdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72cdf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72cdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72cdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x72CDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDF8u;
        // 0x72cdfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72CE00u;
}
