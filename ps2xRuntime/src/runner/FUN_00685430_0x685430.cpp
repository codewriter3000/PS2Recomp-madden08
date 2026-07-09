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

// Function: FUN_00685430
// Address: 0x685430 - 0x6854a0
void FUN_00685430_0x685430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685430_0x685430");
#endif

    switch (ctx->pc) {
        case 0x685450u: goto label_685450;
        case 0x685464u: goto label_685464;
        case 0x68547cu: goto label_68547c;
        default: break;
    }

    ctx->pc = 0x685430u;

    // 0x685430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x685430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x685434: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x685434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x685438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x685438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68543c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68543cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x685440: 0x24503058  addiu       $s0, $v0, 0x3058
    ctx->pc = 0x685440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x685444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x685444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x685448: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x685448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68544c: 0x0  nop
    ctx->pc = 0x68544cu;
    // NOP
label_685450:
    // 0x685450: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x685450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x685454: 0x24043000  addiu       $a0, $zero, 0x3000
    ctx->pc = 0x685454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x685458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x685458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68545c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x68545Cu;
    SET_GPR_U32(ctx, 31, 0x685464u);
    ctx->pc = 0x685460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68545Cu;
    // 0x685460: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x68545Cu, 0x685464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685464u;
label_685464:
    // 0x685464: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x685464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x685468: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x685468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x68546c: 0x24043000  addiu       $a0, $zero, 0x3000
    ctx->pc = 0x68546cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x685470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x685470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685474: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x685474u;
    SET_GPR_U32(ctx, 31, 0x68547Cu);
    ctx->pc = 0x685478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685474u;
    // 0x685478: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x685474u, 0x68547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68547Cu;
label_68547c:
    // 0x68547c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x68547cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x685480: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x685480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x685484: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x685484u;
    {
        const bool branch_taken_0x685484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x685488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685484u;
        // 0x685488: 0x26100054  addiu       $s0, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685484) {
            ctx->pc = 0x685450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_685450;
        }
    }
    ctx->pc = 0x68548Cu;
    // 0x68548c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68548cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x685490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685498: 0x3e00008  jr          $ra
    ctx->pc = 0x685498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685498u;
        // 0x68549c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6854A0u;
}
