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

// Function: sub_0070EC80
// Address: 0x70ec80 - 0x70ed18
void sub_0070EC80_0x70ec80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070EC80_0x70ec80");
#endif

    switch (ctx->pc) {
        case 0x70eca0u: goto label_70eca0;
        case 0x70eca8u: goto label_70eca8;
        case 0x70ece0u: goto label_70ece0;
        default: break;
    }

    ctx->pc = 0x70ec80u;

    // 0x70ec80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x70ec80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70ec84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70ec84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x70ec88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x70ec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x70ec8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ec8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ec90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70ec90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ec94: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x70ec94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70ec98: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70EC98u;
    {
        const bool branch_taken_0x70ec98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EC98u;
        // 0x70ec9c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ec98) {
            ctx->pc = 0x70ECD0u;
            goto label_70ecd0;
        }
    }
    ctx->pc = 0x70ECA0u;
label_70eca0:
    // 0x70eca0: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x70ECA0u;
    SET_GPR_U32(ctx, 31, 0x70ECA8u);
    ctx->pc = 0x70ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ECA0u;
    // 0x70eca4: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x70ECA0u, 0x70ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ECA8u;
label_70eca8:
    // 0x70eca8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x70eca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x70ecac: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x70ecacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x70ecb0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x70ecb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x70ecb4: 0x38630020  xori        $v1, $v1, 0x20
    ctx->pc = 0x70ecb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
    // 0x70ecb8: 0x203880b  movn        $s1, $s0, $v1
    ctx->pc = 0x70ecb8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x70ecbc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x70ecbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x70ecc0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x70ecc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x70ecc4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x70ECC4u;
    {
        const bool branch_taken_0x70ecc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70ecc4) {
            ctx->pc = 0x70ECA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70eca0;
        }
    }
    ctx->pc = 0x70ECCCu;
    // 0x70eccc: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x70ecccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_70ecd0:
    // 0x70ecd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70ECD0u;
    {
        const bool branch_taken_0x70ecd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ECD0u;
        // 0x70ecd4: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ecd0) {
            ctx->pc = 0x70ED00u;
            goto label_70ed00;
        }
    }
    ctx->pc = 0x70ECD8u;
    // 0x70ecd8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x70ecd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x70ecdc: 0x0  nop
    ctx->pc = 0x70ecdcu;
    // NOP
label_70ece0:
    // 0x70ece0: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x70ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x70ece4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x70ece4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x70ece8: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x70ECE8u;
    {
        const bool branch_taken_0x70ece8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x70ece8) {
            ctx->pc = 0x70ECECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70ECE8u;
            // 0x70ecec: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70ECF0u;
            goto label_70ecf0;
        }
    }
    ctx->pc = 0x70ECF0u;
label_70ecf0:
    // 0x70ecf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x70ecf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x70ecf4: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x70ecf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70ecf8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x70ECF8u;
    {
        const bool branch_taken_0x70ecf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ECF8u;
        // 0x70ecfc: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ecf8) {
            ctx->pc = 0x70ECE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70ece0;
        }
    }
    ctx->pc = 0x70ED00u;
label_70ed00:
    // 0x70ed00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x70ed00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70ed04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x70ed04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70ed08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70ed0c: 0x3e00008  jr          $ra
    ctx->pc = 0x70ED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ED0Cu;
        // 0x70ed10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70ED0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70ED14u;
    // 0x70ed14: 0x0  nop
    ctx->pc = 0x70ed14u;
    // NOP
}
