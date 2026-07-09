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

// Function: FUN_00219048
// Address: 0x219048 - 0x219488
void FUN_00219048_0x219048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219048_0x219048");
#endif

    switch (ctx->pc) {
        case 0x219094u: goto label_219094;
        case 0x2190acu: goto label_2190ac;
        case 0x2193f0u: goto label_2193f0;
        case 0x219450u: goto label_219450;
        default: break;
    }

    ctx->pc = 0x219048u;

    // 0x219048: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x219048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x21904c: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x21904cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
    // 0x219050: 0x7fbe0270  sq          $fp, 0x270($sp)
    ctx->pc = 0x219050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 30));
    // 0x219054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219058: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x219058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21905c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21905cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x219060: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x219060u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219064: 0xafa60254  sw          $a2, 0x254($sp)
    ctx->pc = 0x219064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 6));
    // 0x219068: 0xafa70258  sw          $a3, 0x258($sp)
    ctx->pc = 0x219068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 7));
    // 0x21906c: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x21906cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
    // 0x219070: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x219070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
    // 0x219074: 0x7fb302c0  sq          $s3, 0x2C0($sp)
    ctx->pc = 0x219074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 19));
    // 0x219078: 0x7fb402b0  sq          $s4, 0x2B0($sp)
    ctx->pc = 0x219078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 20));
    // 0x21907c: 0x7fb502a0  sq          $s5, 0x2A0($sp)
    ctx->pc = 0x21907cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 21));
    // 0x219080: 0x7fb60290  sq          $s6, 0x290($sp)
    ctx->pc = 0x219080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 22));
    // 0x219084: 0x7fb70280  sq          $s7, 0x280($sp)
    ctx->pc = 0x219084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 23));
    // 0x219088: 0xffbf0260  sd          $ra, 0x260($sp)
    ctx->pc = 0x219088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 31));
    // 0x21908c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21908Cu;
    SET_GPR_U32(ctx, 31, 0x219094u);
    ctx->pc = 0x219090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21908Cu;
    // 0x219090: 0x27a50250  addiu       $a1, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21908Cu, 0x219094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219094u;
label_219094:
    // 0x219094: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x219094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x219098: 0x8fa60250  lw          $a2, 0x250($sp)
    ctx->pc = 0x219098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x21909c: 0x24a5e9f8  addiu       $a1, $a1, -0x1608
    ctx->pc = 0x21909cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961656));
    // 0x2190a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2190a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2190a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2190A4u;
    SET_GPR_U32(ctx, 31, 0x2190ACu);
    ctx->pc = 0x2190A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2190A4u;
    // 0x2190a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2190A4u, 0x2190ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190ACu;
label_2190ac:
    // 0x2190ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2190acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2190b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2190B0u;
    {
        const bool branch_taken_0x2190b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2190B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2190B0u;
        // 0x2190b4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2190b0) {
            ctx->pc = 0x2190D0u;
            goto label_2190d0;
        }
    }
    ctx->pc = 0x2190B8u;
    // 0x2190b8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2190B8u;
    {
        const bool branch_taken_0x2190b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2190BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2190B8u;
        // 0x2190bc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2190b8) {
            ctx->pc = 0x2190D0u;
            goto label_2190d0;
        }
    }
    ctx->pc = 0x2190C0u;
    // 0x2190c0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2190C0u;
    {
        const bool branch_taken_0x2190c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2190C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2190C0u;
        // 0x2190c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2190c0) {
            ctx->pc = 0x2190D0u;
            goto label_2190d0;
        }
    }
    ctx->pc = 0x2190C8u;
    // 0x2190c8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2190C8u;
    {
        const bool branch_taken_0x2190c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2190CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2190C8u;
        // 0x2190cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2190c8) {
            ctx->pc = 0x2190D4u;
            goto label_2190d4;
        }
    }
    ctx->pc = 0x2190D0u;
