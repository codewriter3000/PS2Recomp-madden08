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

// Function: FUN_00222be8
// Address: 0x222be8 - 0x222d50
void FUN_00222be8_0x222be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00222be8_0x222be8");
#endif

    switch (ctx->pc) {
        case 0x222c20u: goto label_222c20;
        case 0x222c44u: goto label_222c44;
        case 0x222c68u: goto label_222c68;
        case 0x222c8cu: goto label_222c8c;
        case 0x222cb4u: goto label_222cb4;
        case 0x222ce8u: goto label_222ce8;
        case 0x222cf4u: goto label_222cf4;
        case 0x222d08u: goto label_222d08;
        case 0x222d30u: goto label_222d30;
        default: break;
    }

    ctx->pc = 0x222be8u;

    // 0x222be8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x222be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x222bec: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x222becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x222bf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x222bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x222bf4: 0x34a54950  ori         $a1, $a1, 0x4950
    ctx->pc = 0x222bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    // 0x222bf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x222bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222bfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x222bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x222c00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x222c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x222c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x222c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x222c0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x222c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c10: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x222c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x222c14: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x222c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x222c18: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x222C18u;
    SET_GPR_U32(ctx, 31, 0x222C20u);
    ctx->pc = 0x222C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222C18u;
    // 0x222c1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x222C18u, 0x222C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C20u;
label_222c20:
    // 0x222c20: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x222c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x222c24: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x222C24u;
    {
        const bool branch_taken_0x222c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x222c24) {
            ctx->pc = 0x222C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222C24u;
            // 0x222c28: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222C2Cu;
            goto label_222c2c;
        }
    }
    ctx->pc = 0x222C2Cu;
label_222c2c:
    // 0x222c2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c34: 0x24a52d50  addiu       $a1, $a1, 0x2D50
    ctx->pc = 0x222c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11600));
    // 0x222c38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x222c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222C3Cu;
    SET_GPR_U32(ctx, 31, 0x222C44u);
    ctx->pc = 0x222C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222C3Cu;
    // 0x222c40: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222C3Cu, 0x222C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C44u;
label_222c44:
    // 0x222c44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c48: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x222C48u;
    {
        const bool branch_taken_0x222c48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C48u;
        // 0x222c4c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c48) {
            ctx->pc = 0x222CF4u;
            goto label_222cf4;
        }
    }
    ctx->pc = 0x222C50u;
    // 0x222c50: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222C50u;
    {
        const bool branch_taken_0x222c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C50u;
        // 0x222c54: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c50) {
            ctx->pc = 0x222C6Cu;
            goto label_222c6c;
        }
    }
    ctx->pc = 0x222C58u;
    // 0x222c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c5c: 0x24a53080  addiu       $a1, $a1, 0x3080
    ctx->pc = 0x222c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12416));
    // 0x222c60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222C60u;
    SET_GPR_U32(ctx, 31, 0x222C68u);
    ctx->pc = 0x222C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222C60u;
    // 0x222c64: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222C60u, 0x222C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C68u;
label_222c68:
    // 0x222c68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222c6c:
    // 0x222c6c: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x222C6Cu;
    {
        const bool branch_taken_0x222c6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C6Cu;
        // 0x222c70: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c6c) {
            ctx->pc = 0x222CF4u;
            goto label_222cf4;
        }
    }
    ctx->pc = 0x222C74u;
    // 0x222c74: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222C74u;
    {
        const bool branch_taken_0x222c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C74u;
        // 0x222c78: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c74) {
            ctx->pc = 0x222C90u;
            goto label_222c90;
        }
    }
    ctx->pc = 0x222C7Cu;
    // 0x222c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222c80: 0x24a530a8  addiu       $a1, $a1, 0x30A8
    ctx->pc = 0x222c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12456));
    // 0x222c84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222C84u;
    SET_GPR_U32(ctx, 31, 0x222C8Cu);
    ctx->pc = 0x222C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222C84u;
    // 0x222c88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222C84u, 0x222C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C8Cu;
