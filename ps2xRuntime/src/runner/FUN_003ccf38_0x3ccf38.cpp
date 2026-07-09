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

// Function: FUN_003ccf38
// Address: 0x3ccf38 - 0x3ccff0
void FUN_003ccf38_0x3ccf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccf38_0x3ccf38");
#endif

    switch (ctx->pc) {
        case 0x3ccf38u: goto label_3ccf38;
        case 0x3ccf3cu: goto label_3ccf3c;
        case 0x3ccf40u: goto label_3ccf40;
        case 0x3ccf44u: goto label_3ccf44;
        case 0x3ccf48u: goto label_3ccf48;
        case 0x3ccf4cu: goto label_3ccf4c;
        case 0x3ccf50u: goto label_3ccf50;
        case 0x3ccf54u: goto label_3ccf54;
        case 0x3ccf58u: goto label_3ccf58;
        case 0x3ccf5cu: goto label_3ccf5c;
        case 0x3ccf60u: goto label_3ccf60;
        case 0x3ccf64u: goto label_3ccf64;
        case 0x3ccf68u: goto label_3ccf68;
        case 0x3ccf6cu: goto label_3ccf6c;
        case 0x3ccf70u: goto label_3ccf70;
        case 0x3ccf74u: goto label_3ccf74;
        case 0x3ccf78u: goto label_3ccf78;
        case 0x3ccf7cu: goto label_3ccf7c;
        case 0x3ccf80u: goto label_3ccf80;
        case 0x3ccf84u: goto label_3ccf84;
        case 0x3ccf88u: goto label_3ccf88;
        case 0x3ccf8cu: goto label_3ccf8c;
        case 0x3ccf90u: goto label_3ccf90;
        case 0x3ccf94u: goto label_3ccf94;
        case 0x3ccf98u: goto label_3ccf98;
        case 0x3ccf9cu: goto label_3ccf9c;
        case 0x3ccfa0u: goto label_3ccfa0;
        case 0x3ccfa4u: goto label_3ccfa4;
        case 0x3ccfa8u: goto label_3ccfa8;
        case 0x3ccfacu: goto label_3ccfac;
        case 0x3ccfb0u: goto label_3ccfb0;
        case 0x3ccfb4u: goto label_3ccfb4;
        case 0x3ccfb8u: goto label_3ccfb8;
        case 0x3ccfbcu: goto label_3ccfbc;
        case 0x3ccfc0u: goto label_3ccfc0;
        case 0x3ccfc4u: goto label_3ccfc4;
        case 0x3ccfc8u: goto label_3ccfc8;
        case 0x3ccfccu: goto label_3ccfcc;
        case 0x3ccfd0u: goto label_3ccfd0;
        case 0x3ccfd4u: goto label_3ccfd4;
        case 0x3ccfd8u: goto label_3ccfd8;
        case 0x3ccfdcu: goto label_3ccfdc;
        case 0x3ccfe0u: goto label_3ccfe0;
        case 0x3ccfe4u: goto label_3ccfe4;
        case 0x3ccfe8u: goto label_3ccfe8;
        case 0x3ccfecu: goto label_3ccfec;
        default: break;
    }

    ctx->pc = 0x3ccf38u;

label_3ccf38:
    // 0x3ccf38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ccf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ccf3c:
    // 0x3ccf3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ccf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ccf40:
    // 0x3ccf40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ccf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ccf44:
    // 0x3ccf44: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ccf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf48:
    // 0x3ccf48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ccf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ccf4c:
    // 0x3ccf4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ccf4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf50:
    // 0x3ccf50: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ccf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ccf54:
    // 0x3ccf54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ccf54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf58:
    // 0x3ccf58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ccf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ccf5c:
    // 0x3ccf5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccf60:
    // 0x3ccf60: 0xc117a02  jal         func_45E808
label_3ccf64:
    if (ctx->pc == 0x3CCF64u) {
        ctx->pc = 0x3CCF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF60u;
        // 0x3ccf64: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCF68u;
        goto label_3ccf68;
    }
    ctx->pc = 0x3CCF60u;
    SET_GPR_U32(ctx, 31, 0x3CCF68u);
    ctx->pc = 0x3CCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCF60u;
    // 0x3ccf64: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CCF60u, 0x3CCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCF68u;
label_3ccf68:
    // 0x3ccf68: 0xc117170  jal         func_45C5C0
