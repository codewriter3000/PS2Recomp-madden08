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

// Function: sub_003CBF60
// Address: 0x3cbf60 - 0x3cc010
void sub_003CBF60_0x3cbf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CBF60_0x3cbf60");
#endif

    switch (ctx->pc) {
        case 0x3cbf60u: goto label_3cbf60;
        case 0x3cbf64u: goto label_3cbf64;
        case 0x3cbf68u: goto label_3cbf68;
        case 0x3cbf6cu: goto label_3cbf6c;
        case 0x3cbf70u: goto label_3cbf70;
        case 0x3cbf74u: goto label_3cbf74;
        case 0x3cbf78u: goto label_3cbf78;
        case 0x3cbf7cu: goto label_3cbf7c;
        case 0x3cbf80u: goto label_3cbf80;
        case 0x3cbf84u: goto label_3cbf84;
        case 0x3cbf88u: goto label_3cbf88;
        case 0x3cbf8cu: goto label_3cbf8c;
        case 0x3cbf90u: goto label_3cbf90;
        case 0x3cbf94u: goto label_3cbf94;
        case 0x3cbf98u: goto label_3cbf98;
        case 0x3cbf9cu: goto label_3cbf9c;
        case 0x3cbfa0u: goto label_3cbfa0;
        case 0x3cbfa4u: goto label_3cbfa4;
        case 0x3cbfa8u: goto label_3cbfa8;
        case 0x3cbfacu: goto label_3cbfac;
        case 0x3cbfb0u: goto label_3cbfb0;
        case 0x3cbfb4u: goto label_3cbfb4;
        case 0x3cbfb8u: goto label_3cbfb8;
        case 0x3cbfbcu: goto label_3cbfbc;
        case 0x3cbfc0u: goto label_3cbfc0;
        case 0x3cbfc4u: goto label_3cbfc4;
        case 0x3cbfc8u: goto label_3cbfc8;
        case 0x3cbfccu: goto label_3cbfcc;
        case 0x3cbfd0u: goto label_3cbfd0;
        case 0x3cbfd4u: goto label_3cbfd4;
        case 0x3cbfd8u: goto label_3cbfd8;
        case 0x3cbfdcu: goto label_3cbfdc;
        case 0x3cbfe0u: goto label_3cbfe0;
        case 0x3cbfe4u: goto label_3cbfe4;
        case 0x3cbfe8u: goto label_3cbfe8;
        case 0x3cbfecu: goto label_3cbfec;
        case 0x3cbff0u: goto label_3cbff0;
        case 0x3cbff4u: goto label_3cbff4;
        case 0x3cbff8u: goto label_3cbff8;
        case 0x3cbffcu: goto label_3cbffc;
        case 0x3cc000u: goto label_3cc000;
        case 0x3cc004u: goto label_3cc004;
        case 0x3cc008u: goto label_3cc008;
        case 0x3cc00cu: goto label_3cc00c;
        default: break;
    }

    ctx->pc = 0x3cbf60u;

label_3cbf60:
    // 0x3cbf60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cbf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cbf64:
    // 0x3cbf64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cbf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cbf68:
    // 0x3cbf68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cbf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cbf6c:
    // 0x3cbf6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cbf6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf70:
    // 0x3cbf70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cbf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cbf74:
    // 0x3cbf74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cbf74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf78:
    // 0x3cbf78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cbf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cbf7c:
    // 0x3cbf7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cbf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cbf80:
    // 0x3cbf80: 0xc117a02  jal         func_45E808
label_3cbf84:
    if (ctx->pc == 0x3CBF84u) {
        ctx->pc = 0x3CBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF80u;
        // 0x3cbf84: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBF88u;
        goto label_3cbf88;
    }
    ctx->pc = 0x3CBF80u;
    SET_GPR_U32(ctx, 31, 0x3CBF88u);
    ctx->pc = 0x3CBF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBF80u;
    // 0x3cbf84: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CBF80u, 0x3CBF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBF88u;
label_3cbf88:
    // 0x3cbf88: 0xc117170  jal         func_45C5C0
