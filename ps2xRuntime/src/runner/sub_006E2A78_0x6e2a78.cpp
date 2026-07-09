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

// Function: sub_006E2A78
// Address: 0x6e2a78 - 0x6e2b28
void sub_006E2A78_0x6e2a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2A78_0x6e2a78");
#endif

    switch (ctx->pc) {
        case 0x6e2a94u: goto label_6e2a94;
        case 0x6e2aa4u: goto label_6e2aa4;
        case 0x6e2ab4u: goto label_6e2ab4;
        case 0x6e2ac4u: goto label_6e2ac4;
        case 0x6e2adcu: goto label_6e2adc;
        case 0x6e2afcu: goto label_6e2afc;
        case 0x6e2b04u: goto label_6e2b04;
        default: break;
    }

    ctx->pc = 0x6e2a78u;

    // 0x6e2a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e2a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e2a7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e2a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e2a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e2a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e2a84: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6e2a84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6e2a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e2a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e2a8c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E2A8Cu;
    SET_GPR_U32(ctx, 31, 0x6E2A94u);
    ctx->pc = 0x6E2A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2A8Cu;
    // 0x6e2a90: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E2A8Cu, 0x6E2A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2A94u;
label_6e2a94:
    // 0x6e2a94: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E2A94u;
    {
        const bool branch_taken_0x6e2a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2A94u;
        // 0x6e2a98: 0x101400  sll         $v0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2a94) {
            ctx->pc = 0x6E2B0Cu;
            goto label_6e2b0c;
        }
    }
    ctx->pc = 0x6E2A9Cu;
    // 0x6e2a9c: 0xc08e60a  jal         func_239828
    ctx->pc = 0x6E2A9Cu;
    SET_GPR_U32(ctx, 31, 0x6E2AA4u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x6E2A9Cu, 0x6E2AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2AA4u;
label_6e2aa4:
    // 0x6e2aa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2AA4u;
    {
        const bool branch_taken_0x6e2aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e2aa4) {
            ctx->pc = 0x6E2ABCu;
            goto label_6e2abc;
        }
    }
    ctx->pc = 0x6E2AACu;
    // 0x6e2aac: 0xc08e608  jal         func_239820
    ctx->pc = 0x6E2AACu;
    SET_GPR_U32(ctx, 31, 0x6E2AB4u);
    ctx->pc = 0x239820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239820u, 0x6E2AACu, 0x6E2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2AB4u;
label_6e2ab4:
    // 0x6e2ab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2AB4u;
    {
        const bool branch_taken_0x6e2ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2AB4u;
        // 0x6e2ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2ab4) {
            ctx->pc = 0x6E2AC8u;
            goto label_6e2ac8;
        }
    }
    ctx->pc = 0x6E2ABCu;
label_6e2abc:
    // 0x6e2abc: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x6E2ABCu;
    SET_GPR_U32(ctx, 31, 0x6E2AC4u);
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x6E2ABCu, 0x6E2AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2AC4u;
label_6e2ac4:
    // 0x6e2ac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e2ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e2ac8:
    // 0x6e2ac8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e2ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e2acc: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E2ACCu;
    {
        const bool branch_taken_0x6e2acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e2acc) {
            ctx->pc = 0x6E2AF4u;
            goto label_6e2af4;
        }
    }
    ctx->pc = 0x6E2AD4u;
    // 0x6e2ad4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x6E2AD4u;
    SET_GPR_U32(ctx, 31, 0x6E2ADCu);
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x6E2AD4u, 0x6E2ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2ADCu;
label_6e2adc:
    // 0x6e2adc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6e2adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2ae0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6e2ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6e2ae4: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E2AE4u;
    {
        const bool branch_taken_0x6e2ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2AE4u;
        // 0x6e2ae8: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2ae4) {
            ctx->pc = 0x6E2B08u;
            goto label_6e2b08;
        }
    }
    ctx->pc = 0x6E2AECu;
    // 0x6e2aec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E2AECu;
    {
        const bool branch_taken_0x6e2aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2AECu;
        // 0x6e2af0: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2aec) {
            ctx->pc = 0x6E2B08u;
            goto label_6e2b08;
        }
    }
    ctx->pc = 0x6E2AF4u;
label_6e2af4:
    // 0x6e2af4: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6E2AF4u;
    SET_GPR_U32(ctx, 31, 0x6E2AFCu);
    ctx->pc = 0x6E2AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2AF4u;
    // 0x6e2af8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6E2AF4u, 0x6E2AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2AFCu;
label_6e2afc:
    // 0x6e2afc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x6E2AFCu;
    SET_GPR_U32(ctx, 31, 0x6E2B04u);
    ctx->pc = 0x6E2B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2AFCu;
    // 0x6e2b00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x6E2AFCu, 0x6E2B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2B04u;
label_6e2b04:
    // 0x6e2b04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e2b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e2b08:
    // 0x6e2b08: 0x101400  sll         $v0, $s0, 16
    ctx->pc = 0x6e2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
label_6e2b0c:
    // 0x6e2b0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e2b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e2b10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e2b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e2b14: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6e2b14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6e2b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e2b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2B1Cu;
        // 0x6e2b20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2B24u;
    // 0x6e2b24: 0x0  nop
    ctx->pc = 0x6e2b24u;
    // NOP
}
