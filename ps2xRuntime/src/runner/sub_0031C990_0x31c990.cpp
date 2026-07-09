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

// Function: sub_0031C990
// Address: 0x31c990 - 0x31ca58
void sub_0031C990_0x31c990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C990_0x31c990");
#endif

    switch (ctx->pc) {
        case 0x31c990u: goto label_31c990;
        case 0x31c994u: goto label_31c994;
        case 0x31c998u: goto label_31c998;
        case 0x31c99cu: goto label_31c99c;
        case 0x31c9a0u: goto label_31c9a0;
        case 0x31c9a4u: goto label_31c9a4;
        case 0x31c9a8u: goto label_31c9a8;
        case 0x31c9acu: goto label_31c9ac;
        case 0x31c9b0u: goto label_31c9b0;
        case 0x31c9b4u: goto label_31c9b4;
        case 0x31c9b8u: goto label_31c9b8;
        case 0x31c9bcu: goto label_31c9bc;
        case 0x31c9c0u: goto label_31c9c0;
        case 0x31c9c4u: goto label_31c9c4;
        case 0x31c9c8u: goto label_31c9c8;
        case 0x31c9ccu: goto label_31c9cc;
        case 0x31c9d0u: goto label_31c9d0;
        case 0x31c9d4u: goto label_31c9d4;
        case 0x31c9d8u: goto label_31c9d8;
        case 0x31c9dcu: goto label_31c9dc;
        case 0x31c9e0u: goto label_31c9e0;
        case 0x31c9e4u: goto label_31c9e4;
        case 0x31c9e8u: goto label_31c9e8;
        case 0x31c9ecu: goto label_31c9ec;
        case 0x31c9f0u: goto label_31c9f0;
        case 0x31c9f4u: goto label_31c9f4;
        case 0x31c9f8u: goto label_31c9f8;
        case 0x31c9fcu: goto label_31c9fc;
        case 0x31ca00u: goto label_31ca00;
        case 0x31ca04u: goto label_31ca04;
        case 0x31ca08u: goto label_31ca08;
        case 0x31ca0cu: goto label_31ca0c;
        case 0x31ca10u: goto label_31ca10;
        case 0x31ca14u: goto label_31ca14;
        case 0x31ca18u: goto label_31ca18;
        case 0x31ca1cu: goto label_31ca1c;
        case 0x31ca20u: goto label_31ca20;
        case 0x31ca24u: goto label_31ca24;
        case 0x31ca28u: goto label_31ca28;
        case 0x31ca2cu: goto label_31ca2c;
        case 0x31ca30u: goto label_31ca30;
        case 0x31ca34u: goto label_31ca34;
        case 0x31ca38u: goto label_31ca38;
        case 0x31ca3cu: goto label_31ca3c;
        case 0x31ca40u: goto label_31ca40;
        case 0x31ca44u: goto label_31ca44;
        case 0x31ca48u: goto label_31ca48;
        case 0x31ca4cu: goto label_31ca4c;
        case 0x31ca50u: goto label_31ca50;
        case 0x31ca54u: goto label_31ca54;
        default: break;
    }

    ctx->pc = 0x31c990u;

label_31c990:
    // 0x31c990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31c994:
    // 0x31c994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31c998:
    // 0x31c998: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31c998u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31c99c:
    // 0x31c99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c9a0:
    // 0x31c9a0: 0x8e052c94  lw          $a1, 0x2C94($s0)
    ctx->pc = 0x31c9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11412)));
label_31c9a4:
    // 0x31c9a4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31c9a8:
    if (ctx->pc == 0x31C9A8u) {
        ctx->pc = 0x31C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9A4u;
        // 0x31c9a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9ACu;
        goto label_31c9ac;
    }
    ctx->pc = 0x31C9A4u;
    {
        const bool branch_taken_0x31c9a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c9a4) {
            ctx->pc = 0x31C9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C9A4u;
            // 0x31c9a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C9C8u;
            goto label_31c9c8;
        }
    }
    ctx->pc = 0x31C9ACu;
label_31c9ac:
    // 0x31c9ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c9b0:
    // 0x31c9b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c9b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c9b4:
    // 0x31c9b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c9b8:
    // 0x31c9b8: 0x60f809  jalr        $v1
label_31c9bc:
    if (ctx->pc == 0x31C9BCu) {
        ctx->pc = 0x31C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9B8u;
        // 0x31c9bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9C0u;
        goto label_31c9c0;
    }
    ctx->pc = 0x31C9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C9C0u);
        ctx->pc = 0x31C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9B8u;
        // 0x31c9bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C9B8u, 0x31C9C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C9C0u;
label_31c9c0:
    // 0x31c9c0: 0xae002c94  sw          $zero, 0x2C94($s0)
    ctx->pc = 0x31c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11412), GPR_U32(ctx, 0));
label_31c9c4:
    // 0x31c9c4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31c9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31c9c8:
    // 0x31c9c8: 0x8e052c98  lw          $a1, 0x2C98($s0)
    ctx->pc = 0x31c9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11416)));
