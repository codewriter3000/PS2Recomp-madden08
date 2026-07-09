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

// Function: FUN_003a4c18
// Address: 0x3a4c18 - 0x3a4c6c
void FUN_003a4c18_0x3a4c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4c18_0x3a4c18");
#endif

    switch (ctx->pc) {
        case 0x3a4c18u: goto label_3a4c18;
        case 0x3a4c1cu: goto label_3a4c1c;
        case 0x3a4c20u: goto label_3a4c20;
        case 0x3a4c24u: goto label_3a4c24;
        case 0x3a4c28u: goto label_3a4c28;
        case 0x3a4c2cu: goto label_3a4c2c;
        case 0x3a4c30u: goto label_3a4c30;
        case 0x3a4c34u: goto label_3a4c34;
        case 0x3a4c38u: goto label_3a4c38;
        case 0x3a4c3cu: goto label_3a4c3c;
        case 0x3a4c40u: goto label_3a4c40;
        case 0x3a4c44u: goto label_3a4c44;
        case 0x3a4c48u: goto label_3a4c48;
        case 0x3a4c4cu: goto label_3a4c4c;
        case 0x3a4c50u: goto label_3a4c50;
        case 0x3a4c54u: goto label_3a4c54;
        case 0x3a4c58u: goto label_3a4c58;
        case 0x3a4c5cu: goto label_3a4c5c;
        case 0x3a4c60u: goto label_3a4c60;
        case 0x3a4c64u: goto label_3a4c64;
        case 0x3a4c68u: goto label_3a4c68;
        default: break;
    }

    ctx->pc = 0x3a4c18u;

label_3a4c18:
    // 0x3a4c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4c1c:
    // 0x3a4c1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4c20:
    // 0x3a4c20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a4c24:
    if (ctx->pc == 0x3A4C24u) {
        ctx->pc = 0x3A4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C20u;
        // 0x3a4c24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C28u;
        goto label_3a4c28;
    }
    ctx->pc = 0x3A4C20u;
    {
        const bool branch_taken_0x3a4c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C20u;
        // 0x3a4c24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4c20) {
            ctx->pc = 0x3A4C58u;
            goto label_3a4c58;
        }
    }
    ctx->pc = 0x3A4C28u;
label_3a4c28:
    // 0x3a4c28: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
label_3a4c2c:
    // 0x3a4c2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4c30:
    // 0x3a4c30: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3a4c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3a4c34:
    // 0x3a4c34: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3a4c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4c38:
    // 0x3a4c38: 0x84a40048  lh          $a0, 0x48($a1)
    ctx->pc = 0x3a4c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
label_3a4c3c:
    // 0x3a4c3c: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x3a4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_3a4c40:
    // 0x3a4c40: 0x40f809  jalr        $v0
label_3a4c44:
    if (ctx->pc == 0x3A4C44u) {
        ctx->pc = 0x3A4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C40u;
        // 0x3a4c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C48u;
        goto label_3a4c48;
    }
    ctx->pc = 0x3A4C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4C48u);
        ctx->pc = 0x3A4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C40u;
        // 0x3a4c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4C40u, 0x3A4C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4C48u;
label_3a4c48:
    // 0x3a4c48: 0xc0e9516  jal         func_3A5458
label_3a4c4c:
    if (ctx->pc == 0x3A4C4Cu) {
        ctx->pc = 0x3A4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C48u;
        // 0x3a4c4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C50u;
        goto label_3a4c50;
    }
    ctx->pc = 0x3A4C48u;
    SET_GPR_U32(ctx, 31, 0x3A4C50u);
    ctx->pc = 0x3A4C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4C48u;
    // 0x3a4c4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4C48u, 0x3A4C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C50u;
label_3a4c50:
    // 0x3a4c50: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4c54:
    if (ctx->pc == 0x3A4C54u) {
        ctx->pc = 0x3A4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C50u;
        // 0x3a4c54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C58u;
        goto label_3a4c58;
    }
    ctx->pc = 0x3A4C50u;
    {
        const bool branch_taken_0x3a4c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C50u;
        // 0x3a4c54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4c50) {
            ctx->pc = 0x3A4C64u;
            goto label_3a4c64;
        }
    }
    ctx->pc = 0x3A4C58u;
label_3a4c58:
    // 0x3a4c58: 0xc0e94f0  jal         func_3A53C0
label_3a4c5c:
    if (ctx->pc == 0x3A4C5Cu) {
        ctx->pc = 0x3A4C60u;
        goto label_3a4c60;
    }
    ctx->pc = 0x3A4C58u;
    SET_GPR_U32(ctx, 31, 0x3A4C60u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4C58u, 0x3A4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C60u;
label_3a4c60:
    // 0x3a4c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4c64:
    // 0x3a4c64: 0x3e00008  jr          $ra
label_3a4c68:
    if (ctx->pc == 0x3A4C68u) {
        ctx->pc = 0x3A4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C64u;
        // 0x3a4c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C6Cu;
        goto label_fallthrough_0x3a4c64;
    }
    ctx->pc = 0x3A4C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C64u;
        // 0x3a4c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4c64:
    ctx->pc = 0x3A4C6Cu;
}
