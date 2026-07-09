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

// Function: FUN_0038cbd0
// Address: 0x38cbd0 - 0x38cc38
void FUN_0038cbd0_0x38cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cbd0_0x38cbd0");
#endif

    switch (ctx->pc) {
        case 0x38cbd0u: goto label_38cbd0;
        case 0x38cbd4u: goto label_38cbd4;
        case 0x38cbd8u: goto label_38cbd8;
        case 0x38cbdcu: goto label_38cbdc;
        case 0x38cbe0u: goto label_38cbe0;
        case 0x38cbe4u: goto label_38cbe4;
        case 0x38cbe8u: goto label_38cbe8;
        case 0x38cbecu: goto label_38cbec;
        case 0x38cbf0u: goto label_38cbf0;
        case 0x38cbf4u: goto label_38cbf4;
        case 0x38cbf8u: goto label_38cbf8;
        case 0x38cbfcu: goto label_38cbfc;
        case 0x38cc00u: goto label_38cc00;
        case 0x38cc04u: goto label_38cc04;
        case 0x38cc08u: goto label_38cc08;
        case 0x38cc0cu: goto label_38cc0c;
        case 0x38cc10u: goto label_38cc10;
        case 0x38cc14u: goto label_38cc14;
        case 0x38cc18u: goto label_38cc18;
        case 0x38cc1cu: goto label_38cc1c;
        case 0x38cc20u: goto label_38cc20;
        case 0x38cc24u: goto label_38cc24;
        case 0x38cc28u: goto label_38cc28;
        case 0x38cc2cu: goto label_38cc2c;
        case 0x38cc30u: goto label_38cc30;
        case 0x38cc34u: goto label_38cc34;
        default: break;
    }

    ctx->pc = 0x38cbd0u;

label_38cbd0:
    // 0x38cbd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38cbd4:
    // 0x38cbd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38cbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38cbd8:
    // 0x38cbd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38cbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38cbdc:
    // 0x38cbdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38cbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38cbe0:
    // 0x38cbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cbe4:
    // 0x38cbe4: 0xc0e3458  jal         func_38D160
label_38cbe8:
    if (ctx->pc == 0x38CBE8u) {
        ctx->pc = 0x38CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBE4u;
        // 0x38cbe8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CBECu;
        goto label_38cbec;
    }
    ctx->pc = 0x38CBE4u;
    SET_GPR_U32(ctx, 31, 0x38CBECu);
    ctx->pc = 0x38CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CBE4u;
    // 0x38cbe8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38CBE4u, 0x38CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CBECu;
label_38cbec:
    // 0x38cbec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38cbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38cbf0:
    // 0x38cbf0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38cbf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38cbf4:
    // 0x38cbf4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x38cbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38cbf8:
    // 0x38cbf8: 0xa0f809  jalr        $a1
label_38cbfc:
    if (ctx->pc == 0x38CBFCu) {
        ctx->pc = 0x38CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBF8u;
        // 0x38cbfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC00u;
        goto label_38cc00;
    }
    ctx->pc = 0x38CBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38CC00u);
        ctx->pc = 0x38CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CBF8u;
        // 0x38cbfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CBF8u, 0x38CC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CC00u;
label_38cc00:
    // 0x38cc00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38cc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38cc04:
    // 0x38cc04: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_38cc08:
    if (ctx->pc == 0x38CC08u) {
        ctx->pc = 0x38CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC04u;
        // 0x38cc08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC0Cu;
        goto label_38cc0c;
    }
    ctx->pc = 0x38CC04u;
    {
        const bool branch_taken_0x38cc04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC04u;
        // 0x38cc08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cc04) {
            ctx->pc = 0x38CC24u;
            goto label_38cc24;
        }
    }
    ctx->pc = 0x38CC0Cu;
label_38cc0c:
    // 0x38cc0c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x38cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38cc10:
    // 0x38cc10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38cc10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38cc14:
    // 0x38cc14: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x38cc14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_38cc18:
    // 0x38cc18: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x38cc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_38cc1c:
    // 0x38cc1c: 0x60f809  jalr        $v1
label_38cc20:
    if (ctx->pc == 0x38CC20u) {
        ctx->pc = 0x38CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC1Cu;
        // 0x38cc20: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC24u;
        goto label_38cc24;
    }
    ctx->pc = 0x38CC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38CC24u);
        ctx->pc = 0x38CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC1Cu;
        // 0x38cc20: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CC1Cu, 0x38CC24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CC24u;
label_38cc24:
    // 0x38cc24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38cc24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38cc28:
    // 0x38cc28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38cc28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cc2c:
    // 0x38cc2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cc2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cc30:
    // 0x38cc30: 0x3e00008  jr          $ra
label_38cc34:
    if (ctx->pc == 0x38CC34u) {
        ctx->pc = 0x38CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC30u;
        // 0x38cc34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC38u;
        goto label_fallthrough_0x38cc30;
    }
    ctx->pc = 0x38CC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC30u;
        // 0x38cc34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cc30:
    ctx->pc = 0x38CC38u;
}
