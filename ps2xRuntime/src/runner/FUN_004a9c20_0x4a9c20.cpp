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

// Function: FUN_004a9c20
// Address: 0x4a9c20 - 0x4a9d08
void FUN_004a9c20_0x4a9c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a9c20_0x4a9c20");
#endif

    switch (ctx->pc) {
        case 0x4a9cf0u: goto label_4a9cf0;
        default: break;
    }

    ctx->pc = 0x4a9c20u;

    // 0x4a9c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a9c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a9c24: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4a9c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a9c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a9c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a9c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a9c30: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4a9c30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4a9c34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4a9c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4a9c38: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x4a9c38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a9c3c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4A9C3Cu;
    {
        const bool branch_taken_0x4a9c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C3Cu;
        // 0x4a9c40: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c3c) {
            ctx->pc = 0x4A9CF4u;
            goto label_4a9cf4;
        }
    }
    ctx->pc = 0x4A9C44u;
    // 0x4a9c44: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a9c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a9c48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a9c48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a9c4c: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x4a9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x4a9c50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a9c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a9c54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a9c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a9c58: 0x800008  jr          $a0
    ctx->pc = 0x4A9C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A9C60u: goto label_4a9c60;
            case 0x4A9CA0u: goto label_4a9ca0;
            case 0x4A9CF4u: goto label_4a9cf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9C58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A9C60u;
label_4a9c60:
    // 0x4a9c60: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x4a9c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x4a9c64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a9c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a9c68: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4a9c68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a9c6c: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4A9C6Cu;
    {
        const bool branch_taken_0x4a9c6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A9C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C6Cu;
        // 0x4a9c70: 0x28820004  slti        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c6c) {
            ctx->pc = 0x4A9CD0u;
            goto label_4a9cd0;
        }
    }
    ctx->pc = 0x4A9C74u;
    // 0x4a9c74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9C74u;
    {
        const bool branch_taken_0x4a9c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C74u;
        // 0x4a9c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c74) {
            ctx->pc = 0x4A9C8Cu;
            goto label_4a9c8c;
        }
    }
    ctx->pc = 0x4A9C7Cu;
    // 0x4a9c7c: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A9C7Cu;
    {
        const bool branch_taken_0x4a9c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C7Cu;
        // 0x4a9c80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c7c) {
            ctx->pc = 0x4A9CD0u;
            goto label_4a9cd0;
        }
    }
    ctx->pc = 0x4A9C84u;
    // 0x4a9c84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4A9C84u;
    {
        const bool branch_taken_0x4a9c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C84u;
        // 0x4a9c88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c84) {
            ctx->pc = 0x4A9CFCu;
            goto label_4a9cfc;
        }
    }
    ctx->pc = 0x4A9C8Cu;
label_4a9c8c:
    // 0x4a9c8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4a9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4a9c90: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A9C90u;
    {
        const bool branch_taken_0x4a9c90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A9C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C90u;
        // 0x4a9c94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c90) {
            ctx->pc = 0x4A9CF8u;
            goto label_4a9cf8;
        }
    }
    ctx->pc = 0x4A9C98u;
    // 0x4a9c98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A9C98u;
    {
        const bool branch_taken_0x4a9c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C98u;
        // 0x4a9c9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9c98) {
            ctx->pc = 0x4A9CF4u;
            goto label_4a9cf4;
        }
    }
    ctx->pc = 0x4A9CA0u;
label_4a9ca0:
    // 0x4a9ca0: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x4a9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x4a9ca4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4a9ca4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a9ca8: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x4a9ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4a9cac: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x4a9cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x4a9cb0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A9CB0u;
    {
        const bool branch_taken_0x4a9cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9CB0u;
        // 0x4a9cb4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9cb0) {
            ctx->pc = 0x4A9CE8u;
            goto label_4a9ce8;
        }
    }
    ctx->pc = 0x4A9CB8u;
    // 0x4a9cb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a9cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a9cbc: 0x2442f770  addiu       $v0, $v0, -0x890
    ctx->pc = 0x4a9cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965104));
    // 0x4a9cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a9cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a9cc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a9cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a9cc8: 0x800008  jr          $a0
    ctx->pc = 0x4A9CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A9CD0u: goto label_4a9cd0;
            case 0x4A9CD8u: goto label_4a9cd8;
            case 0x4A9CE8u: goto label_4a9ce8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9CC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A9CD0u;
label_4a9cd0:
    // 0x4a9cd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A9CD0u;
    {
        const bool branch_taken_0x4a9cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9CD0u;
        // 0x4a9cd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9cd0) {
            ctx->pc = 0x4A9CF4u;
            goto label_4a9cf4;
        }
    }
    ctx->pc = 0x4A9CD8u;
label_4a9cd8:
    // 0x4a9cd8: 0x8ca201c4  lw          $v0, 0x1C4($a1)
    ctx->pc = 0x4a9cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 452)));
    // 0x4a9cdc: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x4a9cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x4a9ce0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A9CE0u;
    {
        const bool branch_taken_0x4a9ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9CE0u;
        // 0x4a9ce4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9ce0) {
            ctx->pc = 0x4A9CF4u;
            goto label_4a9cf4;
        }
    }
    ctx->pc = 0x4A9CE8u;
label_4a9ce8:
    // 0x4a9ce8: 0xc181888  jal         func_606220
    ctx->pc = 0x4A9CE8u;
    SET_GPR_U32(ctx, 31, 0x4A9CF0u);
    ctx->pc = 0x4A9CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9CE8u;
    // 0x4a9cec: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4A9CE8u, 0x4A9CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9CF0u;
label_4a9cf0:
    // 0x4a9cf0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4a9cf0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9cf4:
    // 0x4a9cf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a9cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a9cf8:
    // 0x4a9cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a9cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a9cfc:
    // 0x4a9cfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a9cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a9d00: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9D00u;
        // 0x4a9d04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9D08u;
}
