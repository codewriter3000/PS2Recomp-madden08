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

// Function: FUN_00445bd8
// Address: 0x445bd8 - 0x445c50
void FUN_00445bd8_0x445bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445bd8_0x445bd8");
#endif

    switch (ctx->pc) {
        case 0x445bd8u: goto label_445bd8;
        case 0x445bdcu: goto label_445bdc;
        case 0x445be0u: goto label_445be0;
        case 0x445be4u: goto label_445be4;
        case 0x445be8u: goto label_445be8;
        case 0x445becu: goto label_445bec;
        case 0x445bf0u: goto label_445bf0;
        case 0x445bf4u: goto label_445bf4;
        case 0x445bf8u: goto label_445bf8;
        case 0x445bfcu: goto label_445bfc;
        case 0x445c00u: goto label_445c00;
        case 0x445c04u: goto label_445c04;
        case 0x445c08u: goto label_445c08;
        case 0x445c0cu: goto label_445c0c;
        case 0x445c10u: goto label_445c10;
        case 0x445c14u: goto label_445c14;
        case 0x445c18u: goto label_445c18;
        case 0x445c1cu: goto label_445c1c;
        case 0x445c20u: goto label_445c20;
        case 0x445c24u: goto label_445c24;
        case 0x445c28u: goto label_445c28;
        case 0x445c2cu: goto label_445c2c;
        case 0x445c30u: goto label_445c30;
        case 0x445c34u: goto label_445c34;
        case 0x445c38u: goto label_445c38;
        case 0x445c3cu: goto label_445c3c;
        case 0x445c40u: goto label_445c40;
        case 0x445c44u: goto label_445c44;
        case 0x445c48u: goto label_445c48;
        case 0x445c4cu: goto label_445c4c;
        default: break;
    }

    ctx->pc = 0x445bd8u;

label_445bd8:
    // 0x445bd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x445bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_445bdc:
    // 0x445bdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x445bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_445be0:
    // 0x445be0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x445be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_445be4:
    // 0x445be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x445be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445be8:
    // 0x445be8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x445be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_445bec:
    // 0x445bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445bf0:
    // 0x445bf0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x445bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_445bf4:
    // 0x445bf4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_445bf8:
    if (ctx->pc == 0x445BF8u) {
        ctx->pc = 0x445BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BF4u;
        // 0x445bf8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445BFCu;
        goto label_445bfc;
    }
    ctx->pc = 0x445BF4u;
    {
        const bool branch_taken_0x445bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BF4u;
        // 0x445bf8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445bf4) {
            ctx->pc = 0x445C18u;
            goto label_445c18;
        }
    }
    ctx->pc = 0x445BFCu;
label_445bfc:
    // 0x445bfc: 0xc1162d6  jal         func_458B58
label_445c00:
    if (ctx->pc == 0x445C00u) {
        ctx->pc = 0x445C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BFCu;
        // 0x445c00: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C04u;
        goto label_445c04;
    }
    ctx->pc = 0x445BFCu;
    SET_GPR_U32(ctx, 31, 0x445C04u);
    ctx->pc = 0x445C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445BFCu;
    // 0x445c00: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458B58u, 0x445BFCu, 0x445C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445C04u;
label_445c04:
    // 0x445c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x445c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445c08:
    // 0x445c08: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x445c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_445c0c:
    // 0x445c0c: 0xc115d5a  jal         func_457568
label_445c10:
    if (ctx->pc == 0x445C10u) {
        ctx->pc = 0x445C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C0Cu;
        // 0x445c10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C14u;
        goto label_445c14;
    }
    ctx->pc = 0x445C0Cu;
    SET_GPR_U32(ctx, 31, 0x445C14u);
    ctx->pc = 0x445C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445C0Cu;
    // 0x445c10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x445C0Cu, 0x445C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445C14u;
label_445c14:
    // 0x445c14: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x445c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_445c18:
    // 0x445c18: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_445c1c:
    if (ctx->pc == 0x445C1Cu) {
        ctx->pc = 0x445C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C18u;
        // 0x445c1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C20u;
        goto label_445c20;
    }
    ctx->pc = 0x445C18u;
    {
        const bool branch_taken_0x445c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x445C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C18u;
        // 0x445c1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445c18) {
            ctx->pc = 0x445C38u;
            goto label_445c38;
        }
    }
    ctx->pc = 0x445C20u;
label_445c20:
    // 0x445c20: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x445c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_445c24:
    // 0x445c24: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x445c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445c28:
    // 0x445c28: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x445c28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_445c2c:
    // 0x445c2c: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x445c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_445c30:
    // 0x445c30: 0x60f809  jalr        $v1
label_445c34:
    if (ctx->pc == 0x445C34u) {
        ctx->pc = 0x445C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C30u;
        // 0x445c34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C38u;
        goto label_445c38;
    }
    ctx->pc = 0x445C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445C38u);
        ctx->pc = 0x445C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C30u;
        // 0x445c34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C30u, 0x445C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445C38u;
label_445c38:
    // 0x445c38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x445c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_445c3c:
    // 0x445c3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x445c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445c40:
    // 0x445c40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x445c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445c44:
    // 0x445c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445c48:
    // 0x445c48: 0x3e00008  jr          $ra
label_445c4c:
    if (ctx->pc == 0x445C4Cu) {
        ctx->pc = 0x445C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C48u;
        // 0x445c4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C50u;
        goto label_fallthrough_0x445c48;
    }
    ctx->pc = 0x445C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C48u;
        // 0x445c4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x445c48:
    ctx->pc = 0x445C50u;
}