label_222c8c:
    // 0x222c8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222c90:
    // 0x222c90: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x222C90u;
    {
        const bool branch_taken_0x222c90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C90u;
        // 0x222c94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c90) {
            ctx->pc = 0x222CF4u;
            goto label_222cf4;
        }
    }
    ctx->pc = 0x222C98u;
    // 0x222c98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x222C98u;
    {
        const bool branch_taken_0x222c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C98u;
        // 0x222c9c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c98) {
            ctx->pc = 0x222CC8u;
            goto label_222cc8;
        }
    }
    ctx->pc = 0x222CA0u;
    // 0x222ca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ca4: 0x24a530d0  addiu       $a1, $a1, 0x30D0
    ctx->pc = 0x222ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12496));
    // 0x222ca8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x222ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x222cac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222CACu;
    SET_GPR_U32(ctx, 31, 0x222CB4u);
    ctx->pc = 0x222CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222CACu;
    // 0x222cb0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222CACu, 0x222CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CB4u;
label_222cb4:
    // 0x222cb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222cb8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x222cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x222cbc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x222cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x222cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x222cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x222cc4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x222cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_222cc8:
    // 0x222cc8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x222CC8u;
    {
        const bool branch_taken_0x222cc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CC8u;
        // 0x222ccc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cc8) {
            ctx->pc = 0x222CF4u;
            goto label_222cf4;
        }
    }
    ctx->pc = 0x222CD0u;
    // 0x222cd0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x222CD0u;
    {
        const bool branch_taken_0x222cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CD0u;
        // 0x222cd4: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cd0) {
            ctx->pc = 0x222CF4u;
            goto label_222cf4;
        }
    }
    ctx->pc = 0x222CD8u;
    // 0x222cd8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222cdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222CE0u;
    SET_GPR_U32(ctx, 31, 0x222CE8u);
    ctx->pc = 0x222CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222CE0u;
    // 0x222ce4: 0x24a53108  addiu       $a1, $a1, 0x3108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222CE0u, 0x222CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CE8u;
label_222ce8:
    // 0x222ce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222cec: 0xc088ae6  jal         func_222B98
    ctx->pc = 0x222CECu;
    SET_GPR_U32(ctx, 31, 0x222CF4u);
    ctx->pc = 0x222CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222CECu;
    // 0x222cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222B98u, 0x222CECu, 0x222CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CF4u;
label_222cf4:
    // 0x222cf4: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x222CF4u;
    {
        const bool branch_taken_0x222cf4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x222CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CF4u;
        // 0x222cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cf4) {
            ctx->pc = 0x222D0Cu;
            goto label_222d0c;
        }
    }
    ctx->pc = 0x222CFCu;
    // 0x222cfc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x222cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x222d00: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x222D00u;
    SET_GPR_U32(ctx, 31, 0x222D08u);
    ctx->pc = 0x222D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222D00u;
    // 0x222d04: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x222D00u, 0x222D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D08u;
label_222d08:
    // 0x222d08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222d0c:
    // 0x222d0c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x222D0Cu;
    {
        const bool branch_taken_0x222d0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222D0Cu;
        // 0x222d10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222d0c) {
            ctx->pc = 0x222D38u;
            goto label_222d38;
        }
    }
    ctx->pc = 0x222D14u;
    // 0x222d14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x222d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222d18: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x222D18u;
    {
        const bool branch_taken_0x222d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222D18u;
        // 0x222d1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222d18) {
            ctx->pc = 0x222D38u;
            goto label_222d38;
        }
    }
    ctx->pc = 0x222D20u;
    // 0x222d20: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x222d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x222d24: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x222d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x222d28: 0xc197a10  jal         func_65E840
    ctx->pc = 0x222D28u;
    SET_GPR_U32(ctx, 31, 0x222D30u);
    ctx->pc = 0x222D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222D28u;
    // 0x222d2c: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x222D28u, 0x222D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D30u;
label_222d30:
    // 0x222d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x222d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_222d38:
    // 0x222d38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x222d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x222d3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x222d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x222d40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x222d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222d44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x222d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222d48: 0x3e00008  jr          $ra
    ctx->pc = 0x222D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222D48u;
        // 0x222d4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222D50u;
}
