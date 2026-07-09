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

// Function: sub_00387B90
// Address: 0x387b90 - 0x387c00
void sub_00387B90_0x387b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387B90_0x387b90");
#endif

    switch (ctx->pc) {
        case 0x387b90u: goto label_387b90;
        case 0x387b94u: goto label_387b94;
        case 0x387b98u: goto label_387b98;
        case 0x387b9cu: goto label_387b9c;
        case 0x387ba0u: goto label_387ba0;
        case 0x387ba4u: goto label_387ba4;
        case 0x387ba8u: goto label_387ba8;
        case 0x387bacu: goto label_387bac;
        case 0x387bb0u: goto label_387bb0;
        case 0x387bb4u: goto label_387bb4;
        case 0x387bb8u: goto label_387bb8;
        case 0x387bbcu: goto label_387bbc;
        case 0x387bc0u: goto label_387bc0;
        case 0x387bc4u: goto label_387bc4;
        case 0x387bc8u: goto label_387bc8;
        case 0x387bccu: goto label_387bcc;
        case 0x387bd0u: goto label_387bd0;
        case 0x387bd4u: goto label_387bd4;
        case 0x387bd8u: goto label_387bd8;
        case 0x387bdcu: goto label_387bdc;
        case 0x387be0u: goto label_387be0;
        case 0x387be4u: goto label_387be4;
        case 0x387be8u: goto label_387be8;
        case 0x387becu: goto label_387bec;
        case 0x387bf0u: goto label_387bf0;
        case 0x387bf4u: goto label_387bf4;
        case 0x387bf8u: goto label_387bf8;
        case 0x387bfcu: goto label_387bfc;
        default: break;
    }

    ctx->pc = 0x387b90u;

label_387b90:
    // 0x387b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387b94:
    // 0x387b94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387b98:
    // 0x387b98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387b9c:
    // 0x387b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x387b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387ba0:
    // 0x387ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387ba4:
    // 0x387ba4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x387ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_387ba8:
    // 0x387ba8: 0xc116efa  jal         func_45BBE8
label_387bac:
    if (ctx->pc == 0x387BACu) {
        ctx->pc = 0x387BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BA8u;
        // 0x387bac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387BB0u;
        goto label_387bb0;
    }
    ctx->pc = 0x387BA8u;
    SET_GPR_U32(ctx, 31, 0x387BB0u);
    ctx->pc = 0x387BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387BA8u;
    // 0x387bac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387BA8u, 0x387BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387BB0u;
label_387bb0:
    // 0x387bb0: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x387bb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_387bb4:
    // 0x387bb4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x387bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387bb8:
    // 0x387bb8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x387bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_387bbc:
    // 0x387bbc: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x387bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_387bc0:
    // 0x387bc0: 0x86060018  lh          $a2, 0x18($s0)
    ctx->pc = 0x387bc0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_387bc4:
    // 0x387bc4: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x387bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_387bc8:
    // 0x387bc8: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x387bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_387bcc:
    // 0x387bcc: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x387bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_387bd0:
    // 0x387bd0: 0x60f809  jalr        $v1
label_387bd4:
    if (ctx->pc == 0x387BD4u) {
        ctx->pc = 0x387BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BD0u;
        // 0x387bd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387BD8u;
        goto label_387bd8;
    }
    ctx->pc = 0x387BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387BD8u);
        ctx->pc = 0x387BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BD0u;
        // 0x387bd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387BD0u, 0x387BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387BD8u;
label_387bd8:
    // 0x387bd8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x387bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387bdc:
    // 0x387bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387be0:
    // 0x387be0: 0xc0f809  jalr        $a2
label_387be4:
    if (ctx->pc == 0x387BE4u) {
        ctx->pc = 0x387BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BE0u;
        // 0x387be4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387BE8u;
        goto label_387be8;
    }
    ctx->pc = 0x387BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387BE8u);
        ctx->pc = 0x387BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BE0u;
        // 0x387be4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387BE0u, 0x387BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387BE8u;
label_387be8:
    // 0x387be8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387bec:
    // 0x387bec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387bf0:
    // 0x387bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387bf4:
    // 0x387bf4: 0x3e00008  jr          $ra
label_387bf8:
    if (ctx->pc == 0x387BF8u) {
        ctx->pc = 0x387BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BF4u;
        // 0x387bf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387BFCu;
        goto label_387bfc;
    }
    ctx->pc = 0x387BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387BF4u;
        // 0x387bf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387BFCu;
label_387bfc:
    // 0x387bfc: 0x0  nop
    ctx->pc = 0x387bfcu;
    // NOP
}
