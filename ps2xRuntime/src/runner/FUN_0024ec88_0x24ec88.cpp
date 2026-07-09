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

// Function: FUN_0024ec88
// Address: 0x24ec88 - 0x24ed48
void FUN_0024ec88_0x24ec88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ec88_0x24ec88");
#endif

    switch (ctx->pc) {
        case 0x24eca0u: goto label_24eca0;
        case 0x24ecf4u: goto label_24ecf4;
        case 0x24ed1cu: goto label_24ed1c;
        default: break;
    }

    ctx->pc = 0x24ec88u;

    // 0x24ec88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24ec88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24ec8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24ec8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24ec90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ec90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ec94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24ec94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec98: 0xc1b8446  jal         func_6E1118
    ctx->pc = 0x24EC98u;
    SET_GPR_U32(ctx, 31, 0x24ECA0u);
    ctx->pc = 0x24EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC98u;
    // 0x24ec9c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1118u, 0x24EC98u, 0x24ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECA0u;
label_24eca0:
    // 0x24eca0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24eca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eca4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x24eca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24eca8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24ecac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x24ecacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x24ecb0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x24ecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x24ecb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ecb8: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24ECB8u;
    {
        const bool branch_taken_0x24ecb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x24ecb8) {
            ctx->pc = 0x24ECBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24ECB8u;
            // 0x24ecbc: 0x241000d9  addiu       $s0, $zero, 0xD9 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24ECE4u;
            goto label_24ece4;
        }
    }
    ctx->pc = 0x24ECC0u;
    // 0x24ecc0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24ECC0u;
    {
        const bool branch_taken_0x24ecc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECC0u;
        // 0x24ecc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ecc0) {
            ctx->pc = 0x24ECD8u;
            goto label_24ecd8;
        }
    }
    ctx->pc = 0x24ECC8u;
    // 0x24ecc8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24ECC8u;
    {
        const bool branch_taken_0x24ecc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECC8u;
        // 0x24eccc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ecc8) {
            ctx->pc = 0x24ECE0u;
            goto label_24ece0;
        }
    }
    ctx->pc = 0x24ECD0u;
    // 0x24ecd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24ECD0u;
    {
        const bool branch_taken_0x24ecd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECD0u;
        // 0x24ecd4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ecd0) {
            ctx->pc = 0x24ECECu;
            goto label_24ecec;
        }
    }
    ctx->pc = 0x24ECD8u;
label_24ecd8:
    // 0x24ecd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24ECD8u;
    {
        const bool branch_taken_0x24ecd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECD8u;
        // 0x24ecdc: 0x241000b9  addiu       $s0, $zero, 0xB9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ecd8) {
            ctx->pc = 0x24ECE4u;
            goto label_24ece4;
        }
    }
    ctx->pc = 0x24ECE0u;
label_24ece0:
    // 0x24ece0: 0x241000f9  addiu       $s0, $zero, 0xF9
    ctx->pc = 0x24ece0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_24ece4:
    // 0x24ece4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ece8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x24ece8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_24ecec:
    // 0x24ecec: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24ECECu;
    SET_GPR_U32(ctx, 31, 0x24ECF4u);
    ctx->pc = 0x24ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ECECu;
    // 0x24ecf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24ECECu, 0x24ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECF4u;
label_24ecf4:
    // 0x24ecf4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x24ecf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24ecf8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24ecfc: 0x10e2000b  beq         $a3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24ECFCu;
    {
        const bool branch_taken_0x24ecfc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x24ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECFCu;
        // 0x24ed00: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ecfc) {
            ctx->pc = 0x24ED2Cu;
            goto label_24ed2c;
        }
    }
    ctx->pc = 0x24ED04u;
    // 0x24ed04: 0x10e20009  beq         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24ED04u;
    {
        const bool branch_taken_0x24ed04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x24ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED04u;
        // 0x24ed08: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed04) {
            ctx->pc = 0x24ED2Cu;
            goto label_24ed2c;
        }
    }
    ctx->pc = 0x24ED0Cu;
    // 0x24ed0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ed0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed10: 0x24a522a0  addiu       $a1, $a1, 0x22A0
    ctx->pc = 0x24ed10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8864));
    // 0x24ed14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24ED14u;
    SET_GPR_U32(ctx, 31, 0x24ED1Cu);
    ctx->pc = 0x24ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED14u;
    // 0x24ed18: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24ED14u, 0x24ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED1Cu;
label_24ed1c:
    // 0x24ed1c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x24ed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ed20: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x24ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x24ed24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24ED24u;
    {
        const bool branch_taken_0x24ed24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED24u;
        // 0x24ed28: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed24) {
            ctx->pc = 0x24ED34u;
            goto label_24ed34;
        }
    }
    ctx->pc = 0x24ED2Cu;
label_24ed2c:
    // 0x24ed2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ed30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x24ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_24ed34:
    // 0x24ed34: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x24ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ed38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24ed38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ed3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ed3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ed40: 0x3e00008  jr          $ra
    ctx->pc = 0x24ED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED40u;
        // 0x24ed44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ED40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24ED48u;
}
