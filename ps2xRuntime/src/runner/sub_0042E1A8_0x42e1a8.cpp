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

// Function: sub_0042E1A8
// Address: 0x42e1a8 - 0x42e230
void sub_0042E1A8_0x42e1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E1A8_0x42e1a8");
#endif

    switch (ctx->pc) {
        case 0x42e1d8u: goto label_42e1d8;
        case 0x42e1e0u: goto label_42e1e0;
        case 0x42e1ecu: goto label_42e1ec;
        case 0x42e210u: goto label_42e210;
        default: break;
    }

    ctx->pc = 0x42e1a8u;

    // 0x42e1a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42e1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42e1ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42e1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42e1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42e1b4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x42e1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42e1b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42e1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x42e1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e1c0: 0x8c453ca8  lw          $a1, 0x3CA8($v0)
    ctx->pc = 0x42e1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x943CA8u));
    // 0x42e1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42e1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42e1c8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x42e1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e1cc: 0x2408ffce  addiu       $t0, $zero, -0x32
    ctx->pc = 0x42e1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    // 0x42e1d0: 0xc10b816  jal         func_42E058
    ctx->pc = 0x42E1D0u;
    SET_GPR_U32(ctx, 31, 0x42E1D8u);
    ctx->pc = 0x42E1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E1D0u;
    // 0x42e1d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E058u, 0x42E1D0u, 0x42E1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E1D8u;
label_42e1d8:
    // 0x42e1d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42E1D8u;
    SET_GPR_U32(ctx, 31, 0x42E1E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42E1D8u, 0x42E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E1E0u;
label_42e1e0:
    // 0x42e1e0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x42e1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x42e1e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42E1E4u;
    SET_GPR_U32(ctx, 31, 0x42E1ECu);
    ctx->pc = 0x42E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E1E4u;
    // 0x42e1e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42E1E4u, 0x42E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E1ECu;
label_42e1ec:
    // 0x42e1ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42e1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42e1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e1f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42e1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x42e1f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x42e1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e1fc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x42e1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x42e200: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42E200u;
    {
        const bool branch_taken_0x42e200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E200u;
        // 0x42e204: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e200) {
            ctx->pc = 0x42E210u;
            goto label_42e210;
        }
    }
    ctx->pc = 0x42E208u;
    // 0x42e208: 0xc10b816  jal         func_42E058
    ctx->pc = 0x42E208u;
    SET_GPR_U32(ctx, 31, 0x42E210u);
    ctx->pc = 0x42E058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E058u, 0x42E208u, 0x42E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E210u;
label_42e210:
    // 0x42e210: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42e210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42e214: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x42E214u;
    {
        const bool branch_taken_0x42e214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E214u;
        // 0x42e218: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e214) {
            ctx->pc = 0x42E1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42e1d8;
        }
    }
    ctx->pc = 0x42E21Cu;
    // 0x42e21c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42e21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42e220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42e220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42e224: 0x3e00008  jr          $ra
    ctx->pc = 0x42E224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E224u;
        // 0x42e228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E22Cu;
    // 0x42e22c: 0x0  nop
    ctx->pc = 0x42e22cu;
    // NOP
}
