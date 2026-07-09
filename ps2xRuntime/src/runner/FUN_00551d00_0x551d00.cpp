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

// Function: FUN_00551d00
// Address: 0x551d00 - 0x551d94
void FUN_00551d00_0x551d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551d00_0x551d00");
#endif

    switch (ctx->pc) {
        case 0x551d2cu: goto label_551d2c;
        case 0x551d3cu: goto label_551d3c;
        case 0x551d54u: goto label_551d54;
        case 0x551d68u: goto label_551d68;
        case 0x551d78u: goto label_551d78;
        default: break;
    }

    ctx->pc = 0x551d00u;

    // 0x551d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x551d04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x551d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x551d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x551d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551d14: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x551D14u;
    {
        const bool branch_taken_0x551d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x551D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D14u;
        // 0x551d18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551d14) {
            ctx->pc = 0x551D44u;
            goto label_551d44;
        }
    }
    ctx->pc = 0x551D1Cu;
    // 0x551d1c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x551d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d24: 0xc1ecdd4  jal         func_7B3750
    ctx->pc = 0x551D24u;
    SET_GPR_U32(ctx, 31, 0x551D2Cu);
    ctx->pc = 0x551D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D24u;
    // 0x551d28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551D24u, 0x551D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D2Cu;
label_551d2c:
    // 0x551d2c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x551d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x551d30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d34: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551D34u;
    SET_GPR_U32(ctx, 31, 0x551D3Cu);
    ctx->pc = 0x551D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D34u;
    // 0x551d38: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551D34u, 0x551D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D3Cu;
label_551d3c:
    // 0x551d3c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x551D3Cu;
    {
        const bool branch_taken_0x551d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x551D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D3Cu;
        // 0x551d40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551d3c) {
            ctx->pc = 0x551D7Cu;
            goto label_551d7c;
        }
    }
    ctx->pc = 0x551D44u;
label_551d44:
    // 0x551d44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x551d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d48: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x551d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x551d4c: 0xc206886  jal         func_81A218
    ctx->pc = 0x551D4Cu;
    SET_GPR_U32(ctx, 31, 0x551D54u);
    ctx->pc = 0x551D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D4Cu;
    // 0x551d50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551D4Cu, 0x551D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D54u;
label_551d54:
    // 0x551d54: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x551d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d60: 0xc1ecdd4  jal         func_7B3750
    ctx->pc = 0x551D60u;
    SET_GPR_U32(ctx, 31, 0x551D68u);
    ctx->pc = 0x551D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D60u;
    // 0x551d64: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551D60u, 0x551D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D68u;
label_551d68:
    // 0x551d68: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x551d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x551d6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x551d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d70: 0xc206886  jal         func_81A218
    ctx->pc = 0x551D70u;
    SET_GPR_U32(ctx, 31, 0x551D78u);
    ctx->pc = 0x551D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D70u;
    // 0x551d74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551D70u, 0x551D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D78u;
label_551d78:
    // 0x551d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_551d7c:
    // 0x551d7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x551d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551d80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551d84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x551D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D8Cu;
        // 0x551d90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551D94u;
}
