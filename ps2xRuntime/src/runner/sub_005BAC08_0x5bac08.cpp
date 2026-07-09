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

// Function: sub_005BAC08
// Address: 0x5bac08 - 0x5baca8
void sub_005BAC08_0x5bac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BAC08_0x5bac08");
#endif

    switch (ctx->pc) {
        case 0x5bac28u: goto label_5bac28;
        default: break;
    }

    ctx->pc = 0x5bac08u;

    // 0x5bac08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bac0c: 0x938398c1  lbu         $v1, -0x673F($gp)
    ctx->pc = 0x5bac0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940865)));
    // 0x5bac10: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5BAC10u;
    {
        const bool branch_taken_0x5bac10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC10u;
        // 0x5bac14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac10) {
            ctx->pc = 0x5BAC78u;
            goto label_5bac78;
        }
    }
    ctx->pc = 0x5BAC18u;
    // 0x5bac18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bac18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bac1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5bac1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bac20: 0xc1d0816  jal         func_742058
    ctx->pc = 0x5BAC20u;
    SET_GPR_U32(ctx, 31, 0x5BAC28u);
    ctx->pc = 0x5BAC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAC20u;
    // 0x5bac24: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x5BAC20u, 0x5BAC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAC28u;
label_5bac28:
    // 0x5bac28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5bac28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bac2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5bac2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bac30: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5BAC30u;
    {
        const bool branch_taken_0x5bac30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5BAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC30u;
        // 0x5bac34: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac30) {
            ctx->pc = 0x5BAC64u;
            goto label_5bac64;
        }
    }
    ctx->pc = 0x5BAC38u;
    // 0x5bac38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BAC38u;
    {
        const bool branch_taken_0x5bac38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC38u;
        // 0x5bac3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac38) {
            ctx->pc = 0x5BAC50u;
            goto label_5bac50;
        }
    }
    ctx->pc = 0x5BAC40u;
    // 0x5bac40: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BAC40u;
    {
        const bool branch_taken_0x5bac40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BAC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC40u;
        // 0x5bac44: 0x938298c1  lbu         $v0, -0x673F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940865)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac40) {
            ctx->pc = 0x5BAC84u;
            goto label_5bac84;
        }
    }
    ctx->pc = 0x5BAC48u;
    // 0x5bac48: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5BAC48u;
    {
        const bool branch_taken_0x5bac48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC48u;
        // 0x5bac4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac48) {
            ctx->pc = 0x5BAC90u;
            goto label_5bac90;
        }
    }
    ctx->pc = 0x5BAC50u;
label_5bac50:
    // 0x5bac50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bac54: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BAC54u;
    {
        const bool branch_taken_0x5bac54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BAC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC54u;
        // 0x5bac58: 0x938298c1  lbu         $v0, -0x673F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940865)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac54) {
            ctx->pc = 0x5BAC70u;
            goto label_5bac70;
        }
    }
    ctx->pc = 0x5BAC5Cu;
    // 0x5bac5c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5BAC5Cu;
    {
        const bool branch_taken_0x5bac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC5Cu;
        // 0x5bac60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac5c) {
            ctx->pc = 0x5BAC90u;
            goto label_5bac90;
        }
    }
    ctx->pc = 0x5BAC64u;
label_5bac64:
    // 0x5bac64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bac68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5BAC68u;
    {
        const bool branch_taken_0x5bac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC68u;
        // 0x5bac6c: 0xa38298c1  sb          $v0, -0x673F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940865), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac68) {
            ctx->pc = 0x5BAC88u;
            goto label_5bac88;
        }
    }
    ctx->pc = 0x5BAC70u;
label_5bac70:
    // 0x5bac70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5BAC70u;
    {
        const bool branch_taken_0x5bac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC70u;
        // 0x5bac74: 0xa38498c1  sb          $a0, -0x673F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940865), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac70) {
            ctx->pc = 0x5BAC88u;
            goto label_5bac88;
        }
    }
    ctx->pc = 0x5BAC78u;
label_5bac78:
    // 0x5bac78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bac7c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BAC7Cu;
    {
        const bool branch_taken_0x5bac7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC7Cu;
        // 0x5bac80: 0x938298c1  lbu         $v0, -0x673F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940865)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bac7c) {
            ctx->pc = 0x5BAC8Cu;
            goto label_5bac8c;
        }
    }
    ctx->pc = 0x5BAC84u;
label_5bac84:
    // 0x5bac84: 0xa38098c1  sb          $zero, -0x673F($gp)
    ctx->pc = 0x5bac84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940865), (uint8_t)GPR_U32(ctx, 0));
label_5bac88:
    // 0x5bac88: 0x938298c1  lbu         $v0, -0x673F($gp)
    ctx->pc = 0x5bac88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940865)));
label_5bac8c:
    // 0x5bac8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bac8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5bac90:
    // 0x5bac90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5bac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5bac94: 0xa38298c1  sb          $v0, -0x673F($gp)
    ctx->pc = 0x5bac94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940865), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bac98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bac98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5bac9c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BAC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAC9Cu;
        // 0x5baca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BAC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BACA4u;
    // 0x5baca4: 0x0  nop
    ctx->pc = 0x5baca4u;
    // NOP
}
