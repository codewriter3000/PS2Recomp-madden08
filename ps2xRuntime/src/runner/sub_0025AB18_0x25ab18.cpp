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

// Function: sub_0025AB18
// Address: 0x25ab18 - 0x25abc0
void sub_0025AB18_0x25ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AB18_0x25ab18");
#endif

    switch (ctx->pc) {
        case 0x25ab50u: goto label_25ab50;
        case 0x25ab70u: goto label_25ab70;
        case 0x25ab90u: goto label_25ab90;
        case 0x25ab98u: goto label_25ab98;
        case 0x25abacu: goto label_25abac;
        default: break;
    }

    ctx->pc = 0x25ab18u;

    // 0x25ab18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ab1c: 0x8f83e7c8  lw          $v1, -0x1838($gp)
    ctx->pc = 0x25ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961096)));
    // 0x25ab20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ab24: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25AB24u;
    {
        const bool branch_taken_0x25ab24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB24u;
        // 0x25ab28: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab24) {
            ctx->pc = 0x25AB70u;
            goto label_25ab70;
        }
    }
    ctx->pc = 0x25AB2Cu;
    // 0x25ab2c: 0x9382e7d0  lbu         $v0, -0x1830($gp)
    ctx->pc = 0x25ab2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294961104)));
    // 0x25ab30: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25AB30u;
    {
        const bool branch_taken_0x25ab30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB30u;
        // 0x25ab34: 0x8f84e7d4  lw          $a0, -0x182C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab30) {
            ctx->pc = 0x25AB74u;
            goto label_25ab74;
        }
    }
    ctx->pc = 0x25AB38u;
    // 0x25ab38: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x25ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25ab3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25ab3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ab40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25ab40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25ab44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ab44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ab48: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x25AB48u;
    SET_GPR_U32(ctx, 31, 0x25AB50u);
    ctx->pc = 0x25AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AB48u;
    // 0x25ab4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x25AB48u, 0x25AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB50u;
label_25ab50:
    // 0x25ab50: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25AB50u;
    {
        const bool branch_taken_0x25ab50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB50u;
        // 0x25ab54: 0x8f84e7d4  lw          $a0, -0x182C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab50) {
            ctx->pc = 0x25AB74u;
            goto label_25ab74;
        }
    }
    ctx->pc = 0x25AB58u;
    // 0x25ab58: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ab58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ab5c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25ab5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ab60: 0x24a55cc0  addiu       $a1, $a1, 0x5CC0
    ctx->pc = 0x25ab60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23744));
    // 0x25ab64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ab64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ab68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AB68u;
    SET_GPR_U32(ctx, 31, 0x25AB70u);
    ctx->pc = 0x25AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AB68u;
    // 0x25ab6c: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AB68u, 0x25AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB70u;
label_25ab70:
    // 0x25ab70: 0x8f84e7d4  lw          $a0, -0x182C($gp)
    ctx->pc = 0x25ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
label_25ab74:
    // 0x25ab74: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25AB74u;
    {
        const bool branch_taken_0x25ab74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ab74) {
            ctx->pc = 0x25AB90u;
            goto label_25ab90;
        }
    }
    ctx->pc = 0x25AB7Cu;
    // 0x25ab7c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ab80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25AB80u;
    {
        const bool branch_taken_0x25ab80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ab80) {
            ctx->pc = 0x25AB90u;
            goto label_25ab90;
        }
    }
    ctx->pc = 0x25AB88u;
    // 0x25ab88: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25AB88u;
    SET_GPR_U32(ctx, 31, 0x25AB90u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25AB88u, 0x25AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB90u;
label_25ab90:
    // 0x25ab90: 0xc096a22  jal         func_25A888
    ctx->pc = 0x25AB90u;
    SET_GPR_U32(ctx, 31, 0x25AB98u);
    ctx->pc = 0x25A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A888u, 0x25AB90u, 0x25AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB98u;
label_25ab98:
    // 0x25ab98: 0x8f84e7d4  lw          $a0, -0x182C($gp)
    ctx->pc = 0x25ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25ab9c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25AB9Cu;
    {
        const bool branch_taken_0x25ab9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB9Cu;
        // 0x25aba0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab9c) {
            ctx->pc = 0x25ABB4u;
            goto label_25abb4;
        }
    }
    ctx->pc = 0x25ABA4u;
    // 0x25aba4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x25ABA4u;
    SET_GPR_U32(ctx, 31, 0x25ABACu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x25ABA4u, 0x25ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ABACu;
label_25abac:
    // 0x25abac: 0xaf80e7d4  sw          $zero, -0x182C($gp)
    ctx->pc = 0x25abacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961108), GPR_U32(ctx, 0));
    // 0x25abb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25abb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_25abb4:
    // 0x25abb4: 0x3e00008  jr          $ra
    ctx->pc = 0x25ABB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABB4u;
        // 0x25abb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ABB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ABBCu;
    // 0x25abbc: 0x0  nop
    ctx->pc = 0x25abbcu;
    // NOP
}
