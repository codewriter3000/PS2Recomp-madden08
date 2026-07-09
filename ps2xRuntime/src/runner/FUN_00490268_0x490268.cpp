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

// Function: FUN_00490268
// Address: 0x490268 - 0x4902dc
void FUN_00490268_0x490268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00490268_0x490268");
#endif

    switch (ctx->pc) {
        case 0x490288u: goto label_490288;
        default: break;
    }

    ctx->pc = 0x490268u;

    // 0x490268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x490268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49026c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x490270: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x490270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x490274: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x490274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x490278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49027c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49027cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490280: 0xc124084  jal         func_490210
    ctx->pc = 0x490280u;
    SET_GPR_U32(ctx, 31, 0x490288u);
    ctx->pc = 0x490284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490280u;
    // 0x490284: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490210u, 0x490280u, 0x490288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490288u;
label_490288:
    // 0x490288: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x490288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x49028c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x49028cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x490290: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x490290u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x490294: 0x24634d98  addiu       $v1, $v1, 0x4D98
    ctx->pc = 0x490294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19864));
    // 0x490298: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x490298u;
    {
        const bool branch_taken_0x490298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x49029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490298u;
        // 0x49029c: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490298) {
            ctx->pc = 0x4902B4u;
            goto label_4902b4;
        }
    }
    ctx->pc = 0x4902A0u;
    // 0x4902a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4902a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4902a4: 0x52020007  beql        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4902A4u;
    {
        const bool branch_taken_0x4902a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4902a4) {
            ctx->pc = 0x4902A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4902A4u;
            // 0x4902a8: 0xa0700011  sb          $s0, 0x11($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4902C4u;
            goto label_4902c4;
        }
    }
    ctx->pc = 0x4902ACu;
    // 0x4902ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4902ACu;
    {
        const bool branch_taken_0x4902ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4902B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4902ACu;
        // 0x4902b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4902ac) {
            ctx->pc = 0x4902CCu;
            goto label_4902cc;
        }
    }
    ctx->pc = 0x4902B4u;
label_4902b4:
    // 0x4902b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4902b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4902b8: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x4902b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x4902bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4902BCu;
    {
        const bool branch_taken_0x4902bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4902C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4902BCu;
        // 0x4902c0: 0xa0620010  sb          $v0, 0x10($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4902bc) {
            ctx->pc = 0x4902C8u;
            goto label_4902c8;
        }
    }
    ctx->pc = 0x4902C4u;
label_4902c4:
    // 0x4902c4: 0xac71000c  sw          $s1, 0xC($v1)
    ctx->pc = 0x4902c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 17));
label_4902c8:
    // 0x4902c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4902c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4902cc:
    // 0x4902cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4902ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4902d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4902d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4902d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4902D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4902D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4902D4u;
        // 0x4902d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4902D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4902DCu;
}
