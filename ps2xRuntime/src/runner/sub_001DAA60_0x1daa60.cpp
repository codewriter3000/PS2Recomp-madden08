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

// Function: sub_001DAA60
// Address: 0x1daa60 - 0x1dab40
void sub_001DAA60_0x1daa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAA60_0x1daa60");
#endif

    switch (ctx->pc) {
        case 0x1daaacu: goto label_1daaac;
        case 0x1daaecu: goto label_1daaec;
        default: break;
    }

    ctx->pc = 0x1daa60u;

    // 0x1daa60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1daa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1daa64: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1daa64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1daa68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1daa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1daa6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1daa6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1daa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1daa74: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1daa74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1daa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1daa7c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1daa7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1daa80: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1daa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1daa84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1daa84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1daa88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1daa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1daa8c: 0x14d2001c  bne         $a2, $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DAA8Cu;
    {
        const bool branch_taken_0x1daa8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA8Cu;
        // 0x1daa90: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa8c) {
            ctx->pc = 0x1DAB00u;
            goto label_1dab00;
        }
    }
    ctx->pc = 0x1DAA94u;
    // 0x1daa94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1daa94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1daa98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1daa98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa9c: 0x24a581e0  addiu       $a1, $a1, -0x7E20
    ctx->pc = 0x1daa9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935008));
    // 0x1daaa0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1daaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAAA4u;
    SET_GPR_U32(ctx, 31, 0x1DAAACu);
    ctx->pc = 0x1DAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAAA4u;
    // 0x1daaa8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAAA4u, 0x1DAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAACu;
label_1daaac:
    // 0x1daaac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1daaacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daab0: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DAAB0u;
    {
        const bool branch_taken_0x1daab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daab0) {
            ctx->pc = 0x1DAAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAAB0u;
            // 0x1daab4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAACCu;
            goto label_1daacc;
        }
    }
    ctx->pc = 0x1DAAB8u;
    // 0x1daab8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1daab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daabc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DAABCu;
    {
        const bool branch_taken_0x1daabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAABCu;
        // 0x1daac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daabc) {
            ctx->pc = 0x1DAAD0u;
            goto label_1daad0;
        }
    }
    ctx->pc = 0x1DAAC4u;
    // 0x1daac4: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1daac4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1daac8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1daac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1daacc:
    // 0x1daacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1daaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1daad0:
    // 0x1daad0: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DAAD0u;
    {
        const bool branch_taken_0x1daad0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAAD0u;
        // 0x1daad4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daad0) {
            ctx->pc = 0x1DAB00u;
            goto label_1dab00;
        }
    }
    ctx->pc = 0x1DAAD8u;
    // 0x1daad8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1daad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daadc: 0x24a56be0  addiu       $a1, $a1, 0x6BE0
    ctx->pc = 0x1daadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27616));
    // 0x1daae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1daae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daae4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAAE4u;
    SET_GPR_U32(ctx, 31, 0x1DAAECu);
    ctx->pc = 0x1DAAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAAE4u;
    // 0x1daae8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAAE4u, 0x1DAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAECu;
label_1daaec:
    // 0x1daaec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1daaecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaf0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAAF0u;
    {
        const bool branch_taken_0x1daaf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAAF0u;
        // 0x1daaf4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daaf0) {
            ctx->pc = 0x1DAB00u;
            goto label_1dab00;
        }
    }
    ctx->pc = 0x1DAAF8u;
    // 0x1daaf8: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DAAF8u;
    {
        const bool branch_taken_0x1daaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1daaf8) {
            ctx->pc = 0x1DAAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAAF8u;
            // 0x1daafc: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAB00u;
            goto label_1dab00;
        }
    }
    ctx->pc = 0x1DAB00u;
label_1dab00:
    // 0x1dab00: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAB00u;
    {
        const bool branch_taken_0x1dab00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dab00) {
            ctx->pc = 0x1DAB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAB00u;
            // 0x1dab04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAB20u;
            goto label_1dab20;
        }
    }
    ctx->pc = 0x1DAB08u;
    // 0x1dab08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAB08u;
    {
        const bool branch_taken_0x1dab08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB08u;
        // 0x1dab0c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab08) {
            ctx->pc = 0x1DAB18u;
            goto label_1dab18;
        }
    }
    ctx->pc = 0x1DAB10u;
    // 0x1dab10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DAB10u;
    {
        const bool branch_taken_0x1dab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB10u;
        // 0x1dab14: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab10) {
            ctx->pc = 0x1DAB1Cu;
            goto label_1dab1c;
        }
    }
    ctx->pc = 0x1DAB18u;
label_1dab18:
    // 0x1dab18: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1dab18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1dab1c:
    // 0x1dab1c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1dab1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1dab20:
    // 0x1dab20: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1dab20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dab24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1dab24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dab28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dab28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dab2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1dab2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dab30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dab30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dab34: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB34u;
        // 0x1dab38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAB3Cu;
    // 0x1dab3c: 0x0  nop
    ctx->pc = 0x1dab3cu;
    // NOP
}
