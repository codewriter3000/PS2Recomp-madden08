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

// Function: FUN_00392bb0
// Address: 0x392bb0 - 0x392c28
void FUN_00392bb0_0x392bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392bb0_0x392bb0");
#endif

    switch (ctx->pc) {
        case 0x392bb0u: goto label_392bb0;
        case 0x392bb4u: goto label_392bb4;
        case 0x392bb8u: goto label_392bb8;
        case 0x392bbcu: goto label_392bbc;
        case 0x392bc0u: goto label_392bc0;
        case 0x392bc4u: goto label_392bc4;
        case 0x392bc8u: goto label_392bc8;
        case 0x392bccu: goto label_392bcc;
        case 0x392bd0u: goto label_392bd0;
        case 0x392bd4u: goto label_392bd4;
        case 0x392bd8u: goto label_392bd8;
        case 0x392bdcu: goto label_392bdc;
        case 0x392be0u: goto label_392be0;
        case 0x392be4u: goto label_392be4;
        case 0x392be8u: goto label_392be8;
        case 0x392becu: goto label_392bec;
        case 0x392bf0u: goto label_392bf0;
        case 0x392bf4u: goto label_392bf4;
        case 0x392bf8u: goto label_392bf8;
        case 0x392bfcu: goto label_392bfc;
        case 0x392c00u: goto label_392c00;
        case 0x392c04u: goto label_392c04;
        case 0x392c08u: goto label_392c08;
        case 0x392c0cu: goto label_392c0c;
        case 0x392c10u: goto label_392c10;
        case 0x392c14u: goto label_392c14;
        case 0x392c18u: goto label_392c18;
        case 0x392c1cu: goto label_392c1c;
        case 0x392c20u: goto label_392c20;
        case 0x392c24u: goto label_392c24;
        default: break;
    }

    ctx->pc = 0x392bb0u;

label_392bb0:
    // 0x392bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x392bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_392bb4:
    // 0x392bb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x392bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_392bb8:
    // 0x392bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392bbc:
    // 0x392bbc: 0xc0e4764  jal         func_391D90
label_392bc0:
    if (ctx->pc == 0x392BC0u) {
        ctx->pc = 0x392BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BBCu;
        // 0x392bc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392BC4u;
        goto label_392bc4;
    }
    ctx->pc = 0x392BBCu;
    SET_GPR_U32(ctx, 31, 0x392BC4u);
    ctx->pc = 0x392BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392BBCu;
    // 0x392bc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392BBCu, 0x392BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392BC4u;
label_392bc4:
    // 0x392bc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392bc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392bc8:
    // 0x392bc8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392bcc:
    // 0x392bcc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392bd0:
    // 0x392bd0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_392bd4:
    if (ctx->pc == 0x392BD4u) {
        ctx->pc = 0x392BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BD0u;
        // 0x392bd4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392BD8u;
        goto label_392bd8;
    }
    ctx->pc = 0x392BD0u;
    {
        const bool branch_taken_0x392bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BD0u;
        // 0x392bd4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392bd0) {
            ctx->pc = 0x392C14u;
            goto label_392c14;
        }
    }
    ctx->pc = 0x392BD8u;
label_392bd8:
    // 0x392bd8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392bdc:
    // 0x392bdc: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392be0:
    // 0x392be0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x392be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_392be4:
    // 0x392be4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392be8:
    // 0x392be8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392bec:
    // 0x392bec: 0x5465000a  bnel        $v1, $a1, . + 4 + (0xA << 2)
label_392bf0:
    if (ctx->pc == 0x392BF0u) {
        ctx->pc = 0x392BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BECu;
        // 0x392bf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392BF4u;
        goto label_392bf4;
    }
    ctx->pc = 0x392BECu;
    {
        const bool branch_taken_0x392bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x392bec) {
            ctx->pc = 0x392BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392BECu;
            // 0x392bf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392C18u;
            goto label_392c18;
        }
    }
    ctx->pc = 0x392BF4u;
label_392bf4:
    // 0x392bf4: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x392bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_392bf8:
    // 0x392bf8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392bfc:
    // 0x392bfc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x392bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_392c00:
    // 0x392c00: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x392c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_392c04:
    // 0x392c04: 0x40f809  jalr        $v0
label_392c08:
    if (ctx->pc == 0x392C08u) {
        ctx->pc = 0x392C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C04u;
        // 0x392c08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C0Cu;
        goto label_392c0c;
    }
    ctx->pc = 0x392C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392C0Cu);
        ctx->pc = 0x392C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C04u;
        // 0x392c08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392C04u, 0x392C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392C0Cu;
label_392c0c:
    // 0x392c0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_392c10:
    if (ctx->pc == 0x392C10u) {
        ctx->pc = 0x392C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C0Cu;
        // 0x392c10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C14u;
        goto label_392c14;
    }
    ctx->pc = 0x392C0Cu;
    {
        const bool branch_taken_0x392c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C0Cu;
        // 0x392c10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392c0c) {
            ctx->pc = 0x392C1Cu;
            goto label_392c1c;
        }
    }
    ctx->pc = 0x392C14u;
label_392c14:
    // 0x392c14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x392c14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392c18:
    // 0x392c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x392c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392c1c:
    // 0x392c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392c20:
    // 0x392c20: 0x3e00008  jr          $ra
label_392c24:
    if (ctx->pc == 0x392C24u) {
        ctx->pc = 0x392C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C20u;
        // 0x392c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C28u;
        goto label_fallthrough_0x392c20;
    }
    ctx->pc = 0x392C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C20u;
        // 0x392c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392c20:
    ctx->pc = 0x392C28u;
}
