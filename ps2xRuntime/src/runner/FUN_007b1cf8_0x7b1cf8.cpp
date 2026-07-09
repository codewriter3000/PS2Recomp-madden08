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

// Function: FUN_007b1cf8
// Address: 0x7b1cf8 - 0x7b1da8
void FUN_007b1cf8_0x7b1cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b1cf8_0x7b1cf8");
#endif

    switch (ctx->pc) {
        case 0x7b1d3cu: goto label_7b1d3c;
        case 0x7b1d60u: goto label_7b1d60;
        case 0x7b1d68u: goto label_7b1d68;
        case 0x7b1d90u: goto label_7b1d90;
        default: break;
    }

    ctx->pc = 0x7b1cf8u;

    // 0x7b1cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b1cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b1cfc: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b1cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
    // 0x7b1d00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b1d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b1d04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b1d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b1d08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b1d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b1d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b1d10: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B1D10u;
    {
        const bool branch_taken_0x7b1d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1D10u;
        // 0x7b1d14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1d10) {
            ctx->pc = 0x7B1D24u;
            goto label_7b1d24;
        }
    }
    ctx->pc = 0x7B1D18u;
    // 0x7b1d18: 0x3c11001a  lui         $s1, 0x1A
    ctx->pc = 0x7b1d18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)26 << 16));
    // 0x7b1d1c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7B1D1Cu;
    {
        const bool branch_taken_0x7b1d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1D1Cu;
        // 0x7b1d20: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1d1c) {
            ctx->pc = 0x7B1D88u;
            goto label_7b1d88;
        }
    }
    ctx->pc = 0x7B1D24u;
label_7b1d24:
    // 0x7b1d24: 0x8f8358e0  lw          $v1, 0x58E0($gp)
    ctx->pc = 0x7b1d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
    // 0x7b1d28: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x7b1d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7b1d2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B1D2Cu;
    {
        const bool branch_taken_0x7b1d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1d2c) {
            ctx->pc = 0x7B1D44u;
            goto label_7b1d44;
        }
    }
    ctx->pc = 0x7B1D34u;
    // 0x7b1d34: 0xc1ec62e  jal         func_7B18B8
    ctx->pc = 0x7B1D34u;
    SET_GPR_U32(ctx, 31, 0x7B1D3Cu);
    ctx->pc = 0x7B1D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1D34u;
    // 0x7b1d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B18B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B18B8u, 0x7B1D34u, 0x7B1D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1D3Cu;
label_7b1d3c:
    // 0x7b1d3c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7B1D3Cu;
    {
        const bool branch_taken_0x7b1d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1d3c) {
            ctx->pc = 0x7B1D88u;
            goto label_7b1d88;
        }
    }
    ctx->pc = 0x7B1D44u;
label_7b1d44:
    // 0x7b1d44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7b1d48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7b1d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7b1d4c: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B1D4Cu;
    {
        const bool branch_taken_0x7b1d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b1d4c) {
            ctx->pc = 0x7B1D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1D4Cu;
            // 0x7b1d50: 0x3c11001a  lui         $s1, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)26 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1D84u;
            goto label_7b1d84;
        }
    }
    ctx->pc = 0x7B1D54u;
    // 0x7b1d54: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7B1D54u;
    {
        const bool branch_taken_0x7b1d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1D54u;
        // 0x7b1d58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1d54) {
            ctx->pc = 0x7B1D88u;
            goto label_7b1d88;
        }
    }
    ctx->pc = 0x7B1D5Cu;
    // 0x7b1d5c: 0x0  nop
    ctx->pc = 0x7b1d5cu;
    // NOP
label_7b1d60:
    // 0x7b1d60: 0xc1ec62e  jal         func_7B18B8
    ctx->pc = 0x7B1D60u;
    SET_GPR_U32(ctx, 31, 0x7B1D68u);
    ctx->pc = 0x7B1D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1D60u;
    // 0x7b1d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B18B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B18B8u, 0x7B1D60u, 0x7B1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1D68u;
label_7b1d68:
    // 0x7b1d68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b1d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b1d6c: 0x8f8258e0  lw          $v0, 0x58E0($gp)
    ctx->pc = 0x7b1d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
    // 0x7b1d70: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7b1d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b1d74: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B1D74u;
    {
        const bool branch_taken_0x7b1d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b1d74) {
            ctx->pc = 0x7B1D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1d60;
        }
    }
    ctx->pc = 0x7B1D7Cu;
    // 0x7b1d7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B1D7Cu;
    {
        const bool branch_taken_0x7b1d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1d7c) {
            ctx->pc = 0x7B1D88u;
            goto label_7b1d88;
        }
    }
    ctx->pc = 0x7B1D84u;
label_7b1d84:
    // 0x7b1d84: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x7b1d84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_7b1d88:
    // 0x7b1d88: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B1D88u;
    SET_GPR_U32(ctx, 31, 0x7B1D90u);
    ctx->pc = 0x7B1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1D88u;
    // 0x7b1d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B1D88u, 0x7B1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1D90u;
label_7b1d90:
    // 0x7b1d90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b1d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1d94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b1d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b1d98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b1d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b1d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b1d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b1da0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1DA0u;
        // 0x7b1da4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1DA8u;
}
