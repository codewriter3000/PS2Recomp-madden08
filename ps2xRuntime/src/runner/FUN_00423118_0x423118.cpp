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

// Function: FUN_00423118
// Address: 0x423118 - 0x4231ac
void FUN_00423118_0x423118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00423118_0x423118");
#endif

    switch (ctx->pc) {
        case 0x423150u: goto label_423150;
        case 0x423160u: goto label_423160;
        case 0x423170u: goto label_423170;
        case 0x42318cu: goto label_42318c;
        case 0x42319cu: goto label_42319c;
        default: break;
    }

    ctx->pc = 0x423118u;

    // 0x423118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x423118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42311c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x423120: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x423120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x423124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x423124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x423128: 0x24503a38  addiu       $s0, $v0, 0x3A38
    ctx->pc = 0x423128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x42312c: 0x9203002d  lbu         $v1, 0x2D($s0)
    ctx->pc = 0x42312cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A65u));
    // 0x423130: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x423130u;
    {
        const bool branch_taken_0x423130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x423130) {
            ctx->pc = 0x423134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x423130u;
            // 0x423134: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4231A0u;
            goto label_4231a0;
        }
    }
    ctx->pc = 0x423138u;
    // 0x423138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x423138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42313c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x42313cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x423140: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x423140u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x423144: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x423144u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x423148: 0xc120778  jal         func_481DE0
    ctx->pc = 0x423148u;
    SET_GPR_U32(ctx, 31, 0x423150u);
    ctx->pc = 0x42314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423148u;
    // 0x42314c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x423148u, 0x423150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423150u;
label_423150:
    // 0x423150: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x423150u;
    {
        const bool branch_taken_0x423150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x423154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423150u;
        // 0x423154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423150) {
            ctx->pc = 0x423168u;
            goto label_423168;
        }
    }
    ctx->pc = 0x423158u;
    // 0x423158: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423158u;
    SET_GPR_U32(ctx, 31, 0x423160u);
    ctx->pc = 0x42315Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423158u;
    // 0x42315c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423158u, 0x423160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423160u;
label_423160:
    // 0x423160: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x423160u;
    {
        const bool branch_taken_0x423160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423160u;
        // 0x423164: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423160) {
            ctx->pc = 0x4231A0u;
            goto label_4231a0;
        }
    }
    ctx->pc = 0x423168u;
label_423168:
    // 0x423168: 0xc108c1a  jal         func_423068
    ctx->pc = 0x423168u;
    SET_GPR_U32(ctx, 31, 0x423170u);
    ctx->pc = 0x423068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423068u, 0x423168u, 0x423170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423170u;
label_423170:
    // 0x423170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x423170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423174: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x423174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x423178: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x423178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42317c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42317Cu;
    {
        const bool branch_taken_0x42317c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42317c) {
            ctx->pc = 0x423194u;
            goto label_423194;
        }
    }
    ctx->pc = 0x423184u;
    // 0x423184: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423184u;
    SET_GPR_U32(ctx, 31, 0x42318Cu);
    ctx->pc = 0x423188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423184u;
    // 0x423188: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423184u, 0x42318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42318Cu;
label_42318c:
    // 0x42318c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42318Cu;
    {
        const bool branch_taken_0x42318c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42318Cu;
        // 0x423190: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42318c) {
            ctx->pc = 0x4231A0u;
            goto label_4231a0;
        }
    }
    ctx->pc = 0x423194u;
label_423194:
    // 0x423194: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423194u;
    SET_GPR_U32(ctx, 31, 0x42319Cu);
    ctx->pc = 0x423198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423194u;
    // 0x423198: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423194u, 0x42319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42319Cu;
label_42319c:
    // 0x42319c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42319cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4231a0:
    // 0x4231a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4231a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4231a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4231A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4231A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4231A4u;
        // 0x4231a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4231A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4231ACu;
}
