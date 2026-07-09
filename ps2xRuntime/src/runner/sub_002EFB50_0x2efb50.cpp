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

// Function: sub_002EFB50
// Address: 0x2efb50 - 0x2efbf8
void sub_002EFB50_0x2efb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EFB50_0x2efb50");
#endif

    switch (ctx->pc) {
        case 0x2efb50u: goto label_2efb50;
        case 0x2efb54u: goto label_2efb54;
        case 0x2efb58u: goto label_2efb58;
        case 0x2efb5cu: goto label_2efb5c;
        case 0x2efb60u: goto label_2efb60;
        case 0x2efb64u: goto label_2efb64;
        case 0x2efb68u: goto label_2efb68;
        case 0x2efb6cu: goto label_2efb6c;
        case 0x2efb70u: goto label_2efb70;
        case 0x2efb74u: goto label_2efb74;
        case 0x2efb78u: goto label_2efb78;
        case 0x2efb7cu: goto label_2efb7c;
        case 0x2efb80u: goto label_2efb80;
        case 0x2efb84u: goto label_2efb84;
        case 0x2efb88u: goto label_2efb88;
        case 0x2efb8cu: goto label_2efb8c;
        case 0x2efb90u: goto label_2efb90;
        case 0x2efb94u: goto label_2efb94;
        case 0x2efb98u: goto label_2efb98;
        case 0x2efb9cu: goto label_2efb9c;
        case 0x2efba0u: goto label_2efba0;
        case 0x2efba4u: goto label_2efba4;
        case 0x2efba8u: goto label_2efba8;
        case 0x2efbacu: goto label_2efbac;
        case 0x2efbb0u: goto label_2efbb0;
        case 0x2efbb4u: goto label_2efbb4;
        case 0x2efbb8u: goto label_2efbb8;
        case 0x2efbbcu: goto label_2efbbc;
        case 0x2efbc0u: goto label_2efbc0;
        case 0x2efbc4u: goto label_2efbc4;
        case 0x2efbc8u: goto label_2efbc8;
        case 0x2efbccu: goto label_2efbcc;
        case 0x2efbd0u: goto label_2efbd0;
        case 0x2efbd4u: goto label_2efbd4;
        case 0x2efbd8u: goto label_2efbd8;
        case 0x2efbdcu: goto label_2efbdc;
        case 0x2efbe0u: goto label_2efbe0;
        case 0x2efbe4u: goto label_2efbe4;
        case 0x2efbe8u: goto label_2efbe8;
        case 0x2efbecu: goto label_2efbec;
        case 0x2efbf0u: goto label_2efbf0;
        case 0x2efbf4u: goto label_2efbf4;
        default: break;
    }

    ctx->pc = 0x2efb50u;

label_2efb50:
    // 0x2efb50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2efb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2efb54:
    // 0x2efb54: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x2efb54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2efb58:
    // 0x2efb58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2efb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2efb5c:
    // 0x2efb5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2efb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2efb60:
    // 0x2efb60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2efb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efb64:
    // 0x2efb64: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2efb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2efb68:
    // 0x2efb68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efb6c:
    // 0x2efb6c: 0x8e0211a8  lw          $v0, 0x11A8($s0)
    ctx->pc = 0x2efb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4520)));
label_2efb70:
    // 0x2efb70: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2efb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2efb74:
    // 0x2efb74: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x2efb74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2efb78:
    // 0x2efb78: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x2efb78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efb7c:
    // 0x2efb7c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2efb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efb80:
    // 0x2efb80: 0x25310014  addiu       $s1, $t1, 0x14
    ctx->pc = 0x2efb80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), 20));
label_2efb84:
    // 0x2efb84: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2efb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2efb88:
    // 0x2efb88: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x2efb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
label_2efb8c:
    // 0x2efb8c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x2efb8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_2efb90:
    // 0x2efb90: 0x12240012  beq         $s1, $a0, . + 4 + (0x12 << 2)
label_2efb94:
    if (ctx->pc == 0x2EFB94u) {
        ctx->pc = 0x2EFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFB90u;
        // 0x2efb94: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFB98u;
        goto label_2efb98;
    }
    ctx->pc = 0x2EFB90u;
    {
        const bool branch_taken_0x2efb90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x2EFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFB90u;
        // 0x2efb94: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efb90) {
            ctx->pc = 0x2EFBDCu;
            goto label_2efbdc;
        }
    }
    ctx->pc = 0x2EFB98u;
label_2efb98:
    // 0x2efb98: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x2efb98u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
label_2efb9c:
    // 0x2efb9c: 0x8cc30048  lw          $v1, 0x48($a2)
    ctx->pc = 0x2efb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
label_2efba0:
    // 0x2efba0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2efba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efba4:
    // 0x2efba4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x2efba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_2efba8:
    // 0x2efba8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x2efba8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_2efbac:
    // 0x2efbac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2efbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efbb0:
    // 0x2efbb0: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x2efbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 5));
label_2efbb4:
    // 0x2efbb4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efbb8:
    // 0x2efbb8: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x2efbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_2efbbc:
    // 0x2efbbc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2efbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2efbc0:
    // 0x2efbc0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2efbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2efbc4:
    // 0x2efbc4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2efbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2efbc8:
    // 0x2efbc8: 0xa0f809  jalr        $a1
label_2efbcc:
    if (ctx->pc == 0x2EFBCCu) {
        ctx->pc = 0x2EFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBC8u;
        // 0x2efbcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFBD0u;
        goto label_2efbd0;
    }
    ctx->pc = 0x2EFBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EFBD0u);
        ctx->pc = 0x2EFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBC8u;
        // 0x2efbcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFBC8u, 0x2EFBD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFBD0u;
label_2efbd0:
    // 0x2efbd0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efbd4:
    // 0x2efbd4: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x2efbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
label_2efbd8:
    // 0x2efbd8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2efbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2efbdc:
    // 0x2efbdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2efbdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2efbe0:
    // 0x2efbe0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2efbe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2efbe4:
    // 0x2efbe4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2efbe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2efbe8:
    // 0x2efbe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2efbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2efbec:
    // 0x2efbec: 0x3e00008  jr          $ra
label_2efbf0:
    if (ctx->pc == 0x2EFBF0u) {
        ctx->pc = 0x2EFBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBECu;
        // 0x2efbf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFBF4u;
        goto label_2efbf4;
    }
    ctx->pc = 0x2EFBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBECu;
        // 0x2efbf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFBF4u;
label_2efbf4:
    // 0x2efbf4: 0x0  nop
    ctx->pc = 0x2efbf4u;
    // NOP
}
