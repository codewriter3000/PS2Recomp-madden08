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

// Function: FUN_004e9f98
// Address: 0x4e9f98 - 0x4ea0d4
void FUN_004e9f98_0x4e9f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9f98_0x4e9f98");
#endif

    switch (ctx->pc) {
        case 0x4e9fc4u: goto label_4e9fc4;
        case 0x4e9fe8u: goto label_4e9fe8;
        case 0x4ea008u: goto label_4ea008;
        case 0x4ea028u: goto label_4ea028;
        case 0x4ea048u: goto label_4ea048;
        case 0x4ea068u: goto label_4ea068;
        case 0x4ea088u: goto label_4ea088;
        case 0x4ea098u: goto label_4ea098;
        case 0x4ea0acu: goto label_4ea0ac;
        case 0x4ea0b8u: goto label_4ea0b8;
        default: break;
    }

    ctx->pc = 0x4e9f98u;

    // 0x4e9f98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e9f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e9f9c: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x4e9f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4e9fa0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4e9fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4e9fa4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4e9fa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9fa8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4e9fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4e9fac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e9facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fb0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4e9fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4e9fb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fb8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4e9fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4e9fbc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9FBCu;
    SET_GPR_U32(ctx, 31, 0x4E9FC4u);
    ctx->pc = 0x4E9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9FBCu;
    // 0x4e9fc0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9FBCu, 0x4E9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9FC4u;
label_4e9fc4:
    // 0x4e9fc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4e9fc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fc8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4e9fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9fcc: 0x1642003b  bne         $s2, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4E9FCCu;
    {
        const bool branch_taken_0x4e9fcc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9FCCu;
        // 0x4e9fd0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9fcc) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4E9FD4u;
    // 0x4e9fd4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fdc: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x4e9fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x4e9fe0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9FE0u;
    SET_GPR_U32(ctx, 31, 0x4E9FE8u);
    ctx->pc = 0x4E9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9FE0u;
    // 0x4e9fe4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9FE0u, 0x4E9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9FE8u;
label_4e9fe8:
    // 0x4e9fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e9fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9fec: 0x56120033  bnel        $s0, $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x4E9FECu;
    {
        const bool branch_taken_0x4e9fec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4e9fec) {
            ctx->pc = 0x4E9FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9FECu;
            // 0x4e9ff0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4E9FF4u;
    // 0x4e9ff4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9ffc: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x4e9ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4ea000: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA000u;
    SET_GPR_U32(ctx, 31, 0x4EA008u);
    ctx->pc = 0x4EA004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA000u;
    // 0x4ea004: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA000u, 0x4EA008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA008u;
label_4ea008:
    // 0x4ea008: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ea008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea00c: 0x1650002b  bne         $s2, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4EA00Cu;
    {
        const bool branch_taken_0x4ea00c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4EA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA00Cu;
        // 0x4ea010: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea00c) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA014u;
    // 0x4ea014: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea01c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4ea01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ea020: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA020u;
    SET_GPR_U32(ctx, 31, 0x4EA028u);
    ctx->pc = 0x4EA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA020u;
    // 0x4ea024: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA020u, 0x4EA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA028u;
label_4ea028:
    // 0x4ea028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea02c: 0x56120023  bnel        $s0, $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x4EA02Cu;
    {
        const bool branch_taken_0x4ea02c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ea02c) {
            ctx->pc = 0x4EA030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA02Cu;
            // 0x4ea030: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA034u;
    // 0x4ea034: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea03c: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x4ea03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4ea040: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA040u;
    SET_GPR_U32(ctx, 31, 0x4EA048u);
    ctx->pc = 0x4EA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA040u;
    // 0x4ea044: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA040u, 0x4EA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA048u;
label_4ea048:
    // 0x4ea048: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ea048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea04c: 0x1650001b  bne         $s2, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4EA04Cu;
    {
        const bool branch_taken_0x4ea04c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4EA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA04Cu;
        // 0x4ea050: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea04c) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA054u;
    // 0x4ea054: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea05c: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x4ea05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4ea060: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA060u;
    SET_GPR_U32(ctx, 31, 0x4EA068u);
    ctx->pc = 0x4EA064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA060u;
    // 0x4ea064: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA060u, 0x4EA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA068u;
label_4ea068:
    // 0x4ea068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea06c: 0x56120013  bnel        $s0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x4EA06Cu;
    {
        const bool branch_taken_0x4ea06c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ea06c) {
            ctx->pc = 0x4EA070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA06Cu;
            // 0x4ea070: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA074u;
    // 0x4ea074: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ea074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ea078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea07c: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4ea07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4ea080: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EA080u;
    SET_GPR_U32(ctx, 31, 0x4EA088u);
    ctx->pc = 0x4EA084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA080u;
    // 0x4ea084: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EA080u, 0x4EA088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA088u;
label_4ea088:
    // 0x4ea088: 0x1450000c  bne         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4EA088u;
    {
        const bool branch_taken_0x4ea088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4EA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA088u;
        // 0x4ea08c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea088) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA090u;
    // 0x4ea090: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4EA090u;
    SET_GPR_U32(ctx, 31, 0x4EA098u);
    ctx->pc = 0x4EA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA090u;
    // 0x4ea094: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4EA090u, 0x4EA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA098u;
label_4ea098:
    // 0x4ea098: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EA098u;
    {
        const bool branch_taken_0x4ea098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA098u;
        // 0x4ea09c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea098) {
            ctx->pc = 0x4EA0BCu;
            goto label_4ea0bc;
        }
    }
    ctx->pc = 0x4EA0A0u;
    // 0x4ea0a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea0a4: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4EA0A4u;
    SET_GPR_U32(ctx, 31, 0x4EA0ACu);
    ctx->pc = 0x4EA0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA0A4u;
    // 0x4ea0a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4EA0A4u, 0x4EA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA0ACu;
label_4ea0ac:
    // 0x4ea0ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea0b0: 0xc15211a  jal         func_548468
    ctx->pc = 0x4EA0B0u;
    SET_GPR_U32(ctx, 31, 0x4EA0B8u);
    ctx->pc = 0x4EA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA0B0u;
    // 0x4ea0b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x4EA0B0u, 0x4EA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA0B8u;
label_4ea0b8:
    // 0x4ea0b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4ea0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4ea0bc:
    // 0x4ea0bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea0c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4ea0c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ea0c4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4ea0c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ea0c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4ea0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ea0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA0CCu;
        // 0x4ea0d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA0D4u;
}
