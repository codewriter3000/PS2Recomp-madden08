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

// Function: sub_00711A20
// Address: 0x711a20 - 0x711a80
void sub_00711A20_0x711a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711A20_0x711a20");
#endif

    switch (ctx->pc) {
        case 0x711a44u: goto label_711a44;
        case 0x711a54u: goto label_711a54;
        case 0x711a6cu: goto label_711a6c;
        default: break;
    }

    ctx->pc = 0x711a20u;

    // 0x711a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x711a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x711a24: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x711a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x711a28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x711a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x711a2c: 0x9062876c  lbu         $v0, -0x7894($v1)
    ctx->pc = 0x711a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x711a30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x711a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711a34: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711A34u;
    {
        const bool branch_taken_0x711a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711A34u;
        // 0x711a38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711a34) {
            ctx->pc = 0x711A5Cu;
            goto label_711a5c;
        }
    }
    ctx->pc = 0x711A3Cu;
    // 0x711a3c: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x711A3Cu;
    SET_GPR_U32(ctx, 31, 0x711A44u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x711A3Cu, 0x711A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711A44u;
label_711a44:
    // 0x711a44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711A44u;
    {
        const bool branch_taken_0x711a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711A44u;
        // 0x711a48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711a44) {
            ctx->pc = 0x711A6Cu;
            goto label_711a6c;
        }
    }
    ctx->pc = 0x711A4Cu;
    // 0x711a4c: 0xc1f6f96  jal         func_7DBE58
    ctx->pc = 0x711A4Cu;
    SET_GPR_U32(ctx, 31, 0x711A54u);
    ctx->pc = 0x7DBE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE58u, 0x711A4Cu, 0x711A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711A54u;
label_711a54:
    // 0x711a54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x711A54u;
    {
        const bool branch_taken_0x711a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x711a54) {
            ctx->pc = 0x711A64u;
            goto label_711a64;
        }
    }
    ctx->pc = 0x711A5Cu;
label_711a5c:
    // 0x711a5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x711A5Cu;
    {
        const bool branch_taken_0x711a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711A5Cu;
        // 0x711a60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711a5c) {
            ctx->pc = 0x711A6Cu;
            goto label_711a6c;
        }
    }
    ctx->pc = 0x711A64u;
label_711a64:
    // 0x711a64: 0xc1c4670  jal         func_7119C0
    ctx->pc = 0x711A64u;
    SET_GPR_U32(ctx, 31, 0x711A6Cu);
    ctx->pc = 0x711A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711A64u;
    // 0x711a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7119C0u, 0x711A64u, 0x711A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711A6Cu;
label_711a6c:
    // 0x711a6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x711a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711a74: 0x3e00008  jr          $ra
    ctx->pc = 0x711A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711A74u;
        // 0x711a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711A7Cu;
    // 0x711a7c: 0x0  nop
    ctx->pc = 0x711a7cu;
    // NOP
}
