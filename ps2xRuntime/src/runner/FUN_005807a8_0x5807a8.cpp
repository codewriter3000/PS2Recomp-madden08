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

// Function: FUN_005807a8
// Address: 0x5807a8 - 0x580818
void FUN_005807a8_0x5807a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005807a8_0x5807a8");
#endif

    switch (ctx->pc) {
        case 0x5807c0u: goto label_5807c0;
        case 0x5807d4u: goto label_5807d4;
        case 0x5807e8u: goto label_5807e8;
        default: break;
    }

    ctx->pc = 0x5807a8u;

    // 0x5807a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5807a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5807ac: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x5807acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x5807b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5807b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5807b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5807b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5807b8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x5807B8u;
    SET_GPR_U32(ctx, 31, 0x5807C0u);
    ctx->pc = 0x5807BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5807B8u;
    // 0x5807bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x5807B8u, 0x5807C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5807C0u;
label_5807c0:
    // 0x5807c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5807c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5807c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5807c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5807c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5807c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5807cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5807CCu;
    SET_GPR_U32(ctx, 31, 0x5807D4u);
    ctx->pc = 0x5807D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5807CCu;
    // 0x5807d0: 0x24060180  addiu       $a2, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5807CCu, 0x5807D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5807D4u;
label_5807d4:
    // 0x5807d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5807d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5807d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5807d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5807dc: 0x24650950  addiu       $a1, $v1, 0x950
    ctx->pc = 0x5807dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2384));
    // 0x5807e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5807e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5807e4: 0x0  nop
    ctx->pc = 0x5807e4u;
    // NOP
label_5807e8:
    // 0x5807e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x5807e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5807ec: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5807ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5807f0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5807f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5807f4: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x5807f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5807f8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x5807f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x5807fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5807FCu;
    {
        const bool branch_taken_0x5807fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5807FCu;
        // 0x580800: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5807fc) {
            ctx->pc = 0x5807E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5807e8;
        }
    }
    ctx->pc = 0x580804u;
    // 0x580804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x580804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58080c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58080cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580810: 0x3e00008  jr          $ra
    ctx->pc = 0x580810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580810u;
        // 0x580814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580818u;
}
