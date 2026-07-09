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

// Function: FUN_0040d110
// Address: 0x40d110 - 0x40d188
void FUN_0040d110_0x40d110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040d110_0x40d110");
#endif

    switch (ctx->pc) {
        case 0x40d140u: goto label_40d140;
        case 0x40d148u: goto label_40d148;
        case 0x40d158u: goto label_40d158;
        case 0x40d160u: goto label_40d160;
        case 0x40d170u: goto label_40d170;
        case 0x40d178u: goto label_40d178;
        default: break;
    }

    ctx->pc = 0x40d110u;

    // 0x40d110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40d110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40d114: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40d114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d118: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40d118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40d11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40d11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40d120: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x40d120u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x40d124: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x40d124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x40d128: 0x50500014  beql        $v0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x40D128u;
    {
        const bool branch_taken_0x40d128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x40d128) {
            ctx->pc = 0x40D12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D128u;
            // 0x40d12c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D17Cu;
            goto label_40d17c;
        }
    }
    ctx->pc = 0x40D130u;
    // 0x40d130: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40D130u;
    {
        const bool branch_taken_0x40d130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d130) {
            ctx->pc = 0x40D150u;
            goto label_40d150;
        }
    }
    ctx->pc = 0x40D138u;
    // 0x40d138: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40D138u;
    SET_GPR_U32(ctx, 31, 0x40D140u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40D138u, 0x40D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D140u;
label_40d140:
    // 0x40d140: 0xc102fda  jal         func_40BF68
    ctx->pc = 0x40D140u;
    SET_GPR_U32(ctx, 31, 0x40D148u);
    ctx->pc = 0x40D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D140u;
    // 0x40d144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF68u, 0x40D140u, 0x40D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D148u;
label_40d148:
    // 0x40d148: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40D148u;
    {
        const bool branch_taken_0x40d148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D148u;
        // 0x40d14c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d148) {
            ctx->pc = 0x40D164u;
            goto label_40d164;
        }
    }
    ctx->pc = 0x40D150u;
label_40d150:
    // 0x40d150: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40D150u;
    SET_GPR_U32(ctx, 31, 0x40D158u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40D150u, 0x40D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D158u;
label_40d158:
    // 0x40d158: 0xc103022  jal         func_40C088
    ctx->pc = 0x40D158u;
    SET_GPR_U32(ctx, 31, 0x40D160u);
    ctx->pc = 0x40D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D158u;
    // 0x40d15c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40C088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C088u, 0x40D158u, 0x40D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D160u;
label_40d160:
    // 0x40d160: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40d160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40d164:
    // 0x40d164: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40d164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d168: 0xc10341e  jal         func_40D078
    ctx->pc = 0x40D168u;
    SET_GPR_U32(ctx, 31, 0x40D170u);
    ctx->pc = 0x40D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D168u;
    // 0x40d16c: 0xa0500119  sb          $s0, 0x119($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 281), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D078u, 0x40D168u, 0x40D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D170u;
label_40d170:
    // 0x40d170: 0xc103878  jal         func_40E1E0
    ctx->pc = 0x40D170u;
    SET_GPR_U32(ctx, 31, 0x40D178u);
    ctx->pc = 0x40E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E1E0u, 0x40D170u, 0x40D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D178u;
label_40d178:
    // 0x40d178: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40d178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_40d17c:
    // 0x40d17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40d17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40d180: 0x3e00008  jr          $ra
    ctx->pc = 0x40D180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D180u;
        // 0x40d184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D188u;
}
