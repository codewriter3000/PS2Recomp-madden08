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

// Function: FUN_003e2f88
// Address: 0x3e2f88 - 0x3e3280
void FUN_003e2f88_0x3e2f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e2f88_0x3e2f88");
#endif

    switch (ctx->pc) {
        case 0x3e2fa8u: goto label_3e2fa8;
        case 0x3e3048u: goto label_3e3048;
        case 0x3e3050u: goto label_3e3050;
        case 0x3e309cu: goto label_3e309c;
        case 0x3e31b0u: goto label_3e31b0;
        case 0x3e3238u: goto label_3e3238;
        case 0x3e3270u: goto label_3e3270;
        default: break;
    }

    ctx->pc = 0x3e2f88u;

label_3e2f88:
    // 0x3e2f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e2f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e2f8c: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3e2f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
    // 0x3e2f90: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x3e2f90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2f98: 0x3442746f  ori         $v0, $v0, 0x746F
    ctx->pc = 0x3e2f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29807);
    // 0x3e2f9c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2F9Cu;
    {
        const bool branch_taken_0x3e2f9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F9Cu;
        // 0x3e2fa0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f9c) {
            ctx->pc = 0x3E2FB0u;
            goto label_3e2fb0;
        }
    }
    ctx->pc = 0x3E2FA4u;
    // 0x3e2fa4: 0xa08901b0  sb          $t1, 0x1B0($a0)
    ctx->pc = 0x3e2fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 432), (uint8_t)GPR_U32(ctx, 9));
label_3e2fa8:
    // 0x3e2fa8: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x3E2FA8u;
    {
        const bool branch_taken_0x3e2fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FA8u;
        // 0x3e2fac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fa8) {
            ctx->pc = 0x3E3274u;
            goto label_3e3274;
        }
    }
    ctx->pc = 0x3E2FB0u;
label_3e2fb0:
    // 0x3e2fb0: 0x3c026362  lui         $v0, 0x6362
    ctx->pc = 0x3e2fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25442 << 16));
    // 0x3e2fb4: 0x34426670  ori         $v0, $v0, 0x6670
    ctx->pc = 0x3e2fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26224);
    // 0x3e2fb8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2FB8u;
    {
        const bool branch_taken_0x3e2fb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FB8u;
        // 0x3e2fbc: 0x3c026362  lui         $v0, 0x6362 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25442 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fb8) {
            ctx->pc = 0x3E2FC8u;
            goto label_3e2fc8;
        }
    }
    ctx->pc = 0x3E2FC0u;
    // 0x3e2fc0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E2FC0u;
    {
        const bool branch_taken_0x3e2fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FC0u;
        // 0x3e2fc4: 0xac880000  sw          $t0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fc0) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E2FC8u;
label_3e2fc8:
    // 0x3e2fc8: 0x34427570  ori         $v0, $v0, 0x7570
    ctx->pc = 0x3e2fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30064);
    // 0x3e2fcc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2FCCu;
    {
        const bool branch_taken_0x3e2fcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FCCu;
        // 0x3e2fd0: 0x3c026374  lui         $v0, 0x6374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25460 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fcc) {
            ctx->pc = 0x3E2FDCu;
            goto label_3e2fdc;
        }
    }
    ctx->pc = 0x3E2FD4u;
    // 0x3e2fd4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x3E2FD4u;
    {
        const bool branch_taken_0x3e2fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FD4u;
        // 0x3e2fd8: 0xac880004  sw          $t0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fd4) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E2FDCu;
label_3e2fdc:
    // 0x3e2fdc: 0x3442696d  ori         $v0, $v0, 0x696D
    ctx->pc = 0x3e2fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26989);
    // 0x3e2fe0: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E2FE0u;
    {
        const bool branch_taken_0x3e2fe0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FE0u;
        // 0x3e2fe4: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fe0) {
            ctx->pc = 0x3E2FFCu;
            goto label_3e2ffc;
        }
    }
    ctx->pc = 0x3E2FE8u;
    // 0x3e2fe8: 0x29222710  slti        $v0, $t1, 0x2710
    ctx->pc = 0x3e2fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x3e2fec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2FECu;
    {
        const bool branch_taken_0x3e2fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FECu;
        // 0x3e2ff0: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2fec) {
            ctx->pc = 0x3E2FFCu;
            goto label_3e2ffc;
        }
    }
    ctx->pc = 0x3E2FF4u;
    // 0x3e2ff4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x3E2FF4u;
    {
        const bool branch_taken_0x3e2ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2FF4u;
        // 0x3e2ff8: 0xac890110  sw          $t1, 0x110($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 272), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ff4) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E2FFCu;
label_3e2ffc:
    // 0x3e2ffc: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3e2ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3e3000: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E3000u;
    {
        const bool branch_taken_0x3e3000 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3000u;
        // 0x3e3004: 0x3c026473  lui         $v0, 0x6473 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25715 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3000) {
            ctx->pc = 0x3E3030u;
            goto label_3e3030;
        }
    }
    ctx->pc = 0x3E3008u;
    // 0x3e3008: 0x8c8201c0  lw          $v0, 0x1C0($a0)
    ctx->pc = 0x3e3008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 448)));
    // 0x3e300c: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x3e300cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e3010: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E3010u;
    {
        const bool branch_taken_0x3e3010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3010u;
        // 0x3e3014: 0x240300bc  addiu       $v1, $zero, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3010) {
            ctx->pc = 0x3E302Cu;
            goto label_3e302c;
        }
    }
    ctx->pc = 0x3E3018u;
    // 0x3e3018: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e3018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e301c: 0x1232818  mult        $a1, $t1, $v1
    ctx->pc = 0x3e301cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3e3020: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x3e3020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x3e3024: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x3E3024u;
    {
        const bool branch_taken_0x3e3024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3024u;
        // 0x3e3028: 0xac680270  sw          $t0, 0x270($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 624), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3024) {
            ctx->pc = 0x3E3274u;
            goto label_3e3274;
        }
    }
    ctx->pc = 0x3E302Cu;
