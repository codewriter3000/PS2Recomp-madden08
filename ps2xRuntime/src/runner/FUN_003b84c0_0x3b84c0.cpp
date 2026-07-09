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

// Function: FUN_003b84c0
// Address: 0x3b84c0 - 0x3b8510
void FUN_003b84c0_0x3b84c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b84c0_0x3b84c0");
#endif

    switch (ctx->pc) {
        case 0x3b84dcu: goto label_3b84dc;
        case 0x3b84e8u: goto label_3b84e8;
        case 0x3b84f8u: goto label_3b84f8;
        case 0x3b8500u: goto label_3b8500;
        default: break;
    }

    ctx->pc = 0x3b84c0u;

    // 0x3b84c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b84c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b84c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b84c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b84c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b84c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b84cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B84CCu;
    {
        const bool branch_taken_0x3b84cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B84D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B84CCu;
        // 0x3b84d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b84cc) {
            ctx->pc = 0x3B84F8u;
            goto label_3b84f8;
        }
    }
    ctx->pc = 0x3B84D4u;
    // 0x3b84d4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B84D4u;
    SET_GPR_U32(ctx, 31, 0x3B84DCu);
    ctx->pc = 0x3B84D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84D4u;
    // 0x3b84d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B84D4u, 0x3B84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84DCu;
label_3b84dc:
    // 0x3b84dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b84dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b84e0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B84E0u;
    SET_GPR_U32(ctx, 31, 0x3B84E8u);
    ctx->pc = 0x3B84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84E0u;
    // 0x3b84e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B84E0u, 0x3B84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84E8u;
label_3b84e8:
    // 0x3b84e8: 0x8f8447b8  lw          $a0, 0x47B8($gp)
    ctx->pc = 0x3b84e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b84ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b84ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b84f0: 0xc0ee0d2  jal         func_3B8348
    ctx->pc = 0x3B84F0u;
    SET_GPR_U32(ctx, 31, 0x3B84F8u);
    ctx->pc = 0x3B84F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84F0u;
    // 0x3b84f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8348u, 0x3B84F0u, 0x3B84F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84F8u;
label_3b84f8:
    // 0x3b84f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B84F8u;
    SET_GPR_U32(ctx, 31, 0x3B8500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B84F8u, 0x3B8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8500u;
label_3b8500:
    // 0x3b8500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8508: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8508u;
        // 0x3b850c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8510u;
}
