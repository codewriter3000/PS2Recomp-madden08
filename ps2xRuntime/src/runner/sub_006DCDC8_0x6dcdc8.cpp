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

// Function: sub_006DCDC8
// Address: 0x6dcdc8 - 0x6dce48
void sub_006DCDC8_0x6dcdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DCDC8_0x6dcdc8");
#endif

    switch (ctx->pc) {
        case 0x6dcde4u: goto label_6dcde4;
        default: break;
    }

    ctx->pc = 0x6dcdc8u;

    // 0x6dcdc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCDC8u;
        // 0x6dcdcc: 0xa380c215  sb          $zero, -0x3DEB($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951445), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCDD0u;
    // 0x6dcdd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dcdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dcdd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dcdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dcdd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dcdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dcddc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCDDCu;
    SET_GPR_U32(ctx, 31, 0x6DCDE4u);
    ctx->pc = 0x6DCDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCDDCu;
    // 0x6dcde0: 0x3c104741  lui         $s0, 0x4741 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18241 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCDDCu, 0x6DCDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCDE4u;
label_6dcde4:
    // 0x6dcde4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dcde4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcde8: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6dcde8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6dcdec: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DCDECu;
    {
        const bool branch_taken_0x6dcdec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCDECu;
        // 0x6dcdf0: 0x3610454c  ori         $s0, $s0, 0x454C (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17740);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcdec) {
            ctx->pc = 0x6DCE30u;
            goto label_6dce30;
        }
    }
    ctx->pc = 0x6DCDF4u;
    // 0x6dcdf4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dcdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dcdf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6dcdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6dcdfc: 0x2442b660  addiu       $v0, $v0, -0x49A0
    ctx->pc = 0x6dcdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948448));
    // 0x6dce00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6dce00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6dce04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6dce04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6dce08: 0x800008  jr          $a0
    ctx->pc = 0x6DCE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DCE10u: goto label_6dce10;
            case 0x6DCE1Cu: goto label_6dce1c;
            case 0x6DCE28u: goto label_6dce28;
            case 0x6DCE30u: goto label_6dce30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCE08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DCE10u;
label_6dce10:
    // 0x6dce10: 0x3c104948  lui         $s0, 0x4948
    ctx->pc = 0x6dce10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18760 << 16));
    // 0x6dce14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DCE14u;
    {
        const bool branch_taken_0x6dce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCE14u;
        // 0x6dce18: 0x36105845  ori         $s0, $s0, 0x5845 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)22597);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dce14) {
            ctx->pc = 0x6DCE30u;
            goto label_6dce30;
        }
    }
    ctx->pc = 0x6DCE1Cu;
label_6dce1c:
    // 0x6dce1c: 0x3c104e41  lui         $s0, 0x4E41
    ctx->pc = 0x6dce1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20033 << 16));
    // 0x6dce20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DCE20u;
    {
        const bool branch_taken_0x6dce20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCE20u;
        // 0x6dce24: 0x36105246  ori         $s0, $s0, 0x5246 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21062);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dce20) {
            ctx->pc = 0x6DCE30u;
            goto label_6dce30;
        }
    }
    ctx->pc = 0x6DCE28u;
label_6dce28:
    // 0x6dce28: 0x3c105453  lui         $s0, 0x5453
    ctx->pc = 0x6dce28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21587 << 16));
    // 0x6dce2c: 0x36104f52  ori         $s0, $s0, 0x4F52
    ctx->pc = 0x6dce2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20306);
label_6dce30:
    // 0x6dce30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dce30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dce34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dce34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dce38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dce38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dce3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCE3Cu;
        // 0x6dce40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCE44u;
    // 0x6dce44: 0x0  nop
    ctx->pc = 0x6dce44u;
    // NOP
}
