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

// Function: FUN_00716c40
// Address: 0x716c40 - 0x716d40
void FUN_00716c40_0x716c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716c40_0x716c40");
#endif

    switch (ctx->pc) {
        case 0x716c64u: goto label_716c64;
        case 0x716c78u: goto label_716c78;
        case 0x716ca4u: goto label_716ca4;
        case 0x716cb4u: goto label_716cb4;
        case 0x716cd4u: goto label_716cd4;
        case 0x716ce8u: goto label_716ce8;
        case 0x716cfcu: goto label_716cfc;
        default: break;
    }

    ctx->pc = 0x716c40u;

    // 0x716c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x716c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x716c44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x716c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x716c48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x716c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x716c4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x716c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716c50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x716c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x716c54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x716c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716c5c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x716C5Cu;
    SET_GPR_U32(ctx, 31, 0x716C64u);
    ctx->pc = 0x716C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716C5Cu;
    // 0x716c60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x716C5Cu, 0x716C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716C64u;
label_716c64:
    // 0x716c64: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x716c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x716c68: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x716C68u;
    {
        const bool branch_taken_0x716c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x716C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716C68u;
        // 0x716c6c: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716c68) {
            ctx->pc = 0x716C84u;
            goto label_716c84;
        }
    }
    ctx->pc = 0x716C70u;
    // 0x716c70: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x716C70u;
    SET_GPR_U32(ctx, 31, 0x716C78u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x716C70u, 0x716C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716C78u;
label_716c78:
    // 0x716c78: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x716c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x716c7c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x716C7Cu;
    {
        const bool branch_taken_0x716c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x716C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716C7Cu;
        // 0x716c80: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716c7c) {
            ctx->pc = 0x716C90u;
            goto label_716c90;
        }
    }
    ctx->pc = 0x716C84u;
label_716c84:
    // 0x716c84: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x716c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x716c88: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x716C88u;
    {
        const bool branch_taken_0x716c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716C88u;
        // 0x716c8c: 0xac40002c  sw          $zero, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716c88) {
            ctx->pc = 0x716D28u;
            goto label_716d28;
        }
    }
    ctx->pc = 0x716C90u;
label_716c90:
    // 0x716c90: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x716c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x716c94: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x716C94u;
    {
        const bool branch_taken_0x716c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x716c94) {
            ctx->pc = 0x716CACu;
            goto label_716cac;
        }
    }
    ctx->pc = 0x716C9Cu;
    // 0x716c9c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x716C9Cu;
    SET_GPR_U32(ctx, 31, 0x716CA4u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x716C9Cu, 0x716CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716CA4u;
label_716ca4:
    // 0x716ca4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x716CA4u;
    {
        const bool branch_taken_0x716ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716CA4u;
        // 0x716ca8: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x716ca4) {
            ctx->pc = 0x716D08u;
            goto label_716d08;
        }
    }
    ctx->pc = 0x716CACu;
label_716cac:
    // 0x716cac: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x716CACu;
    SET_GPR_U32(ctx, 31, 0x716CB4u);
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x716CACu, 0x716CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716CB4u;
label_716cb4:
    // 0x716cb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x716cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x716cb8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x716cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x716cbc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x716CBCu;
    {
        const bool branch_taken_0x716cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716CBCu;
        // 0x716cc0: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x716cbc) {
            ctx->pc = 0x716CE0u;
            goto label_716ce0;
        }
    }
    ctx->pc = 0x716CC4u;
    // 0x716cc4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x716CC4u;
    {
        const bool branch_taken_0x716cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x716cc4) {
            ctx->pc = 0x716CE0u;
            goto label_716ce0;
        }
    }
    ctx->pc = 0x716CCCu;
    // 0x716ccc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x716CCCu;
    SET_GPR_U32(ctx, 31, 0x716CD4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x716CCCu, 0x716CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716CD4u;
label_716cd4:
    // 0x716cd4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x716cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x716cd8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x716CD8u;
    {
        const bool branch_taken_0x716cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716CD8u;
        // 0x716cdc: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x716cd8) {
            ctx->pc = 0x716D08u;
            goto label_716d08;
        }
    }
    ctx->pc = 0x716CE0u;
label_716ce0:
    // 0x716ce0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x716CE0u;
    SET_GPR_U32(ctx, 31, 0x716CE8u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x716CE0u, 0x716CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716CE8u;
label_716ce8:
    // 0x716ce8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x716ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x716cec: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x716CECu;
    {
        const bool branch_taken_0x716cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x716cec) {
            ctx->pc = 0x716CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716CECu;
            // 0x716cf0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716D08u;
            goto label_716d08;
        }
    }
    ctx->pc = 0x716CF4u;
    // 0x716cf4: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x716CF4u;
    SET_GPR_U32(ctx, 31, 0x716CFCu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x716CF4u, 0x716CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716CFCu;
label_716cfc:
    // 0x716cfc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x716cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x716d00: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x716D00u;
    {
        const bool branch_taken_0x716d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x716d00) {
            ctx->pc = 0x716D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716D00u;
            // 0x716d04: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716D08u;
            goto label_716d08;
        }
    }
    ctx->pc = 0x716D08u;
label_716d08:
    // 0x716d08: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x716D08u;
    {
        const bool branch_taken_0x716d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x716D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D08u;
        // 0x716d0c: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716d08) {
            ctx->pc = 0x716D28u;
            goto label_716d28;
        }
    }
    ctx->pc = 0x716D10u;
    // 0x716d10: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x716d10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x716d14: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x716d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x716d18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x716d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x716d1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x716d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x716d20: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x716d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x716d24: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x716d24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_716d28:
    // 0x716d28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x716d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x716d2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x716d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x716d30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x716d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716d38: 0x3e00008  jr          $ra
    ctx->pc = 0x716D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D38u;
        // 0x716d3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716D40u;
}
