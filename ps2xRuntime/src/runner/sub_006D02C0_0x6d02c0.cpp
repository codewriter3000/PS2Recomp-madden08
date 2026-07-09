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

// Function: sub_006D02C0
// Address: 0x6d02c0 - 0x6d0330
void sub_006D02C0_0x6d02c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D02C0_0x6d02c0");
#endif

    switch (ctx->pc) {
        case 0x6d02e4u: goto label_6d02e4;
        case 0x6d02f8u: goto label_6d02f8;
        case 0x6d030cu: goto label_6d030c;
        default: break;
    }

    ctx->pc = 0x6d02c0u;

    // 0x6d02c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d02c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d02c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d02c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d02c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d02c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d02cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d02ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d02d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d02d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d02d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d02d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d02d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d02d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d02dc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6D02DCu;
    SET_GPR_U32(ctx, 31, 0x6D02E4u);
    ctx->pc = 0x6D02E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D02DCu;
    // 0x6d02e0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6D02DCu, 0x6D02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D02E4u;
label_6d02e4:
    // 0x6d02e4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6d02e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d02e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D02E8u;
    {
        const bool branch_taken_0x6d02e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D02E8u;
        // 0x6d02ec: 0x8f84bfc4  lw          $a0, -0x403C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d02e8) {
            ctx->pc = 0x6D0300u;
            goto label_6d0300;
        }
    }
    ctx->pc = 0x6D02F0u;
    // 0x6d02f0: 0xc194700  jal         func_651C00
    ctx->pc = 0x6D02F0u;
    SET_GPR_U32(ctx, 31, 0x6D02F8u);
    ctx->pc = 0x6D02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D02F0u;
    // 0x6d02f4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6D02F0u, 0x6D02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D02F8u;
label_6d02f8:
    // 0x6d02f8: 0xaf82bfc4  sw          $v0, -0x403C($gp)
    ctx->pc = 0x6d02f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950852), GPR_U32(ctx, 2));
    // 0x6d02fc: 0x8f84bfc4  lw          $a0, -0x403C($gp)
    ctx->pc = 0x6d02fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
label_6d0300:
    // 0x6d0300: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d0300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0304: 0xc104f4c  jal         func_413D30
    ctx->pc = 0x6D0304u;
    SET_GPR_U32(ctx, 31, 0x6D030Cu);
    ctx->pc = 0x6D0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0304u;
    // 0x6d0308: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413D30u, 0x6D0304u, 0x6D030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D030Cu;
label_6d030c:
    // 0x6d030c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d030cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0310: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d0310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d0314: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d0314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d0318: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d0318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d031c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d031cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d0320: 0xaf83bfc8  sw          $v1, -0x4038($gp)
    ctx->pc = 0x6d0320u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950856), GPR_U32(ctx, 3));
    // 0x6d0324: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0324u;
        // 0x6d0328: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D032Cu;
    // 0x6d032c: 0x0  nop
    ctx->pc = 0x6d032cu;
    // NOP
}
