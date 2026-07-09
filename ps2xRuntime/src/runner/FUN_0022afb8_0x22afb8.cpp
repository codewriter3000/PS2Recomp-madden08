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

// Function: FUN_0022afb8
// Address: 0x22afb8 - 0x22b090
void FUN_0022afb8_0x22afb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022afb8_0x22afb8");
#endif

    switch (ctx->pc) {
        case 0x22b004u: goto label_22b004;
        case 0x22b048u: goto label_22b048;
        case 0x22b078u: goto label_22b078;
        default: break;
    }

    ctx->pc = 0x22afb8u;

    // 0x22afb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22afb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22afbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22afc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x22afc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x22afc4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x22afc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x22afc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22afc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22afcc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x22afccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22afd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22afd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22afd4: 0x9383da29  lbu         $v1, -0x25D7($gp)
    ctx->pc = 0x22afd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957609)));
    // 0x22afd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22afd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22afdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22afdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22afe0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x22AFE0u;
    {
        const bool branch_taken_0x22afe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFE0u;
        // 0x22afe4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22afe0) {
            ctx->pc = 0x22B00Cu;
            goto label_22b00c;
        }
    }
    ctx->pc = 0x22AFE8u;
    // 0x22afe8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x22afe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x22afec: 0x8c842e68  lw          $a0, 0x2E68($a0)
    ctx->pc = 0x22afecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E68u));
    // 0x22aff0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22aff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aff4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22aff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22aff8: 0x8ca52e6c  lw          $a1, 0x2E6C($a1)
    ctx->pc = 0x22aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912E6Cu));
    // 0x22affc: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22AFFCu;
    SET_GPR_U32(ctx, 31, 0x22B004u);
    ctx->pc = 0x22B000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AFFCu;
    // 0x22b000: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22AFFCu, 0x22B004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B004u;
label_22b004:
    // 0x22b004: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22B004u;
    {
        const bool branch_taken_0x22b004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B004u;
        // 0x22b008: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b004) {
            ctx->pc = 0x22B028u;
            goto label_22b028;
        }
    }
    ctx->pc = 0x22B00Cu;
label_22b00c:
    // 0x22b00c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22b010: 0x8c422e70  lw          $v0, 0x2E70($v0)
    ctx->pc = 0x22b010u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E70u));
    // 0x22b014: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x22b014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x22b018: 0x8c632e74  lw          $v1, 0x2E74($v1)
    ctx->pc = 0x22b018u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E74u));
    // 0x22b01c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22b01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22b020: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x22b020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x22b024: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_22b028:
    // 0x22b028: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x22b028u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22b02c: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x22b02cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b030: 0x24a56828  addiu       $a1, $a1, 0x6828
    ctx->pc = 0x22b030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26664));
    // 0x22b034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b038: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x22b038u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22b03c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x22b03cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x22b040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B040u;
    SET_GPR_U32(ctx, 31, 0x22B048u);
    ctx->pc = 0x22B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B040u;
    // 0x22b044: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B040u, 0x22B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B048u;
label_22b048:
    // 0x22b048: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B048u;
    {
        const bool branch_taken_0x22b048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B048u;
        // 0x22b04c: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b048) {
            ctx->pc = 0x22B058u;
            goto label_22b058;
        }
    }
    ctx->pc = 0x22B050u;
    // 0x22b050: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22B050u;
    {
        const bool branch_taken_0x22b050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B050u;
        // 0x22b054: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b050) {
            ctx->pc = 0x22B060u;
            goto label_22b060;
        }
    }
    ctx->pc = 0x22B058u;
label_22b058:
    // 0x22b058: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x22b058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x22b05c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x22b05cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_22b060:
    // 0x22b060: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b064: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22b064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b068: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22b068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b06c: 0x24a567f0  addiu       $a1, $a1, 0x67F0
    ctx->pc = 0x22b06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26608));
    // 0x22b070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B070u;
    SET_GPR_U32(ctx, 31, 0x22B078u);
    ctx->pc = 0x22B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B070u;
    // 0x22b074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B070u, 0x22B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B078u;
label_22b078:
    // 0x22b078: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x22b078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22b07c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x22b07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22b080: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x22b080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22b084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b088: 0x3e00008  jr          $ra
    ctx->pc = 0x22B088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B088u;
        // 0x22b08c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B090u;
}
