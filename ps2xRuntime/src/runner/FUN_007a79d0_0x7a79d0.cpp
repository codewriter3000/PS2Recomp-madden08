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

// Function: FUN_007a79d0
// Address: 0x7a79d0 - 0x7a7a70
void FUN_007a79d0_0x7a79d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a79d0_0x7a79d0");
#endif

    switch (ctx->pc) {
        case 0x7a7a14u: goto label_7a7a14;
        case 0x7a7a28u: goto label_7a7a28;
        case 0x7a7a30u: goto label_7a7a30;
        case 0x7a7a48u: goto label_7a7a48;
        default: break;
    }

    ctx->pc = 0x7a79d0u;

    // 0x7a79d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7a79d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7a79d4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x7a79d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a79d8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7a79d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7a79dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7a79dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a79e0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7a79e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7a79e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7a79e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a79e8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7a79e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7a79ec: 0x2402017c  addiu       $v0, $zero, 0x17C
    ctx->pc = 0x7a79ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
    // 0x7a79f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7a79f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7a79f4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7a79f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a79f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7a79f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7a79fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a79fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7a00: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x7a7a00u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a7a04: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7a7a04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7a7a08: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x7a7a08u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a7a0c: 0xc1e9dd0  jal         func_7A7740
    ctx->pc = 0x7A7A0Cu;
    SET_GPR_U32(ctx, 31, 0x7A7A14u);
    ctx->pc = 0x7A7A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7A0Cu;
    // 0x7a7a10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7740u, 0x7A7A0Cu, 0x7A7A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7A14u;
label_7a7a14:
    // 0x7a7a14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a7a14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7a18: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7A7A18u;
    {
        const bool branch_taken_0x7a7a18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7A18u;
        // 0x7a7a1c: 0x27b00002  addiu       $s0, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7a18) {
            ctx->pc = 0x7A7A54u;
            goto label_7a7a54;
        }
    }
    ctx->pc = 0x7A7A20u;
    // 0x7a7a20: 0x8604fffe  lh          $a0, -0x2($s0)
    ctx->pc = 0x7a7a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x7a7a24: 0x0  nop
    ctx->pc = 0x7a7a24u;
    // NOP
label_7a7a28:
    // 0x7a7a28: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7A28u;
    SET_GPR_U32(ctx, 31, 0x7A7A30u);
    ctx->pc = 0x7A7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7A28u;
    // 0x7a7a2c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7A28u, 0x7A7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7A30u;
label_7a7a30:
    // 0x7a7a30: 0x8605fffe  lh          $a1, -0x2($s0)
    ctx->pc = 0x7a7a30u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x7a7a34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a7a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7a38: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7a7a38u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a7a3c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7a7a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7a40: 0xc1e9910  jal         func_7A6440
    ctx->pc = 0x7A7A40u;
    SET_GPR_U32(ctx, 31, 0x7A7A48u);
    ctx->pc = 0x7A7A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7A40u;
    // 0x7a7a44: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6440u, 0x7A7A40u, 0x7A7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7A48u;
label_7a7a48:
    // 0x7a7a48: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x7a7a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7a7a4c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A7A4Cu;
    {
        const bool branch_taken_0x7a7a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a7a4c) {
            ctx->pc = 0x7A7A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7A4Cu;
            // 0x7a7a50: 0x8604fffe  lh          $a0, -0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7a28;
        }
    }
    ctx->pc = 0x7A7A54u;
label_7a7a54:
    // 0x7a7a54: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7a7a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a7a58: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7a7a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a7a5c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7a7a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a7a60: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7a7a60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a7a64: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7a7a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a7a68: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7A68u;
        // 0x7a7a6c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7A70u;
}
