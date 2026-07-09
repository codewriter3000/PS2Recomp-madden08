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

// Function: FUN_003b99d8
// Address: 0x3b99d8 - 0x3b9a40
void FUN_003b99d8_0x3b99d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b99d8_0x3b99d8");
#endif

    switch (ctx->pc) {
        case 0x3b99f4u: goto label_3b99f4;
        case 0x3b9a04u: goto label_3b9a04;
        case 0x3b9a10u: goto label_3b9a10;
        case 0x3b9a20u: goto label_3b9a20;
        case 0x3b9a30u: goto label_3b9a30;
        default: break;
    }

    ctx->pc = 0x3b99d8u;

    // 0x3b99d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b99d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b99dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b99dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b99e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b99e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b99e4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3B99E4u;
    {
        const bool branch_taken_0x3b99e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99E4u;
        // 0x3b99e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b99e4) {
            ctx->pc = 0x3B9A28u;
            goto label_3b9a28;
        }
    }
    ctx->pc = 0x3B99ECu;
    // 0x3b99ec: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B99ECu;
    SET_GPR_U32(ctx, 31, 0x3B99F4u);
    ctx->pc = 0x3B99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99ECu;
    // 0x3b99f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B99ECu, 0x3B99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99F4u;
label_3b99f4:
    // 0x3b99f4: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b99f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b99f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b99f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b99fc: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B99FCu;
    SET_GPR_U32(ctx, 31, 0x3B9A04u);
    ctx->pc = 0x3B9A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99FCu;
    // 0x3b9a00: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B99FCu, 0x3B9A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A04u;
label_3b9a04:
    // 0x3b9a04: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9a08: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9A08u;
    SET_GPR_U32(ctx, 31, 0x3B9A10u);
    ctx->pc = 0x3B9A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A08u;
    // 0x3b9a0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9A08u, 0x3B9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A10u;
label_3b9a10:
    // 0x3b9a10: 0x8c440280  lw          $a0, 0x280($v0)
    ctx->pc = 0x3b9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    // 0x3b9a14: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x3b9a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x3b9a18: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B9A18u;
    SET_GPR_U32(ctx, 31, 0x3B9A20u);
    ctx->pc = 0x3B9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A18u;
    // 0x3b9a1c: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9A18u, 0x3B9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A20u;
label_3b9a20:
    // 0x3b9a20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9A20u;
    {
        const bool branch_taken_0x3b9a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A20u;
        // 0x3b9a24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9a20) {
            ctx->pc = 0x3B9A34u;
            goto label_3b9a34;
        }
    }
    ctx->pc = 0x3B9A28u;
label_3b9a28:
    // 0x3b9a28: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9A28u;
    SET_GPR_U32(ctx, 31, 0x3B9A30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9A28u, 0x3B9A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A30u;
label_3b9a30:
    // 0x3b9a30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9a34:
    // 0x3b9a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9a38: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A38u;
        // 0x3b9a3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9A40u;
}
