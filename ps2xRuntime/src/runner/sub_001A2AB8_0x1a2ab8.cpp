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

// Function: sub_001A2AB8
// Address: 0x1a2ab8 - 0x1a2b58
void sub_001A2AB8_0x1a2ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2AB8_0x1a2ab8");
#endif

    switch (ctx->pc) {
        case 0x1a2ad8u: goto label_1a2ad8;
        case 0x1a2afcu: goto label_1a2afc;
        case 0x1a2b10u: goto label_1a2b10;
        case 0x1a2b20u: goto label_1a2b20;
        case 0x1a2b3cu: goto label_1a2b3c;
        default: break;
    }

    ctx->pc = 0x1a2ab8u;

    // 0x1a2ab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a2ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a2abc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a2abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a2ac0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a2ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a2ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ac8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a2ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a2acc: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1a2accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1a2ad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2AD0u;
    SET_GPR_U32(ctx, 31, 0x1A2AD8u);
    ctx->pc = 0x1A2AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2AD0u;
    // 0x1a2ad4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2AD0u, 0x1A2AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AD8u;
label_1a2ad8:
    // 0x1a2ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2adc: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A2ADCu;
    {
        const bool branch_taken_0x1a2adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2ADCu;
        // 0x1a2ae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2adc) {
            ctx->pc = 0x1A2B44u;
            goto label_1a2b44;
        }
    }
    ctx->pc = 0x1A2AE4u;
    // 0x1a2ae4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1a2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2ae8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1a2aec: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A2AECu;
    {
        const bool branch_taken_0x1a2aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2AECu;
        // 0x1a2af0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2aec) {
            ctx->pc = 0x1A2B44u;
            goto label_1a2b44;
        }
    }
    ctx->pc = 0x1A2AF4u;
    // 0x1a2af4: 0xc067c58  jal         func_19F160
    ctx->pc = 0x1A2AF4u;
    SET_GPR_U32(ctx, 31, 0x1A2AFCu);
    ctx->pc = 0x19F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F160u, 0x1A2AF4u, 0x1A2AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AFCu;
label_1a2afc:
    // 0x1a2afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b00: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A2B00u;
    {
        const bool branch_taken_0x1a2b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B00u;
        // 0x1a2b04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2b00) {
            ctx->pc = 0x1A2B44u;
            goto label_1a2b44;
        }
    }
    ctx->pc = 0x1A2B08u;
    // 0x1a2b08: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x1A2B08u;
    SET_GPR_U32(ctx, 31, 0x1A2B10u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x1A2B08u, 0x1A2B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B10u;
label_1a2b10:
    // 0x1a2b10: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2B10u;
    {
        const bool branch_taken_0x1a2b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2b10) {
            ctx->pc = 0x1A2B24u;
            goto label_1a2b24;
        }
    }
    ctx->pc = 0x1A2B18u;
    // 0x1a2b18: 0xc081bae  jal         func_206EB8
    ctx->pc = 0x1A2B18u;
    SET_GPR_U32(ctx, 31, 0x1A2B20u);
    ctx->pc = 0x206EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206EB8u, 0x1A2B18u, 0x1A2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B20u;
label_1a2b20:
    // 0x1a2b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2b24:
    // 0x1a2b24: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2B24u;
    {
        const bool branch_taken_0x1a2b24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B24u;
        // 0x1a2b28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2b24) {
            ctx->pc = 0x1A2B44u;
            goto label_1a2b44;
        }
    }
    ctx->pc = 0x1A2B2Cu;
    // 0x1a2b2c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2B34u;
    SET_GPR_U32(ctx, 31, 0x1A2B3Cu);
    ctx->pc = 0x1A2B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B34u;
    // 0x1a2b38: 0x24a59de0  addiu       $a1, $a1, -0x6220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2B34u, 0x1A2B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B3Cu;
label_1a2b3c:
    // 0x1a2b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a2b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a2b44:
    // 0x1a2b44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a2b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2b48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a2b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B4Cu;
        // 0x1a2b50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2B54u;
    // 0x1a2b54: 0x0  nop
    ctx->pc = 0x1a2b54u;
    // NOP
}
