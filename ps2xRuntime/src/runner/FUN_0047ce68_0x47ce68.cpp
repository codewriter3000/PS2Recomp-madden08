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

// Function: FUN_0047ce68
// Address: 0x47ce68 - 0x47cec8
void FUN_0047ce68_0x47ce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047ce68_0x47ce68");
#endif

    switch (ctx->pc) {
        case 0x47ce8cu: goto label_47ce8c;
        case 0x47ceb0u: goto label_47ceb0;
        default: break;
    }

    ctx->pc = 0x47ce68u;

    // 0x47ce68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47ce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47ce6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47ce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47ce70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47ce74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47ce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ce78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47ce7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x47ce7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ce80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ce80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ce84: 0xc1d4798  jal         func_751E60
    ctx->pc = 0x47CE84u;
    SET_GPR_U32(ctx, 31, 0x47CE8Cu);
    ctx->pc = 0x47CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CE84u;
    // 0x47ce88: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E60u, 0x47CE84u, 0x47CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CE8Cu;
label_47ce8c:
    // 0x47ce8c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x47CE8Cu;
    {
        const bool branch_taken_0x47ce8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CE8Cu;
        // 0x47ce90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ce8c) {
            ctx->pc = 0x47CEA0u;
            goto label_47cea0;
        }
    }
    ctx->pc = 0x47CE94u;
    // 0x47ce94: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x47ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x47ce98: 0x34427000  ori         $v0, $v0, 0x7000
    ctx->pc = 0x47ce98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x47ce9c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x47ce9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_47cea0:
    // 0x47cea0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x47CEA0u;
    {
        const bool branch_taken_0x47cea0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x47CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CEA0u;
        // 0x47cea4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47cea0) {
            ctx->pc = 0x47CEB4u;
            goto label_47ceb4;
        }
    }
    ctx->pc = 0x47CEA8u;
    // 0x47cea8: 0xc1d47ca  jal         func_751F28
    ctx->pc = 0x47CEA8u;
    SET_GPR_U32(ctx, 31, 0x47CEB0u);
    ctx->pc = 0x47CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CEA8u;
    // 0x47ceac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751F28u, 0x47CEA8u, 0x47CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CEB0u;
label_47ceb0:
    // 0x47ceb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47ceb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47ceb4:
    // 0x47ceb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47ceb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47ceb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47ceb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47cebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cec0: 0x3e00008  jr          $ra
    ctx->pc = 0x47CEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CEC0u;
        // 0x47cec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CEC8u;
}
