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

// Function: sub_0070C2F0
// Address: 0x70c2f0 - 0x70c368
void sub_0070C2F0_0x70c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070C2F0_0x70c2f0");
#endif

    switch (ctx->pc) {
        case 0x70c310u: goto label_70c310;
        case 0x70c320u: goto label_70c320;
        case 0x70c328u: goto label_70c328;
        case 0x70c338u: goto label_70c338;
        case 0x70c348u: goto label_70c348;
        default: break;
    }

    ctx->pc = 0x70c2f0u;

    // 0x70c2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x70c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70c2f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70c2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x70c2f8: 0x8c842b44  lw          $a0, 0x2B44($a0)
    ctx->pc = 0x70c2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B44u));
    // 0x70c2fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70c2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x70c300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x70c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x70c304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c308: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70C308u;
    SET_GPR_U32(ctx, 31, 0x70C310u);
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70C308u, 0x70C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C310u;
label_70c310:
    // 0x70c310: 0x8f83caf0  lw          $v1, -0x3510($gp)
    ctx->pc = 0x70c310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953712)));
    // 0x70c314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70c314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c318: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70C318u;
    {
        const bool branch_taken_0x70c318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C318u;
        // 0x70c31c: 0x24710072  addiu       $s1, $v1, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 114));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c318) {
            ctx->pc = 0x70C330u;
            goto label_70c330;
        }
    }
    ctx->pc = 0x70C320u;
label_70c320:
    // 0x70c320: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70C320u;
    SET_GPR_U32(ctx, 31, 0x70C328u);
    ctx->pc = 0x70C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C320u;
    // 0x70c324: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70C320u, 0x70C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C328u;
label_70c328:
    // 0x70c328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70c328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c32c: 0x26110072  addiu       $s1, $s0, 0x72
    ctx->pc = 0x70c32cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 114));
label_70c330:
    // 0x70c330: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70C330u;
    SET_GPR_U32(ctx, 31, 0x70C338u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70C330u, 0x70C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C338u;
label_70c338:
    // 0x70c338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70c338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c33c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70c33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c340: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70C340u;
    SET_GPR_U32(ctx, 31, 0x70C348u);
    ctx->pc = 0x70C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C340u;
    // 0x70c344: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70C340u, 0x70C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C348u;
label_70c348:
    // 0x70c348: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70C348u;
    {
        const bool branch_taken_0x70c348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C348u;
        // 0x70c34c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c348) {
            ctx->pc = 0x70C320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c320;
        }
    }
    ctx->pc = 0x70C350u;
    // 0x70c350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x70c350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70c354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x70c354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70c358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70c35c: 0x3e00008  jr          $ra
    ctx->pc = 0x70C35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C35Cu;
        // 0x70c360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C364u;
    // 0x70c364: 0x0  nop
    ctx->pc = 0x70c364u;
    // NOP
}
