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

// Function: FUN_002b7ad0
// Address: 0x2b7ad0 - 0x2b7b50
void FUN_002b7ad0_0x2b7ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7ad0_0x2b7ad0");
#endif

    switch (ctx->pc) {
        case 0x2b7aecu: goto label_2b7aec;
        case 0x2b7b04u: goto label_2b7b04;
        default: break;
    }

    ctx->pc = 0x2b7ad0u;

    // 0x2b7ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b7ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b7ad4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b7ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b7ad8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2b7ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2b7adc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b7adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7ae0: 0x261063b8  addiu       $s0, $s0, 0x63B8
    ctx->pc = 0x2b7ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25528));
    // 0x2b7ae4: 0xc0adea0  jal         func_2B7A80
    ctx->pc = 0x2B7AE4u;
    SET_GPR_U32(ctx, 31, 0x2B7AECu);
    ctx->pc = 0x2B7AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7AE4u;
    // 0x2b7ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7A80u, 0x2B7AE4u, 0x2B7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7AECu;
label_2b7aec:
    // 0x2b7aec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7af0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b7af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7af4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b7af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7af8: 0x24a53800  addiu       $a1, $a1, 0x3800
    ctx->pc = 0x2b7af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14336));
    // 0x2b7afc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7AFCu;
    SET_GPR_U32(ctx, 31, 0x2B7B04u);
    ctx->pc = 0x2B7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7AFCu;
    // 0x2b7b00: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7AFCu, 0x2B7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7B04u;
label_2b7b04:
    // 0x2b7b04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b7b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7b08: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B7B08u;
    {
        const bool branch_taken_0x2b7b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B08u;
        // 0x2b7b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b08) {
            ctx->pc = 0x2B7B2Cu;
            goto label_2b7b2c;
        }
    }
    ctx->pc = 0x2B7B10u;
    // 0x2b7b10: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2b7b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b7b14: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B7B14u;
    {
        const bool branch_taken_0x2b7b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B14u;
        // 0x2b7b18: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b14) {
            ctx->pc = 0x2B7B2Cu;
            goto label_2b7b2c;
        }
    }
    ctx->pc = 0x2B7B1Cu;
    // 0x2b7b1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7B1Cu;
    {
        const bool branch_taken_0x2b7b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B7B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B1Cu;
        // 0x2b7b20: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b1c) {
            ctx->pc = 0x2B7B2Cu;
            goto label_2b7b2c;
        }
    }
    ctx->pc = 0x2B7B24u;
    // 0x2b7b24: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7B24u;
    {
        const bool branch_taken_0x2b7b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B24u;
        // 0x2b7b28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b24) {
            ctx->pc = 0x2B7B34u;
            goto label_2b7b34;
        }
    }
    ctx->pc = 0x2B7B2Cu;
label_2b7b2c:
    // 0x2b7b2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b7b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7b30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b7b34:
    // 0x2b7b34: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7B34u;
    {
        const bool branch_taken_0x2b7b34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B34u;
        // 0x2b7b38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b34) {
            ctx->pc = 0x2B7B44u;
            goto label_2b7b44;
        }
    }
    ctx->pc = 0x2B7B3Cu;
    // 0x2b7b3c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b7b3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7b40: 0xaf82034c  sw          $v0, 0x34C($gp)
    ctx->pc = 0x2b7b40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 844), GPR_U32(ctx, 2));
label_2b7b44:
    // 0x2b7b44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b7b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7b48: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B48u;
        // 0x2b7b4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7B50u;
}
