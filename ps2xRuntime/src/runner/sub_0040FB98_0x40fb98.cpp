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

// Function: sub_0040FB98
// Address: 0x40fb98 - 0x40fc18
void sub_0040FB98_0x40fb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040FB98_0x40fb98");
#endif

    switch (ctx->pc) {
        case 0x40fba8u: goto label_40fba8;
        case 0x40fbb8u: goto label_40fbb8;
        case 0x40fbccu: goto label_40fbcc;
        case 0x40fbd8u: goto label_40fbd8;
        case 0x40fbe0u: goto label_40fbe0;
        case 0x40fbecu: goto label_40fbec;
        case 0x40fbfcu: goto label_40fbfc;
        case 0x40fc08u: goto label_40fc08;
        default: break;
    }

    ctx->pc = 0x40fb98u;

    // 0x40fb98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40fb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40fb9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40fb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40fba0: 0xc104380  jal         func_410E00
    ctx->pc = 0x40FBA0u;
    SET_GPR_U32(ctx, 31, 0x40FBA8u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x40FBA0u, 0x40FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBA8u;
label_40fba8:
    // 0x40fba8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x40FBA8u;
    {
        const bool branch_taken_0x40fba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40fba8) {
            ctx->pc = 0x40FBF4u;
            goto label_40fbf4;
        }
    }
    ctx->pc = 0x40FBB0u;
    // 0x40fbb0: 0xc104126  jal         func_410498
    ctx->pc = 0x40FBB0u;
    SET_GPR_U32(ctx, 31, 0x40FBB8u);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x40FBB0u, 0x40FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBB8u;
label_40fbb8:
    // 0x40fbb8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x40fbb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x40fbbc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40FBBCu;
    {
        const bool branch_taken_0x40fbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40fbbc) {
            ctx->pc = 0x40FBF4u;
            goto label_40fbf4;
        }
    }
    ctx->pc = 0x40FBC4u;
    // 0x40fbc4: 0xc103f06  jal         func_40FC18
    ctx->pc = 0x40FBC4u;
    SET_GPR_U32(ctx, 31, 0x40FBCCu);
    ctx->pc = 0x40FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FBC4u;
    // 0x40fbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x40FBC4u, 0x40FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBCCu;
label_40fbcc:
    // 0x40fbcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40fbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fbd0: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x40FBD0u;
    SET_GPR_U32(ctx, 31, 0x40FBD8u);
    ctx->pc = 0x40FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FBD0u;
    // 0x40fbd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x40FBD0u, 0x40FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBD8u;
label_40fbd8:
    // 0x40fbd8: 0xc103f06  jal         func_40FC18
    ctx->pc = 0x40FBD8u;
    SET_GPR_U32(ctx, 31, 0x40FBE0u);
    ctx->pc = 0x40FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FBD8u;
    // 0x40fbdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x40FBD8u, 0x40FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBE0u;
label_40fbe0:
    // 0x40fbe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40fbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fbe4: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x40FBE4u;
    SET_GPR_U32(ctx, 31, 0x40FBECu);
    ctx->pc = 0x40FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FBE4u;
    // 0x40fbe8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x40FBE4u, 0x40FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBECu;
label_40fbec:
    // 0x40fbec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40FBECu;
    {
        const bool branch_taken_0x40fbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FBECu;
        // 0x40fbf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40fbec) {
            ctx->pc = 0x40FC0Cu;
            goto label_40fc0c;
        }
    }
    ctx->pc = 0x40FBF4u;
label_40fbf4:
    // 0x40fbf4: 0xc103f06  jal         func_40FC18
    ctx->pc = 0x40FBF4u;
    SET_GPR_U32(ctx, 31, 0x40FBFCu);
    ctx->pc = 0x40FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FBF4u;
    // 0x40fbf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x40FBF4u, 0x40FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FBFCu;
label_40fbfc:
    // 0x40fbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40fbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fc00: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x40FC00u;
    SET_GPR_U32(ctx, 31, 0x40FC08u);
    ctx->pc = 0x40FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FC00u;
    // 0x40fc04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x40FC00u, 0x40FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FC08u;
label_40fc08:
    // 0x40fc08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40fc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40fc0c:
    // 0x40fc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x40FC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FC0Cu;
        // 0x40fc10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FC14u;
    // 0x40fc14: 0x0  nop
    ctx->pc = 0x40fc14u;
    // NOP
}
