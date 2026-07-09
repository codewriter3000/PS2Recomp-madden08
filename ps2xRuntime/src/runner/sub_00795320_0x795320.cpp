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

// Function: sub_00795320
// Address: 0x795320 - 0x795358
void sub_00795320_0x795320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00795320_0x795320");
#endif

    ctx->pc = 0x795320u;

    // 0x795320: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x795320u;
    {
        const bool branch_taken_0x795320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x795324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795320u;
        // 0x795324: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795320) {
            ctx->pc = 0x795330u;
            goto label_795330;
        }
    }
    ctx->pc = 0x795328u;
    // 0x795328: 0x3e00008  jr          $ra
    ctx->pc = 0x795328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795328u;
        // 0x79532c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x795328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x795330u;
label_795330:
    // 0x795330: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x795330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x795334: 0xac45b9e0  sw          $a1, -0x4620($v0)
    ctx->pc = 0x795334u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294949344), GPR_U32(ctx, 5));
    // 0x795338: 0xac660828  sw          $a2, 0x828($v1)
    ctx->pc = 0x795338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x950828u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950828u, _value); } while (0);
    // 0x79533c: 0x3e00008  jr          $ra
    ctx->pc = 0x79533Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x795340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79533Cu;
        // 0x795340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79533Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x795344u;
    // 0x795344: 0x0  nop
    ctx->pc = 0x795344u;
    // NOP
    // 0x795348: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x795348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x79534c: 0x0  nop
    ctx->pc = 0x79534cu;
    // NOP
    // 0x795350: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x795350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x795354: 0x0  nop
    ctx->pc = 0x795354u;
    // NOP
}
