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

// Function: FUN_0067d248
// Address: 0x67d248 - 0x67d2d0
void FUN_0067d248_0x67d248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067d248_0x67d248");
#endif

    switch (ctx->pc) {
        case 0x67d278u: goto label_67d278;
        case 0x67d28cu: goto label_67d28c;
        case 0x67d2acu: goto label_67d2ac;
        default: break;
    }

    ctx->pc = 0x67d248u;

    // 0x67d248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x67d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67d24c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67d24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67d250: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67d254: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x67d254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67d25c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x67d25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x67d260: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x67D260u;
    {
        const bool branch_taken_0x67d260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D260u;
        // 0x67d264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d260) {
            ctx->pc = 0x67D2A4u;
            goto label_67d2a4;
        }
    }
    ctx->pc = 0x67D268u;
    // 0x67d268: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x67d268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d26c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67d26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d270: 0x261304a0  addiu       $s3, $s0, 0x4A0
    ctx->pc = 0x67d270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    // 0x67d274: 0x0  nop
    ctx->pc = 0x67d274u;
    // NOP
label_67d278:
    // 0x67d278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67d278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d27c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67d27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d280: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x67d280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x67d284: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x67D284u;
    SET_GPR_U32(ctx, 31, 0x67D28Cu);
    ctx->pc = 0x67D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D284u;
    // 0x67d288: 0x26100094  addiu       $s0, $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x67D284u, 0x67D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D28Cu;
label_67d28c:
    // 0x67d28c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x67d28cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x67d290: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x67d290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x67d294: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x67D294u;
    {
        const bool branch_taken_0x67d294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D294u;
        // 0x67d298: 0x26310094  addiu       $s1, $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d294) {
            ctx->pc = 0x67D278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67d278;
        }
    }
    ctx->pc = 0x67D29Cu;
    // 0x67d29c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67D29Cu;
    {
        const bool branch_taken_0x67d29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D29Cu;
        // 0x67d2a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d29c) {
            ctx->pc = 0x67D2B4u;
            goto label_67d2b4;
        }
    }
    ctx->pc = 0x67D2A4u;
label_67d2a4:
    // 0x67d2a4: 0xc1bdaa6  jal         func_6F6A98
    ctx->pc = 0x67D2A4u;
    SET_GPR_U32(ctx, 31, 0x67D2ACu);
    ctx->pc = 0x6F6A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6A98u, 0x67D2A4u, 0x67D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D2ACu;
label_67d2ac:
    // 0x67d2ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67D2ACu;
    {
        const bool branch_taken_0x67d2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D2ACu;
        // 0x67d2b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d2ac) {
            ctx->pc = 0x67D2B8u;
            goto label_67d2b8;
        }
    }
    ctx->pc = 0x67D2B4u;
label_67d2b4:
    // 0x67d2b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67d2b8:
    // 0x67d2b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67d2b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67d2bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67d2bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67d2c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x67d2c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x67D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D2C8u;
        // 0x67d2cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D2D0u;
}
