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

// Function: FUN_003ceba8
// Address: 0x3ceba8 - 0x3cec14
void FUN_003ceba8_0x3ceba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ceba8_0x3ceba8");
#endif

    switch (ctx->pc) {
        case 0x3ceba8u: goto label_3ceba8;
        case 0x3cebacu: goto label_3cebac;
        case 0x3cebb0u: goto label_3cebb0;
        case 0x3cebb4u: goto label_3cebb4;
        case 0x3cebb8u: goto label_3cebb8;
        case 0x3cebbcu: goto label_3cebbc;
        case 0x3cebc0u: goto label_3cebc0;
        case 0x3cebc4u: goto label_3cebc4;
        case 0x3cebc8u: goto label_3cebc8;
        case 0x3cebccu: goto label_3cebcc;
        case 0x3cebd0u: goto label_3cebd0;
        case 0x3cebd4u: goto label_3cebd4;
        case 0x3cebd8u: goto label_3cebd8;
        case 0x3cebdcu: goto label_3cebdc;
        case 0x3cebe0u: goto label_3cebe0;
        case 0x3cebe4u: goto label_3cebe4;
        case 0x3cebe8u: goto label_3cebe8;
        case 0x3cebecu: goto label_3cebec;
        case 0x3cebf0u: goto label_3cebf0;
        case 0x3cebf4u: goto label_3cebf4;
        case 0x3cebf8u: goto label_3cebf8;
        case 0x3cebfcu: goto label_3cebfc;
        case 0x3cec00u: goto label_3cec00;
        case 0x3cec04u: goto label_3cec04;
        case 0x3cec08u: goto label_3cec08;
        case 0x3cec0cu: goto label_3cec0c;
        case 0x3cec10u: goto label_3cec10;
        default: break;
    }

    ctx->pc = 0x3ceba8u;

label_3ceba8:
    // 0x3ceba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ceba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cebac:
    // 0x3cebac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cebb0:
    // 0x3cebb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cebb4:
    // 0x3cebb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cebb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cebb8:
    // 0x3cebb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cebbc:
    // 0x3cebbc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3cebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cebc0:
    // 0x3cebc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3cebc4:
    if (ctx->pc == 0x3CEBC4u) {
        ctx->pc = 0x3CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBC0u;
        // 0x3cebc4: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBC8u;
        goto label_3cebc8;
    }
    ctx->pc = 0x3CEBC0u;
    {
        const bool branch_taken_0x3cebc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBC0u;
        // 0x3cebc4: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cebc0) {
            ctx->pc = 0x3CEBECu;
            goto label_3cebec;
        }
    }
    ctx->pc = 0x3CEBC8u;
label_3cebc8:
    // 0x3cebc8: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3cebc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cebcc:
    // 0x3cebcc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3cebd0:
    if (ctx->pc == 0x3CEBD0u) {
        ctx->pc = 0x3CEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBCCu;
        // 0x3cebd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBD4u;
        goto label_3cebd4;
    }
    ctx->pc = 0x3CEBCCu;
    {
        const bool branch_taken_0x3cebcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBCCu;
        // 0x3cebd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cebcc) {
            ctx->pc = 0x3CEBE8u;
            goto label_3cebe8;
        }
    }
    ctx->pc = 0x3CEBD4u;
label_3cebd4:
    // 0x3cebd4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cebd8:
    // 0x3cebd8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cebd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cebdc:
    // 0x3cebdc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cebe0:
    // 0x3cebe0: 0x60f809  jalr        $v1
label_3cebe4:
    if (ctx->pc == 0x3CEBE4u) {
        ctx->pc = 0x3CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBE0u;
        // 0x3cebe4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBE8u;
        goto label_3cebe8;
    }
    ctx->pc = 0x3CEBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEBE8u);
        ctx->pc = 0x3CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBE0u;
        // 0x3cebe4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEBE0u, 0x3CEBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEBE8u;
label_3cebe8:
    // 0x3cebe8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3cebe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cebec:
    // 0x3cebec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3cebf0:
    if (ctx->pc == 0x3CEBF0u) {
        ctx->pc = 0x3CEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBECu;
        // 0x3cebf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBF4u;
        goto label_3cebf4;
    }
    ctx->pc = 0x3CEBECu;
    {
        const bool branch_taken_0x3cebec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBECu;
        // 0x3cebf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cebec) {
            ctx->pc = 0x3CEC00u;
            goto label_3cec00;
        }
    }
    ctx->pc = 0x3CEBF4u;
label_3cebf4:
    // 0x3cebf4: 0xc115d3c  jal         func_4574F0
label_3cebf8:
    if (ctx->pc == 0x3CEBF8u) {
        ctx->pc = 0x3CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBF4u;
        // 0x3cebf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBFCu;
        goto label_3cebfc;
    }
    ctx->pc = 0x3CEBF4u;
    SET_GPR_U32(ctx, 31, 0x3CEBFCu);
    ctx->pc = 0x3CEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEBF4u;
    // 0x3cebf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEBF4u, 0x3CEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEBFCu;
label_3cebfc:
    // 0x3cebfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cebfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cec00:
    // 0x3cec00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cec00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cec04:
    // 0x3cec04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cec04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cec08:
    // 0x3cec08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cec08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cec0c:
    // 0x3cec0c: 0x3e00008  jr          $ra
label_3cec10:
    if (ctx->pc == 0x3CEC10u) {
        ctx->pc = 0x3CEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC0Cu;
        // 0x3cec10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEC14u;
        goto label_fallthrough_0x3cec0c;
    }
    ctx->pc = 0x3CEC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC0Cu;
        // 0x3cec10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cec0c:
    ctx->pc = 0x3CEC14u;
}
