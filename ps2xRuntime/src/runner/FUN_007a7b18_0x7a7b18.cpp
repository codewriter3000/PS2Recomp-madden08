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

// Function: FUN_007a7b18
// Address: 0x7a7b18 - 0x7a7ba0
void FUN_007a7b18_0x7a7b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7b18_0x7a7b18");
#endif

    switch (ctx->pc) {
        case 0x7a7b48u: goto label_7a7b48;
        case 0x7a7b58u: goto label_7a7b58;
        case 0x7a7b60u: goto label_7a7b60;
        case 0x7a7b70u: goto label_7a7b70;
        default: break;
    }

    ctx->pc = 0x7a7b18u;

    // 0x7a7b18: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7a7b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7a7b1c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7a7b1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a7b20: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7a7b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7a7b24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a7b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7b28: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7a7b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7a7b2c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7a7b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7a7b30: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7a7b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7a7b34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a7b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7b38: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7a7b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7a7b3c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7a7b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7a7b40: 0xc1e9dd0  jal         func_7A7740
    ctx->pc = 0x7A7B40u;
    SET_GPR_U32(ctx, 31, 0x7A7B48u);
    ctx->pc = 0x7A7B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7B40u;
    // 0x7a7b44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7740u, 0x7A7B40u, 0x7A7B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7B48u;
label_7a7b48:
    // 0x7a7b48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a7b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7b4c: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x7A7B4Cu;
    {
        const bool branch_taken_0x7a7b4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7B4Cu;
        // 0x7a7b50: 0x27b00002  addiu       $s0, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7b4c) {
            ctx->pc = 0x7A7B80u;
            goto label_7a7b80;
        }
    }
    ctx->pc = 0x7A7B54u;
    // 0x7a7b54: 0x8604fffe  lh          $a0, -0x2($s0)
    ctx->pc = 0x7a7b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
label_7a7b58:
    // 0x7a7b58: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7B58u;
    SET_GPR_U32(ctx, 31, 0x7A7B60u);
    ctx->pc = 0x7A7B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7B58u;
    // 0x7a7b5c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7B58u, 0x7A7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7B60u;
label_7a7b60:
    // 0x7a7b60: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x7a7b60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a7b64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a7b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7b68: 0xc1e995a  jal         func_7A6568
    ctx->pc = 0x7A7B68u;
    SET_GPR_U32(ctx, 31, 0x7A7B70u);
    ctx->pc = 0x7A7B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7B68u;
    // 0x7a7b6c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6568u, 0x7A7B68u, 0x7A7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7B70u;
label_7a7b70:
    // 0x7a7b70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a7b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7b74: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x7a7b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7a7b78: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A7B78u;
    {
        const bool branch_taken_0x7a7b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a7b78) {
            ctx->pc = 0x7A7B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7B78u;
            // 0x7a7b7c: 0x8604fffe  lh          $a0, -0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7b58;
        }
    }
    ctx->pc = 0x7A7B80u;
label_7a7b80:
    // 0x7a7b80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a7b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7b84: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7a7b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a7b88: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7a7b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a7b8c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7a7b8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a7b90: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7a7b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a7b94: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7a7b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a7b98: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7B98u;
        // 0x7a7b9c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7BA0u;
}
