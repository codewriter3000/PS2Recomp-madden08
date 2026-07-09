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

// Function: FUN_001d2f98
// Address: 0x1d2f98 - 0x1d30d0
void FUN_001d2f98_0x1d2f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d2f98_0x1d2f98");
#endif

    switch (ctx->pc) {
        case 0x1d2ffcu: goto label_1d2ffc;
        case 0x1d303cu: goto label_1d303c;
        case 0x1d3084u: goto label_1d3084;
        case 0x1d309cu: goto label_1d309c;
        default: break;
    }

    ctx->pc = 0x1d2f98u;

    // 0x1d2f98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d2f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d2f9c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1d2fa0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1d2fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1d2fa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2fa8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d2fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d2fac: 0x49100  sll         $s2, $a0, 4
    ctx->pc = 0x1d2facu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d2fb0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1d2fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1d2fb4: 0x24733b18  addiu       $s3, $v1, 0x3B18
    ctx->pc = 0x1d2fb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 15128));
    // 0x1d2fb8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1d2fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1d2fbc: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x1d2fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d2fc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d2fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d2fc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d2fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2fc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d2fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d2fcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2fd0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1d2fd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2fd4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d2fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d2fd8: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x1d2fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1d2fdc: 0x24a56750  addiu       $a1, $a1, 0x6750
    ctx->pc = 0x1d2fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26448));
    // 0x1d2fe0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d2fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d2fe4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d2fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d2fe8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d2fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d2fec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d2fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ff0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d2ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d2ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2FF4u;
    SET_GPR_U32(ctx, 31, 0x1D2FFCu);
    ctx->pc = 0x1D2FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FF4u;
    // 0x1d2ff8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2FF4u, 0x1D2FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FFCu;
label_1d2ffc:
    // 0x1d2ffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3000: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D3000u;
    {
        const bool branch_taken_0x1d3000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3000u;
        // 0x1d3004: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3000) {
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D3008u;
    // 0x1d3008: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1d3008u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d300c: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1d300cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d3010: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x1d3010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d3014: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d3018: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x1d3018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1d301c: 0x24a56790  addiu       $a1, $a1, 0x6790
    ctx->pc = 0x1d301cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26512));
    // 0x1d3020: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x1d3020u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x1d3024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3028: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1d3028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1d302c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d302cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3030: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x1d3030u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d3034: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D3034u;
    SET_GPR_U32(ctx, 31, 0x1D303Cu);
    ctx->pc = 0x1D3038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3034u;
    // 0x1d3038: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3034u, 0x1D303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D303Cu;
label_1d303c:
    // 0x1d303c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d303cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3040:
    // 0x1d3040: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3040u;
    {
        const bool branch_taken_0x1d3040 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3040u;
        // 0x1d3044: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3040) {
            ctx->pc = 0x1D3064u;
            goto label_1d3064;
        }
    }
    ctx->pc = 0x1D3048u;
    // 0x1d3048: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d3048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d304c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D304Cu;
    {
        const bool branch_taken_0x1d304c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D304Cu;
        // 0x1d3050: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d304c) {
            ctx->pc = 0x1D3064u;
            goto label_1d3064;
        }
    }
    ctx->pc = 0x1D3054u;
    // 0x1d3054: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3054u;
    {
        const bool branch_taken_0x1d3054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3054u;
        // 0x1d3058: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3054) {
            ctx->pc = 0x1D3064u;
            goto label_1d3064;
        }
    }
    ctx->pc = 0x1D305Cu;
    // 0x1d305c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D305Cu;
    {
        const bool branch_taken_0x1d305c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D305Cu;
        // 0x1d3060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d305c) {
            ctx->pc = 0x1D306Cu;
            goto label_1d306c;
        }
    }
    ctx->pc = 0x1D3064u;
label_1d3064:
    // 0x1d3064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d306c:
    // 0x1d306c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D306Cu;
    {
        const bool branch_taken_0x1d306c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D306Cu;
        // 0x1d3070: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d306c) {
            ctx->pc = 0x1D308Cu;
            goto label_1d308c;
        }
    }
    ctx->pc = 0x1D3074u;
    // 0x1d3074: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3074u;
    {
        const bool branch_taken_0x1d3074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3074u;
        // 0x1d3078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3074) {
            ctx->pc = 0x1D309Cu;
            goto label_1d309c;
        }
    }
    ctx->pc = 0x1D307Cu;
    // 0x1d307c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D307Cu;
    SET_GPR_U32(ctx, 31, 0x1D3084u);
    ctx->pc = 0x1D3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D307Cu;
    // 0x1d3080: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D307Cu, 0x1D3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3084u;
label_1d3084:
    // 0x1d3084: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3084u;
    {
        const bool branch_taken_0x1d3084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3084u;
        // 0x1d3088: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3084) {
            ctx->pc = 0x1D309Cu;
            goto label_1d309c;
        }
    }
    ctx->pc = 0x1D308Cu;
label_1d308c:
    // 0x1d308c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D308Cu;
    {
        const bool branch_taken_0x1d308c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d308c) {
            ctx->pc = 0x1D309Cu;
            goto label_1d309c;
        }
    }
    ctx->pc = 0x1D3094u;
    // 0x1d3094: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D3094u;
    SET_GPR_U32(ctx, 31, 0x1D309Cu);
    ctx->pc = 0x1D3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3094u;
    // 0x1d3098: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D3094u, 0x1D309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D309Cu;
label_1d309c:
    // 0x1d309c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D309Cu;
    {
        const bool branch_taken_0x1d309c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d309c) {
            ctx->pc = 0x1D30A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D309Cu;
            // 0x1d30a0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D30ACu;
            goto label_1d30ac;
        }
    }
    ctx->pc = 0x1D30A4u;
    // 0x1d30a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1d30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d30a8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d30a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1d30ac:
    // 0x1d30ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d30acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1d30b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d30b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1d30b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d30b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1d30b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d30bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d30bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d30c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d30c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d30c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d30c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d30c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D30C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D30C8u;
        // 0x1d30cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D30C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D30D0u;
}
