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

// Function: FUN_0053a148
// Address: 0x53a148 - 0x53a1a0
void FUN_0053a148_0x53a148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a148_0x53a148");
#endif

    switch (ctx->pc) {
        case 0x53a170u: goto label_53a170;
        case 0x53a184u: goto label_53a184;
        default: break;
    }

    ctx->pc = 0x53a148u;

    // 0x53a148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53a148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53a14c: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a150: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53a150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53a154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53a154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53a158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a15c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x53a15cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53a160: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x53A160u;
    {
        const bool branch_taken_0x53a160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A160u;
        // 0x53a164: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a160) {
            ctx->pc = 0x53A18Cu;
            goto label_53a18c;
        }
    }
    ctx->pc = 0x53A168u;
    // 0x53a168: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53a168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a16c: 0x0  nop
    ctx->pc = 0x53a16cu;
    // NOP
label_53a170:
    // 0x53a170: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a174: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x53a174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x53a178: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53a178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53a17c: 0xc1282c2  jal         func_4A0B08
    ctx->pc = 0x53A17Cu;
    SET_GPR_U32(ctx, 31, 0x53A184u);
    ctx->pc = 0x53A180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A17Cu;
    // 0x53a180: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0B08u, 0x53A17Cu, 0x53A184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A184u;
label_53a184:
    // 0x53a184: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x53A184u;
    {
        const bool branch_taken_0x53a184 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A184u;
        // 0x53a188: 0x26310e40  addiu       $s1, $s1, 0xE40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a184) {
            ctx->pc = 0x53A170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a170;
        }
    }
    ctx->pc = 0x53A18Cu;
label_53a18c:
    // 0x53a18c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53a18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53a190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a198: 0x3e00008  jr          $ra
    ctx->pc = 0x53A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A198u;
        // 0x53a19c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A1A0u;
}