label_31c9cc:
    // 0x31c9cc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31c9d0:
    if (ctx->pc == 0x31C9D0u) {
        ctx->pc = 0x31C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9CCu;
        // 0x31c9d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9D4u;
        goto label_31c9d4;
    }
    ctx->pc = 0x31C9CCu;
    {
        const bool branch_taken_0x31c9cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c9cc) {
            ctx->pc = 0x31C9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C9CCu;
            // 0x31c9d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C9F0u;
            goto label_31c9f0;
        }
    }
    ctx->pc = 0x31C9D4u;
label_31c9d4:
    // 0x31c9d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c9d8:
    // 0x31c9d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c9d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c9dc:
    // 0x31c9dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c9e0:
    // 0x31c9e0: 0x60f809  jalr        $v1
label_31c9e4:
    if (ctx->pc == 0x31C9E4u) {
        ctx->pc = 0x31C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9E0u;
        // 0x31c9e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9E8u;
        goto label_31c9e8;
    }
    ctx->pc = 0x31C9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C9E8u);
        ctx->pc = 0x31C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9E0u;
        // 0x31c9e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C9E0u, 0x31C9E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C9E8u;
label_31c9e8:
    // 0x31c9e8: 0xae002c98  sw          $zero, 0x2C98($s0)
    ctx->pc = 0x31c9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11416), GPR_U32(ctx, 0));
label_31c9ec:
    // 0x31c9ec: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31c9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31c9f0:
    // 0x31c9f0: 0x8e052c9c  lw          $a1, 0x2C9C($s0)
    ctx->pc = 0x31c9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11420)));
label_31c9f4:
    // 0x31c9f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31c9f8:
    if (ctx->pc == 0x31C9F8u) {
        ctx->pc = 0x31C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9F4u;
        // 0x31c9f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9FCu;
        goto label_31c9fc;
    }
    ctx->pc = 0x31C9F4u;
    {
        const bool branch_taken_0x31c9f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c9f4) {
            ctx->pc = 0x31C9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C9F4u;
            // 0x31c9f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CA18u;
            goto label_31ca18;
        }
    }
    ctx->pc = 0x31C9FCu;
label_31c9fc:
    // 0x31c9fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31ca00:
    // 0x31ca00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31ca00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31ca04:
    // 0x31ca04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31ca08:
    // 0x31ca08: 0x60f809  jalr        $v1
label_31ca0c:
    if (ctx->pc == 0x31CA0Cu) {
        ctx->pc = 0x31CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA08u;
        // 0x31ca0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA10u;
        goto label_31ca10;
    }
    ctx->pc = 0x31CA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31CA10u);
        ctx->pc = 0x31CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA08u;
        // 0x31ca0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CA08u, 0x31CA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CA10u;
label_31ca10:
    // 0x31ca10: 0xae002c9c  sw          $zero, 0x2C9C($s0)
    ctx->pc = 0x31ca10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11420), GPR_U32(ctx, 0));
label_31ca14:
    // 0x31ca14: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31ca14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31ca18:
    // 0x31ca18: 0x8e052ca0  lw          $a1, 0x2CA0($s0)
    ctx->pc = 0x31ca18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11424)));
label_31ca1c:
    // 0x31ca1c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31ca20:
    if (ctx->pc == 0x31CA20u) {
        ctx->pc = 0x31CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA1Cu;
        // 0x31ca20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA24u;
        goto label_31ca24;
    }
    ctx->pc = 0x31CA1Cu;
    {
        const bool branch_taken_0x31ca1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ca1c) {
            ctx->pc = 0x31CA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CA1Cu;
            // 0x31ca20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CA40u;
            goto label_31ca40;
        }
    }
    ctx->pc = 0x31CA24u;
label_31ca24:
    // 0x31ca24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31ca28:
    // 0x31ca28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31ca28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31ca2c:
    // 0x31ca2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31ca2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31ca30:
    // 0x31ca30: 0x60f809  jalr        $v1
label_31ca34:
    if (ctx->pc == 0x31CA34u) {
        ctx->pc = 0x31CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA30u;
        // 0x31ca34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA38u;
        goto label_31ca38;
    }
    ctx->pc = 0x31CA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31CA38u);
        ctx->pc = 0x31CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA30u;
        // 0x31ca34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CA30u, 0x31CA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CA38u;
label_31ca38:
    // 0x31ca38: 0xae002ca0  sw          $zero, 0x2CA0($s0)
    ctx->pc = 0x31ca38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11424), GPR_U32(ctx, 0));
label_31ca3c:
    // 0x31ca3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31ca3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ca40:
    // 0x31ca40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ca40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ca44:
    // 0x31ca44: 0x3e00008  jr          $ra
label_31ca48:
    if (ctx->pc == 0x31CA48u) {
        ctx->pc = 0x31CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA44u;
        // 0x31ca48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA4Cu;
        goto label_31ca4c;
    }
    ctx->pc = 0x31CA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA44u;
        // 0x31ca48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CA4Cu;
label_31ca4c:
    // 0x31ca4c: 0x0  nop
    ctx->pc = 0x31ca4cu;
    // NOP
label_31ca50:
    // 0x31ca50: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x31ca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_31ca54:
    // 0x31ca54: 0x0  nop
    ctx->pc = 0x31ca54u;
    // NOP
}
