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

// Function: sub_0045BF40
// Address: 0x45bf40 - 0x45bfe0
void sub_0045BF40_0x45bf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BF40_0x45bf40");
#endif

    switch (ctx->pc) {
        case 0x45bf40u: goto label_45bf40;
        case 0x45bf44u: goto label_45bf44;
        case 0x45bf48u: goto label_45bf48;
        case 0x45bf4cu: goto label_45bf4c;
        case 0x45bf50u: goto label_45bf50;
        case 0x45bf54u: goto label_45bf54;
        case 0x45bf58u: goto label_45bf58;
        case 0x45bf5cu: goto label_45bf5c;
        case 0x45bf60u: goto label_45bf60;
        case 0x45bf64u: goto label_45bf64;
        case 0x45bf68u: goto label_45bf68;
        case 0x45bf6cu: goto label_45bf6c;
        case 0x45bf70u: goto label_45bf70;
        case 0x45bf74u: goto label_45bf74;
        case 0x45bf78u: goto label_45bf78;
        case 0x45bf7cu: goto label_45bf7c;
        case 0x45bf80u: goto label_45bf80;
        case 0x45bf84u: goto label_45bf84;
        case 0x45bf88u: goto label_45bf88;
        case 0x45bf8cu: goto label_45bf8c;
        case 0x45bf90u: goto label_45bf90;
        case 0x45bf94u: goto label_45bf94;
        case 0x45bf98u: goto label_45bf98;
        case 0x45bf9cu: goto label_45bf9c;
        case 0x45bfa0u: goto label_45bfa0;
        case 0x45bfa4u: goto label_45bfa4;
        case 0x45bfa8u: goto label_45bfa8;
        case 0x45bfacu: goto label_45bfac;
        case 0x45bfb0u: goto label_45bfb0;
        case 0x45bfb4u: goto label_45bfb4;
        case 0x45bfb8u: goto label_45bfb8;
        case 0x45bfbcu: goto label_45bfbc;
        case 0x45bfc0u: goto label_45bfc0;
        case 0x45bfc4u: goto label_45bfc4;
        case 0x45bfc8u: goto label_45bfc8;
        case 0x45bfccu: goto label_45bfcc;
        case 0x45bfd0u: goto label_45bfd0;
        case 0x45bfd4u: goto label_45bfd4;
        case 0x45bfd8u: goto label_45bfd8;
        case 0x45bfdcu: goto label_45bfdc;
        default: break;
    }

    ctx->pc = 0x45bf40u;

label_45bf40:
    // 0x45bf40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45bf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45bf44:
    // 0x45bf44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45bf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45bf48:
    // 0x45bf48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45bf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45bf4c:
    // 0x45bf4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45bf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45bf50:
    // 0x45bf50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45bf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45bf54:
    // 0x45bf54: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x45bf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_45bf58:
    // 0x45bf58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45bf5c:
    // 0x45bf5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45bf5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45bf60:
    // 0x45bf60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45bf64:
    // 0x45bf64: 0xc115cd0  jal         func_457340
label_45bf68:
    if (ctx->pc == 0x45BF68u) {
        ctx->pc = 0x45BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BF64u;
        // 0x45bf68: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BF6Cu;
        goto label_45bf6c;
    }
    ctx->pc = 0x45BF64u;
    SET_GPR_U32(ctx, 31, 0x45BF6Cu);
    ctx->pc = 0x45BF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BF64u;
    // 0x45bf68: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45BF64u, 0x45BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BF6Cu;
label_45bf6c:
    // 0x45bf6c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45bf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45bf70:
    // 0x45bf70: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x45bf70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
label_45bf74:
    // 0x45bf74: 0x24635940  addiu       $v1, $v1, 0x5940
    ctx->pc = 0x45bf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22848));
label_45bf78:
    // 0x45bf78: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x45bf78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
label_45bf7c:
    // 0x45bf7c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x45bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_45bf80:
    // 0x45bf80: 0x2530018  mult        $zero, $s2, $s3
    ctx->pc = 0x45bf80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_45bf84:
    // 0x45bf84: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45bf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45bf88:
    // 0x45bf88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45bf88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45bf8c:
    // 0x45bf8c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45bf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_45bf90:
    // 0x45bf90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45bf90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45bf94:
    // 0x45bf94: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45bf94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45bf98:
    // 0x45bf98: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45bf9c:
    // 0x45bf9c: 0x2812  mflo        $a1
    ctx->pc = 0x45bf9cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_45bfa0:
    // 0x45bfa0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45bfa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45bfa4:
    // 0x45bfa4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x45bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45bfa8:
    // 0x45bfa8: 0x40f809  jalr        $v0
label_45bfac:
    if (ctx->pc == 0x45BFACu) {
        ctx->pc = 0x45BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BFA8u;
        // 0x45bfac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BFB0u;
        goto label_45bfb0;
    }
    ctx->pc = 0x45BFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45BFB0u);
        ctx->pc = 0x45BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BFA8u;
        // 0x45bfac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BFA8u, 0x45BFB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45BFB0u;
label_45bfb0:
    // 0x45bfb0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x45bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_45bfb4:
    // 0x45bfb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45bfb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45bfb8:
    // 0x45bfb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45bfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45bfbc:
    // 0x45bfbc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45bfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45bfc0:
    // 0x45bfc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45bfc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45bfc4:
    // 0x45bfc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45bfc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45bfc8:
    // 0x45bfc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45bfcc:
    // 0x45bfcc: 0x3e00008  jr          $ra
label_45bfd0:
    if (ctx->pc == 0x45BFD0u) {
        ctx->pc = 0x45BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BFCCu;
        // 0x45bfd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BFD4u;
        goto label_45bfd4;
    }
    ctx->pc = 0x45BFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BFCCu;
        // 0x45bfd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BFD4u;
label_45bfd4:
    // 0x45bfd4: 0x0  nop
    ctx->pc = 0x45bfd4u;
    // NOP
label_45bfd8:
    // 0x45bfd8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x45bfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_45bfdc:
    // 0x45bfdc: 0x0  nop
    ctx->pc = 0x45bfdcu;
    // NOP
}
