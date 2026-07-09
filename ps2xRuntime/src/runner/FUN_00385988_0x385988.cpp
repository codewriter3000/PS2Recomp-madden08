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

// Function: FUN_00385988
// Address: 0x385988 - 0x385a00
void FUN_00385988_0x385988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385988_0x385988");
#endif

    switch (ctx->pc) {
        case 0x385988u: goto label_385988;
        case 0x38598cu: goto label_38598c;
        case 0x385990u: goto label_385990;
        case 0x385994u: goto label_385994;
        case 0x385998u: goto label_385998;
        case 0x38599cu: goto label_38599c;
        case 0x3859a0u: goto label_3859a0;
        case 0x3859a4u: goto label_3859a4;
        case 0x3859a8u: goto label_3859a8;
        case 0x3859acu: goto label_3859ac;
        case 0x3859b0u: goto label_3859b0;
        case 0x3859b4u: goto label_3859b4;
        case 0x3859b8u: goto label_3859b8;
        case 0x3859bcu: goto label_3859bc;
        case 0x3859c0u: goto label_3859c0;
        case 0x3859c4u: goto label_3859c4;
        case 0x3859c8u: goto label_3859c8;
        case 0x3859ccu: goto label_3859cc;
        case 0x3859d0u: goto label_3859d0;
        case 0x3859d4u: goto label_3859d4;
        case 0x3859d8u: goto label_3859d8;
        case 0x3859dcu: goto label_3859dc;
        case 0x3859e0u: goto label_3859e0;
        case 0x3859e4u: goto label_3859e4;
        case 0x3859e8u: goto label_3859e8;
        case 0x3859ecu: goto label_3859ec;
        case 0x3859f0u: goto label_3859f0;
        case 0x3859f4u: goto label_3859f4;
        case 0x3859f8u: goto label_3859f8;
        case 0x3859fcu: goto label_3859fc;
        default: break;
    }

    ctx->pc = 0x385988u;

label_385988:
    // 0x385988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38598c:
    // 0x38598c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385990:
    // 0x385990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385994:
    // 0x385994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385998:
    // 0x385998: 0xc0e1312  jal         func_384C48
label_38599c:
    if (ctx->pc == 0x38599Cu) {
        ctx->pc = 0x38599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385998u;
        // 0x38599c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3859A0u;
        goto label_3859a0;
    }
    ctx->pc = 0x385998u;
    SET_GPR_U32(ctx, 31, 0x3859A0u);
    ctx->pc = 0x38599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385998u;
    // 0x38599c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x385998u, 0x3859A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3859A0u;
label_3859a0:
    // 0x3859a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3859a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3859a4:
    // 0x3859a4: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_3859a8:
    if (ctx->pc == 0x3859A8u) {
        ctx->pc = 0x3859A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859A4u;
        // 0x3859a8: 0x8e260044  lw          $a2, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3859ACu;
        goto label_3859ac;
    }
    ctx->pc = 0x3859A4u;
    {
        const bool branch_taken_0x3859a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3859a4) {
            ctx->pc = 0x3859A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3859A4u;
            // 0x3859a8: 0x8e260044  lw          $a2, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3859C0u;
            goto label_3859c0;
        }
    }
    ctx->pc = 0x3859ACu;
label_3859ac:
    // 0x3859ac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3859acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3859b0:
    // 0x3859b0: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x3859b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3859b4:
    // 0x3859b4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3859b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3859b8:
    // 0x3859b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3859bc:
    if (ctx->pc == 0x3859BCu) {
        ctx->pc = 0x3859BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859B8u;
        // 0x3859bc: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3859C0u;
        goto label_3859c0;
    }
    ctx->pc = 0x3859B8u;
    {
        const bool branch_taken_0x3859b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3859BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859B8u;
        // 0x3859bc: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3859b8) {
            ctx->pc = 0x3859D0u;
            goto label_3859d0;
        }
    }
    ctx->pc = 0x3859C0u;
label_3859c0:
    // 0x3859c0: 0x26250034  addiu       $a1, $s1, 0x34
    ctx->pc = 0x3859c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_3859c4:
    // 0x3859c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3859c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3859c8:
    // 0x3859c8: 0x846401a0  lh          $a0, 0x1A0($v1)
    ctx->pc = 0x3859c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 416)));
label_3859cc:
    // 0x3859cc: 0x8c6201a4  lw          $v0, 0x1A4($v1)
    ctx->pc = 0x3859ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 420)));
label_3859d0:
    // 0x3859d0: 0x40f809  jalr        $v0
label_3859d4:
    if (ctx->pc == 0x3859D4u) {
        ctx->pc = 0x3859D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859D0u;
        // 0x3859d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3859D8u;
        goto label_3859d8;
    }
    ctx->pc = 0x3859D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3859D8u);
        ctx->pc = 0x3859D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859D0u;
        // 0x3859d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3859D0u, 0x3859D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3859D8u;
label_3859d8:
    // 0x3859d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3859d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3859dc:
    // 0x3859dc: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x3859dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3859e0:
    // 0x3859e0: 0xc115d5a  jal         func_457568
label_3859e4:
    if (ctx->pc == 0x3859E4u) {
        ctx->pc = 0x3859E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859E0u;
        // 0x3859e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3859E8u;
        goto label_3859e8;
    }
    ctx->pc = 0x3859E0u;
    SET_GPR_U32(ctx, 31, 0x3859E8u);
    ctx->pc = 0x3859E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3859E0u;
    // 0x3859e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3859E0u, 0x3859E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3859E8u;
label_3859e8:
    // 0x3859e8: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x3859e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_3859ec:
    // 0x3859ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3859ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3859f0:
    // 0x3859f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3859f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3859f4:
    // 0x3859f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3859f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3859f8:
    // 0x3859f8: 0x3e00008  jr          $ra
label_3859fc:
    if (ctx->pc == 0x3859FCu) {
        ctx->pc = 0x3859FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859F8u;
        // 0x3859fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A00u;
        goto label_fallthrough_0x3859f8;
    }
    ctx->pc = 0x3859F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3859FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3859F8u;
        // 0x3859fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3859F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3859f8:
    ctx->pc = 0x385A00u;
}
