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

// Function: FUN_003bfb68
// Address: 0x3bfb68 - 0x3bfbec
void FUN_003bfb68_0x3bfb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfb68_0x3bfb68");
#endif

    switch (ctx->pc) {
        case 0x3bfb68u: goto label_3bfb68;
        case 0x3bfb6cu: goto label_3bfb6c;
        case 0x3bfb70u: goto label_3bfb70;
        case 0x3bfb74u: goto label_3bfb74;
        case 0x3bfb78u: goto label_3bfb78;
        case 0x3bfb7cu: goto label_3bfb7c;
        case 0x3bfb80u: goto label_3bfb80;
        case 0x3bfb84u: goto label_3bfb84;
        case 0x3bfb88u: goto label_3bfb88;
        case 0x3bfb8cu: goto label_3bfb8c;
        case 0x3bfb90u: goto label_3bfb90;
        case 0x3bfb94u: goto label_3bfb94;
        case 0x3bfb98u: goto label_3bfb98;
        case 0x3bfb9cu: goto label_3bfb9c;
        case 0x3bfba0u: goto label_3bfba0;
        case 0x3bfba4u: goto label_3bfba4;
        case 0x3bfba8u: goto label_3bfba8;
        case 0x3bfbacu: goto label_3bfbac;
        case 0x3bfbb0u: goto label_3bfbb0;
        case 0x3bfbb4u: goto label_3bfbb4;
        case 0x3bfbb8u: goto label_3bfbb8;
        case 0x3bfbbcu: goto label_3bfbbc;
        case 0x3bfbc0u: goto label_3bfbc0;
        case 0x3bfbc4u: goto label_3bfbc4;
        case 0x3bfbc8u: goto label_3bfbc8;
        case 0x3bfbccu: goto label_3bfbcc;
        case 0x3bfbd0u: goto label_3bfbd0;
        case 0x3bfbd4u: goto label_3bfbd4;
        case 0x3bfbd8u: goto label_3bfbd8;
        case 0x3bfbdcu: goto label_3bfbdc;
        case 0x3bfbe0u: goto label_3bfbe0;
        case 0x3bfbe4u: goto label_3bfbe4;
        case 0x3bfbe8u: goto label_3bfbe8;
        default: break;
    }

    ctx->pc = 0x3bfb68u;

label_3bfb68:
    // 0x3bfb68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bfb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bfb6c:
    // 0x3bfb6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfb70:
    // 0x3bfb70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bfb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bfb74:
    // 0x3bfb74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bfb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bfb78:
    // 0x3bfb78: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3bfb7c:
    if (ctx->pc == 0x3BFB7Cu) {
        ctx->pc = 0x3BFB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB78u;
        // 0x3bfb7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB80u;
        goto label_3bfb80;
    }
    ctx->pc = 0x3BFB78u;
    {
        const bool branch_taken_0x3bfb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB78u;
        // 0x3bfb7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfb78) {
            ctx->pc = 0x3BFBD0u;
            goto label_3bfbd0;
        }
    }
    ctx->pc = 0x3BFB80u;
label_3bfb80:
    // 0x3bfb80: 0x8f9049d4  lw          $s0, 0x49D4($gp)
    ctx->pc = 0x3bfb80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfb84:
    // 0x3bfb84: 0xc0f0a1c  jal         func_3C2870
label_3bfb88:
    if (ctx->pc == 0x3BFB88u) {
        ctx->pc = 0x3BFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB84u;
        // 0x3bfb88: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB8Cu;
        goto label_3bfb8c;
    }
    ctx->pc = 0x3BFB84u;
    SET_GPR_U32(ctx, 31, 0x3BFB8Cu);
    ctx->pc = 0x3BFB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFB84u;
    // 0x3bfb88: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFB84u, 0x3BFB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB8Cu;
label_3bfb8c:
    // 0x3bfb8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfb90:
    // 0x3bfb90: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bfb90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bfb94:
    // 0x3bfb94: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x3bfb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bfb98:
    // 0x3bfb98: 0xa0f809  jalr        $a1
