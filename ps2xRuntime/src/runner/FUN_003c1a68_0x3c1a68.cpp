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

// Function: FUN_003c1a68
// Address: 0x3c1a68 - 0x3c1b14
void FUN_003c1a68_0x3c1a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1a68_0x3c1a68");
#endif

    switch (ctx->pc) {
        case 0x3c1a68u: goto label_3c1a68;
        case 0x3c1a6cu: goto label_3c1a6c;
        case 0x3c1a70u: goto label_3c1a70;
        case 0x3c1a74u: goto label_3c1a74;
        case 0x3c1a78u: goto label_3c1a78;
        case 0x3c1a7cu: goto label_3c1a7c;
        case 0x3c1a80u: goto label_3c1a80;
        case 0x3c1a84u: goto label_3c1a84;
        case 0x3c1a88u: goto label_3c1a88;
        case 0x3c1a8cu: goto label_3c1a8c;
        case 0x3c1a90u: goto label_3c1a90;
        case 0x3c1a94u: goto label_3c1a94;
        case 0x3c1a98u: goto label_3c1a98;
        case 0x3c1a9cu: goto label_3c1a9c;
        case 0x3c1aa0u: goto label_3c1aa0;
        case 0x3c1aa4u: goto label_3c1aa4;
        case 0x3c1aa8u: goto label_3c1aa8;
        case 0x3c1aacu: goto label_3c1aac;
        case 0x3c1ab0u: goto label_3c1ab0;
        case 0x3c1ab4u: goto label_3c1ab4;
        case 0x3c1ab8u: goto label_3c1ab8;
        case 0x3c1abcu: goto label_3c1abc;
        case 0x3c1ac0u: goto label_3c1ac0;
        case 0x3c1ac4u: goto label_3c1ac4;
        case 0x3c1ac8u: goto label_3c1ac8;
        case 0x3c1accu: goto label_3c1acc;
        case 0x3c1ad0u: goto label_3c1ad0;
        case 0x3c1ad4u: goto label_3c1ad4;
        case 0x3c1ad8u: goto label_3c1ad8;
        case 0x3c1adcu: goto label_3c1adc;
        case 0x3c1ae0u: goto label_3c1ae0;
        case 0x3c1ae4u: goto label_3c1ae4;
        case 0x3c1ae8u: goto label_3c1ae8;
        case 0x3c1aecu: goto label_3c1aec;
        case 0x3c1af0u: goto label_3c1af0;
        case 0x3c1af4u: goto label_3c1af4;
        case 0x3c1af8u: goto label_3c1af8;
        case 0x3c1afcu: goto label_3c1afc;
        case 0x3c1b00u: goto label_3c1b00;
        case 0x3c1b04u: goto label_3c1b04;
        case 0x3c1b08u: goto label_3c1b08;
        case 0x3c1b0cu: goto label_3c1b0c;
        case 0x3c1b10u: goto label_3c1b10;
        default: break;
    }

    ctx->pc = 0x3c1a68u;

label_3c1a68:
    // 0x3c1a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c1a6c:
    // 0x3c1a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1a70:
    // 0x3c1a70: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3c1a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1a74:
    // 0x3c1a74: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_3c1a78:
    if (ctx->pc == 0x3C1A78u) {
        ctx->pc = 0x3C1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A74u;
        // 0x3c1a78: 0x28c20009  slti        $v0, $a2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A7Cu;
        goto label_3c1a7c;
    }
    ctx->pc = 0x3C1A74u;
    {
        const bool branch_taken_0x3c1a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A74u;
        // 0x3c1a78: 0x28c20009  slti        $v0, $a2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a74) {
            ctx->pc = 0x3C1B08u;
            goto label_3c1b08;
        }
    }
    ctx->pc = 0x3C1A7Cu;
label_3c1a7c:
    // 0x3c1a7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c1a80:
    if (ctx->pc == 0x3C1A80u) {
        ctx->pc = 0x3C1A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A7Cu;
        // 0x3c1a80: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A84u;
        goto label_3c1a84;
    }
    ctx->pc = 0x3C1A7Cu;
    {
        const bool branch_taken_0x3c1a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A7Cu;
        // 0x3c1a80: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a7c) {
            ctx->pc = 0x3C1A94u;
            goto label_3c1a94;
        }
    }
    ctx->pc = 0x3C1A84u;