label_2190d0:
    // 0x2190d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2190d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2190d4:
    // 0x2190d4: 0x104000df  beqz        $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x2190D4u;
    {
        const bool branch_taken_0x2190d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2190D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2190D4u;
        // 0x2190d8: 0x3c05706f  lui         $a1, 0x706F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2190d4) {
            ctx->pc = 0x219454u;
            goto label_219454;
        }
    }
    ctx->pc = 0x2190DCu;
    // 0x2190dc: 0x3c034f4c  lui         $v1, 0x4F4C
    ctx->pc = 0x2190dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20300 << 16));
    // 0x2190e0: 0x3c044954  lui         $a0, 0x4954
    ctx->pc = 0x2190e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18772 << 16));
    // 0x2190e4: 0x3c06726f  lui         $a2, 0x726F
    ctx->pc = 0x2190e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29295 << 16));
    // 0x2190e8: 0x3c07666f  lui         $a3, 0x666F
    ctx->pc = 0x2190e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26223 << 16));
    // 0x2190ec: 0x3c08746f  lui         $t0, 0x746F
    ctx->pc = 0x2190ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29807 << 16));
    // 0x2190f0: 0x3c097a6f  lui         $t1, 0x7A6F
    ctx->pc = 0x2190f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)31343 << 16));
    // 0x2190f4: 0x3c0a6664  lui         $t2, 0x6664
    ctx->pc = 0x2190f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26212 << 16));
    // 0x2190f8: 0x3c0b7464  lui         $t3, 0x7464
    ctx->pc = 0x2190f8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)29796 << 16));
    // 0x2190fc: 0x34635354  ori         $v1, $v1, 0x5354
    ctx->pc = 0x2190fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21332);
    // 0x219100: 0x34845354  ori         $a0, $a0, 0x5354
    ctx->pc = 0x219100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21332);
    // 0x219104: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x219104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x219108: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x219108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    // 0x21910c: 0x34e77374  ori         $a3, $a3, 0x7374
    ctx->pc = 0x21910cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29556);
    // 0x219110: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x219110u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
    // 0x219114: 0x35297374  ori         $t1, $t1, 0x7374
    ctx->pc = 0x219114u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)29556);
    // 0x219118: 0x354a7374  ori         $t2, $t2, 0x7374
    ctx->pc = 0x219118u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29556);
    // 0x21911c: 0x356b7374  ori         $t3, $t3, 0x7374
    ctx->pc = 0x21911cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29556);
    // 0x219120: 0x3c024957  lui         $v0, 0x4957
    ctx->pc = 0x219120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18775 << 16));
    // 0x219124: 0x3c0c7264  lui         $t4, 0x7264
    ctx->pc = 0x219124u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)29284 << 16));
    // 0x219128: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x219128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
    // 0x21912c: 0x358c7374  ori         $t4, $t4, 0x7374
    ctx->pc = 0x21912cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)29556);
    // 0x219130: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x219130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x219134: 0x3c0d6332  lui         $t5, 0x6332
    ctx->pc = 0x219134u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25394 << 16));
    // 0x219138: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x219138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x21913c: 0x3c0e6132  lui         $t6, 0x6132
    ctx->pc = 0x21913cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24882 << 16));
    // 0x219140: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x219140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x219144: 0x3c036333  lui         $v1, 0x6333
    ctx->pc = 0x219144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25395 << 16));
    // 0x219148: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x219148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x21914c: 0x3c046433  lui         $a0, 0x6433
    ctx->pc = 0x21914cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25651 << 16));
    // 0x219150: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x219150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x219154: 0x3c056334  lui         $a1, 0x6334
    ctx->pc = 0x219154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25396 << 16));
    // 0x219158: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x219158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x21915c: 0x3c066434  lui         $a2, 0x6434
    ctx->pc = 0x21915cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25652 << 16));
    // 0x219160: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x219160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x219164: 0x3c074650  lui         $a3, 0x4650
    ctx->pc = 0x219164u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18000 << 16));
    // 0x219168: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x219168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x21916c: 0x3c084150  lui         $t0, 0x4150
    ctx->pc = 0x21916cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16720 << 16));
    // 0x219170: 0xafab0098  sw          $t3, 0x98($sp)
    ctx->pc = 0x219170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 11));
    // 0x219174: 0x3c096174  lui         $t1, 0x6174
    ctx->pc = 0x219174u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24948 << 16));
    // 0x219178: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x219178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21917c: 0x3c0a6167  lui         $t2, 0x6167
    ctx->pc = 0x21917cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24935 << 16));
    // 0x219180: 0xafac00a8  sw          $t4, 0xA8($sp)
    ctx->pc = 0x219180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 12));
    // 0x219184: 0x3c0b7064  lui         $t3, 0x7064
    ctx->pc = 0x219184u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28772 << 16));
    // 0x219188: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x219188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21918c: 0x35ad7374  ori         $t5, $t5, 0x7374
    ctx->pc = 0x21918cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)29556);
    // 0x219190: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x219190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x219194: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x219194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
    // 0x219198: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x219198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x21919c: 0x34847374  ori         $a0, $a0, 0x7374
    ctx->pc = 0x21919cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29556);
    // 0x2191a0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2191a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2191a4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x2191a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x2191a8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2191a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2191ac: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x2191acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    // 0x2191b0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2191b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2191b4: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x2191b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x2191b8: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2191b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2191bc: 0x35085354  ori         $t0, $t0, 0x5354
    ctx->pc = 0x2191bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21332);
    // 0x2191c0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2191c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2191c4: 0x35297374  ori         $t1, $t1, 0x7374
    ctx->pc = 0x2191c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)29556);
    // 0x2191c8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2191c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2191cc: 0x354a7374  ori         $t2, $t2, 0x7374
    ctx->pc = 0x2191ccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29556);
    // 0x2191d0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2191d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2191d4: 0x356b7374  ori         $t3, $t3, 0x7374
    ctx->pc = 0x2191d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29556);
    // 0x2191d8: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2191d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x2191dc: 0x35ce7374  ori         $t6, $t6, 0x7374
    ctx->pc = 0x2191dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)29556);
    // 0x2191e0: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2191e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2191e4: 0x3c187964  lui         $t8, 0x7964
    ctx->pc = 0x2191e4u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)31076 << 16));
    // 0x2191e8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2191e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2191ec: 0x37187374  ori         $t8, $t8, 0x7374
    ctx->pc = 0x2191ecu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)29556);
    // 0x2191f0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2191f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x2191f4: 0x3c176170  lui         $s7, 0x6170
    ctx->pc = 0x2191f4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24944 << 16));
    // 0x2191f8: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x2191f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x2191fc: 0x3c166172  lui         $s6, 0x6172
    ctx->pc = 0x2191fcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24946 << 16));
    // 0x219200: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x219200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x219204: 0x3c157a72  lui         $s5, 0x7A72
    ctx->pc = 0x219204u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)31346 << 16));
    // 0x219208: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x219208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x21920c: 0x3c147a64  lui         $s4, 0x7A64
    ctx->pc = 0x21920cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)31332 << 16));
    // 0x219210: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x219210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x219214: 0x3c133274  lui         $s3, 0x3274
    ctx->pc = 0x219214u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)12916 << 16));
    // 0x219218: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x219218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x21921c: 0x3c126474  lui         $s2, 0x6474
    ctx->pc = 0x21921cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25716 << 16));
    // 0x219220: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x219220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x219224: 0x3c116466  lui         $s1, 0x6466
    ctx->pc = 0x219224u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25702 << 16));
    // 0x219228: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x219228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x21922c: 0x3c106770  lui         $s0, 0x6770
    ctx->pc = 0x21922cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)26480 << 16));
    // 0x219230: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x219230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x219234: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x219234u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x219238: 0x3c0f6f70  lui         $t7, 0x6F70
    ctx->pc = 0x219238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28528 << 16));
    // 0x21923c: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x21923cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x219240: 0x3c0c6f74  lui         $t4, 0x6F74
    ctx->pc = 0x219240u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28532 << 16));
    // 0x219244: 0xafad00b8  sw          $t5, 0xB8($sp)
    ctx->pc = 0x219244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 13));
    // 0x219248: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x219248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x21924c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x21924cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x219250: 0x34424354  ori         $v0, $v0, 0x4354
    ctx->pc = 0x219250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17236);
    // 0x219254: 0xafa400e8  sw          $a0, 0xE8($sp)
    ctx->pc = 0x219254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 4));
    // 0x219258: 0x36f74354  ori         $s7, $s7, 0x4354
    ctx->pc = 0x219258u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)17236);
    // 0x21925c: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x21925cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x219260: 0x36d64354  ori         $s6, $s6, 0x4354
    ctx->pc = 0x219260u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)17236);
    // 0x219264: 0xafa60108  sw          $a2, 0x108($sp)
    ctx->pc = 0x219264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 6));
    // 0x219268: 0x36b54354  ori         $s5, $s5, 0x4354
    ctx->pc = 0x219268u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)17236);
    // 0x21926c: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x21926cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x219270: 0x36944354  ori         $s4, $s4, 0x4354
    ctx->pc = 0x219270u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)17236);
    // 0x219274: 0xafa80128  sw          $t0, 0x128($sp)
    ctx->pc = 0x219274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 8));
    // 0x219278: 0x36734354  ori         $s3, $s3, 0x4354
    ctx->pc = 0x219278u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)17236);
    // 0x21927c: 0xafa90138  sw          $t1, 0x138($sp)
    ctx->pc = 0x21927cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 9));
    // 0x219280: 0x36524354  ori         $s2, $s2, 0x4354
    ctx->pc = 0x219280u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)17236);
    // 0x219284: 0xafaa0148  sw          $t2, 0x148($sp)
    ctx->pc = 0x219284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 10));
    // 0x219288: 0x36314354  ori         $s1, $s1, 0x4354
    ctx->pc = 0x219288u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)17236);
    // 0x21928c: 0xafab0158  sw          $t3, 0x158($sp)
    ctx->pc = 0x21928cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 11));
    // 0x219290: 0x36104354  ori         $s0, $s0, 0x4354
    ctx->pc = 0x219290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17236);
    // 0x219294: 0xafae00c8  sw          $t6, 0xC8($sp)
    ctx->pc = 0x219294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 14));
    // 0x219298: 0x35ef4354  ori         $t7, $t7, 0x4354
    ctx->pc = 0x219298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)17236);
    // 0x21929c: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x21929cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x2192a0: 0x358c4354  ori         $t4, $t4, 0x4354
    ctx->pc = 0x2192a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17236);
    // 0x2192a4: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x2192a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x2192a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2192a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2192ac: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x2192acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x2192b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2192b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2192b4: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x2192b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x2192b8: 0x27a40220  addiu       $a0, $sp, 0x220
    ctx->pc = 0x2192b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x2192bc: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2192bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2192c0: 0x27a70230  addiu       $a3, $sp, 0x230
    ctx->pc = 0x2192c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x2192c4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2192c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2192c8: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x2192c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2192cc: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x2192ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x2192d0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2192d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192d4: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x2192d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x2192d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2192d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192dc: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x2192dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x2192e0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2192e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192e4: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x2192e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x2192e8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2192e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2192ec: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x2192ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x2192f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2192f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192f4: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x2192f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x2192f8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2192f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192fc: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x2192fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x219300: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x219300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x219304: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x219304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x219308: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x219308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x21930c: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x21930cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x219310: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x219310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x219314: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x219314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x219318: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x219318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x21931c: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x21931cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x219320: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x219320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x219324: 0xafb80168  sw          $t8, 0x168($sp)
    ctx->pc = 0x219324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 24));
    // 0x219328: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x219328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
    // 0x21932c: 0xafb70178  sw          $s7, 0x178($sp)
    ctx->pc = 0x21932cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 23));
    // 0x219330: 0xafb60188  sw          $s6, 0x188($sp)
    ctx->pc = 0x219330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 22));
    // 0x219334: 0xafb50198  sw          $s5, 0x198($sp)
    ctx->pc = 0x219334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 21));
    // 0x219338: 0xafb401a8  sw          $s4, 0x1A8($sp)
    ctx->pc = 0x219338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 20));
    // 0x21933c: 0xafb301b8  sw          $s3, 0x1B8($sp)
    ctx->pc = 0x21933cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 19));
    // 0x219340: 0xafb201c8  sw          $s2, 0x1C8($sp)
    ctx->pc = 0x219340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 18));
    // 0x219344: 0xafb101d8  sw          $s1, 0x1D8($sp)
    ctx->pc = 0x219344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 17));
    // 0x219348: 0xafb001e8  sw          $s0, 0x1E8($sp)
    ctx->pc = 0x219348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 16));
    // 0x21934c: 0xafaf01f8  sw          $t7, 0x1F8($sp)
    ctx->pc = 0x21934cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
    // 0x219350: 0xafac0208  sw          $t4, 0x208($sp)
    ctx->pc = 0x219350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 12));
    // 0x219354: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x219354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x219358: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x219358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x21935c: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x21935cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x219360: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x219360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
    // 0x219364: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x219364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x219368: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x219368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x21936c: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x21936cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x219370: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x219370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    // 0x219374: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x219374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x219378: 0xafa001a0  sw          $zero, 0x1A0($sp)
    ctx->pc = 0x219378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 0));
    // 0x21937c: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x21937cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x219380: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x219380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x219384: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x219384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x219388: 0xafa001c0  sw          $zero, 0x1C0($sp)
    ctx->pc = 0x219388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
    // 0x21938c: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x21938cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x219390: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x219390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x219394: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x219394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x219398: 0xafa001e0  sw          $zero, 0x1E0($sp)
    ctx->pc = 0x219398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
    // 0x21939c: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x21939cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x2193a0: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x2193a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x2193a4: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x2193a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x2193a8: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x2193a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
    // 0x2193ac: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x2193acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x2193b0: 0xafa00210  sw          $zero, 0x210($sp)
    ctx->pc = 0x2193b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 0));
    // 0x2193b4: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x2193b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x2193b8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x2193b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x2193bc: 0xafa00220  sw          $zero, 0x220($sp)
    ctx->pc = 0x2193bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 0));
    // 0x2193c0: 0x8fa20250  lw          $v0, 0x250($sp)
    ctx->pc = 0x2193c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x2193c4: 0xafa00238  sw          $zero, 0x238($sp)
    ctx->pc = 0x2193c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 0));
    // 0x2193c8: 0xafa20230  sw          $v0, 0x230($sp)
    ctx->pc = 0x2193c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 2));
    // 0x2193cc: 0xaced0004  sw          $t5, 0x4($a3)
    ctx->pc = 0x2193ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 13));
    // 0x2193d0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2193d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2193d4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2193d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2193d8: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x2193d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x2193dc: 0x8ce77b78  lw          $a3, 0x7B78($a3)
    ctx->pc = 0x2193dcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x907B78u));
    // 0x2193e0: 0xafa3023c  sw          $v1, 0x23C($sp)
    ctx->pc = 0x2193e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 3));
    // 0x2193e4: 0xafad0240  sw          $t5, 0x240($sp)
    ctx->pc = 0x2193e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 13));
    // 0x2193e8: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x2193E8u;
    SET_GPR_U32(ctx, 31, 0x2193F0u);
    ctx->pc = 0x2193ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193E8u;
    // 0x2193ec: 0xafa00244  sw          $zero, 0x244($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x2193E8u, 0x2193F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193F0u;
