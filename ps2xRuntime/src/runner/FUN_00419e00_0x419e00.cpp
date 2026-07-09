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

// Function: FUN_00419e00
// Address: 0x419e00 - 0x419ea8
void FUN_00419e00_0x419e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419e00_0x419e00");
#endif

    switch (ctx->pc) {
        case 0x419e64u: goto label_419e64;
        case 0x419e70u: goto label_419e70;
        case 0x419e7cu: goto label_419e7c;
        case 0x419e98u: goto label_419e98;
        default: break;
    }

    ctx->pc = 0x419e00u;

    // 0x419e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x419e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x419e04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x419e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x419e08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x419e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x419e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x419e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419e10: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x419e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x419e14: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x419e14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x419e18: 0x2883000d  slti        $v1, $a0, 0xD
    ctx->pc = 0x419e18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x419e1c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x419E1Cu;
    {
        const bool branch_taken_0x419e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x419E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419E1Cu;
        // 0x419e20: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x419e1c) {
            ctx->pc = 0x419E34u;
            goto label_419e34;
        }
    }
    ctx->pc = 0x419E24u;
    // 0x419e24: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x419E24u;
    {
        const bool branch_taken_0x419e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x419E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419E24u;
        // 0x419e28: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419e24) {
            ctx->pc = 0x419E98u;
            goto label_419e98;
        }
    }
    ctx->pc = 0x419E2Cu;
    // 0x419e2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x419E2Cu;
    {
        const bool branch_taken_0x419e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x419e2c) {
            ctx->pc = 0x419E4Cu;
            goto label_419e4c;
        }
    }
    ctx->pc = 0x419E34u;
label_419e34:
    // 0x419e34: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x419e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x419e38: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x419E38u;
    {
        const bool branch_taken_0x419e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x419E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419E38u;
        // 0x419e3c: 0x2882001d  slti        $v0, $a0, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)29) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x419e38) {
            ctx->pc = 0x419E98u;
            goto label_419e98;
        }
    }
    ctx->pc = 0x419E40u;
    // 0x419e40: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x419E40u;
    {
        const bool branch_taken_0x419e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x419E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419E40u;
        // 0x419e44: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419e40) {
            ctx->pc = 0x419E4Cu;
            goto label_419e4c;
        }
    }
    ctx->pc = 0x419E48u;
    // 0x419e48: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x419e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_419e4c:
    // 0x419e4c: 0x50820013  beql        $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x419E4Cu;
    {
        const bool branch_taken_0x419e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x419e4c) {
            ctx->pc = 0x419E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x419E4Cu;
            // 0x419e50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419E9Cu;
            goto label_419e9c;
        }
    }
    ctx->pc = 0x419E54u;
    // 0x419e54: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x419e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x419e58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x419e58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419e5c: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x419E5Cu;
    SET_GPR_U32(ctx, 31, 0x419E64u);
    ctx->pc = 0x419E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419E5Cu;
    // 0x419e60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x419E5Cu, 0x419E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419E64u;
label_419e64:
    // 0x419e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x419e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419e68: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x419E68u;
    SET_GPR_U32(ctx, 31, 0x419E70u);
    ctx->pc = 0x419E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419E68u;
    // 0x419e6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x419E68u, 0x419E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419E70u;
label_419e70:
    // 0x419e70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x419e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x419e74: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x419E74u;
    SET_GPR_U32(ctx, 31, 0x419E7Cu);
    ctx->pc = 0x419E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419E74u;
    // 0x419e78: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x419E74u, 0x419E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419E7Cu;
label_419e7c:
    // 0x419e7c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x419e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x419e80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x419e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419e84: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x419e84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x419e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x419e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419e8c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x419e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x419e90: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x419E90u;
    SET_GPR_U32(ctx, 31, 0x419E98u);
    ctx->pc = 0x419E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419E90u;
    // 0x419e94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x419E90u, 0x419E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419E98u;
label_419e98:
    // 0x419e98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x419e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_419e9c:
    // 0x419e9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x419e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x419EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419EA0u;
        // 0x419ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419EA8u;
}