label_3c1a84:
    // 0x3c1a84: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_3c1a88:
    if (ctx->pc == 0x3C1A88u) {
        ctx->pc = 0x3C1A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A84u;
        // 0x3c1a88: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A8Cu;
        goto label_3c1a8c;
    }
    ctx->pc = 0x3C1A84u;
    {
        const bool branch_taken_0x3c1a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c1a84) {
            ctx->pc = 0x3C1A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1A84u;
            // 0x3c1a88: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1AECu;
            goto label_3c1aec;
        }
    }
    ctx->pc = 0x3C1A8Cu;
label_3c1a8c:
    // 0x3c1a8c: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c1a90:
    if (ctx->pc == 0x3C1A90u) {
        ctx->pc = 0x3C1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A8Cu;
        // 0x3c1a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A94u;
        goto label_3c1a94;
    }
    ctx->pc = 0x3C1A8Cu;
    {
        const bool branch_taken_0x3c1a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A8Cu;
        // 0x3c1a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a8c) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1A94u;
label_3c1a94:
    // 0x3c1a94: 0x28c20066  slti        $v0, $a2, 0x66
    ctx->pc = 0x3c1a94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)102) ? 1 : 0);
label_3c1a98:
    // 0x3c1a98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c1a9c:
    if (ctx->pc == 0x3C1A9Cu) {
        ctx->pc = 0x3C1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A98u;
        // 0x3c1a9c: 0x28c20064  slti        $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AA0u;
        goto label_3c1aa0;
    }
    ctx->pc = 0x3C1A98u;
    {
        const bool branch_taken_0x3c1a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A98u;
        // 0x3c1a9c: 0x28c20064  slti        $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a98) {
            ctx->pc = 0x3C1AB8u;
            goto label_3c1ab8;
        }
    }
    ctx->pc = 0x3C1AA0u;
label_3c1aa0:
    // 0x3c1aa0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3c1aa4:
    if (ctx->pc == 0x3C1AA4u) {
        ctx->pc = 0x3C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA0u;
        // 0x3c1aa4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AA8u;
        goto label_3c1aa8;
    }
    ctx->pc = 0x3C1AA0u;
    {
        const bool branch_taken_0x3c1aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA0u;
        // 0x3c1aa4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1aa0) {
            ctx->pc = 0x3C1AECu;
            goto label_3c1aec;
        }
    }
    ctx->pc = 0x3C1AA8u;
label_3c1aa8:
    // 0x3c1aa8: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_3c1aac:
    if (ctx->pc == 0x3C1AACu) {
        ctx->pc = 0x3C1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA8u;
        // 0x3c1aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AB0u;
        goto label_3c1ab0;
    }
    ctx->pc = 0x3C1AA8u;
    {
        const bool branch_taken_0x3c1aa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA8u;
        // 0x3c1aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1aa8) {
            ctx->pc = 0x3C1AD4u;
            goto label_3c1ad4;
        }
    }
    ctx->pc = 0x3C1AB0u;
label_3c1ab0:
    // 0x3c1ab0: 0x10000010  b           . + 4 + (0x10 << 2)
label_3c1ab4:
    if (ctx->pc == 0x3C1AB4u) {
        ctx->pc = 0x3C1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AB0u;
        // 0x3c1ab4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AB8u;
        goto label_3c1ab8;
    }
    ctx->pc = 0x3C1AB0u;
    {
        const bool branch_taken_0x3c1ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AB0u;
        // 0x3c1ab4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ab0) {
            ctx->pc = 0x3C1AF4u;
            goto label_3c1af4;
        }
    }
    ctx->pc = 0x3C1AB8u;
label_3c1ab8:
    // 0x3c1ab8: 0x2402044b  addiu       $v0, $zero, 0x44B
    ctx->pc = 0x3c1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1099));
label_3c1abc:
    // 0x3c1abc: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
