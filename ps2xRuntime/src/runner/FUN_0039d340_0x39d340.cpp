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

// Function: FUN_0039d340
// Address: 0x39d340 - 0x39d390
void FUN_0039d340_0x39d340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d340_0x39d340");
#endif

    switch (ctx->pc) {
        case 0x39d360u: goto label_39d360;
        case 0x39d368u: goto label_39d368;
        case 0x39d370u: goto label_39d370;
        case 0x39d380u: goto label_39d380;
        default: break;
    }

    ctx->pc = 0x39d340u;

    // 0x39d340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39d344: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d348: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39d34c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39D34Cu;
    {
        const bool branch_taken_0x39d34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D34Cu;
        // 0x39d350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d34c) {
            ctx->pc = 0x39D378u;
            goto label_39d378;
        }
    }
    ctx->pc = 0x39D354u;
    // 0x39d354: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39d354u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d358: 0xc0e1c34  jal         func_3870D0
    ctx->pc = 0x39D358u;
    SET_GPR_U32(ctx, 31, 0x39D360u);
    ctx->pc = 0x39D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D358u;
    // 0x39d35c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3870D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3870D0u, 0x39D358u, 0x39D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D360u;
label_39d360:
    // 0x39d360: 0xc0e1c74  jal         func_3871D0
    ctx->pc = 0x39D360u;
    SET_GPR_U32(ctx, 31, 0x39D368u);
    ctx->pc = 0x39D364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D360u;
    // 0x39d364: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871D0u, 0x39D360u, 0x39D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D368u;
label_39d368:
    // 0x39d368: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39D368u;
    SET_GPR_U32(ctx, 31, 0x39D370u);
    ctx->pc = 0x39D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D368u;
    // 0x39d36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D368u, 0x39D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D370u;
label_39d370:
    // 0x39d370: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39D370u;
    {
        const bool branch_taken_0x39d370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D370u;
        // 0x39d374: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d370) {
            ctx->pc = 0x39D384u;
            goto label_39d384;
        }
    }
    ctx->pc = 0x39D378u;
label_39d378:
    // 0x39d378: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D378u;
    SET_GPR_U32(ctx, 31, 0x39D380u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D378u, 0x39D380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D380u;
label_39d380:
    // 0x39d380: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d384:
    // 0x39d384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d388: 0x3e00008  jr          $ra
    ctx->pc = 0x39D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D388u;
        // 0x39d38c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D390u;
}
