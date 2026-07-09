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

// Function: FUN_007d8a98
// Address: 0x7d8a98 - 0x7d8b50
void FUN_007d8a98_0x7d8a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d8a98_0x7d8a98");
#endif

    switch (ctx->pc) {
        case 0x7d8ac4u: goto label_7d8ac4;
        case 0x7d8b28u: goto label_7d8b28;
        case 0x7d8b30u: goto label_7d8b30;
        default: break;
    }

    ctx->pc = 0x7d8a98u;

    // 0x7d8a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d8a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d8a9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d8a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d8aa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d8aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d8aa4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d8aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d8aa8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d8aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d8aac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d8aacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8ab0: 0x26049710  addiu       $a0, $s0, -0x68F0
    ctx->pc = 0x7d8ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d8ab4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d8ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d8ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d8ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d8abc: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D8ABCu;
    SET_GPR_U32(ctx, 31, 0x7D8AC4u);
    ctx->pc = 0x7D8AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8ABCu;
    // 0x7d8ac0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8ABCu, 0x7D8AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8AC4u;
label_7d8ac4:
    // 0x7d8ac4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d8ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d8ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8acc: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8accu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8ad0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8AD0u;
    {
        const bool branch_taken_0x7d8ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8AD0u;
        // 0x7d8ad4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8ad0) {
            ctx->pc = 0x7D8AE4u;
            goto label_7d8ae4;
        }
    }
    ctx->pc = 0x7D8AD8u;
    // 0x7d8ad8: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8adc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7D8ADCu;
    {
        const bool branch_taken_0x7d8adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8ADCu;
        // 0x7d8ae0: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8adc) {
            ctx->pc = 0x7D8B20u;
            goto label_7d8b20;
        }
    }
    ctx->pc = 0x7D8AE4u;
label_7d8ae4:
    // 0x7d8ae4: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8AE4u;
    {
        const bool branch_taken_0x7d8ae4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8ae4) {
            ctx->pc = 0x7D8AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8AE4u;
            // 0x7d8ae8: 0x96420014  lhu         $v0, 0x14($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8AF8u;
            goto label_7d8af8;
        }
    }
    ctx->pc = 0x7D8AECu;
    // 0x7d8aec: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8aecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8af0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7D8AF0u;
    {
        const bool branch_taken_0x7d8af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8AF0u;
        // 0x7d8af4: 0x36310005  ori         $s1, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8af0) {
            ctx->pc = 0x7D8B20u;
            goto label_7d8b20;
        }
    }
    ctx->pc = 0x7D8AF8u;
label_7d8af8:
    // 0x7d8af8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7d8af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d8afc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8AFCu;
    {
        const bool branch_taken_0x7d8afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8afc) {
            ctx->pc = 0x7D8B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8AFCu;
            // 0x7d8b00: 0x8e420084  lw          $v0, 0x84($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8B10u;
            goto label_7d8b10;
        }
    }
    ctx->pc = 0x7D8B04u;
    // 0x7d8b04: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d8b04u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d8b08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D8B08u;
    {
        const bool branch_taken_0x7d8b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8B08u;
        // 0x7d8b0c: 0x36310006  ori         $s1, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8b08) {
            ctx->pc = 0x7D8B20u;
            goto label_7d8b20;
        }
    }
    ctx->pc = 0x7D8B10u;
label_7d8b10:
    // 0x7d8b10: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7d8b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7d8b14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8b14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d8b18: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d8b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7d8b1c: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x7d8b1cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7d8b20:
    // 0x7d8b20: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D8B20u;
    SET_GPR_U32(ctx, 31, 0x7D8B28u);
    ctx->pc = 0x7D8B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8B20u;
    // 0x7d8b24: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8B20u, 0x7D8B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8B28u;
label_7d8b28:
    // 0x7d8b28: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8B28u;
    SET_GPR_U32(ctx, 31, 0x7D8B30u);
    ctx->pc = 0x7D8B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8B28u;
    // 0x7d8b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8B28u, 0x7D8B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8B30u;
label_7d8b30:
    // 0x7d8b30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d8b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8b34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d8b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8b38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d8b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8b3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d8b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8b40: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d8b40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8b48: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8B48u;
        // 0x7d8b4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8B50u;
}