label_3e302c:
    // 0x3e302c: 0x3c026473  lui         $v0, 0x6473
    ctx->pc = 0x3e302cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25715 << 16));
label_3e3030:
    // 0x3e3030: 0x34427276  ori         $v0, $v0, 0x7276
    ctx->pc = 0x3e3030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29302);
    // 0x3e3034: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E3034u;
    {
        const bool branch_taken_0x3e3034 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3034u;
        // 0x3e3038: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3034) {
            ctx->pc = 0x3E3058u;
            goto label_3e3058;
        }
    }
    ctx->pc = 0x3E303Cu;
    // 0x3e303c: 0x24840070  addiu       $a0, $a0, 0x70
    ctx->pc = 0x3e303cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x3e3040: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x3e3040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3044: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x3e3044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3e3048:
    // 0x3e3048: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E3048u;
    SET_GPR_U32(ctx, 31, 0x3E3050u);
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E3048u, 0x3E3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3050u;
label_3e3050:
    // 0x3e3050: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x3E3050u;
    {
        const bool branch_taken_0x3e3050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3050u;
        // 0x3e3054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3050) {
            ctx->pc = 0x3E3274u;
            goto label_3e3274;
        }
    }
    ctx->pc = 0x3E3058u;
label_3e3058:
    // 0x3e3058: 0x3442696d  ori         $v0, $v0, 0x696D
    ctx->pc = 0x3e3058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26989);
    // 0x3e305c: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E305Cu;
    {
        const bool branch_taken_0x3e305c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E305Cu;
        // 0x3e3060: 0x3c026773  lui         $v0, 0x6773 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26483 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e305c) {
            ctx->pc = 0x3E30A4u;
            goto label_3e30a4;
        }
    }
    ctx->pc = 0x3E3064u;
    // 0x3e3064: 0x8c870040  lw          $a3, 0x40($a0)
    ctx->pc = 0x3e3064u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3e3068: 0x10e0ffcf  beqz        $a3, . + 4 + (-0x31 << 2)
    ctx->pc = 0x3E3068u;
    {
        const bool branch_taken_0x3e3068 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3068u;
        // 0x3e306c: 0xac890118  sw          $t1, 0x118($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 280), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3068) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3070u;
    // 0x3e3070: 0x8c8601c4  lw          $a2, 0x1C4($a0)
    ctx->pc = 0x3e3070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 452)));
    // 0x3e3074: 0x3403ea60  ori         $v1, $zero, 0xEA60
    ctx->pc = 0x3e3074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60000);
    // 0x3e3078: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3e3078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3e307c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3e307cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3080: 0x1263018  mult        $a2, $t1, $a2
    ctx->pc = 0x3e3080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3e3084: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3e3084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3e3088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e308c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e308cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3090: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x3e3090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3e3094: 0xc0fe684  jal         func_3F9A10
    ctx->pc = 0x3E3094u;
    SET_GPR_U32(ctx, 31, 0x3E309Cu);
    ctx->pc = 0x3E3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3094u;
    // 0x3e3098: 0x62300b  movn        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9A10u, 0x3E3094u, 0x3E309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E309Cu;
