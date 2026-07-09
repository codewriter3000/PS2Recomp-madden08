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

// Function: FUN_004931e8
// Address: 0x4931e8 - 0x493298
void FUN_004931e8_0x4931e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004931e8_0x4931e8");
#endif

    switch (ctx->pc) {
        case 0x493228u: goto label_493228;
        case 0x49323cu: goto label_49323c;
        case 0x493244u: goto label_493244;
        case 0x493258u: goto label_493258;
        case 0x493260u: goto label_493260;
        case 0x493268u: goto label_493268;
        case 0x493270u: goto label_493270;
        default: break;
    }

    ctx->pc = 0x4931e8u;

    // 0x4931e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4931e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4931ec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4931ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4931f0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4931f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4931f4: 0x8f948a3c  lw          $s4, -0x75C4($gp)
    ctx->pc = 0x4931f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937148)));
    // 0x4931f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4931f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4931fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4931fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x493200: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x493200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x493204: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x493204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x493208: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x493208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x49320c: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x49320Cu;
    {
        const bool branch_taken_0x49320c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x493210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49320Cu;
        // 0x493210: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49320c) {
            ctx->pc = 0x493274u;
            goto label_493274;
        }
    }
    ctx->pc = 0x493214u;
    // 0x493214: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x493214u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x493218: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x493218u;
    {
        const bool branch_taken_0x493218 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x49321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493218u;
        // 0x49321c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493218) {
            ctx->pc = 0x493250u;
            goto label_493250;
        }
    }
    ctx->pc = 0x493220u;
    // 0x493220: 0x26910004  addiu       $s1, $s4, 0x4
    ctx->pc = 0x493220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x493224: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x493224u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_493228:
    // 0x493228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x493228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49322c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x49322cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x493230: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x493230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x493234: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x493234u;
    SET_GPR_U32(ctx, 31, 0x49323Cu);
    ctx->pc = 0x493238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493234u;
    // 0x493238: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x493234u, 0x49323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49323Cu;
label_49323c:
    // 0x49323c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x49323Cu;
    SET_GPR_U32(ctx, 31, 0x493244u);
    ctx->pc = 0x493240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49323Cu;
    // 0x493240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x49323Cu, 0x493244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493244u;
label_493244:
    // 0x493244: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x493244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x493248: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x493248u;
    {
        const bool branch_taken_0x493248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x493248) {
            ctx->pc = 0x49324Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x493248u;
            // 0x49324c: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x493228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_493228;
        }
    }
    ctx->pc = 0x493250u;
label_493250:
    // 0x493250: 0xc165a24  jal         func_596890
    ctx->pc = 0x493250u;
    SET_GPR_U32(ctx, 31, 0x493258u);
    ctx->pc = 0x493254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493250u;
    // 0x493254: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596890u, 0x493250u, 0x493258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493258u;
label_493258:
    // 0x493258: 0xc165a00  jal         func_596800
    ctx->pc = 0x493258u;
    SET_GPR_U32(ctx, 31, 0x493260u);
    ctx->pc = 0x596800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596800u, 0x493258u, 0x493260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493260u;
label_493260:
    // 0x493260: 0xc124afc  jal         func_492BF0
    ctx->pc = 0x493260u;
    SET_GPR_U32(ctx, 31, 0x493268u);
    ctx->pc = 0x492BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492BF0u, 0x493260u, 0x493268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493268u;
label_493268:
    // 0x493268: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x493268u;
    SET_GPR_U32(ctx, 31, 0x493270u);
    ctx->pc = 0x49326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493268u;
    // 0x49326c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x493268u, 0x493270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493270u;
label_493270:
    // 0x493270: 0xaf808a3c  sw          $zero, -0x75C4($gp)
    ctx->pc = 0x493270u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937148), GPR_U32(ctx, 0));
label_493274:
    // 0x493274: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x493274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x493278: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x493278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49327c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49327cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x493280: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x493280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x493284: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x493284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493288: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x493288u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49328c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493290: 0x3e00008  jr          $ra
    ctx->pc = 0x493290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493290u;
        // 0x493294: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493298u;
}
