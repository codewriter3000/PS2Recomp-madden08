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

// Function: FUN_00294db0
// Address: 0x294db0 - 0x294eb0
void FUN_00294db0_0x294db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00294db0_0x294db0");
#endif

    switch (ctx->pc) {
        case 0x294e14u: goto label_294e14;
        case 0x294e94u: goto label_294e94;
        default: break;
    }

    ctx->pc = 0x294db0u;

    // 0x294db0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x294db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x294db4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x294db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x294db8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x294db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x294dbc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x294dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x294dc0: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x294dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x294dc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x294dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x294dc8: 0x8e255f80  lw          $a1, 0x5F80($s1)
    ctx->pc = 0x294dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885F80u));
    // 0x294dcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x294dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x294dd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x294dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x294dd4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x294dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x294dd8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x294dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x294ddc: 0x8c90012c  lw          $s0, 0x12C($a0)
    ctx->pc = 0x294ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 300)));
    // 0x294de0: 0x5202002f  beql        $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x294DE0u;
    {
        const bool branch_taken_0x294de0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x294de0) {
            ctx->pc = 0x294DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294DE0u;
            // 0x294de4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294EA0u;
            goto label_294ea0;
        }
    }
    ctx->pc = 0x294DE8u;
    // 0x294de8: 0x8ca20388  lw          $v0, 0x388($a1)
    ctx->pc = 0x294de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 904)));
    // 0x294dec: 0x5050002c  beql        $v0, $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x294DECu;
    {
        const bool branch_taken_0x294dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x294dec) {
            ctx->pc = 0x294DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294DECu;
            // 0x294df0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294EA0u;
            goto label_294ea0;
        }
    }
    ctx->pc = 0x294DF4u;
    // 0x294df4: 0x8ca2038c  lw          $v0, 0x38C($a1)
    ctx->pc = 0x294df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 908)));
    // 0x294df8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x294DF8u;
    {
        const bool branch_taken_0x294df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x294DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294DF8u;
        // 0x294dfc: 0x8e225f80  lw          $v0, 0x5F80($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294df8) {
            ctx->pc = 0x294E20u;
            goto label_294e20;
        }
    }
    ctx->pc = 0x294E00u;
    // 0x294e00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x294e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x294e04: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x294e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x294e08: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x294e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x294e0c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x294E0Cu;
    SET_GPR_U32(ctx, 31, 0x294E14u);
    ctx->pc = 0x294E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294E0Cu;
    // 0x294e10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x294E0Cu, 0x294E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294E14u;
label_294e14:
    // 0x294e14: 0x8e235f80  lw          $v1, 0x5F80($s1)
    ctx->pc = 0x294e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24448)));
    // 0x294e18: 0xac62038c  sw          $v0, 0x38C($v1)
    ctx->pc = 0x294e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 908), GPR_U32(ctx, 2));
    // 0x294e1c: 0x8e225f80  lw          $v0, 0x5F80($s1)
    ctx->pc = 0x294e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24448)));
label_294e20:
    // 0x294e20: 0x101c02  srl         $v1, $s0, 16
    ctx->pc = 0x294e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    // 0x294e24: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x294e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x294e28: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x294e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x294e2c: 0x8c4c038c  lw          $t4, 0x38C($v0)
    ctx->pc = 0x294e2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 908)));
    // 0x294e30: 0x24a58328  addiu       $a1, $a1, -0x7CD8
    ctx->pc = 0x294e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935336));
    // 0x294e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x294e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294e38: 0xa1830000  sb          $v1, 0x0($t4)
    ctx->pc = 0x294e38u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x294e3c: 0x2582001a  addiu       $v0, $t4, 0x1A
    ctx->pc = 0x294e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 26));
    // 0x294e40: 0xad860004  sw          $a2, 0x4($t4)
    ctx->pc = 0x294e40u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 6));
    // 0x294e44: 0x2583001c  addiu       $v1, $t4, 0x1C
    ctx->pc = 0x294e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 28));
    // 0x294e48: 0x8f89faac  lw          $t1, -0x554($gp)
    ctx->pc = 0x294e48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x294e4c: 0x25880020  addiu       $t0, $t4, 0x20
    ctx->pc = 0x294e4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x294e50: 0x8f8afab0  lw          $t2, -0x550($gp)
    ctx->pc = 0x294e50u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x294e54: 0x258b0018  addiu       $t3, $t4, 0x18
    ctx->pc = 0x294e54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x294e58: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x294e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x294e5c: 0x25860008  addiu       $a2, $t4, 0x8
    ctx->pc = 0x294e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x294e60: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x294e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x294e64: 0x2587000c  addiu       $a3, $t4, 0xC
    ctx->pc = 0x294e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x294e68: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x294e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x294e6c: 0x2588000e  addiu       $t0, $t4, 0xE
    ctx->pc = 0x294e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), 14));
    // 0x294e70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x294e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x294e74: 0x25890010  addiu       $t1, $t4, 0x10
    ctx->pc = 0x294e74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x294e78: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x294e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x294e7c: 0x258a0014  addiu       $t2, $t4, 0x14
    ctx->pc = 0x294e7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
    // 0x294e80: 0x91820000  lbu         $v0, 0x0($t4)
    ctx->pc = 0x294e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x294e84: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x294e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x294e88: 0x8d830004  lw          $v1, 0x4($t4)
    ctx->pc = 0x294e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x294e8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x294E8Cu;
    SET_GPR_U32(ctx, 31, 0x294E94u);
    ctx->pc = 0x294E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294E8Cu;
    // 0x294e90: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x294E8Cu, 0x294E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294E94u;
label_294e94:
    // 0x294e94: 0x8e235f80  lw          $v1, 0x5F80($s1)
    ctx->pc = 0x294e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24448)));
    // 0x294e98: 0xac700388  sw          $s0, 0x388($v1)
    ctx->pc = 0x294e98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 904), GPR_U32(ctx, 16));
    // 0x294e9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x294e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_294ea0:
    // 0x294ea0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x294ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x294ea4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x294ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x294ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x294EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294EA8u;
        // 0x294eac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294EB0u;
}
