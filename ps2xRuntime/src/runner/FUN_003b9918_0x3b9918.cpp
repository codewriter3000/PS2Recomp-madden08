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

// Function: FUN_003b9918
// Address: 0x3b9918 - 0x3b9978
void FUN_003b9918_0x3b9918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9918_0x3b9918");
#endif

    switch (ctx->pc) {
        case 0x3b9934u: goto label_3b9934;
        case 0x3b9944u: goto label_3b9944;
        case 0x3b9950u: goto label_3b9950;
        case 0x3b9958u: goto label_3b9958;
        case 0x3b9968u: goto label_3b9968;
        default: break;
    }

    ctx->pc = 0x3b9918u;

    // 0x3b9918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b991c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b991cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9924: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B9924u;
    {
        const bool branch_taken_0x3b9924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9924u;
        // 0x3b9928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9924) {
            ctx->pc = 0x3B9960u;
            goto label_3b9960;
        }
    }
    ctx->pc = 0x3B992Cu;
    // 0x3b992c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B992Cu;
    SET_GPR_U32(ctx, 31, 0x3B9934u);
    ctx->pc = 0x3B9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B992Cu;
    // 0x3b9930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B992Cu, 0x3B9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9934u;
label_3b9934:
    // 0x3b9934: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b993c: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B993Cu;
    SET_GPR_U32(ctx, 31, 0x3B9944u);
    ctx->pc = 0x3B9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B993Cu;
    // 0x3b9940: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B993Cu, 0x3B9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9944u;
label_3b9944:
    // 0x3b9944: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9948: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9948u;
    SET_GPR_U32(ctx, 31, 0x3B9950u);
    ctx->pc = 0x3B994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9948u;
    // 0x3b994c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9948u, 0x3B9950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9950u;
label_3b9950:
    // 0x3b9950: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B9950u;
    SET_GPR_U32(ctx, 31, 0x3B9958u);
    ctx->pc = 0x3B9954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9950u;
    // 0x3b9954: 0x8c440100  lw          $a0, 0x100($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9950u, 0x3B9958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9958u;
label_3b9958:
    // 0x3b9958: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9958u;
    {
        const bool branch_taken_0x3b9958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9958u;
        // 0x3b995c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9958) {
            ctx->pc = 0x3B996Cu;
            goto label_3b996c;
        }
    }
    ctx->pc = 0x3B9960u;
label_3b9960:
    // 0x3b9960: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9960u;
    SET_GPR_U32(ctx, 31, 0x3B9968u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9960u, 0x3B9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9968u;
label_3b9968:
    // 0x3b9968: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b996c:
    // 0x3b996c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9970: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9970u;
        // 0x3b9974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9978u;
}
