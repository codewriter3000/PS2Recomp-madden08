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

// Function: FUN_003edba0
// Address: 0x3edba0 - 0x3edcbc
void FUN_003edba0_0x3edba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003edba0_0x3edba0");
#endif

    switch (ctx->pc) {
        case 0x3edbc8u: goto label_3edbc8;
        case 0x3edc10u: goto label_3edc10;
        case 0x3edc20u: goto label_3edc20;
        case 0x3edc38u: goto label_3edc38;
        case 0x3edc48u: goto label_3edc48;
        case 0x3edc5cu: goto label_3edc5c;
        case 0x3edc80u: goto label_3edc80;
        default: break;
    }

    ctx->pc = 0x3edba0u;

    // 0x3edba0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3edba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3edba4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3edba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3edba8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3edba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3edbac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3edbacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edbb0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3edbb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edbb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3edbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3edbb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3edbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3edbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3edbc0: 0xc0fb558  jal         func_3ED560
    ctx->pc = 0x3EDBC0u;
    SET_GPR_U32(ctx, 31, 0x3EDBC8u);
    ctx->pc = 0x3EDBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDBC0u;
    // 0x3edbc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3EDBC0u, 0x3EDBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDBC8u;
label_3edbc8:
    // 0x3edbc8: 0x3c02636f  lui         $v0, 0x636F
    ctx->pc = 0x3edbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
    // 0x3edbcc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x3edbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3edbd0: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3edbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
    // 0x3edbd4: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3EDBD4u;
    {
        const bool branch_taken_0x3edbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBD4u;
        // 0x3edbd8: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edbd4) {
            ctx->pc = 0x3EDC64u;
            goto label_3edc64;
        }
    }
    ctx->pc = 0x3EDBDCu;
    // 0x3edbdc: 0x92430a6d  lbu         $v1, 0xA6D($s2)
    ctx->pc = 0x3edbdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2669)));
    // 0x3edbe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3edbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3edbe4: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3EDBE4u;
    {
        const bool branch_taken_0x3edbe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBE4u;
        // 0x3edbe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edbe4) {
            ctx->pc = 0x3EDC50u;
            goto label_3edc50;
        }
    }
    ctx->pc = 0x3EDBECu;
    // 0x3edbec: 0x2650064c  addiu       $s0, $s2, 0x64C
    ctx->pc = 0x3edbecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3edbf0: 0x26510104  addiu       $s1, $s2, 0x104
    ctx->pc = 0x3edbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x3edbf4: 0xa240064c  sb          $zero, 0x64C($s2)
    ctx->pc = 0x3edbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1612), (uint8_t)GPR_U32(ctx, 0));
    // 0x3edbf8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3edbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3edbfc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3edbfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc00: 0x24c61728  addiu       $a2, $a2, 0x1728
    ctx->pc = 0x3edc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5928));
    // 0x3edc04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3edc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc08: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EDC08u;
    SET_GPR_U32(ctx, 31, 0x3EDC10u);
    ctx->pc = 0x3EDC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC08u;
    // 0x3edc0c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDC08u, 0x3EDC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC10u;
label_3edc10:
    // 0x3edc10: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3edc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3edc14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3edc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc18: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EDC18u;
    SET_GPR_U32(ctx, 31, 0x3EDC20u);
    ctx->pc = 0x3EDC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC18u;
    // 0x3edc1c: 0x26440594  addiu       $a0, $s2, 0x594 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EDC18u, 0x3EDC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC20u;
label_3edc20:
    // 0x3edc20: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3edc20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3edc24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3edc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc28: 0x24c61758  addiu       $a2, $a2, 0x1758
    ctx->pc = 0x3edc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5976));
    // 0x3edc2c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3edc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3edc30: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EDC30u;
    SET_GPR_U32(ctx, 31, 0x3EDC38u);
    ctx->pc = 0x3EDC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC30u;
    // 0x3edc34: 0x26470124  addiu       $a3, $s2, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDC30u, 0x3EDC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC38u;
label_3edc38:
    // 0x3edc38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3edc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc40: 0xc0fb59e  jal         func_3ED678
    ctx->pc = 0x3EDC40u;
    SET_GPR_U32(ctx, 31, 0x3EDC48u);
    ctx->pc = 0x3EDC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC40u;
    // 0x3edc44: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EDC40u, 0x3EDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC48u;
label_3edc48:
    // 0x3edc48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3EDC48u;
    {
        const bool branch_taken_0x3edc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC48u;
        // 0x3edc4c: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edc48) {
            ctx->pc = 0x3EDC64u;
            goto label_3edc64;
        }
    }
    ctx->pc = 0x3EDC50u;
label_3edc50:
    // 0x3edc50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3edc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3edc54: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EDC54u;
    SET_GPR_U32(ctx, 31, 0x3EDC5Cu);
    ctx->pc = 0x3EDC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC54u;
    // 0x3edc58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EDC54u, 0x3EDC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC5Cu;
label_3edc5c:
    // 0x3edc5c: 0xae400068  sw          $zero, 0x68($s2)
    ctx->pc = 0x3edc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 0));
    // 0x3edc60: 0x3c026469  lui         $v0, 0x6469
    ctx->pc = 0x3edc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
label_3edc64:
    // 0x3edc64: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x3edc64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3edc68: 0x34427363  ori         $v0, $v0, 0x7363
    ctx->pc = 0x3edc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29539);
    // 0x3edc6c: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EDC6Cu;
    {
        const bool branch_taken_0x3edc6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3edc6c) {
            ctx->pc = 0x3EDC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDC6Cu;
            // 0x3edc70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDCA4u;
            goto label_3edca4;
        }
    }
    ctx->pc = 0x3EDC74u;
    // 0x3edc74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3edc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edc78: 0xc0fb4c8  jal         func_3ED320
    ctx->pc = 0x3EDC78u;
    SET_GPR_U32(ctx, 31, 0x3EDC80u);
    ctx->pc = 0x3EDC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC78u;
    // 0x3edc7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3EDC78u, 0x3EDC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC80u;
label_3edc80:
    // 0x3edc80: 0x3c02646f  lui         $v0, 0x646F
    ctx->pc = 0x3edc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25711 << 16));
    // 0x3edc84: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x3edc84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3edc88: 0x3442776e  ori         $v0, $v0, 0x776E
    ctx->pc = 0x3edc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30574);
    // 0x3edc8c: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EDC8Cu;
    {
        const bool branch_taken_0x3edc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC8Cu;
        // 0x3edc90: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edc8c) {
            ctx->pc = 0x3EDCA0u;
            goto label_3edca0;
        }
    }
    ctx->pc = 0x3EDC94u;
    // 0x3edc94: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3edc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
    // 0x3edc98: 0x54a20001  bnel        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EDC98u;
    {
        const bool branch_taken_0x3edc98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3edc98) {
            ctx->pc = 0x3EDC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDC98u;
            // 0x3edc9c: 0xae500190  sw          $s0, 0x190($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 400), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDCA0u;
            goto label_3edca0;
        }
    }
    ctx->pc = 0x3EDCA0u;
label_3edca0:
    // 0x3edca0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3edca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3edca4:
    // 0x3edca4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3edca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3edca8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3edca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3edcac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3edcacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3edcb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3edcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3edcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EDCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCB4u;
        // 0x3edcb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDCBCu;
}