label_3c1ac0:
    if (ctx->pc == 0x3C1AC0u) {
        ctx->pc = 0x3C1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ABCu;
        // 0x3c1ac0: 0x2402044c  addiu       $v0, $zero, 0x44C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AC4u;
        goto label_3c1ac4;
    }
    ctx->pc = 0x3C1ABCu;
    {
        const bool branch_taken_0x3c1abc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ABCu;
        // 0x3c1ac0: 0x2402044c  addiu       $v0, $zero, 0x44C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1abc) {
            ctx->pc = 0x3C1ADCu;
            goto label_3c1adc;
        }
    }
    ctx->pc = 0x3C1AC4u;
label_3c1ac4:
    // 0x3c1ac4: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
label_3c1ac8:
    if (ctx->pc == 0x3C1AC8u) {
        ctx->pc = 0x3C1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AC4u;
        // 0x3c1ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1ACCu;
        goto label_3c1acc;
    }
    ctx->pc = 0x3C1AC4u;
    {
        const bool branch_taken_0x3c1ac4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AC4u;
        // 0x3c1ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ac4) {
            ctx->pc = 0x3C1AE4u;
            goto label_3c1ae4;
        }
    }
    ctx->pc = 0x3C1ACCu;
label_3c1acc:
    // 0x3c1acc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3c1ad0:
    if (ctx->pc == 0x3C1AD0u) {
        ctx->pc = 0x3C1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ACCu;
        // 0x3c1ad0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AD4u;
        goto label_3c1ad4;
    }
    ctx->pc = 0x3C1ACCu;
    {
        const bool branch_taken_0x3c1acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ACCu;
        // 0x3c1ad0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1acc) {
            ctx->pc = 0x3C1AF4u;
            goto label_3c1af4;
        }
    }
    ctx->pc = 0x3C1AD4u;
label_3c1ad4:
    // 0x3c1ad4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c1ad8:
    if (ctx->pc == 0x3C1AD8u) {
        ctx->pc = 0x3C1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AD4u;
        // 0x3c1ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1ADCu;
        goto label_3c1adc;
    }
    ctx->pc = 0x3C1AD4u;
    {
        const bool branch_taken_0x3c1ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AD4u;
        // 0x3c1ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ad4) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1ADCu;
label_3c1adc:
    // 0x3c1adc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c1ae0:
    if (ctx->pc == 0x3C1AE0u) {
        ctx->pc = 0x3C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ADCu;
        // 0x3c1ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AE4u;
        goto label_3c1ae4;
    }
    ctx->pc = 0x3C1ADCu;
    {
        const bool branch_taken_0x3c1adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ADCu;
        // 0x3c1ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1adc) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1AE4u;
label_3c1ae4:
    // 0x3c1ae4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c1ae8:
    if (ctx->pc == 0x3C1AE8u) {
        ctx->pc = 0x3C1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AE4u;
        // 0x3c1ae8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AECu;
        goto label_3c1aec;
    }
    ctx->pc = 0x3C1AE4u;
    {
        const bool branch_taken_0x3c1ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AE4u;
        // 0x3c1ae8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ae4) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1AECu;
label_3c1aec:
    // 0x3c1aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1af0:
    // 0x3c1af0: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x3c1af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1af4:
    // 0x3c1af4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1af8:
    // 0x3c1af8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1af8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1afc:
    // 0x3c1afc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1b00:
    // 0x3c1b00: 0x60f809  jalr        $v1
label_3c1b04:
    if (ctx->pc == 0x3C1B04u) {
        ctx->pc = 0x3C1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B00u;
        // 0x3c1b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B08u;
        goto label_3c1b08;
    }
    ctx->pc = 0x3C1B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1B08u);
        ctx->pc = 0x3C1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B00u;
        // 0x3c1b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1B00u, 0x3C1B08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1B08u;
label_3c1b08:
    // 0x3c1b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1b0c:
    // 0x3c1b0c: 0x3e00008  jr          $ra
label_3c1b10:
    if (ctx->pc == 0x3C1B10u) {
        ctx->pc = 0x3C1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B0Cu;
        // 0x3c1b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B14u;
        goto label_fallthrough_0x3c1b0c;
    }
    ctx->pc = 0x3C1B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B0Cu;
        // 0x3c1b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1b0c:
    ctx->pc = 0x3C1B14u;
}
