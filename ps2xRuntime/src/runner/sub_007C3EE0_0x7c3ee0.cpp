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

// Function: sub_007C3EE0
// Address: 0x7c3ee0 - 0x7c3f88
void sub_007C3EE0_0x7c3ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3EE0_0x7c3ee0");
#endif

    switch (ctx->pc) {
        case 0x7c3f08u: goto label_7c3f08;
        case 0x7c3f24u: goto label_7c3f24;
        case 0x7c3f40u: goto label_7c3f40;
        case 0x7c3f64u: goto label_7c3f64;
        default: break;
    }

    ctx->pc = 0x7c3ee0u;

    // 0x7c3ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c3ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c3ee4: 0x93821c60  lbu         $v0, 0x1C60($gp)
    ctx->pc = 0x7c3ee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7264)));
    // 0x7c3ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c3ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c3eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c3eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c3ef0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7C3EF0u;
    {
        const bool branch_taken_0x7c3ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3EF0u;
        // 0x7c3ef4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3ef0) {
            ctx->pc = 0x7C3F54u;
            goto label_7c3f54;
        }
    }
    ctx->pc = 0x7C3EF8u;
    // 0x7c3ef8: 0x8f821c68  lw          $v0, 0x1C68($gp)
    ctx->pc = 0x7c3ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7272)));
    // 0x7c3efc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C3EFCu;
    {
        const bool branch_taken_0x7c3efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3EFCu;
        // 0x7c3f00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3efc) {
            ctx->pc = 0x7C3F38u;
            goto label_7c3f38;
        }
    }
    ctx->pc = 0x7C3F04u;
    // 0x7c3f04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7c3f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c3f08:
    // 0x7c3f08: 0x8f821c64  lw          $v0, 0x1C64($gp)
    ctx->pc = 0x7c3f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7268)));
    // 0x7c3f0c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7c3f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7c3f10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c3f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c3f14: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C3F14u;
    {
        const bool branch_taken_0x7c3f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3F14u;
        // 0x7c3f18: 0x8f821c68  lw          $v0, 0x1C68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3f14) {
            ctx->pc = 0x7C3F28u;
            goto label_7c3f28;
        }
    }
    ctx->pc = 0x7C3F1Cu;
    // 0x7c3f1c: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x7C3F1Cu;
    SET_GPR_U32(ctx, 31, 0x7C3F24u);
    ctx->pc = 0x7C3F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3F1Cu;
    // 0x7c3f20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x7C3F1Cu, 0x7C3F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3F24u;
label_7c3f24:
    // 0x7c3f24: 0x8f821c68  lw          $v0, 0x1C68($gp)
    ctx->pc = 0x7c3f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7272)));
label_7c3f28:
    // 0x7c3f28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7c3f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7c3f2c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7c3f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c3f30: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7C3F30u;
    {
        const bool branch_taken_0x7c3f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3F30u;
        // 0x7c3f34: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3f30) {
            ctx->pc = 0x7C3F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c3f08;
        }
    }
    ctx->pc = 0x7C3F38u;
label_7c3f38:
    // 0x7c3f38: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C3F38u;
    SET_GPR_U32(ctx, 31, 0x7C3F40u);
    ctx->pc = 0x7C3F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3F38u;
    // 0x7c3f3c: 0x8f841c64  lw          $a0, 0x1C64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C3F38u, 0x7C3F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3F40u;
label_7c3f40:
    // 0x7c3f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c3f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3f44: 0xaf801c64  sw          $zero, 0x1C64($gp)
    ctx->pc = 0x7c3f44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7268), GPR_U32(ctx, 0));
    // 0x7c3f48: 0xaf801c68  sw          $zero, 0x1C68($gp)
    ctx->pc = 0x7c3f48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7272), GPR_U32(ctx, 0));
    // 0x7c3f4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3F4Cu;
    {
        const bool branch_taken_0x7c3f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3F4Cu;
        // 0x7c3f50: 0xa3801c60  sb          $zero, 0x1C60($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7264), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3f4c) {
            ctx->pc = 0x7C3F5Cu;
            goto label_7c3f5c;
        }
    }
    ctx->pc = 0x7C3F54u;
label_7c3f54:
    // 0x7c3f54: 0x3c100005  lui         $s0, 0x5
    ctx->pc = 0x7c3f54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)5 << 16));
    // 0x7c3f58: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7c3f58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7c3f5c:
    // 0x7c3f5c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C3F5Cu;
    SET_GPR_U32(ctx, 31, 0x7C3F64u);
    ctx->pc = 0x7C3F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3F5Cu;
    // 0x7c3f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C3F5Cu, 0x7C3F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3F64u;
label_7c3f64:
    // 0x7c3f64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c3f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3f68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c3f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c3f6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c3f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c3f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3f74: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3F74u;
        // 0x7c3f78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3F7Cu;
    // 0x7c3f7c: 0x0  nop
    ctx->pc = 0x7c3f7cu;
    // NOP
    // 0x7c3f80: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7c3f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c3f84: 0x0  nop
    ctx->pc = 0x7c3f84u;
    // NOP
}
