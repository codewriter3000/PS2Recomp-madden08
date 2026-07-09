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

// Function: FUN_006e3f18
// Address: 0x6e3f18 - 0x6e3f90
void FUN_006e3f18_0x6e3f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e3f18_0x6e3f18");
#endif

    switch (ctx->pc) {
        case 0x6e3f50u: goto label_6e3f50;
        case 0x6e3f60u: goto label_6e3f60;
        case 0x6e3f7cu: goto label_6e3f7c;
        default: break;
    }

    ctx->pc = 0x6e3f18u;

    // 0x6e3f18: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6e3f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6e3f1c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3f20: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6e3f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6e3f24: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6e3f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6e3f28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e3f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f2c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6e3f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6e3f30: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E3F30u;
    {
        const bool branch_taken_0x6e3f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3F30u;
        // 0x6e3f34: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3f30) {
            ctx->pc = 0x6E3F68u;
            goto label_6e3f68;
        }
    }
    ctx->pc = 0x6E3F38u;
    // 0x6e3f38: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e3f38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f3c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3f40: 0x24a5dcb0  addiu       $a1, $a1, -0x2350
    ctx->pc = 0x6e3f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958256));
    // 0x6e3f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3F48u;
    SET_GPR_U32(ctx, 31, 0x6E3F50u);
    ctx->pc = 0x6E3F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3F48u;
    // 0x6e3f4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3F48u, 0x6E3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3F50u;
label_6e3f50:
    // 0x6e3f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e3f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3F58u;
    SET_GPR_U32(ctx, 31, 0x6E3F60u);
    ctx->pc = 0x6E3F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3F58u;
    // 0x6e3f5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3F58u, 0x6E3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3F60u;
label_6e3f60:
    // 0x6e3f60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3F60u;
    {
        const bool branch_taken_0x6e3f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3F60u;
        // 0x6e3f64: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3f60) {
            ctx->pc = 0x6E3F80u;
            goto label_6e3f80;
        }
    }
    ctx->pc = 0x6E3F68u;
label_6e3f68:
    // 0x6e3f68: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f70: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e3f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e3f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3F74u;
    SET_GPR_U32(ctx, 31, 0x6E3F7Cu);
    ctx->pc = 0x6E3F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3F74u;
    // 0x6e3f78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3F74u, 0x6E3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3F7Cu;
label_6e3f7c:
    // 0x6e3f7c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6e3f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_6e3f80:
    // 0x6e3f80: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6e3f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6e3f84: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6e3f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6e3f88: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3F88u;
        // 0x6e3f8c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3F90u;
}
