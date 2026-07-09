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

// Function: FUN_00744030
// Address: 0x744030 - 0x744098
void FUN_00744030_0x744030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00744030_0x744030");
#endif

    switch (ctx->pc) {
        case 0x74406cu: goto label_74406c;
        case 0x74407cu: goto label_74407c;
        case 0x744088u: goto label_744088;
        default: break;
    }

    ctx->pc = 0x744030u;

    // 0x744030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x744030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x744034: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x744034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x744038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74403c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74403cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744040: 0xae050110  sw          $a1, 0x110($s0)
    ctx->pc = 0x744040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 5));
    // 0x744044: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x744044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x744048: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x744048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x74404c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74404Cu;
    {
        const bool branch_taken_0x74404c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74404Cu;
        // 0x744050: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74404c) {
            ctx->pc = 0x74405Cu;
            goto label_74405c;
        }
    }
    ctx->pc = 0x744054u;
    // 0x744054: 0x38a20001  xori        $v0, $a1, 0x1
    ctx->pc = 0x744054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x744058: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x744058u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_74405c:
    // 0x74405c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x74405Cu;
    {
        const bool branch_taken_0x74405c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x74405c) {
            ctx->pc = 0x744074u;
            goto label_744074;
        }
    }
    ctx->pc = 0x744064u;
    // 0x744064: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x744064u;
    SET_GPR_U32(ctx, 31, 0x74406Cu);
    ctx->pc = 0x744068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744064u;
    // 0x744068: 0xae0000fc  sw          $zero, 0xFC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x744064u, 0x74406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74406Cu;
label_74406c:
    // 0x74406c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x74406Cu;
    {
        const bool branch_taken_0x74406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x744070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74406Cu;
        // 0x744070: 0xae0200f8  sw          $v0, 0xF8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74406c) {
            ctx->pc = 0x744088u;
            goto label_744088;
        }
    }
    ctx->pc = 0x744074u;
label_744074:
    // 0x744074: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x744074u;
    SET_GPR_U32(ctx, 31, 0x74407Cu);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x744074u, 0x74407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74407Cu;
label_74407c:
    // 0x74407c: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x74407cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
    // 0x744080: 0xc1f63fa  jal         func_7D8FE8
    ctx->pc = 0x744080u;
    SET_GPR_U32(ctx, 31, 0x744088u);
    ctx->pc = 0x744084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744080u;
    // 0x744084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x744080u, 0x744088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744088u;
label_744088:
    // 0x744088: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x744088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74408c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74408cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x744090: 0x3e00008  jr          $ra
    ctx->pc = 0x744090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744090u;
        // 0x744094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744098u;
}
