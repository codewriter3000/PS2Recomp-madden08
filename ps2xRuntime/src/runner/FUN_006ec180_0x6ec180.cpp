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

// Function: FUN_006ec180
// Address: 0x6ec180 - 0x6ec218
void FUN_006ec180_0x6ec180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec180_0x6ec180");
#endif

    switch (ctx->pc) {
        case 0x6ec1b0u: goto label_6ec1b0;
        case 0x6ec1b8u: goto label_6ec1b8;
        case 0x6ec1c8u: goto label_6ec1c8;
        case 0x6ec1ecu: goto label_6ec1ec;
        default: break;
    }

    ctx->pc = 0x6ec180u;

    // 0x6ec180: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ec180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ec184: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ec184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ec188: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ec188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ec18c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6ec18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec190: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ec190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ec194: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ec194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec198: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6ec198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6ec19c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ec19cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ec1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ec1a4: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6ec1a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6ec1a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ec1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ec1ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ec1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ec1b0:
    // 0x6ec1b0: 0xc1bb180  jal         func_6EC600
    ctx->pc = 0x6EC1B0u;
    SET_GPR_U32(ctx, 31, 0x6EC1B8u);
    ctx->pc = 0x6EC1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC1B0u;
    // 0x6ec1b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC600u, 0x6EC1B0u, 0x6EC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC1B8u;
label_6ec1b8:
    // 0x6ec1b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ec1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ec1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1c0: 0xc1bb136  jal         func_6EC4D8
    ctx->pc = 0x6EC1C0u;
    SET_GPR_U32(ctx, 31, 0x6EC1C8u);
    ctx->pc = 0x6EC1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC1C0u;
    // 0x6ec1c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC4D8u, 0x6EC1C0u, 0x6EC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC1C8u;
label_6ec1c8:
    // 0x6ec1c8: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec1cc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ec1ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1d0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6ec1d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1d4: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x6ec1d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1dc: 0x2685ecd8  addiu       $a1, $s4, -0x1328
    ctx->pc = 0x6ec1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962392));
    // 0x6ec1e0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ec1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC1E4u;
    SET_GPR_U32(ctx, 31, 0x6EC1ECu);
    ctx->pc = 0x6EC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC1E4u;
    // 0x6ec1e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC1E4u, 0x6EC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC1ECu;
label_6ec1ec:
    // 0x6ec1ec: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x6ec1ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ec1f0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6EC1F0u;
    {
        const bool branch_taken_0x6ec1f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC1F0u;
        // 0x6ec1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec1f0) {
            ctx->pc = 0x6EC1B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec1b0;
        }
    }
    ctx->pc = 0x6EC1F8u;
    // 0x6ec1f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ec1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ec1fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ec1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ec200: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ec200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ec204: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ec204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ec208: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6ec208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ec20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec210: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC210u;
        // 0x6ec214: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC218u;
}