label_3e309c:
    // 0x3e309c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x3E309Cu;
    {
        const bool branch_taken_0x3e309c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E30A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E309Cu;
        // 0x3e30a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e309c) {
            ctx->pc = 0x3E3274u;
            goto label_3e3274;
        }
    }
    ctx->pc = 0x3E30A4u;
label_3e30a4:
    // 0x3e30a4: 0x34427276  ori         $v0, $v0, 0x7276
    ctx->pc = 0x3e30a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29302);
    // 0x3e30a8: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E30A8u;
    {
        const bool branch_taken_0x3e30a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E30ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30A8u;
        // 0x3e30ac: 0x3c026c62  lui         $v0, 0x6C62 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27746 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30a8) {
            ctx->pc = 0x3E30D0u;
            goto label_3e30d0;
        }
    }
    ctx->pc = 0x3E30B0u;
    // 0x3e30b0: 0x8c8200a0  lw          $v0, 0xA0($a0)
    ctx->pc = 0x3e30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x3e30b4: 0x1040ffbc  beqz        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x3E30B4u;
    {
        const bool branch_taken_0x3e30b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30B4u;
        // 0x3e30b8: 0xac890034  sw          $t1, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30b4) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E30BCu;
    // 0x3e30bc: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3e30bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3e30c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e30c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e30c4: 0x9302b  sltu        $a2, $zero, $t1
    ctx->pc = 0x3e30c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x3e30c8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x3E30C8u;
    {
        const bool branch_taken_0x3e30c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30C8u;
        // 0x3e30cc: 0x34a57276  ori         $a1, $a1, 0x7276 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29302);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30c8) {
            ctx->pc = 0x3E3230u;
            goto label_3e3230;
        }
    }
    ctx->pc = 0x3E30D0u;
