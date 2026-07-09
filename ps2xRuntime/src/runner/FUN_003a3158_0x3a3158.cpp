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

// Function: FUN_003a3158
// Address: 0x3a3158 - 0x3a31dc
void FUN_003a3158_0x3a3158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3158_0x3a3158");
#endif

    switch (ctx->pc) {
        case 0x3a3174u: goto label_3a3174;
        case 0x3a3188u: goto label_3a3188;
        case 0x3a31a8u: goto label_3a31a8;
        case 0x3a31c4u: goto label_3a31c4;
        default: break;
    }

    ctx->pc = 0x3a3158u;

    // 0x3a3158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a315c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a315cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3160: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a3164: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3164u;
    {
        const bool branch_taken_0x3a3164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3164u;
        // 0x3a3168: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3164) {
            ctx->pc = 0x3A317Cu;
            goto label_3a317c;
        }
    }
    ctx->pc = 0x3A316Cu;
    // 0x3a316c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A316Cu;
    SET_GPR_U32(ctx, 31, 0x3A3174u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A316Cu, 0x3A3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3174u;
label_3a3174:
    // 0x3a3174: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3A3174u;
    {
        const bool branch_taken_0x3a3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3174u;
        // 0x3a3178: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3174) {
            ctx->pc = 0x3A31D0u;
            goto label_3a31d0;
        }
    }
    ctx->pc = 0x3A317Cu;
label_3a317c:
    // 0x3a317c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a317cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3180: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A3180u;
    SET_GPR_U32(ctx, 31, 0x3A3188u);
    ctx->pc = 0x3A3184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3180u;
    // 0x3a3184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A3180u, 0x3A3188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3188u;
label_3a3188:
    // 0x3a3188: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a3188u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a318c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3a318cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3a3190: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3a3190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3a3194: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A3194u;
    {
        const bool branch_taken_0x3a3194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3194u;
        // 0x3a3198: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3194) {
            ctx->pc = 0x3A31B4u;
            goto label_3a31b4;
        }
    }
    ctx->pc = 0x3A319Cu;
    // 0x3a319c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a319cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a31a0: 0xc0e49bc  jal         func_3926F0
    ctx->pc = 0x3A31A0u;
    SET_GPR_U32(ctx, 31, 0x3A31A8u);
    ctx->pc = 0x3A31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A31A0u;
    // 0x3a31a4: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3926F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3926F0u, 0x3A31A0u, 0x3A31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A31A8u;
label_3a31a8:
    // 0x3a31a8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3a31a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3a31ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A31ACu;
    {
        const bool branch_taken_0x3a31ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31ACu;
        // 0x3a31b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a31ac) {
            ctx->pc = 0x3A31BCu;
            goto label_3a31bc;
        }
    }
    ctx->pc = 0x3A31B4u;
label_3a31b4:
    // 0x3a31b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a31b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a31b8: 0x24841798  addiu       $a0, $a0, 0x1798
    ctx->pc = 0x3a31b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
label_3a31bc:
    // 0x3a31bc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A31BCu;
    SET_GPR_U32(ctx, 31, 0x3A31C4u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A31BCu, 0x3A31C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A31C4u;
label_3a31c4:
    // 0x3a31c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a31c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a31c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a31cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a31ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a31d0:
    // 0x3a31d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a31d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a31d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A31D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31D4u;
        // 0x3a31d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A31D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A31DCu;
}
