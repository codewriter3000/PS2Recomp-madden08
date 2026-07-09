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

// Function: FUN_003b9d00
// Address: 0x3b9d00 - 0x3b9d60
void FUN_003b9d00_0x3b9d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9d00_0x3b9d00");
#endif

    switch (ctx->pc) {
        case 0x3b9d1cu: goto label_3b9d1c;
        case 0x3b9d2cu: goto label_3b9d2c;
        case 0x3b9d38u: goto label_3b9d38;
        case 0x3b9d40u: goto label_3b9d40;
        case 0x3b9d50u: goto label_3b9d50;
        default: break;
    }

    ctx->pc = 0x3b9d00u;

    // 0x3b9d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9d04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9d08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9d0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B9D0Cu;
    {
        const bool branch_taken_0x3b9d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D0Cu;
        // 0x3b9d10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9d0c) {
            ctx->pc = 0x3B9D48u;
            goto label_3b9d48;
        }
    }
    ctx->pc = 0x3B9D14u;
    // 0x3b9d14: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9D14u;
    SET_GPR_U32(ctx, 31, 0x3B9D1Cu);
    ctx->pc = 0x3B9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D14u;
    // 0x3b9d18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9D14u, 0x3B9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D1Cu;
label_3b9d1c:
    // 0x3b9d1c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9d24: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B9D24u;
    SET_GPR_U32(ctx, 31, 0x3B9D2Cu);
    ctx->pc = 0x3B9D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D24u;
    // 0x3b9d28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9D24u, 0x3B9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D2Cu;
label_3b9d2c:
    // 0x3b9d2c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9d30: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9D30u;
    SET_GPR_U32(ctx, 31, 0x3B9D38u);
    ctx->pc = 0x3B9D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D30u;
    // 0x3b9d34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9D30u, 0x3B9D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D38u;
label_3b9d38:
    // 0x3b9d38: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B9D38u;
    SET_GPR_U32(ctx, 31, 0x3B9D40u);
    ctx->pc = 0x3B9D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9D38u;
    // 0x3b9d3c: 0x8c44006c  lw          $a0, 0x6C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B9D38u, 0x3B9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D40u;
label_3b9d40:
    // 0x3b9d40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9D40u;
    {
        const bool branch_taken_0x3b9d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D40u;
        // 0x3b9d44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9d40) {
            ctx->pc = 0x3B9D54u;
            goto label_3b9d54;
        }
    }
    ctx->pc = 0x3B9D48u;
label_3b9d48:
    // 0x3b9d48: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9D48u;
    SET_GPR_U32(ctx, 31, 0x3B9D50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9D48u, 0x3B9D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9D50u;
label_3b9d50:
    // 0x3b9d50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9d54:
    // 0x3b9d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9d58: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9D58u;
        // 0x3b9d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9D60u;
}
