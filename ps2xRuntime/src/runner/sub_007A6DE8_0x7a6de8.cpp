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

// Function: sub_007A6DE8
// Address: 0x7a6de8 - 0x7a6eb8
void sub_007A6DE8_0x7a6de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A6DE8_0x7a6de8");
#endif

    switch (ctx->pc) {
        case 0x7a6e04u: goto label_7a6e04;
        case 0x7a6e18u: goto label_7a6e18;
        case 0x7a6e34u: goto label_7a6e34;
        case 0x7a6e74u: goto label_7a6e74;
        case 0x7a6e94u: goto label_7a6e94;
        case 0x7a6e9cu: goto label_7a6e9c;
        default: break;
    }

    ctx->pc = 0x7a6de8u;

    // 0x7a6de8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a6de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a6dec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a6decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a6df0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a6df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a6df4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a6df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a6df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a6df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a6dfc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x7A6DFCu;
    SET_GPR_U32(ctx, 31, 0x7A6E04u);
    ctx->pc = 0x7A6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6DFCu;
    // 0x7a6e00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A6DFCu, 0x7A6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6E04u;
label_7a6e04:
    // 0x7a6e04: 0x8f835898  lw          $v1, 0x5898($gp)
    ctx->pc = 0x7a6e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a6e08: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x7a6e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7a6e0c: 0x600001c  bltz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7A6E0Cu;
    {
        const bool branch_taken_0x7a6e0c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7A6E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6E0Cu;
        // 0x7a6e10: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6e0c) {
            ctx->pc = 0x7A6E80u;
            goto label_7a6e80;
        }
    }
    ctx->pc = 0x7A6E14u;
    // 0x7a6e14: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6e18:
    // 0x7a6e18: 0x108940  sll         $s1, $s0, 5
    ctx->pc = 0x7a6e18u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7a6e1c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a6e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7a6e20: 0x90430012  lbu         $v1, 0x12($v0)
    ctx->pc = 0x7a6e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x7a6e24: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A6E24u;
    {
        const bool branch_taken_0x7a6e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x7A6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6E24u;
        // 0x7a6e28: 0x8f83589c  lw          $v1, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6e24) {
            ctx->pc = 0x7A6E38u;
            goto label_7a6e38;
        }
    }
    ctx->pc = 0x7A6E2Cu;
    // 0x7a6e2c: 0xc1e99ea  jal         func_7A67A8
    ctx->pc = 0x7A6E2Cu;
    SET_GPR_U32(ctx, 31, 0x7A6E34u);
    ctx->pc = 0x7A6E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6E2Cu;
    // 0x7a6e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A8u, 0x7A6E2Cu, 0x7A6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6E34u;
label_7a6e34:
    // 0x7a6e34: 0x8f83589c  lw          $v1, 0x589C($gp)
    ctx->pc = 0x7a6e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a6e38:
    // 0x7a6e38: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x7a6e38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a6e3c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7A6E3Cu;
    {
        const bool branch_taken_0x7a6e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6e3c) {
            ctx->pc = 0x7A6E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6E3Cu;
            // 0x7a6e40: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6E78u;
            goto label_7a6e78;
        }
    }
    ctx->pc = 0x7A6E44u;
    // 0x7a6e44: 0x8f8258a0  lw          $v0, 0x58A0($gp)
    ctx->pc = 0x7a6e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22688)));
    // 0x7a6e48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7a6e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a6e4c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7a6e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a6e50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A6E50u;
    {
        const bool branch_taken_0x7a6e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6E50u;
        // 0x7a6e54: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6e50) {
            ctx->pc = 0x7A6E74u;
            goto label_7a6e74;
        }
    }
    ctx->pc = 0x7A6E58u;
    // 0x7a6e58: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a6e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a6e5c: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x7a6e5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7a6e60: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7a6e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7a6e64: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A6E64u;
    {
        const bool branch_taken_0x7a6e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6e64) {
            ctx->pc = 0x7A6E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6E64u;
            // 0x7a6e68: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6E78u;
            goto label_7a6e78;
        }
    }
    ctx->pc = 0x7A6E6Cu;
    // 0x7a6e6c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7A6E6Cu;
    SET_GPR_U32(ctx, 31, 0x7A6E74u);
    ctx->pc = 0x7A6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6E6Cu;
    // 0x7a6e70: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7A6E6Cu, 0x7A6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6E74u;
label_7a6e74:
    // 0x7a6e74: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a6e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a6e78:
    // 0x7a6e78: 0x601ffe7  bgez        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7A6E78u;
    {
        const bool branch_taken_0x7a6e78 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6E78u;
        // 0x7a6e7c: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6e78) {
            ctx->pc = 0x7A6E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6e18;
        }
    }
    ctx->pc = 0x7A6E80u;
label_7a6e80:
    // 0x7a6e80: 0x3c02fefe  lui         $v0, 0xFEFE
    ctx->pc = 0x7a6e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65278 << 16));
    // 0x7a6e84: 0x8f8458ac  lw          $a0, 0x58AC($gp)
    ctx->pc = 0x7a6e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22700)));
    // 0x7a6e88: 0x3442fefe  ori         $v0, $v0, 0xFEFE
    ctx->pc = 0x7a6e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65278);
    // 0x7a6e8c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7A6E8Cu;
    SET_GPR_U32(ctx, 31, 0x7A6E94u);
    ctx->pc = 0x7A6E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6E8Cu;
    // 0x7a6e90: 0xaf821a10  sw          $v0, 0x1A10($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6672), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7A6E8Cu, 0x7A6E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6E94u;
label_7a6e94:
    // 0x7a6e94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7A6E94u;
    SET_GPR_U32(ctx, 31, 0x7A6E9Cu);
    ctx->pc = 0x7A6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6E94u;
    // 0x7a6e98: 0x8f8458b0  lw          $a0, 0x58B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7A6E94u, 0x7A6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6E9Cu;
label_7a6e9c:
    // 0x7a6e9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a6e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a6ea0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a6ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a6ea4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a6ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a6ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a6eac: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6EACu;
        // 0x7a6eb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6EB4u;
    // 0x7a6eb4: 0x0  nop
    ctx->pc = 0x7a6eb4u;
    // NOP
}
