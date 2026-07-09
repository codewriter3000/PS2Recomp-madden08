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

// Function: FUN_003cce80
// Address: 0x3cce80 - 0x3ccf38
void FUN_003cce80_0x3cce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cce80_0x3cce80");
#endif

    switch (ctx->pc) {
        case 0x3cce80u: goto label_3cce80;
        case 0x3cce84u: goto label_3cce84;
        case 0x3cce88u: goto label_3cce88;
        case 0x3cce8cu: goto label_3cce8c;
        case 0x3cce90u: goto label_3cce90;
        case 0x3cce94u: goto label_3cce94;
        case 0x3cce98u: goto label_3cce98;
        case 0x3cce9cu: goto label_3cce9c;
        case 0x3ccea0u: goto label_3ccea0;
        case 0x3ccea4u: goto label_3ccea4;
        case 0x3ccea8u: goto label_3ccea8;
        case 0x3cceacu: goto label_3cceac;
        case 0x3cceb0u: goto label_3cceb0;
        case 0x3cceb4u: goto label_3cceb4;
        case 0x3cceb8u: goto label_3cceb8;
        case 0x3ccebcu: goto label_3ccebc;
        case 0x3ccec0u: goto label_3ccec0;
        case 0x3ccec4u: goto label_3ccec4;
        case 0x3ccec8u: goto label_3ccec8;
        case 0x3cceccu: goto label_3ccecc;
        case 0x3cced0u: goto label_3cced0;
        case 0x3cced4u: goto label_3cced4;
        case 0x3cced8u: goto label_3cced8;
        case 0x3ccedcu: goto label_3ccedc;
        case 0x3ccee0u: goto label_3ccee0;
        case 0x3ccee4u: goto label_3ccee4;
        case 0x3ccee8u: goto label_3ccee8;
        case 0x3cceecu: goto label_3cceec;
        case 0x3ccef0u: goto label_3ccef0;
        case 0x3ccef4u: goto label_3ccef4;
        case 0x3ccef8u: goto label_3ccef8;
        case 0x3ccefcu: goto label_3ccefc;
        case 0x3ccf00u: goto label_3ccf00;
        case 0x3ccf04u: goto label_3ccf04;
        case 0x3ccf08u: goto label_3ccf08;
        case 0x3ccf0cu: goto label_3ccf0c;
        case 0x3ccf10u: goto label_3ccf10;
        case 0x3ccf14u: goto label_3ccf14;
        case 0x3ccf18u: goto label_3ccf18;
        case 0x3ccf1cu: goto label_3ccf1c;
        case 0x3ccf20u: goto label_3ccf20;
        case 0x3ccf24u: goto label_3ccf24;
        case 0x3ccf28u: goto label_3ccf28;
        case 0x3ccf2cu: goto label_3ccf2c;
        case 0x3ccf30u: goto label_3ccf30;
        case 0x3ccf34u: goto label_3ccf34;
        default: break;
    }

    ctx->pc = 0x3cce80u;

label_3cce80:
    // 0x3cce80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3cce84:
    // 0x3cce84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cce84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3cce88:
    // 0x3cce88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3cce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3cce8c:
    // 0x3cce8c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3cce8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cce90:
    // 0x3cce90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3cce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3cce94:
    // 0x3cce94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cce94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cce98:
    // 0x3cce98: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3cce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3cce9c:
    // 0x3cce9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3cce9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ccea0:
    // 0x3ccea0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ccea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ccea4:
    // 0x3ccea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccea8:
    // 0x3ccea8: 0xc117a02  jal         func_45E808
label_3cceac:
    if (ctx->pc == 0x3CCEACu) {
        ctx->pc = 0x3CCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCEA8u;
        // 0x3cceac: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCEB0u;
        goto label_3cceb0;
    }
    ctx->pc = 0x3CCEA8u;
    SET_GPR_U32(ctx, 31, 0x3CCEB0u);
    ctx->pc = 0x3CCEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCEA8u;
    // 0x3cceac: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CCEA8u, 0x3CCEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCEB0u;
label_3cceb0:
    // 0x3cceb0: 0xc117170  jal         func_45C5C0