label_3e30d0:
    // 0x3e30d0: 0x34427566  ori         $v0, $v0, 0x7566
    ctx->pc = 0x3e30d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30054);
    // 0x3e30d4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E30D4u;
    {
        const bool branch_taken_0x3e30d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E30D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30D4u;
        // 0x3e30d8: 0x3c026d69  lui         $v0, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30d4) {
            ctx->pc = 0x3E30E4u;
            goto label_3e30e4;
        }
    }
    ctx->pc = 0x3E30DCu;
    // 0x3e30dc: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x3E30DCu;
    {
        const bool branch_taken_0x3e30dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E30E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30DCu;
        // 0x3e30e0: 0xac890038  sw          $t1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30dc) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E30E4u;
label_3e30e4:
    // 0x3e30e4: 0x34426e70  ori         $v0, $v0, 0x6E70
    ctx->pc = 0x3e30e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28272);
    // 0x3e30e8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E30E8u;
    {
        const bool branch_taken_0x3e30e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E30ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30E8u;
        // 0x3e30ec: 0x3c026d6e  lui         $v0, 0x6D6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28014 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30e8) {
            ctx->pc = 0x3E30F8u;
            goto label_3e30f8;
        }
    }
    ctx->pc = 0x3E30F0u;
    // 0x3e30f0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x3E30F0u;
    {
        const bool branch_taken_0x3e30f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30F0u;
        // 0x3e30f4: 0xac89011c  sw          $t1, 0x11C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30f0) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E30F8u;
label_3e30f8:
    // 0x3e30f8: 0x3442676c  ori         $v0, $v0, 0x676C
    ctx->pc = 0x3e30f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26476);
    // 0x3e30fc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E30FCu;
    {
        const bool branch_taken_0x3e30fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E30FCu;
        // 0x3e3100: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e30fc) {
            ctx->pc = 0x3E310Cu;
            goto label_3e310c;
        }
    }
    ctx->pc = 0x3E3104u;
    // 0x3e3104: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x3E3104u;
    {
        const bool branch_taken_0x3e3104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3104u;
        // 0x3e3108: 0xa08901a9  sb          $t1, 0x1A9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 425), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3104) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E310Cu;
label_3e310c:
    // 0x3e310c: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x3e310cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
    // 0x3e3110: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3110u;
    {
        const bool branch_taken_0x3e3110 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3110u;
        // 0x3e3114: 0x3c026d77  lui         $v0, 0x6D77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28023 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3110) {
            ctx->pc = 0x3E3120u;
            goto label_3e3120;
        }
    }
    ctx->pc = 0x3E3118u;
    // 0x3e3118: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x3E3118u;
    {
        const bool branch_taken_0x3e3118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3118u;
        // 0x3e311c: 0xac890120  sw          $t1, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3118) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3120u;
label_3e3120:
    // 0x3e3120: 0x34426964  ori         $v0, $v0, 0x6964
    ctx->pc = 0x3e3120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26980);
    // 0x3e3124: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3124u;
    {
        const bool branch_taken_0x3e3124 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3124u;
        // 0x3e3128: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3124) {
            ctx->pc = 0x3E3134u;
            goto label_3e3134;
        }
    }
    ctx->pc = 0x3E312Cu;
    // 0x3e312c: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x3E312Cu;
    {
        const bool branch_taken_0x3e312c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E312Cu;
        // 0x3e3130: 0xac890124  sw          $t1, 0x124($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 292), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e312c) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3134u;
label_3e3134:
    // 0x3e3134: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3e3134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3e3138: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3138u;
    {
        const bool branch_taken_0x3e3138 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3138u;
        // 0x3e313c: 0x3c027263  lui         $v0, 0x7263 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29283 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3138) {
            ctx->pc = 0x3E3148u;
            goto label_3e3148;
        }
    }
    ctx->pc = 0x3E3140u;
    // 0x3e3140: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x3E3140u;
    {
        const bool branch_taken_0x3e3140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3140u;
        // 0x3e3144: 0xa08901ad  sb          $t1, 0x1AD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 429), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3140) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3148u;
label_3e3148:
    // 0x3e3148: 0x3442626b  ori         $v0, $v0, 0x626B
    ctx->pc = 0x3e3148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25195);
    // 0x3e314c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E314Cu;
    {
        const bool branch_taken_0x3e314c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E314Cu;
        // 0x3e3150: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e314c) {
            ctx->pc = 0x3E315Cu;
            goto label_3e315c;
        }
    }
    ctx->pc = 0x3E3154u;
    // 0x3e3154: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x3E3154u;
    {
        const bool branch_taken_0x3e3154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3154u;
        // 0x3e3158: 0xa08901af  sb          $t1, 0x1AF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 431), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3154) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E315Cu;
label_3e315c:
    // 0x3e315c: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3e315cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
    // 0x3e3160: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E3160u;
    {
        const bool branch_taken_0x3e3160 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3160u;
        // 0x3e3164: 0x3c027463  lui         $v0, 0x7463 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29795 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3160) {
            ctx->pc = 0x3E3188u;
            goto label_3e3188;
        }
    }
    ctx->pc = 0x3E3168u;
    // 0x3e3168: 0x8c8200a0  lw          $v0, 0xA0($a0)
    ctx->pc = 0x3e3168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x3e316c: 0x1040ff8e  beqz        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x3E316Cu;
    {
        const bool branch_taken_0x3e316c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E316Cu;
        // 0x3e3170: 0xac890114  sw          $t1, 0x114($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 276), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e316c) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3174u;
    // 0x3e3174: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3e3174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3e3178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e317c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x3e317cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3180: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x3E3180u;
    {
        const bool branch_taken_0x3e3180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3180u;
        // 0x3e3184: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3180) {
            ctx->pc = 0x3E3230u;
            goto label_3e3230;
        }
    }
    ctx->pc = 0x3E3188u;
