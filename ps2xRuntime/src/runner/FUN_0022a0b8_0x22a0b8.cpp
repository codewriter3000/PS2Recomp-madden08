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

// Function: FUN_0022a0b8
// Address: 0x22a0b8 - 0x22a128
void FUN_0022a0b8_0x22a0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a0b8_0x22a0b8");
#endif

    switch (ctx->pc) {
        case 0x22a0fcu: goto label_22a0fc;
        case 0x22a104u: goto label_22a104;
        case 0x22a10cu: goto label_22a10c;
        case 0x22a114u: goto label_22a114;
        default: break;
    }

    ctx->pc = 0x22a0b8u;

    // 0x22a0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22a0bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22a0c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22a0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22a0c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22a0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a0cc: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22A0CCu;
    {
        const bool branch_taken_0x22a0cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x22A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0CCu;
        // 0x22a0d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a0cc) {
            ctx->pc = 0x22A104u;
            goto label_22a104;
        }
    }
    ctx->pc = 0x22A0D4u;
    // 0x22a0d4: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x22a0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22a0d8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a0dc: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x22a0dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x22a0e0: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x22a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x22a0e4: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x22a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x22a0e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22a0ec: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x22a0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x22a0f0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x22a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22a0f4: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x22A0F4u;
    SET_GPR_U32(ctx, 31, 0x22A0FCu);
    ctx->pc = 0x22A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A0F4u;
    // 0x22a0f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x22A0F4u, 0x22A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A0FCu;
label_22a0fc:
    // 0x22a0fc: 0xc08ac54  jal         func_22B150
    ctx->pc = 0x22A0FCu;
    SET_GPR_U32(ctx, 31, 0x22A104u);
    ctx->pc = 0x22A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A0FCu;
    // 0x22a100: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B150u, 0x22A0FCu, 0x22A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A104u;
label_22a104:
    // 0x22a104: 0xc08a734  jal         func_229CD0
    ctx->pc = 0x22A104u;
    SET_GPR_U32(ctx, 31, 0x22A10Cu);
    ctx->pc = 0x229CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229CD0u, 0x22A104u, 0x22A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A10Cu;
label_22a10c:
    // 0x22a10c: 0xc08a7e6  jal         func_229F98
    ctx->pc = 0x22A10Cu;
    SET_GPR_U32(ctx, 31, 0x22A114u);
    ctx->pc = 0x22A110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A10Cu;
    // 0x22a110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F98u, 0x22A10Cu, 0x22A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A114u;
label_22a114:
    // 0x22a114: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22a114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22a118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a11c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22a11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a120: 0x3e00008  jr          $ra
    ctx->pc = 0x22A120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A120u;
        // 0x22a124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A128u;
}
