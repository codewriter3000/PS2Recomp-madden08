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

// Function: FUN_0037cf68
// Address: 0x37cf68 - 0x37cfec
void FUN_0037cf68_0x37cf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cf68_0x37cf68");
#endif

    switch (ctx->pc) {
        case 0x37cf68u: goto label_37cf68;
        case 0x37cf6cu: goto label_37cf6c;
        case 0x37cf70u: goto label_37cf70;
        case 0x37cf74u: goto label_37cf74;
        case 0x37cf78u: goto label_37cf78;
        case 0x37cf7cu: goto label_37cf7c;
        case 0x37cf80u: goto label_37cf80;
        case 0x37cf84u: goto label_37cf84;
        case 0x37cf88u: goto label_37cf88;
        case 0x37cf8cu: goto label_37cf8c;
        case 0x37cf90u: goto label_37cf90;
        case 0x37cf94u: goto label_37cf94;
        case 0x37cf98u: goto label_37cf98;
        case 0x37cf9cu: goto label_37cf9c;
        case 0x37cfa0u: goto label_37cfa0;
        case 0x37cfa4u: goto label_37cfa4;
        case 0x37cfa8u: goto label_37cfa8;
        case 0x37cfacu: goto label_37cfac;
        case 0x37cfb0u: goto label_37cfb0;
        case 0x37cfb4u: goto label_37cfb4;
        case 0x37cfb8u: goto label_37cfb8;
        case 0x37cfbcu: goto label_37cfbc;
        case 0x37cfc0u: goto label_37cfc0;
        case 0x37cfc4u: goto label_37cfc4;
        case 0x37cfc8u: goto label_37cfc8;
        case 0x37cfccu: goto label_37cfcc;
        case 0x37cfd0u: goto label_37cfd0;
        case 0x37cfd4u: goto label_37cfd4;
        case 0x37cfd8u: goto label_37cfd8;
        case 0x37cfdcu: goto label_37cfdc;
        case 0x37cfe0u: goto label_37cfe0;
        case 0x37cfe4u: goto label_37cfe4;
        case 0x37cfe8u: goto label_37cfe8;
        default: break;
    }

    ctx->pc = 0x37cf68u;

label_37cf68:
    // 0x37cf68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37cf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37cf6c:
    // 0x37cf6c: 0x28c60005  slti        $a2, $a2, 0x5
    ctx->pc = 0x37cf6cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_37cf70:
    // 0x37cf70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37cf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37cf74:
    // 0x37cf74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37cf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_37cf78:
    // 0x37cf78: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
label_37cf7c:
    if (ctx->pc == 0x37CF7Cu) {
        ctx->pc = 0x37CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CF78u;
        // 0x37cf7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CF80u;
        goto label_37cf80;
    }
    ctx->pc = 0x37CF78u;
    {
        const bool branch_taken_0x37cf78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CF78u;
        // 0x37cf7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37cf78) {
            ctx->pc = 0x37CFDCu;
            goto label_37cfdc;
        }
    }
    ctx->pc = 0x37CF80u;
label_37cf80:
    // 0x37cf80: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x37cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_37cf84:
    // 0x37cf84: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_37cf88:
    if (ctx->pc == 0x37CF88u) {
        ctx->pc = 0x37CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CF84u;
        // 0x37cf88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CF8Cu;
        goto label_37cf8c;
    }
    ctx->pc = 0x37CF84u;
    {
        const bool branch_taken_0x37cf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cf84) {
            ctx->pc = 0x37CF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CF84u;
            // 0x37cf88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CFE0u;
            goto label_37cfe0;
        }
    }
    ctx->pc = 0x37CF8Cu;
label_37cf8c:
    // 0x37cf8c: 0xc115ad6  jal         func_456B58
label_37cf90:
    if (ctx->pc == 0x37CF90u) {
        ctx->pc = 0x37CF94u;
        goto label_37cf94;
    }
    ctx->pc = 0x37CF8Cu;
    SET_GPR_U32(ctx, 31, 0x37CF94u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37CF8Cu, 0x37CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CF94u;
label_37cf94:
    // 0x37cf94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37cf98:
    // 0x37cf98: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x37cf98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_37cf9c:
    // 0x37cf9c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x37cf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_37cfa0:
    // 0x37cfa0: 0xa0f809  jalr        $a1
label_37cfa4:
    if (ctx->pc == 0x37CFA4u) {
        ctx->pc = 0x37CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFA0u;
        // 0x37cfa4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CFA8u;
        goto label_37cfa8;
    }
    ctx->pc = 0x37CFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37CFA8u);
        ctx->pc = 0x37CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFA0u;
        // 0x37cfa4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CFA0u, 0x37CFA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37CFA8u;
label_37cfa8:
    // 0x37cfa8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x37cfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_37cfac:
    // 0x37cfac: 0x8f8628e8  lw          $a2, 0x28E8($gp)
    ctx->pc = 0x37cfacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_37cfb0:
    // 0x37cfb0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37cfb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37cfb4:
    // 0x37cfb4: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x37cfb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37cfb8:
    // 0x37cfb8: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x37cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_37cfbc:
    // 0x37cfbc: 0xe0f809  jalr        $a3
label_37cfc0:
    if (ctx->pc == 0x37CFC0u) {
        ctx->pc = 0x37CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFBCu;
        // 0x37cfc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CFC4u;
        goto label_37cfc4;
    }
    ctx->pc = 0x37CFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37CFC4u);
        ctx->pc = 0x37CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFBCu;
        // 0x37cfc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CFBCu, 0x37CFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37CFC4u;
label_37cfc4:
    // 0x37cfc4: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x37cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37cfc8:
    // 0x37cfc8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x37cfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_37cfcc:
    // 0x37cfcc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x37cfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_37cfd0:
    // 0x37cfd0: 0xc11703a  jal         func_45C0E8
label_37cfd4:
    if (ctx->pc == 0x37CFD4u) {
        ctx->pc = 0x37CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFD0u;
        // 0x37cfd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CFD8u;
        goto label_37cfd8;
    }
    ctx->pc = 0x37CFD0u;
    SET_GPR_U32(ctx, 31, 0x37CFD8u);
    ctx->pc = 0x37CFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CFD0u;
    // 0x37cfd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x37CFD0u, 0x37CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CFD8u;
label_37cfd8:
    // 0x37cfd8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x37cfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_37cfdc:
    // 0x37cfdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37cfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37cfe0:
    // 0x37cfe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x37cfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_37cfe4:
    // 0x37cfe4: 0x3e00008  jr          $ra
label_37cfe8:
    if (ctx->pc == 0x37CFE8u) {
        ctx->pc = 0x37CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFE4u;
        // 0x37cfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CFECu;
        goto label_fallthrough_0x37cfe4;
    }
    ctx->pc = 0x37CFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CFE4u;
        // 0x37cfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37cfe4:
    ctx->pc = 0x37CFECu;
}