label_3bfb9c:
    if (ctx->pc == 0x3BFB9Cu) {
        ctx->pc = 0x3BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB98u;
        // 0x3bfb9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBA0u;
        goto label_3bfba0;
    }
    ctx->pc = 0x3BFB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFBA0u);
        ctx->pc = 0x3BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB98u;
        // 0x3bfb9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB98u, 0x3BFBA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFBA0u;
label_3bfba0:
    // 0x3bfba0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3bfba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bfba4:
    // 0x3bfba4: 0xc0f0a1c  jal         func_3C2870
label_3bfba8:
    if (ctx->pc == 0x3BFBA8u) {
        ctx->pc = 0x3BFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBA4u;
        // 0x3bfba8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBACu;
        goto label_3bfbac;
    }
    ctx->pc = 0x3BFBA4u;
    SET_GPR_U32(ctx, 31, 0x3BFBACu);
    ctx->pc = 0x3BFBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFBA4u;
    // 0x3bfba8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFBA4u, 0x3BFBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFBACu;
label_3bfbac:
    // 0x3bfbac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfbb0:
    // 0x3bfbb0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bfbb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bfbb4:
    // 0x3bfbb4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3bfbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bfbb8:
    // 0x3bfbb8: 0xa0f809  jalr        $a1
label_3bfbbc:
    if (ctx->pc == 0x3BFBBCu) {
        ctx->pc = 0x3BFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBB8u;
        // 0x3bfbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBC0u;
        goto label_3bfbc0;
    }
    ctx->pc = 0x3BFBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFBC0u);
        ctx->pc = 0x3BFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBB8u;
        // 0x3bfbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFBB8u, 0x3BFBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFBC0u;
label_3bfbc0:
    // 0x3bfbc0: 0xc0e950e  jal         func_3A5438
label_3bfbc4:
    if (ctx->pc == 0x3BFBC4u) {
        ctx->pc = 0x3BFBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBC0u;
        // 0x3bfbc4: 0x2222023  subu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBC8u;
        goto label_3bfbc8;
    }
    ctx->pc = 0x3BFBC0u;
    SET_GPR_U32(ctx, 31, 0x3BFBC8u);
    ctx->pc = 0x3BFBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFBC0u;
    // 0x3bfbc4: 0x2222023  subu        $a0, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BFBC0u, 0x3BFBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFBC8u;
label_3bfbc8:
    // 0x3bfbc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfbcc:
    if (ctx->pc == 0x3BFBCCu) {
        ctx->pc = 0x3BFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBC8u;
        // 0x3bfbcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBD0u;
        goto label_3bfbd0;
    }
    ctx->pc = 0x3BFBC8u;
    {
        const bool branch_taken_0x3bfbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBC8u;
        // 0x3bfbcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfbc8) {
            ctx->pc = 0x3BFBDCu;
            goto label_3bfbdc;
        }
    }
    ctx->pc = 0x3BFBD0u;
label_3bfbd0:
    // 0x3bfbd0: 0xc0e94f0  jal         func_3A53C0
label_3bfbd4:
    if (ctx->pc == 0x3BFBD4u) {
        ctx->pc = 0x3BFBD8u;
        goto label_3bfbd8;
    }
    ctx->pc = 0x3BFBD0u;
    SET_GPR_U32(ctx, 31, 0x3BFBD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFBD0u, 0x3BFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFBD8u;
label_3bfbd8:
    // 0x3bfbd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bfbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bfbdc:
    // 0x3bfbdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bfbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfbe0:
    // 0x3bfbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfbe4:
    // 0x3bfbe4: 0x3e00008  jr          $ra
label_3bfbe8:
    if (ctx->pc == 0x3BFBE8u) {
        ctx->pc = 0x3BFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBE4u;
        // 0x3bfbe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBECu;
        goto label_fallthrough_0x3bfbe4;
    }
    ctx->pc = 0x3BFBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBE4u;
        // 0x3bfbe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfbe4:
    ctx->pc = 0x3BFBECu;
}