label_3cbf8c:
    if (ctx->pc == 0x3CBF8Cu) {
        ctx->pc = 0x3CBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF88u;
        // 0x3cbf8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBF90u;
        goto label_3cbf90;
    }
    ctx->pc = 0x3CBF88u;
    SET_GPR_U32(ctx, 31, 0x3CBF90u);
    ctx->pc = 0x3CBF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBF88u;
    // 0x3cbf8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CBF88u, 0x3CBF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBF90u;
label_3cbf90:
    // 0x3cbf90: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cbf90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf94:
    // 0x3cbf94: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cbf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cbf98:
    // 0x3cbf98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cbf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf9c:
    // 0x3cbf9c: 0xc115ce6  jal         func_457398
label_3cbfa0:
    if (ctx->pc == 0x3CBFA0u) {
        ctx->pc = 0x3CBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF9Cu;
        // 0x3cbfa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBFA4u;
        goto label_3cbfa4;
    }
    ctx->pc = 0x3CBF9Cu;
    SET_GPR_U32(ctx, 31, 0x3CBFA4u);
    ctx->pc = 0x3CBFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBF9Cu;
    // 0x3cbfa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CBF9Cu, 0x3CBFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBFA4u;
label_3cbfa4:
    // 0x3cbfa4: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x3cbfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3cbfa8:
    // 0x3cbfa8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cbfa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cbfac:
    // 0x3cbfac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cbfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cbfb0:
    // 0x3cbfb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cbfb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbfb4:
    // 0x3cbfb4: 0xc0f3862  jal         func_3CE188
label_3cbfb8:
    if (ctx->pc == 0x3CBFB8u) {
        ctx->pc = 0x3CBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBFB4u;
        // 0x3cbfb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBFBCu;
        goto label_3cbfbc;
    }
    ctx->pc = 0x3CBFB4u;
    SET_GPR_U32(ctx, 31, 0x3CBFBCu);
    ctx->pc = 0x3CBFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBFB4u;
    // 0x3cbfb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CE188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CE188u, 0x3CBFB4u, 0x3CBFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBFBCu;
label_3cbfbc:
    // 0x3cbfbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cbfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cbfc0:
    // 0x3cbfc0: 0xc117a4c  jal         func_45E930
label_3cbfc4:
    if (ctx->pc == 0x3CBFC4u) {
        ctx->pc = 0x3CBFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBFC0u;
        // 0x3cbfc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBFC8u;
        goto label_3cbfc8;
    }
    ctx->pc = 0x3CBFC0u;
    SET_GPR_U32(ctx, 31, 0x3CBFC8u);
    ctx->pc = 0x3CBFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBFC0u;
    // 0x3cbfc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CBFC0u, 0x3CBFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBFC8u;
label_3cbfc8:
    // 0x3cbfc8: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cbfc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cbfcc:
    // 0x3cbfcc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cbfccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cbfd0:
    // 0x3cbfd0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cbfd0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cbfd4:
    // 0x3cbfd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cbfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbfd8:
    // 0x3cbfd8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cbfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cbfdc:
    // 0x3cbfdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cbfdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbfe0:
    // 0x3cbfe0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cbfe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cbfe4:
    // 0x3cbfe4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cbfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cbfe8:
    // 0x3cbfe8: 0x40f809  jalr        $v0
label_3cbfec:
    if (ctx->pc == 0x3CBFECu) {
        ctx->pc = 0x3CBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBFE8u;
        // 0x3cbfec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBFF0u;
        goto label_3cbff0;
    }
    ctx->pc = 0x3CBFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CBFF0u);
        ctx->pc = 0x3CBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBFE8u;
        // 0x3cbfec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBFE8u, 0x3CBFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CBFF0u;
label_3cbff0:
    // 0x3cbff0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cbff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cbff4:
    // 0x3cbff4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cbff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cbff8:
    // 0x3cbff8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cbff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbffc:
    // 0x3cbffc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cbffcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc000:
    // 0x3cc000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc004:
    // 0x3cc004: 0x3e00008  jr          $ra
label_3cc008:
    if (ctx->pc == 0x3CC008u) {
        ctx->pc = 0x3CC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC004u;
        // 0x3cc008: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC00Cu;
        goto label_3cc00c;
    }
    ctx->pc = 0x3CC004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC004u;
        // 0x3cc008: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC00Cu;
label_3cc00c:
    // 0x3cc00c: 0x0  nop
    ctx->pc = 0x3cc00cu;
    // NOP
}
