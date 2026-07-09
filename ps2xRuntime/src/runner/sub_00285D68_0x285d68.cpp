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

// Function: sub_00285D68
// Address: 0x285d68 - 0x285de0
void sub_00285D68_0x285d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285D68_0x285d68");
#endif

    switch (ctx->pc) {
        case 0x285d90u: goto label_285d90;
        default: break;
    }

    ctx->pc = 0x285d68u;

    // 0x285d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x285d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x285d6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x285d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x285d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x285d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x285d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x285d78: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x285D78u;
    {
        const bool branch_taken_0x285d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x285D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D78u;
        // 0x285d7c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d78) {
            ctx->pc = 0x285D88u;
            goto label_285d88;
        }
    }
    ctx->pc = 0x285D80u;
    // 0x285d80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x285D80u;
    {
        const bool branch_taken_0x285d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D80u;
        // 0x285d84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d80) {
            ctx->pc = 0x285D98u;
            goto label_285d98;
        }
    }
    ctx->pc = 0x285D88u;
label_285d88:
    // 0x285d88: 0xc0a1758  jal         func_285D60
    ctx->pc = 0x285D88u;
    SET_GPR_U32(ctx, 31, 0x285D90u);
    ctx->pc = 0x285D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285D60u, 0x285D88u, 0x285D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285D90u;
label_285d90:
    // 0x285d90: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x285d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x285d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x285d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_285d98:
    // 0x285d98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x285d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x285d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x285da0: 0x3e00008  jr          $ra
    ctx->pc = 0x285DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DA0u;
        // 0x285da4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285DA8u;
    // 0x285da8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x285DA8u;
    {
        const bool branch_taken_0x285da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DA8u;
        // 0x285dac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285da8) {
            ctx->pc = 0x285DC0u;
            goto label_285dc0;
        }
    }
    ctx->pc = 0x285DB0u;
    // 0x285db0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x285DB0u;
    {
        const bool branch_taken_0x285db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x285DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DB0u;
        // 0x285db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285db0) {
            ctx->pc = 0x285DC8u;
            goto label_285dc8;
        }
    }
    ctx->pc = 0x285DB8u;
    // 0x285db8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x285DB8u;
    {
        const bool branch_taken_0x285db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285db8) {
            ctx->pc = 0x285DD8u;
            goto label_285dd8;
        }
    }
    ctx->pc = 0x285DC0u;
label_285dc0:
    // 0x285dc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x285DC0u;
    {
        const bool branch_taken_0x285dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DC0u;
        // 0x285dc4: 0xaf82578c  sw          $v0, 0x578C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285dc0) {
            ctx->pc = 0x285DD4u;
            goto label_285dd4;
        }
    }
    ctx->pc = 0x285DC8u;
label_285dc8:
    // 0x285dc8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x285dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285dcc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x285dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x285dd0: 0xac222efc  sw          $v0, 0x2EFC($at)
    ctx->pc = 0x285dd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EFCu, _value); } while (0);
label_285dd4:
    // 0x285dd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x285dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285dd8:
    // 0x285dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x285DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285DE0u;
}
