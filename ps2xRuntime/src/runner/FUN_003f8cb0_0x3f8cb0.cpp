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

// Function: FUN_003f8cb0
// Address: 0x3f8cb0 - 0x3f8d20
void FUN_003f8cb0_0x3f8cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f8cb0_0x3f8cb0");
#endif

    switch (ctx->pc) {
        case 0x3f8cd8u: goto label_3f8cd8;
        case 0x3f8ce0u: goto label_3f8ce0;
        case 0x3f8d0cu: goto label_3f8d0c;
        default: break;
    }

    ctx->pc = 0x3f8cb0u;

    // 0x3f8cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f8cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f8cb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f8cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f8cb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f8cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f8cbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f8cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f8cc0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f8cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f8cc8: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F8CC8u;
    {
        const bool branch_taken_0x3f8cc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8CC8u;
        // 0x3f8ccc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8cc8) {
            ctx->pc = 0x3F8CF8u;
            goto label_3f8cf8;
        }
    }
    ctx->pc = 0x3F8CD0u;
    // 0x3f8cd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3f8cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8cd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f8cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f8cd8:
    // 0x3f8cd8: 0xc0fe2d0  jal         func_3F8B40
    ctx->pc = 0x3F8CD8u;
    SET_GPR_U32(ctx, 31, 0x3F8CE0u);
    ctx->pc = 0x3F8CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8CD8u;
    // 0x3f8cdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8B40u, 0x3F8CD8u, 0x3F8CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8CE0u;
label_3f8ce0:
    // 0x3f8ce0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3f8ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3f8ce4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x3f8ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3f8ce8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3F8CE8u;
    {
        const bool branch_taken_0x3f8ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8CE8u;
        // 0x3f8cec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8ce8) {
            ctx->pc = 0x3F8CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8cd8;
        }
    }
    ctx->pc = 0x3F8CF0u;
    // 0x3f8cf0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3F8CF0u;
    {
        const bool branch_taken_0x3f8cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8CF0u;
        // 0x3f8cf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8cf0) {
            ctx->pc = 0x3F8D10u;
            goto label_3f8d10;
        }
    }
    ctx->pc = 0x3F8CF8u;
label_3f8cf8:
    // 0x3f8cf8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x3f8cf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3f8cfc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F8CFCu;
    {
        const bool branch_taken_0x3f8cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8CFCu;
        // 0x3f8d00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8cfc) {
            ctx->pc = 0x3F8D0Cu;
            goto label_3f8d0c;
        }
    }
    ctx->pc = 0x3F8D04u;
    // 0x3f8d04: 0xc0fe2d0  jal         func_3F8B40
    ctx->pc = 0x3F8D04u;
    SET_GPR_U32(ctx, 31, 0x3F8D0Cu);
    ctx->pc = 0x3F8D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8D04u;
    // 0x3f8d08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8B40u, 0x3F8D04u, 0x3F8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8D0Cu;
label_3f8d0c:
    // 0x3f8d0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f8d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f8d10:
    // 0x3f8d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f8d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f8d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8d18: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D18u;
        // 0x3f8d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8D20u;
}
