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

// Function: FUN_0039c9c8
// Address: 0x39c9c8 - 0x39ca40
void FUN_0039c9c8_0x39c9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c9c8_0x39c9c8");
#endif

    switch (ctx->pc) {
        case 0x39c9e8u: goto label_39c9e8;
        case 0x39c9f4u: goto label_39c9f4;
        case 0x39ca04u: goto label_39ca04;
        case 0x39ca14u: goto label_39ca14;
        case 0x39ca1cu: goto label_39ca1c;
        case 0x39ca2cu: goto label_39ca2c;
        default: break;
    }

    ctx->pc = 0x39c9c8u;

    // 0x39c9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39c9cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39c9d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39c9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39c9d8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x39C9D8u;
    {
        const bool branch_taken_0x39c9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9D8u;
        // 0x39c9dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c9d8) {
            ctx->pc = 0x39CA24u;
            goto label_39ca24;
        }
    }
    ctx->pc = 0x39C9E0u;
    // 0x39c9e0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39C9E0u;
    SET_GPR_U32(ctx, 31, 0x39C9E8u);
    ctx->pc = 0x39C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C9E0u;
    // 0x39c9e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C9E0u, 0x39C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C9E8u;
label_39c9e8:
    // 0x39c9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39c9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c9ec: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39C9ECu;
    SET_GPR_U32(ctx, 31, 0x39C9F4u);
    ctx->pc = 0x39C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C9ECu;
    // 0x39c9f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C9ECu, 0x39C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C9F4u;
label_39c9f4:
    // 0x39c9f4: 0x8f843a30  lw          $a0, 0x3A30($gp)
    ctx->pc = 0x39c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
    // 0x39c9f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39c9f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c9fc: 0xc0e71bc  jal         func_39C6F0
    ctx->pc = 0x39C9FCu;
    SET_GPR_U32(ctx, 31, 0x39CA04u);
    ctx->pc = 0x39CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C9FCu;
    // 0x39ca00: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x39C9FCu, 0x39CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA04u;
label_39ca04:
    // 0x39ca04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39ca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ca08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x39ca08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ca0c: 0xc0e1afe  jal         func_386BF8
    ctx->pc = 0x39CA0Cu;
    SET_GPR_U32(ctx, 31, 0x39CA14u);
    ctx->pc = 0x39CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CA0Cu;
    // 0x39ca10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386BF8u, 0x39CA0Cu, 0x39CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA14u;
label_39ca14:
    // 0x39ca14: 0xc0e9be8  jal         func_3A6FA0
    ctx->pc = 0x39CA14u;
    SET_GPR_U32(ctx, 31, 0x39CA1Cu);
    ctx->pc = 0x39CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CA14u;
    // 0x39ca18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6FA0u, 0x39CA14u, 0x39CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA1Cu;
label_39ca1c:
    // 0x39ca1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39CA1Cu;
    {
        const bool branch_taken_0x39ca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA1Cu;
        // 0x39ca20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ca1c) {
            ctx->pc = 0x39CA30u;
            goto label_39ca30;
        }
    }
    ctx->pc = 0x39CA24u;
label_39ca24:
    // 0x39ca24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39CA24u;
    SET_GPR_U32(ctx, 31, 0x39CA2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CA24u, 0x39CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA2Cu;
label_39ca2c:
    // 0x39ca2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39ca2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39ca30:
    // 0x39ca30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39ca30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39ca34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ca34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ca38: 0x3e00008  jr          $ra
    ctx->pc = 0x39CA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA38u;
        // 0x39ca3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CA40u;
}
