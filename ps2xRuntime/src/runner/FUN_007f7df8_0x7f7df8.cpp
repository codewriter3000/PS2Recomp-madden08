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

// Function: FUN_007f7df8
// Address: 0x7f7df8 - 0x7f7ed8
void FUN_007f7df8_0x7f7df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7df8_0x7f7df8");
#endif

    switch (ctx->pc) {
        case 0x7f7e4cu: goto label_7f7e4c;
        case 0x7f7ea4u: goto label_7f7ea4;
        default: break;
    }

    ctx->pc = 0x7f7df8u;

    // 0x7f7df8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f7df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f7dfc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f7dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f7e00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f7e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f7e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f7e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f7e0c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7f7e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f7e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f7e14: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f7e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7e1c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7E1Cu;
    {
        const bool branch_taken_0x7f7e1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E1Cu;
        // 0x7f7e20: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e1c) {
            ctx->pc = 0x7F7E28u;
            goto label_7f7e28;
        }
    }
    ctx->pc = 0x7F7E24u;
    // 0x7f7e24: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f7e24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_7f7e28:
    // 0x7f7e28: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7F7E28u;
    {
        const bool branch_taken_0x7f7e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E28u;
        // 0x7f7e2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e28) {
            ctx->pc = 0x7F7EBCu;
            goto label_7f7ebc;
        }
    }
    ctx->pc = 0x7F7E30u;
    // 0x7f7e30: 0x52600023  beql        $s3, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7F7E30u;
    {
        const bool branch_taken_0x7f7e30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f7e30) {
            ctx->pc = 0x7F7E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7E30u;
            // 0x7f7e34: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7EC0u;
            goto label_7f7ec0;
        }
    }
    ctx->pc = 0x7F7E38u;
    // 0x7f7e38: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f7e3c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7E3Cu;
    {
        const bool branch_taken_0x7f7e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E3Cu;
        // 0x7f7e40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e3c) {
            ctx->pc = 0x7F7E54u;
            goto label_7f7e54;
        }
    }
    ctx->pc = 0x7F7E44u;
    // 0x7f7e44: 0xc1fdfc0  jal         func_7F7F00
    ctx->pc = 0x7F7E44u;
    SET_GPR_U32(ctx, 31, 0x7F7E4Cu);
    ctx->pc = 0x7F7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7E44u;
    // 0x7f7e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7F00u, 0x7F7E44u, 0x7F7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7E4Cu;
label_7f7e4c:
    // 0x7f7e4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7E4Cu;
    {
        const bool branch_taken_0x7f7e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E4Cu;
        // 0x7f7e50: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e4c) {
            ctx->pc = 0x7F7E68u;
            goto label_7f7e68;
        }
    }
    ctx->pc = 0x7F7E54u;
label_7f7e54:
    // 0x7f7e54: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F7E54u;
    {
        const bool branch_taken_0x7f7e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7e54) {
            ctx->pc = 0x7F7E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7E54u;
            // 0x7f7e58: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7E68u;
            goto label_7f7e68;
        }
    }
    ctx->pc = 0x7F7E5Cu;
    // 0x7f7e5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7e60: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7f7e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7f7e64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7f7e68:
    // 0x7f7e68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7e6c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7E6Cu;
    {
        const bool branch_taken_0x7f7e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7e6c) {
            ctx->pc = 0x7F7E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7E6Cu;
            // 0x7f7e70: 0x8e070014  lw          $a3, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7E7Cu;
            goto label_7f7e7c;
        }
    }
    ctx->pc = 0x7F7E74u;
    // 0x7f7e74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7F7E74u;
    {
        const bool branch_taken_0x7f7e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E74u;
        // 0x7f7e78: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e74) {
            ctx->pc = 0x7F7EBCu;
            goto label_7f7ebc;
        }
    }
    ctx->pc = 0x7F7E7Cu;
label_7f7e7c:
    // 0x7f7e7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7e80: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x7f7e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7f7e84: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7e88: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F7E88u;
    {
        const bool branch_taken_0x7f7e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7E88u;
        // 0x7f7e8c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7e88) {
            ctx->pc = 0x7F7EBCu;
            goto label_7f7ebc;
        }
    }
    ctx->pc = 0x7F7E90u;
    // 0x7f7e90: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7f7e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f7e94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f7e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f7e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7e9c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7E9Cu;
    SET_GPR_U32(ctx, 31, 0x7F7EA4u);
    ctx->pc = 0x7F7EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7E9Cu;
    // 0x7f7ea0: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7E9Cu, 0x7F7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7EA4u;
label_7f7ea4:
    // 0x7f7ea4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7f7ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f7ea8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7f7ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7f7eac: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7EACu;
    {
        const bool branch_taken_0x7f7eac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7EACu;
        // 0x7f7eb0: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7eac) {
            ctx->pc = 0x7F7EB8u;
            goto label_7f7eb8;
        }
    }
    ctx->pc = 0x7F7EB4u;
    // 0x7f7eb4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x7f7eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_7f7eb8:
    // 0x7f7eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f7ebc:
    // 0x7f7ebc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f7ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f7ec0:
    // 0x7f7ec0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f7ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7ec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f7ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7ec8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f7ec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7ED0u;
        // 0x7f7ed4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7ED8u;
}
