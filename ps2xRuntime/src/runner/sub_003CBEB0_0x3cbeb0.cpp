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

// Function: sub_003CBEB0
// Address: 0x3cbeb0 - 0x3cbf60
void sub_003CBEB0_0x3cbeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CBEB0_0x3cbeb0");
#endif

    switch (ctx->pc) {
        case 0x3cbeb0u: goto label_3cbeb0;
        case 0x3cbeb4u: goto label_3cbeb4;
        case 0x3cbeb8u: goto label_3cbeb8;
        case 0x3cbebcu: goto label_3cbebc;
        case 0x3cbec0u: goto label_3cbec0;
        case 0x3cbec4u: goto label_3cbec4;
        case 0x3cbec8u: goto label_3cbec8;
        case 0x3cbeccu: goto label_3cbecc;
        case 0x3cbed0u: goto label_3cbed0;
        case 0x3cbed4u: goto label_3cbed4;
        case 0x3cbed8u: goto label_3cbed8;
        case 0x3cbedcu: goto label_3cbedc;
        case 0x3cbee0u: goto label_3cbee0;
        case 0x3cbee4u: goto label_3cbee4;
        case 0x3cbee8u: goto label_3cbee8;
        case 0x3cbeecu: goto label_3cbeec;
        case 0x3cbef0u: goto label_3cbef0;
        case 0x3cbef4u: goto label_3cbef4;
        case 0x3cbef8u: goto label_3cbef8;
        case 0x3cbefcu: goto label_3cbefc;
        case 0x3cbf00u: goto label_3cbf00;
        case 0x3cbf04u: goto label_3cbf04;
        case 0x3cbf08u: goto label_3cbf08;
        case 0x3cbf0cu: goto label_3cbf0c;
        case 0x3cbf10u: goto label_3cbf10;
        case 0x3cbf14u: goto label_3cbf14;
        case 0x3cbf18u: goto label_3cbf18;
        case 0x3cbf1cu: goto label_3cbf1c;
        case 0x3cbf20u: goto label_3cbf20;
        case 0x3cbf24u: goto label_3cbf24;
        case 0x3cbf28u: goto label_3cbf28;
        case 0x3cbf2cu: goto label_3cbf2c;
        case 0x3cbf30u: goto label_3cbf30;
        case 0x3cbf34u: goto label_3cbf34;
        case 0x3cbf38u: goto label_3cbf38;
        case 0x3cbf3cu: goto label_3cbf3c;
        case 0x3cbf40u: goto label_3cbf40;
        case 0x3cbf44u: goto label_3cbf44;
        case 0x3cbf48u: goto label_3cbf48;
        case 0x3cbf4cu: goto label_3cbf4c;
        case 0x3cbf50u: goto label_3cbf50;
        case 0x3cbf54u: goto label_3cbf54;
        case 0x3cbf58u: goto label_3cbf58;
        case 0x3cbf5cu: goto label_3cbf5c;
        default: break;
    }

    ctx->pc = 0x3cbeb0u;

label_3cbeb0:
    // 0x3cbeb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cbeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cbeb4:
    // 0x3cbeb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cbeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cbeb8:
    // 0x3cbeb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cbeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cbebc:
    // 0x3cbebc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cbebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cbec0:
    // 0x3cbec0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cbec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cbec4:
    // 0x3cbec4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cbec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cbec8:
    // 0x3cbec8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cbec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cbecc:
    // 0x3cbecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cbeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cbed0:
    // 0x3cbed0: 0xc117a02  jal         func_45E808
label_3cbed4:
    if (ctx->pc == 0x3CBED4u) {
        ctx->pc = 0x3CBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBED0u;
        // 0x3cbed4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBED8u;
        goto label_3cbed8;
    }
    ctx->pc = 0x3CBED0u;
    SET_GPR_U32(ctx, 31, 0x3CBED8u);
    ctx->pc = 0x3CBED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBED0u;
    // 0x3cbed4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CBED0u, 0x3CBED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBED8u;
label_3cbed8:
    // 0x3cbed8: 0xc117170  jal         func_45C5C0