label_3cceb4:
    if (ctx->pc == 0x3CCEB4u) {
        ctx->pc = 0x3CCEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCEB0u;
        // 0x3cceb4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCEB8u;
        goto label_3cceb8;
    }
    ctx->pc = 0x3CCEB0u;
    SET_GPR_U32(ctx, 31, 0x3CCEB8u);
    ctx->pc = 0x3CCEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCEB0u;
    // 0x3cceb4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CCEB0u, 0x3CCEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCEB8u;
label_3cceb8:
    // 0x3cceb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cceb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccebc:
    // 0x3ccebc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3ccebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3ccec0:
    // 0x3ccec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ccec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccec4:
    // 0x3ccec4: 0xc115ce6  jal         func_457398
label_3ccec8:
    if (ctx->pc == 0x3CCEC8u) {
        ctx->pc = 0x3CCEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCEC4u;
        // 0x3ccec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCECCu;
        goto label_3ccecc;
    }
    ctx->pc = 0x3CCEC4u;
    SET_GPR_U32(ctx, 31, 0x3CCECCu);
    ctx->pc = 0x3CCEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCEC4u;
    // 0x3ccec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CCEC4u, 0x3CCECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCECCu;
label_3ccecc:
    // 0x3ccecc: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x3cceccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3cced0:
    // 0x3cced0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cced0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cced4:
    // 0x3cced4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cced4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cced8:
    // 0x3cced8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3cced8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ccedc:
    // 0x3ccedc: 0xc0f3a20  jal         func_3CE880
label_3ccee0:
    if (ctx->pc == 0x3CCEE0u) {
        ctx->pc = 0x3CCEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCEDCu;
        // 0x3ccee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCEE4u;
        goto label_3ccee4;
    }
    ctx->pc = 0x3CCEDCu;
    SET_GPR_U32(ctx, 31, 0x3CCEE4u);
    ctx->pc = 0x3CCEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCEDCu;
    // 0x3ccee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CE880u, 0x3CCEDCu, 0x3CCEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCEE4u;
label_3ccee4:
    // 0x3ccee4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ccee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ccee8:
    // 0x3ccee8: 0xc117a4c  jal         func_45E930
label_3cceec:
    if (ctx->pc == 0x3CCEECu) {
        ctx->pc = 0x3CCEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCEE8u;
        // 0x3cceec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCEF0u;
        goto label_3ccef0;
    }
    ctx->pc = 0x3CCEE8u;
    SET_GPR_U32(ctx, 31, 0x3CCEF0u);
    ctx->pc = 0x3CCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCEE8u;
    // 0x3cceec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CCEE8u, 0x3CCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCEF0u;
label_3ccef0:
    // 0x3ccef0: 0x8e880010  lw          $t0, 0x10($s4)
    ctx->pc = 0x3ccef0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3ccef4:
    // 0x3ccef4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3ccef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3ccef8:
    // 0x3ccef8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3ccef8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3ccefc:
    // 0x3ccefc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ccefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf00:
    // 0x3ccf00: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3ccf00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3ccf04:
    // 0x3ccf04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ccf04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccf08:
    // 0x3ccf08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ccf08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ccf0c:
    // 0x3ccf0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ccf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ccf10:
    // 0x3ccf10: 0x40f809  jalr        $v0
label_3ccf14:
    if (ctx->pc == 0x3CCF14u) {
        ctx->pc = 0x3CCF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF10u;
        // 0x3ccf14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCF18u;
        goto label_3ccf18;
    }
    ctx->pc = 0x3CCF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCF18u);
        ctx->pc = 0x3CCF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF10u;
        // 0x3ccf14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCF10u, 0x3CCF18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCF18u;
label_3ccf18:
    // 0x3ccf18: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ccf18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ccf1c:
    // 0x3ccf1c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ccf1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ccf20:
    // 0x3ccf20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ccf20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ccf24:
    // 0x3ccf24: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ccf24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ccf28:
    // 0x3ccf28: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ccf28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ccf2c:
    // 0x3ccf2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ccf30:
    // 0x3ccf30: 0x3e00008  jr          $ra
label_3ccf34:
    if (ctx->pc == 0x3CCF34u) {
        ctx->pc = 0x3CCF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF30u;
        // 0x3ccf34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCF38u;
        goto label_fallthrough_0x3ccf30;
    }
    ctx->pc = 0x3CCF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCF30u;
        // 0x3ccf34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ccf30:
    ctx->pc = 0x3CCF38u;
}
