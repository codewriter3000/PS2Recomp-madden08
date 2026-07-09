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

// Function: sub_00357A78
// Address: 0x357a78 - 0x357b20
void sub_00357A78_0x357a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00357A78_0x357a78");
#endif

    switch (ctx->pc) {
        case 0x357a78u: goto label_357a78;
        case 0x357a7cu: goto label_357a7c;
        case 0x357a80u: goto label_357a80;
        case 0x357a84u: goto label_357a84;
        case 0x357a88u: goto label_357a88;
        case 0x357a8cu: goto label_357a8c;
        case 0x357a90u: goto label_357a90;
        case 0x357a94u: goto label_357a94;
        case 0x357a98u: goto label_357a98;
        case 0x357a9cu: goto label_357a9c;
        case 0x357aa0u: goto label_357aa0;
        case 0x357aa4u: goto label_357aa4;
        case 0x357aa8u: goto label_357aa8;
        case 0x357aacu: goto label_357aac;
        case 0x357ab0u: goto label_357ab0;
        case 0x357ab4u: goto label_357ab4;
        case 0x357ab8u: goto label_357ab8;
        case 0x357abcu: goto label_357abc;
        case 0x357ac0u: goto label_357ac0;
        case 0x357ac4u: goto label_357ac4;
        case 0x357ac8u: goto label_357ac8;
        case 0x357accu: goto label_357acc;
        case 0x357ad0u: goto label_357ad0;
        case 0x357ad4u: goto label_357ad4;
        case 0x357ad8u: goto label_357ad8;
        case 0x357adcu: goto label_357adc;
        case 0x357ae0u: goto label_357ae0;
        case 0x357ae4u: goto label_357ae4;
        case 0x357ae8u: goto label_357ae8;
        case 0x357aecu: goto label_357aec;
        case 0x357af0u: goto label_357af0;
        case 0x357af4u: goto label_357af4;
        case 0x357af8u: goto label_357af8;
        case 0x357afcu: goto label_357afc;
        case 0x357b00u: goto label_357b00;
        case 0x357b04u: goto label_357b04;
        case 0x357b08u: goto label_357b08;
        case 0x357b0cu: goto label_357b0c;
        case 0x357b10u: goto label_357b10;
        case 0x357b14u: goto label_357b14;
        case 0x357b18u: goto label_357b18;
        case 0x357b1cu: goto label_357b1c;
        default: break;
    }

    ctx->pc = 0x357a78u;

label_357a78:
    // 0x357a78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x357a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_357a7c:
    // 0x357a7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x357a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_357a80:
    // 0x357a80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x357a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_357a84:
    // 0x357a84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x357a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_357a88:
    // 0x357a88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x357a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_357a8c:
    // 0x357a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_357a90:
    // 0x357a90: 0xc117a02  jal         func_45E808
label_357a94:
    if (ctx->pc == 0x357A94u) {
        ctx->pc = 0x357A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357A90u;
        // 0x357a94: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357A98u;
        goto label_357a98;
    }
    ctx->pc = 0x357A90u;
    SET_GPR_U32(ctx, 31, 0x357A98u);
    ctx->pc = 0x357A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A90u;
    // 0x357a94: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357A90u, 0x357A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A98u;
label_357a98:
    // 0x357a98: 0xc117170  jal         func_45C5C0
label_357a9c:
    if (ctx->pc == 0x357A9Cu) {
        ctx->pc = 0x357A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357A98u;
        // 0x357a9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357AA0u;
        goto label_357aa0;
    }
    ctx->pc = 0x357A98u;
    SET_GPR_U32(ctx, 31, 0x357AA0u);
    ctx->pc = 0x357A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A98u;
    // 0x357a9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357A98u, 0x357AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357AA0u;
label_357aa0:
    // 0x357aa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357aa4:
    // 0x357aa4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x357aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_357aa8:
    // 0x357aa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357aac:
    // 0x357aac: 0xc115ce6  jal         func_457398
label_357ab0:
    if (ctx->pc == 0x357AB0u) {
        ctx->pc = 0x357AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357AACu;
        // 0x357ab0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357AB4u;
        goto label_357ab4;
    }
    ctx->pc = 0x357AACu;
    SET_GPR_U32(ctx, 31, 0x357AB4u);
    ctx->pc = 0x357AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357AACu;
    // 0x357ab0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357AACu, 0x357AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357AB4u;
label_357ab4:
    // 0x357ab4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x357ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357ab8:
    // 0x357ab8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x357ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_357abc:
    // 0x357abc: 0xc0d560a  jal         func_355828
label_357ac0:
    if (ctx->pc == 0x357AC0u) {
        ctx->pc = 0x357AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357ABCu;
        // 0x357ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357AC4u;
        goto label_357ac4;
    }
    ctx->pc = 0x357ABCu;
    SET_GPR_U32(ctx, 31, 0x357AC4u);
    ctx->pc = 0x357AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357ABCu;
    // 0x357ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x355828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x355828u, 0x357ABCu, 0x357AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357AC4u;
label_357ac4:
    // 0x357ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357ac8:
    // 0x357ac8: 0xc117a4c  jal         func_45E930
label_357acc:
    if (ctx->pc == 0x357ACCu) {
        ctx->pc = 0x357ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357AC8u;
        // 0x357acc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357AD0u;
        goto label_357ad0;
    }
    ctx->pc = 0x357AC8u;
    SET_GPR_U32(ctx, 31, 0x357AD0u);
    ctx->pc = 0x357ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357AC8u;
    // 0x357acc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357AC8u, 0x357AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357AD0u;
label_357ad0:
    // 0x357ad0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x357ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_357ad4:
    // 0x357ad4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x357ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_357ad8:
    // 0x357ad8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x357ad8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_357adc:
    // 0x357adc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357ae0:
    // 0x357ae0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x357ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_357ae4:
    // 0x357ae4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x357ae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357ae8:
    // 0x357ae8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x357ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_357aec:
    // 0x357aec: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x357aecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_357af0:
    // 0x357af0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x357af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_357af4:
    // 0x357af4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x357af4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_357af8:
    // 0x357af8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x357af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_357afc:
    // 0x357afc: 0x40f809  jalr        $v0
label_357b00:
    if (ctx->pc == 0x357B00u) {
        ctx->pc = 0x357B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357AFCu;
        // 0x357b00: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B04u;
        goto label_357b04;
    }
    ctx->pc = 0x357AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x357B04u);
        ctx->pc = 0x357B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357AFCu;
        // 0x357b00: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357AFCu, 0x357B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357B04u;
label_357b04:
    // 0x357b04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x357b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_357b08:
    // 0x357b08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x357b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357b0c:
    // 0x357b0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x357b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357b10:
    // 0x357b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357b14:
    // 0x357b14: 0x3e00008  jr          $ra
label_357b18:
    if (ctx->pc == 0x357B18u) {
        ctx->pc = 0x357B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B14u;
        // 0x357b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357B1Cu;
        goto label_357b1c;
    }
    ctx->pc = 0x357B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357B14u;
        // 0x357b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357B1Cu;
label_357b1c:
    // 0x357b1c: 0x0  nop
    ctx->pc = 0x357b1cu;
    // NOP
}