label_3cbedc:
    if (ctx->pc == 0x3CBEDCu) {
        ctx->pc = 0x3CBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBED8u;
        // 0x3cbedc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBEE0u;
        goto label_3cbee0;
    }
    ctx->pc = 0x3CBED8u;
    SET_GPR_U32(ctx, 31, 0x3CBEE0u);
    ctx->pc = 0x3CBEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBED8u;
    // 0x3cbedc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CBED8u, 0x3CBEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBEE0u;
label_3cbee0:
    // 0x3cbee0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cbee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cbee4:
    // 0x3cbee4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cbee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cbee8:
    // 0x3cbee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cbee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbeec:
    // 0x3cbeec: 0xc115ce6  jal         func_457398
label_3cbef0:
    if (ctx->pc == 0x3CBEF0u) {
        ctx->pc = 0x3CBEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBEECu;
        // 0x3cbef0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBEF4u;
        goto label_3cbef4;
    }
    ctx->pc = 0x3CBEECu;
    SET_GPR_U32(ctx, 31, 0x3CBEF4u);
    ctx->pc = 0x3CBEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBEECu;
    // 0x3cbef0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CBEECu, 0x3CBEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBEF4u;
label_3cbef4:
    // 0x3cbef4: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x3cbef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3cbef8:
    // 0x3cbef8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cbef8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cbefc:
    // 0x3cbefc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cbefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf00:
    // 0x3cbf00: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3cbf00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cbf04:
    // 0x3cbf04: 0xc0f3862  jal         func_3CE188
label_3cbf08:
    if (ctx->pc == 0x3CBF08u) {
        ctx->pc = 0x3CBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF04u;
        // 0x3cbf08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBF0Cu;
        goto label_3cbf0c;
    }
    ctx->pc = 0x3CBF04u;
    SET_GPR_U32(ctx, 31, 0x3CBF0Cu);
    ctx->pc = 0x3CBF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBF04u;
    // 0x3cbf08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CE188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CE188u, 0x3CBF04u, 0x3CBF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBF0Cu;
label_3cbf0c:
    // 0x3cbf0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cbf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf10:
    // 0x3cbf10: 0xc117a4c  jal         func_45E930
label_3cbf14:
    if (ctx->pc == 0x3CBF14u) {
        ctx->pc = 0x3CBF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF10u;
        // 0x3cbf14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBF18u;
        goto label_3cbf18;
    }
    ctx->pc = 0x3CBF10u;
    SET_GPR_U32(ctx, 31, 0x3CBF18u);
    ctx->pc = 0x3CBF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBF10u;
    // 0x3cbf14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CBF10u, 0x3CBF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBF18u;
label_3cbf18:
    // 0x3cbf18: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cbf18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cbf1c:
    // 0x3cbf1c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cbf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cbf20:
    // 0x3cbf20: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cbf20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cbf24:
    // 0x3cbf24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cbf24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf28:
    // 0x3cbf28: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cbf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cbf2c:
    // 0x3cbf2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cbf2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbf30:
    // 0x3cbf30: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cbf30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cbf34:
    // 0x3cbf34: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cbf38:
    // 0x3cbf38: 0x40f809  jalr        $v0
label_3cbf3c:
    if (ctx->pc == 0x3CBF3Cu) {
        ctx->pc = 0x3CBF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF38u;
        // 0x3cbf3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBF40u;
        goto label_3cbf40;
    }
    ctx->pc = 0x3CBF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CBF40u);
        ctx->pc = 0x3CBF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF38u;
        // 0x3cbf3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBF38u, 0x3CBF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CBF40u;
label_3cbf40:
    // 0x3cbf40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cbf40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cbf44:
    // 0x3cbf44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cbf44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cbf48:
    // 0x3cbf48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cbf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbf4c:
    // 0x3cbf4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cbf4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cbf50:
    // 0x3cbf50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cbf50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cbf54:
    // 0x3cbf54: 0x3e00008  jr          $ra
label_3cbf58:
    if (ctx->pc == 0x3CBF58u) {
        ctx->pc = 0x3CBF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF54u;
        // 0x3cbf58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBF5Cu;
        goto label_3cbf5c;
    }
    ctx->pc = 0x3CBF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CBF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBF54u;
        // 0x3cbf58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CBF5Cu;
label_3cbf5c:
    // 0x3cbf5c: 0x0  nop
    ctx->pc = 0x3cbf5cu;
    // NOP
}