label_3ccf6c:
    if (ctx->pc == 0x3CCF6Cu) {
        ctx->pc = 0x3CCF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF68u;
        // 0x3ccf6c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCF70u;
        goto label_3ccf70;
    }
    ctx->pc = 0x3CCF68u;
    SET_GPR_U32(ctx, 31, 0x3CCF70u);
    ctx->pc = 0x3CCF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCF68u;
    // 0x3ccf6c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CCF68u, 0x3CCF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCF70u;
label_3ccf70:
    // 0x3ccf70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ccf70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf74:
    // 0x3ccf74: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3ccf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3ccf78:
    // 0x3ccf78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ccf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf7c:
    // 0x3ccf7c: 0xc115ce6  jal         func_457398
label_3ccf80:
    if (ctx->pc == 0x3CCF80u) {
        ctx->pc = 0x3CCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF7Cu;
        // 0x3ccf80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCF84u;
        goto label_3ccf84;
    }
    ctx->pc = 0x3CCF7Cu;
    SET_GPR_U32(ctx, 31, 0x3CCF84u);
    ctx->pc = 0x3CCF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCF7Cu;
    // 0x3ccf80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CCF7Cu, 0x3CCF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCF84u;
label_3ccf84:
    // 0x3ccf84: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x3ccf84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3ccf88:
    // 0x3ccf88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3ccf88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf8c:
    // 0x3ccf8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ccf8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf90:
    // 0x3ccf90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ccf90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf94:
    // 0x3ccf94: 0xc0f3c9c  jal         func_3CF270
label_3ccf98:
    if (ctx->pc == 0x3CCF98u) {
        ctx->pc = 0x3CCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF94u;
        // 0x3ccf98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCF9Cu;
        goto label_3ccf9c;
    }
    ctx->pc = 0x3CCF94u;
    SET_GPR_U32(ctx, 31, 0x3CCF9Cu);
    ctx->pc = 0x3CCF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCF94u;
    // 0x3ccf98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF270u, 0x3CCF94u, 0x3CCF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCF9Cu;
label_3ccf9c:
    // 0x3ccf9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ccf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ccfa0:
    // 0x3ccfa0: 0xc117a4c  jal         func_45E930
label_3ccfa4:
    if (ctx->pc == 0x3CCFA4u) {
        ctx->pc = 0x3CCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCFA0u;
        // 0x3ccfa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCFA8u;
        goto label_3ccfa8;
    }
    ctx->pc = 0x3CCFA0u;
    SET_GPR_U32(ctx, 31, 0x3CCFA8u);
    ctx->pc = 0x3CCFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCFA0u;
    // 0x3ccfa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CCFA0u, 0x3CCFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCFA8u;
label_3ccfa8:
    // 0x3ccfa8: 0x8e880010  lw          $t0, 0x10($s4)
    ctx->pc = 0x3ccfa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3ccfac:
    // 0x3ccfac: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3ccfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3ccfb0:
    // 0x3ccfb0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3ccfb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3ccfb4:
    // 0x3ccfb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ccfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccfb8:
    // 0x3ccfb8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3ccfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3ccfbc:
    // 0x3ccfbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ccfbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccfc0:
    // 0x3ccfc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ccfc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ccfc4:
    // 0x3ccfc4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ccfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ccfc8:
    // 0x3ccfc8: 0x40f809  jalr        $v0
label_3ccfcc:
    if (ctx->pc == 0x3CCFCCu) {
        ctx->pc = 0x3CCFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCFC8u;
        // 0x3ccfcc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCFD0u;
        goto label_3ccfd0;
    }
    ctx->pc = 0x3CCFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCFD0u);
        ctx->pc = 0x3CCFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCFC8u;
        // 0x3ccfcc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCFC8u, 0x3CCFD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCFD0u;
label_3ccfd0:
    // 0x3ccfd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ccfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ccfd4:
    // 0x3ccfd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ccfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ccfd8:
    // 0x3ccfd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ccfd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ccfdc:
    // 0x3ccfdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ccfdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ccfe0:
    // 0x3ccfe0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ccfe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ccfe4:
    // 0x3ccfe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ccfe8:
    // 0x3ccfe8: 0x3e00008  jr          $ra
label_3ccfec:
    if (ctx->pc == 0x3CCFECu) {
        ctx->pc = 0x3CCFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCFE8u;
        // 0x3ccfec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCFF0u;
        goto label_fallthrough_0x3ccfe8;
    }
    ctx->pc = 0x3CCFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCFE8u;
        // 0x3ccfec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ccfe8:
    ctx->pc = 0x3CCFF0u;
}
