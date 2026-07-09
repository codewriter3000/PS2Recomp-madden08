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

// Function: FUN_0048cdb0
// Address: 0x48cdb0 - 0x48ce30
void FUN_0048cdb0_0x48cdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048cdb0_0x48cdb0");
#endif

    switch (ctx->pc) {
        case 0x48cdc4u: goto label_48cdc4;
        case 0x48cdf4u: goto label_48cdf4;
        default: break;
    }

    ctx->pc = 0x48cdb0u;

    // 0x48cdb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48cdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48cdb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48cdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48cdb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48cdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48cdbc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48CDBCu;
    SET_GPR_U32(ctx, 31, 0x48CDC4u);
    ctx->pc = 0x48CDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CDBCu;
    // 0x48cdc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48CDBCu, 0x48CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CDC4u;
label_48cdc4:
    // 0x48cdc4: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x48cdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x48cdc8: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x48cdc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x48cdcc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x48CDCCu;
    {
        const bool branch_taken_0x48cdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CDCCu;
        // 0x48cdd0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cdcc) {
            ctx->pc = 0x48CE18u;
            goto label_48ce18;
        }
    }
    ctx->pc = 0x48CDD4u;
    // 0x48cdd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x48cdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x48cdd8: 0x2442d0c0  addiu       $v0, $v0, -0x2F40
    ctx->pc = 0x48cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955200));
    // 0x48cddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48cde0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48cde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x48cde4: 0x800008  jr          $a0
    ctx->pc = 0x48CDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x48CDECu: goto label_48cdec;
            case 0x48CE18u: goto label_48ce18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CDE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x48CDECu;
label_48cdec:
    // 0x48cdec: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x48CDECu;
    SET_GPR_U32(ctx, 31, 0x48CDF4u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x48CDECu, 0x48CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CDF4u;
label_48cdf4:
    // 0x48cdf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x48cdf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cdf8: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x48cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x48cdfc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48CDFCu;
    {
        const bool branch_taken_0x48cdfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CDFCu;
        // 0x48ce00: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cdfc) {
            ctx->pc = 0x48CE10u;
            goto label_48ce10;
        }
    }
    ctx->pc = 0x48CE04u;
    // 0x48ce04: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x48ce04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x48ce08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48CE08u;
    {
        const bool branch_taken_0x48ce08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE08u;
        // 0x48ce0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ce08) {
            ctx->pc = 0x48CE20u;
            goto label_48ce20;
        }
    }
    ctx->pc = 0x48CE10u;
label_48ce10:
    // 0x48ce10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48CE10u;
    {
        const bool branch_taken_0x48ce10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE10u;
        // 0x48ce14: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ce10) {
            ctx->pc = 0x48CE1Cu;
            goto label_48ce1c;
        }
    }
    ctx->pc = 0x48CE18u;
label_48ce18:
    // 0x48ce18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x48ce18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_48ce1c:
    // 0x48ce1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48ce1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_48ce20:
    // 0x48ce20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ce20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ce24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48ce24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ce28: 0x3e00008  jr          $ra
    ctx->pc = 0x48CE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE28u;
        // 0x48ce2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CE30u;
}