label_3e3188:
    // 0x3e3188: 0x3442746c  ori         $v0, $v0, 0x746C
    ctx->pc = 0x3e3188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29804);
    // 0x3e318c: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E318Cu;
    {
        const bool branch_taken_0x3e318c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E318Cu;
        // 0x3e3190: 0x3c027475  lui         $v0, 0x7475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29813 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e318c) {
            ctx->pc = 0x3E31B8u;
            goto label_3e31b8;
        }
    }
    ctx->pc = 0x3E3194u;
    // 0x3e3194: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x3e3194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3e3198: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E3198u;
    {
        const bool branch_taken_0x3e3198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e3198) {
            ctx->pc = 0x3E319Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3198u;
            // 0x3e319c: 0x3c027475  lui         $v0, 0x7475 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29813 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E31B8u;
            goto label_3e31b8;
        }
    }
    ctx->pc = 0x3E31A0u;
    // 0x3e31a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e31a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e31a4: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x3e31a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e31a8: 0xc0fe754  jal         func_3F9D50
    ctx->pc = 0x3E31A8u;
    SET_GPR_U32(ctx, 31, 0x3E31B0u);
    ctx->pc = 0x3E31ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E31A8u;
    // 0x3e31ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9D50u, 0x3E31A8u, 0x3E31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E31B0u;
label_3e31b0:
    // 0x3e31b0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x3E31B0u;
    {
        const bool branch_taken_0x3e31b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E31B0u;
        // 0x3e31b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e31b0) {
            ctx->pc = 0x3E3278u;
            goto label_3e3278;
        }
    }
    ctx->pc = 0x3E31B8u;
label_3e31b8:
    // 0x3e31b8: 0x34426e6c  ori         $v0, $v0, 0x6E6C
    ctx->pc = 0x3e31b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28268);
    // 0x3e31bc: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E31BCu;
    {
        const bool branch_taken_0x3e31bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e31bc) {
            ctx->pc = 0x3E31C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E31BCu;
            // 0x3e31c0: 0x3c027479  lui         $v0, 0x7479 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29817 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E31E8u;
            goto label_3e31e8;
        }
    }
    ctx->pc = 0x3E31C4u;
    // 0x3e31c4: 0x5230001  bgezl       $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E31C4u;
    {
        const bool branch_taken_0x3e31c4 = (GPR_S32(ctx, 9) >= 0);
        if (branch_taken_0x3e31c4) {
            ctx->pc = 0x3E31C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E31C4u;
            // 0x3e31c8: 0xa08901aa  sb          $t1, 0x1AA($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 426), (uint8_t)GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E31CCu;
            goto label_3e31cc;
        }
    }
    ctx->pc = 0x3E31CCu;
label_3e31cc:
    // 0x3e31cc: 0x5cc00001  bgtzl       $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E31CCu;
    {
        const bool branch_taken_0x3e31cc = (GPR_S32(ctx, 6) > 0);
        if (branch_taken_0x3e31cc) {
            ctx->pc = 0x3E31D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E31CCu;
            // 0x3e31d0: 0xac860068  sw          $a2, 0x68($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E31D4u;
            goto label_3e31d4;
        }
    }
    ctx->pc = 0x3E31D4u;
label_3e31d4:
    // 0x3e31d4: 0x1100ff74  beqz        $t0, . + 4 + (-0x8C << 2)
    ctx->pc = 0x3E31D4u;
    {
        const bool branch_taken_0x3e31d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E31D4u;
        // 0x3e31d8: 0x24840048  addiu       $a0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e31d4) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E31DCu;
    // 0x3e31dc: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x3e31dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e31e0: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x3E31E0u;
    {
        const bool branch_taken_0x3e31e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E31E0u;
        // 0x3e31e4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e31e0) {
            ctx->pc = 0x3E3048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e3048;
        }
    }
    ctx->pc = 0x3E31E8u;
