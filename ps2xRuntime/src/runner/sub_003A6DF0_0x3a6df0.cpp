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

// Function: sub_003A6DF0
// Address: 0x3a6df0 - 0x3a6ef8
void sub_003A6DF0_0x3a6df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6DF0_0x3a6df0");
#endif

    switch (ctx->pc) {
        case 0x3a6e24u: goto label_3a6e24;
        case 0x3a6e40u: goto label_3a6e40;
        case 0x3a6e70u: goto label_3a6e70;
        case 0x3a6eb0u: goto label_3a6eb0;
        case 0x3a6ebcu: goto label_3a6ebc;
        case 0x3a6ed0u: goto label_3a6ed0;
        default: break;
    }

    ctx->pc = 0x3a6df0u;

    // 0x3a6df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6df4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6df8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6dfc: 0x2442fa40  addiu       $v0, $v0, -0x5C0
    ctx->pc = 0x3a6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965824));
    // 0x3a6e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a6e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6e0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a6e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a6e10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a6e14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6E14u;
    {
        const bool branch_taken_0x3a6e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6E14u;
        // 0x3a6e18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6e14) {
            ctx->pc = 0x3A6E24u;
            goto label_3a6e24;
        }
    }
    ctx->pc = 0x3A6E1Cu;
    // 0x3a6e1c: 0xc0e7080  jal         func_39C200
    ctx->pc = 0x3A6E1Cu;
    SET_GPR_U32(ctx, 31, 0x3A6E24u);
    ctx->pc = 0x39C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C200u, 0x3A6E1Cu, 0x3A6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6E24u;
label_3a6e24:
    // 0x3a6e24: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6e28: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a6e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a6e2c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a6e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a6e30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6E30u;
    {
        const bool branch_taken_0x3a6e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6E30u;
        // 0x3a6e34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6e30) {
            ctx->pc = 0x3A6E40u;
            goto label_3a6e40;
        }
    }
    ctx->pc = 0x3A6E38u;
    // 0x3a6e38: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A6E38u;
    SET_GPR_U32(ctx, 31, 0x3A6E40u);
    ctx->pc = 0x3A6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6E38u;
    // 0x3a6e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A6E38u, 0x3A6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6E40u;
label_3a6e40:
    // 0x3a6e40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6e44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6E4Cu;
        // 0x3a6e50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6E54u;
    // 0x3a6e54: 0x0  nop
    ctx->pc = 0x3a6e54u;
    // NOP
    // 0x3a6e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a6e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6e60: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a6e64: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a6e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6e68: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A6E68u;
    SET_GPR_U32(ctx, 31, 0x3A6E70u);
    ctx->pc = 0x3A6E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6E68u;
    // 0x3a6e6c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6E68u, 0x3A6E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6E70u;
label_3a6e70:
    // 0x3a6e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6e74: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6E74u;
        // 0x3a6e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6E7Cu;
    // 0x3a6e7c: 0x0  nop
    ctx->pc = 0x3a6e7cu;
    // NOP
    // 0x3a6e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6e84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6e8c: 0x2442fa60  addiu       $v0, $v0, -0x5A0
    ctx->pc = 0x3a6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965856));
    // 0x3a6e90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6e94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6e9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a6e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6ea0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a6ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a6ea4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a6ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a6ea8: 0xc0e9bc4  jal         func_3A6F10
    ctx->pc = 0x3A6EA8u;
    SET_GPR_U32(ctx, 31, 0x3A6EB0u);
    ctx->pc = 0x3A6EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6EA8u;
    // 0x3a6eac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6F10u, 0x3A6EA8u, 0x3A6EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6EB0u;
label_3a6eb0:
    // 0x3a6eb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a6eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6eb4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A6EB4u;
    SET_GPR_U32(ctx, 31, 0x3A6EBCu);
    ctx->pc = 0x3A6EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6EB4u;
    // 0x3a6eb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A6EB4u, 0x3A6EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6EBCu;
label_3a6ebc:
    // 0x3a6ebc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a6ebcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a6ec0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6EC0u;
    {
        const bool branch_taken_0x3a6ec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6EC0u;
        // 0x3a6ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6ec0) {
            ctx->pc = 0x3A6ED0u;
            goto label_3a6ed0;
        }
    }
    ctx->pc = 0x3A6EC8u;
    // 0x3a6ec8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A6EC8u;
    SET_GPR_U32(ctx, 31, 0x3A6ED0u);
    ctx->pc = 0x3A6ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6EC8u;
    // 0x3a6ecc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A6EC8u, 0x3A6ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6ED0u;
label_3a6ed0:
    // 0x3a6ed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6ed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6edc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6EDCu;
        // 0x3a6ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6EE4u;
    // 0x3a6ee4: 0x0  nop
    ctx->pc = 0x3a6ee4u;
    // NOP
    // 0x3a6ee8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a6eec: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6EECu;
        // 0x3a6ef0: 0x244235b0  addiu       $v0, $v0, 0x35B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6EF4u;
    // 0x3a6ef4: 0x0  nop
    ctx->pc = 0x3a6ef4u;
    // NOP
}
