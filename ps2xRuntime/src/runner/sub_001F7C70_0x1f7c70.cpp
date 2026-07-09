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

// Function: sub_001F7C70
// Address: 0x1f7c70 - 0x1f7d40
void sub_001F7C70_0x1f7c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7C70_0x1f7c70");
#endif

    switch (ctx->pc) {
        case 0x1f7cacu: goto label_1f7cac;
        case 0x1f7cccu: goto label_1f7ccc;
        case 0x1f7ce4u: goto label_1f7ce4;
        case 0x1f7d0cu: goto label_1f7d0c;
        case 0x1f7d2cu: goto label_1f7d2c;
        default: break;
    }

    ctx->pc = 0x1f7c70u;

    // 0x1f7c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f7c74: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1f7c74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f7c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f7c7c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f7c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f7c80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f7c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c84: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7c88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f7c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f7c8c: 0x24a5bb68  addiu       $a1, $a1, -0x4498
    ctx->pc = 0x1f7c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949736));
    // 0x1f7c90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f7c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f7c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c98: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f7c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f7c9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ca0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f7ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f7ca4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7CA4u;
    SET_GPR_U32(ctx, 31, 0x1F7CACu);
    ctx->pc = 0x1F7CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CA4u;
    // 0x1f7ca8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7CA4u, 0x1F7CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CACu;
label_1f7cac:
    // 0x1f7cac: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F7CACu;
    {
        const bool branch_taken_0x1f7cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7cac) {
            ctx->pc = 0x1F7CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7CACu;
            // 0x1f7cb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7D30u;
            goto label_1f7d30;
        }
    }
    ctx->pc = 0x1F7CB4u;
    // 0x1f7cb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f7cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7cb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f7cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cbc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f7cbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f7cc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f7cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cc4: 0xc07e0ee  jal         func_1F83B8
    ctx->pc = 0x1F7CC4u;
    SET_GPR_U32(ctx, 31, 0x1F7CCCu);
    ctx->pc = 0x1F7CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CC4u;
    // 0x1f7cc8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F83B8u, 0x1F7CC4u, 0x1F7CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CCCu;
label_1f7ccc:
    // 0x1f7ccc: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F7CCCu;
    {
        const bool branch_taken_0x1f7ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ccc) {
            ctx->pc = 0x1F7CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7CCCu;
            // 0x1f7cd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7D30u;
            goto label_1f7d30;
        }
    }
    ctx->pc = 0x1F7CD4u;
    // 0x1f7cd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f7cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7cd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f7cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cdc: 0xc07e104  jal         func_1F8410
    ctx->pc = 0x1F7CDCu;
    SET_GPR_U32(ctx, 31, 0x1F7CE4u);
    ctx->pc = 0x1F7CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CDCu;
    // 0x1f7ce0: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8410u, 0x1F7CDCu, 0x1F7CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CE4u;
label_1f7ce4:
    // 0x1f7ce4: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F7CE4u;
    {
        const bool branch_taken_0x1f7ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ce4) {
            ctx->pc = 0x1F7CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7CE4u;
            // 0x1f7ce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7D30u;
            goto label_1f7d30;
        }
    }
    ctx->pc = 0x1F7CECu;
    // 0x1f7cec: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1f7cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f7cf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cf4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1f7cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7cf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f7cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cfc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f7cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7d00: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1f7d00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7d04: 0xc07cd50  jal         func_1F3540
    ctx->pc = 0x1F7D04u;
    SET_GPR_U32(ctx, 31, 0x1F7D0Cu);
    ctx->pc = 0x1F7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D04u;
    // 0x1f7d08: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3540u, 0x1F7D04u, 0x1F7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D0Cu;
label_1f7d0c:
    // 0x1f7d0c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7D0Cu;
    {
        const bool branch_taken_0x1f7d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7d0c) {
            ctx->pc = 0x1F7D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7D0Cu;
            // 0x1f7d10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7D30u;
            goto label_1f7d30;
        }
    }
    ctx->pc = 0x1F7D14u;
    // 0x1f7d14: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1f7d14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f7d18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d1c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1f7d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7d20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f7d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d24: 0xc07cda2  jal         func_1F3688
    ctx->pc = 0x1F7D24u;
    SET_GPR_U32(ctx, 31, 0x1F7D2Cu);
    ctx->pc = 0x1F7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D24u;
    // 0x1f7d28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3688u, 0x1F7D24u, 0x1F7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D2Cu;
label_1f7d2c:
    // 0x1f7d2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f7d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f7d30:
    // 0x1f7d30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f7d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7d34: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D34u;
        // 0x1f7d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7D3Cu;
    // 0x1f7d3c: 0x0  nop
    ctx->pc = 0x1f7d3cu;
    // NOP
}