label_3e31e8:
    // 0x3e31e8: 0x34427065  ori         $v0, $v0, 0x7065
    ctx->pc = 0x3e31e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28773);
    // 0x3e31ec: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E31ECu;
    {
        const bool branch_taken_0x3e31ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E31ECu;
        // 0x3e31f0: 0x3c027570  lui         $v0, 0x7570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30064 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e31ec) {
            ctx->pc = 0x3E31FCu;
            goto label_3e31fc;
        }
    }
    ctx->pc = 0x3E31F4u;
    // 0x3e31f4: 0x1000ff6c  b           . + 4 + (-0x94 << 2)
    ctx->pc = 0x3E31F4u;
    {
        const bool branch_taken_0x3e31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E31F4u;
        // 0x3e31f8: 0xa4890010  sh          $t1, 0x10($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e31f4) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E31FCu;
label_3e31fc:
    // 0x3e31fc: 0x34426e70  ori         $v0, $v0, 0x6E70
    ctx->pc = 0x3e31fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28272);
    // 0x3e3200: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3200u;
    {
        const bool branch_taken_0x3e3200 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3200u;
        // 0x3e3204: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3200) {
            ctx->pc = 0x3E3210u;
            goto label_3e3210;
        }
    }
    ctx->pc = 0x3E3208u;
    // 0x3e3208: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x3E3208u;
    {
        const bool branch_taken_0x3e3208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3208u;
        // 0x3e320c: 0xa08901ab  sb          $t1, 0x1AB($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 427), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3208) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3210u;
label_3e3210:
    // 0x3e3210: 0x34426970  ori         $v0, $v0, 0x6970
    ctx->pc = 0x3e3210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26992);
    // 0x3e3214: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E3214u;
    {
        const bool branch_taken_0x3e3214 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3214u;
        // 0x3e3218: 0x3c027673  lui         $v0, 0x7673 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30323 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3214) {
            ctx->pc = 0x3E3240u;
            goto label_3e3240;
        }
    }
    ctx->pc = 0x3E321Cu;
    // 0x3e321c: 0x8c8200a0  lw          $v0, 0xA0($a0)
    ctx->pc = 0x3e321cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x3e3220: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E3220u;
    {
        const bool branch_taken_0x3e3220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e3220) {
            ctx->pc = 0x3E3224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3220u;
            // 0x3e3224: 0x3c027673  lui         $v0, 0x7673 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30323 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3240u;
            goto label_3e3240;
        }
    }
    ctx->pc = 0x3E3228u;
    // 0x3e3228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e322c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x3e322cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3e3230:
    // 0x3e3230: 0xc0ff07c  jal         func_3FC1F0
    ctx->pc = 0x3E3230u;
    SET_GPR_U32(ctx, 31, 0x3E3238u);
    ctx->pc = 0x3FC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC1F0u, 0x3E3230u, 0x3E3238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3238u;
label_3e3238:
    // 0x3e3238: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3E3238u;
    {
        const bool branch_taken_0x3e3238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3238u;
        // 0x3e323c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3238) {
            ctx->pc = 0x3E3274u;
            goto label_3e3274;
        }
    }
    ctx->pc = 0x3E3240u;
label_3e3240:
    // 0x3e3240: 0x34426574  ori         $v0, $v0, 0x6574
    ctx->pc = 0x3e3240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25972);
    // 0x3e3244: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E3244u;
    {
        const bool branch_taken_0x3e3244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3244u;
        // 0x3e3248: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3244) {
            ctx->pc = 0x3E3274u;
            goto label_3e3274;
        }
    }
    ctx->pc = 0x3E324Cu;
    // 0x3e324c: 0x312200ff  andi        $v0, $t1, 0xFF
    ctx->pc = 0x3e324cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x3e3250: 0x1440ff55  bnez        $v0, . + 4 + (-0xAB << 2)
    ctx->pc = 0x3E3250u;
    {
        const bool branch_taken_0x3e3250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3250u;
        // 0x3e3254: 0xa08901ac  sb          $t1, 0x1AC($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 428), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3250) {
            ctx->pc = 0x3E2FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2fa8;
        }
    }
    ctx->pc = 0x3E3258u;
    // 0x3e3258: 0x3c057479  lui         $a1, 0x7479
    ctx->pc = 0x3e3258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29817 << 16));
    // 0x3e325c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e325cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3260: 0x34a57065  ori         $a1, $a1, 0x7065
    ctx->pc = 0x3e3260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28773);
    // 0x3e3264: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3268: 0xc0f8be2  jal         func_3E2F88
    ctx->pc = 0x3E3268u;
    SET_GPR_U32(ctx, 31, 0x3E3270u);
    ctx->pc = 0x3E326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3268u;
    // 0x3e326c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    goto label_3e2f88;
    ctx->pc = 0x3E3270u;
label_3e3270:
    // 0x3e3270: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e3270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e3274:
    // 0x3e3274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e3274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e3278:
    // 0x3e3278: 0x3e00008  jr          $ra
    ctx->pc = 0x3E3278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3278u;
        // 0x3e327c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E3278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E3280u;
}
