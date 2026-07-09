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

// Function: FUN_00192cb0
// Address: 0x192cb0 - 0x192d60
void FUN_00192cb0_0x192cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192cb0_0x192cb0");
#endif

    switch (ctx->pc) {
        case 0x192cd4u: goto label_192cd4;
        case 0x192ce8u: goto label_192ce8;
        case 0x192cfcu: goto label_192cfc;
        case 0x192d0cu: goto label_192d0c;
        default: break;
    }

    ctx->pc = 0x192cb0u;

    // 0x192cb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192cb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x192cb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192cbc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x192cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x192cc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192cc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192cc8: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x192cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x192ccc: 0xc065e6e  jal         func_1979B8
    ctx->pc = 0x192CCCu;
    SET_GPR_U32(ctx, 31, 0x192CD4u);
    ctx->pc = 0x192CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192CCCu;
    // 0x192cd0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1979B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1979B8u, 0x192CCCu, 0x192CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CD4u;
label_192cd4:
    // 0x192cd4: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x192CD4u;
    {
        const bool branch_taken_0x192cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192cd4) {
            ctx->pc = 0x192CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192CD4u;
            // 0x192cd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192D50u;
            goto label_192d50;
        }
    }
    ctx->pc = 0x192CDCu;
    // 0x192cdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ce0: 0xc065e82  jal         func_197A08
    ctx->pc = 0x192CE0u;
    SET_GPR_U32(ctx, 31, 0x192CE8u);
    ctx->pc = 0x192CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192CE0u;
    // 0x192ce4: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x197A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197A08u, 0x192CE0u, 0x192CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CE8u;
label_192ce8:
    // 0x192ce8: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x192CE8u;
    {
        const bool branch_taken_0x192ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192ce8) {
            ctx->pc = 0x192CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192CE8u;
            // 0x192cec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192D50u;
            goto label_192d50;
        }
    }
    ctx->pc = 0x192CF0u;
    // 0x192cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192cf4: 0xc065e96  jal         func_197A58
    ctx->pc = 0x192CF4u;
    SET_GPR_U32(ctx, 31, 0x192CFCu);
    ctx->pc = 0x192CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192CF4u;
    // 0x192cf8: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x197A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197A58u, 0x192CF4u, 0x192CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CFCu;
label_192cfc:
    // 0x192cfc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x192CFCu;
    {
        const bool branch_taken_0x192cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CFCu;
        // 0x192d00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192cfc) {
            ctx->pc = 0x192D50u;
            goto label_192d50;
        }
    }
    ctx->pc = 0x192D04u;
    // 0x192d04: 0xc064a12  jal         func_192848
    ctx->pc = 0x192D04u;
    SET_GPR_U32(ctx, 31, 0x192D0Cu);
    ctx->pc = 0x192D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D04u;
    // 0x192d08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x192D04u, 0x192D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D0Cu;
label_192d0c:
    // 0x192d0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x192D0Cu;
    {
        const bool branch_taken_0x192d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D0Cu;
        // 0x192d10: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d0c) {
            ctx->pc = 0x192D44u;
            goto label_192d44;
        }
    }
    ctx->pc = 0x192D14u;
    // 0x192d14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x192D14u;
    {
        const bool branch_taken_0x192d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D14u;
        // 0x192d18: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d14) {
            ctx->pc = 0x192D30u;
            goto label_192d30;
        }
    }
    ctx->pc = 0x192D1Cu;
    // 0x192d1c: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x192D1Cu;
    {
        const bool branch_taken_0x192d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x192d1c) {
            ctx->pc = 0x192D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192D1Cu;
            // 0x192d20: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192D44u;
            goto label_192d44;
        }
    }
    ctx->pc = 0x192D24u;
    // 0x192d24: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x192d24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x192d28: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x192D28u;
    {
        const bool branch_taken_0x192d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192d28) {
            ctx->pc = 0x192D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192D28u;
            // 0x192d2c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192D44u;
            goto label_192d44;
        }
    }
    ctx->pc = 0x192D30u;
label_192d30:
    // 0x192d30: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x192D30u;
    {
        const bool branch_taken_0x192d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D30u;
        // 0x192d34: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d30) {
            ctx->pc = 0x192D44u;
            goto label_192d44;
        }
    }
    ctx->pc = 0x192D38u;
    // 0x192d38: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x192D38u;
    {
        const bool branch_taken_0x192d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x192d38) {
            ctx->pc = 0x192D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192D38u;
            // 0x192d3c: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192D48u;
            goto label_192d48;
        }
    }
    ctx->pc = 0x192D40u;
    // 0x192d40: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x192d40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_192d44:
    // 0x192d44: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x192d44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
label_192d48:
    // 0x192d48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x192d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_192d50:
    // 0x192d50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x192d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192d54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192d58: 0x3e00008  jr          $ra
    ctx->pc = 0x192D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D58u;
        // 0x192d5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192D60u;
}
