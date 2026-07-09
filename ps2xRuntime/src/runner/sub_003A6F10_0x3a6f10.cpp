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

// Function: sub_003A6F10
// Address: 0x3a6f10 - 0x3a6fa0
void sub_003A6F10_0x3a6f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6F10_0x3a6f10");
#endif

    switch (ctx->pc) {
        case 0x3a6f44u: goto label_3a6f44;
        case 0x3a6f60u: goto label_3a6f60;
        case 0x3a6f90u: goto label_3a6f90;
        default: break;
    }

    ctx->pc = 0x3a6f10u;

    // 0x3a6f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6f14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6f18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6f1c: 0x2442faf8  addiu       $v0, $v0, -0x508
    ctx->pc = 0x3a6f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966008));
    // 0x3a6f20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a6f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6f2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a6f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a6f30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a6f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a6f34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6F34u;
    {
        const bool branch_taken_0x3a6f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6F34u;
        // 0x3a6f38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6f34) {
            ctx->pc = 0x3A6F44u;
            goto label_3a6f44;
        }
    }
    ctx->pc = 0x3A6F3Cu;
    // 0x3a6f3c: 0xc0e712a  jal         func_39C4A8
    ctx->pc = 0x3A6F3Cu;
    SET_GPR_U32(ctx, 31, 0x3A6F44u);
    ctx->pc = 0x39C4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C4A8u, 0x3A6F3Cu, 0x3A6F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6F44u;
label_3a6f44:
    // 0x3a6f44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6f48: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a6f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a6f4c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a6f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a6f50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6F50u;
    {
        const bool branch_taken_0x3a6f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6F50u;
        // 0x3a6f54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6f50) {
            ctx->pc = 0x3A6F60u;
            goto label_3a6f60;
        }
    }
    ctx->pc = 0x3A6F58u;
    // 0x3a6f58: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A6F58u;
    SET_GPR_U32(ctx, 31, 0x3A6F60u);
    ctx->pc = 0x3A6F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6F58u;
    // 0x3a6f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A6F58u, 0x3A6F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6F60u;
label_3a6f60:
    // 0x3a6f60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6f64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6F6Cu;
        // 0x3a6f70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6F74u;
    // 0x3a6f74: 0x0  nop
    ctx->pc = 0x3a6f74u;
    // NOP
    // 0x3a6f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a6f7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6f80: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a6f84: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a6f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6f88: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A6F88u;
    SET_GPR_U32(ctx, 31, 0x3A6F90u);
    ctx->pc = 0x3A6F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6F88u;
    // 0x3a6f8c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6F88u, 0x3A6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6F90u;
label_3a6f90:
    // 0x3a6f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6f94: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6F94u;
        // 0x3a6f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6F9Cu;
    // 0x3a6f9c: 0x0  nop
    ctx->pc = 0x3a6f9cu;
    // NOP
}
