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

// Function: FUN_003cdd60
// Address: 0x3cdd60 - 0x3cddc8
void FUN_003cdd60_0x3cdd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cdd60_0x3cdd60");
#endif

    switch (ctx->pc) {
        case 0x3cdd60u: goto label_3cdd60;
        case 0x3cdd64u: goto label_3cdd64;
        case 0x3cdd68u: goto label_3cdd68;
        case 0x3cdd6cu: goto label_3cdd6c;
        case 0x3cdd70u: goto label_3cdd70;
        case 0x3cdd74u: goto label_3cdd74;
        case 0x3cdd78u: goto label_3cdd78;
        case 0x3cdd7cu: goto label_3cdd7c;
        case 0x3cdd80u: goto label_3cdd80;
        case 0x3cdd84u: goto label_3cdd84;
        case 0x3cdd88u: goto label_3cdd88;
        case 0x3cdd8cu: goto label_3cdd8c;
        case 0x3cdd90u: goto label_3cdd90;
        case 0x3cdd94u: goto label_3cdd94;
        case 0x3cdd98u: goto label_3cdd98;
        case 0x3cdd9cu: goto label_3cdd9c;
        case 0x3cdda0u: goto label_3cdda0;
        case 0x3cdda4u: goto label_3cdda4;
        case 0x3cdda8u: goto label_3cdda8;
        case 0x3cddacu: goto label_3cddac;
        case 0x3cddb0u: goto label_3cddb0;
        case 0x3cddb4u: goto label_3cddb4;
        case 0x3cddb8u: goto label_3cddb8;
        case 0x3cddbcu: goto label_3cddbc;
        case 0x3cddc0u: goto label_3cddc0;
        case 0x3cddc4u: goto label_3cddc4;
        default: break;
    }

    ctx->pc = 0x3cdd60u;

label_3cdd60:
    // 0x3cdd60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cdd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cdd64:
    // 0x3cdd64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cdd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cdd68:
    // 0x3cdd68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cdd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cdd6c:
    // 0x3cdd6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cdd6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd70:
    // 0x3cdd70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cdd74:
    // 0x3cdd74: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3cdd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cdd78:
    // 0x3cdd78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cdd7c:
    if (ctx->pc == 0x3CDD7Cu) {
        ctx->pc = 0x3CDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD78u;
        // 0x3cdd7c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDD80u;
        goto label_3cdd80;
    }
    ctx->pc = 0x3CDD78u;
    {
        const bool branch_taken_0x3cdd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD78u;
        // 0x3cdd7c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdd78) {
            ctx->pc = 0x3CDDA0u;
            goto label_3cdda0;
        }
    }
    ctx->pc = 0x3CDD80u;
label_3cdd80:
    // 0x3cdd80: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cdd80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdd84:
    // 0x3cdd84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd88:
    // 0x3cdd88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cdd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdd8c:
    // 0x3cdd8c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdd90:
    // 0x3cdd90: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdd90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdd94:
    // 0x3cdd94: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdd98:
    // 0x3cdd98: 0x60f809  jalr        $v1
label_3cdd9c:
    if (ctx->pc == 0x3CDD9Cu) {
        ctx->pc = 0x3CDD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD98u;
        // 0x3cdd9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDA0u;
        goto label_3cdda0;
    }
    ctx->pc = 0x3CDD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CDDA0u);
        ctx->pc = 0x3CDD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDD98u;
        // 0x3cdd9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDD98u, 0x3CDDA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDDA0u;
label_3cdda0:
    // 0x3cdda0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cdda4:
    if (ctx->pc == 0x3CDDA4u) {
        ctx->pc = 0x3CDDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDA0u;
        // 0x3cdda4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDA8u;
        goto label_3cdda8;
    }
    ctx->pc = 0x3CDDA0u;
    {
        const bool branch_taken_0x3cdda0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CDDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDA0u;
        // 0x3cdda4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdda0) {
            ctx->pc = 0x3CDDB4u;
            goto label_3cddb4;
        }
    }
    ctx->pc = 0x3CDDA8u;
label_3cdda8:
    // 0x3cdda8: 0xc115d3c  jal         func_4574F0
label_3cddac:
    if (ctx->pc == 0x3CDDACu) {
        ctx->pc = 0x3CDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDA8u;
        // 0x3cddac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDB0u;
        goto label_3cddb0;
    }
    ctx->pc = 0x3CDDA8u;
    SET_GPR_U32(ctx, 31, 0x3CDDB0u);
    ctx->pc = 0x3CDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDDA8u;
    // 0x3cddac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CDDA8u, 0x3CDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDDB0u;
label_3cddb0:
    // 0x3cddb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cddb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cddb4:
    // 0x3cddb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cddb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cddb8:
    // 0x3cddb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cddb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cddbc:
    // 0x3cddbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cddbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cddc0:
    // 0x3cddc0: 0x3e00008  jr          $ra
label_3cddc4:
    if (ctx->pc == 0x3CDDC4u) {
        ctx->pc = 0x3CDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDC0u;
        // 0x3cddc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDDC8u;
        goto label_fallthrough_0x3cddc0;
    }
    ctx->pc = 0x3CDDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDDC0u;
        // 0x3cddc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cddc0:
    ctx->pc = 0x3CDDC8u;
}