label_2193f0:
    // 0x2193f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2193f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2193f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2193F4u;
    {
        const bool branch_taken_0x2193f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2193F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2193F4u;
        // 0x2193f8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2193f4) {
            ctx->pc = 0x219414u;
            goto label_219414;
        }
    }
    ctx->pc = 0x2193FCu;
    // 0x2193fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2193FCu;
    {
        const bool branch_taken_0x2193fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x219400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2193FCu;
        // 0x219400: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2193fc) {
            ctx->pc = 0x219414u;
            goto label_219414;
        }
    }
    ctx->pc = 0x219404u;
    // 0x219404: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219404u;
    {
        const bool branch_taken_0x219404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x219408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219404u;
        // 0x219408: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219404) {
            ctx->pc = 0x219414u;
            goto label_219414;
        }
    }
    ctx->pc = 0x21940Cu;
    // 0x21940c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21940Cu;
    {
        const bool branch_taken_0x21940c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x219410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21940Cu;
        // 0x219410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21940c) {
            ctx->pc = 0x219418u;
            goto label_219418;
        }
    }
    ctx->pc = 0x219414u;
label_219414:
    // 0x219414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_219418:
    // 0x219418: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x219418u;
    {
        const bool branch_taken_0x219418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219418u;
        // 0x21941c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219418) {
            ctx->pc = 0x219454u;
            goto label_219454;
        }
    }
    ctx->pc = 0x219420u;
    // 0x219420: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x219420u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219424: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x219424u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x219428: 0x3c94824  and         $t1, $fp, $t1
    ctx->pc = 0x219428u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 30) & GPR_U64(ctx, 9));
    // 0x21942c: 0x8fa70250  lw          $a3, 0x250($sp)
    ctx->pc = 0x21942cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x219430: 0x8fa60258  lw          $a2, 0x258($sp)
    ctx->pc = 0x219430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x219434: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x219434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x219438: 0x8faa0254  lw          $t2, 0x254($sp)
    ctx->pc = 0x219438u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x21943c: 0x1e403f  dsra32      $t0, $fp, 0
    ctx->pc = 0x21943cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 30) >> (32 + 0));
    // 0x219440: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x219440u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x219444: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x219444u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x219448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219448u;
    SET_GPR_U32(ctx, 31, 0x219450u);
    ctx->pc = 0x21944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219448u;
    // 0x21944c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219448u, 0x219450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219450u;
label_219450:
    // 0x219450: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x219450u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_219454:
    // 0x219454: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x219454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x219458: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x219458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21945c: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x21945cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x219460: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x219460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x219464: 0x7bb302c0  lq          $s3, 0x2C0($sp)
    ctx->pc = 0x219464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x219468: 0x7bb402b0  lq          $s4, 0x2B0($sp)
    ctx->pc = 0x219468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x21946c: 0x7bb502a0  lq          $s5, 0x2A0($sp)
    ctx->pc = 0x21946cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x219470: 0x7bb60290  lq          $s6, 0x290($sp)
    ctx->pc = 0x219470u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x219474: 0x7bb70280  lq          $s7, 0x280($sp)
    ctx->pc = 0x219474u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x219478: 0x7bbe0270  lq          $fp, 0x270($sp)
    ctx->pc = 0x219478u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x21947c: 0xdfbf0260  ld          $ra, 0x260($sp)
    ctx->pc = 0x21947cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x219480: 0x3e00008  jr          $ra
    ctx->pc = 0x219480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219480u;
        // 0x219484: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219488u;
}
