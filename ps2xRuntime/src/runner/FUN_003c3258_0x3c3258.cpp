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

// Function: FUN_003c3258
// Address: 0x3c3258 - 0x3c32f0
void FUN_003c3258_0x3c3258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3258_0x3c3258");
#endif

    switch (ctx->pc) {
        case 0x3c3258u: goto label_3c3258;
        case 0x3c325cu: goto label_3c325c;
        case 0x3c3260u: goto label_3c3260;
        case 0x3c3264u: goto label_3c3264;
        case 0x3c3268u: goto label_3c3268;
        case 0x3c326cu: goto label_3c326c;
        case 0x3c3270u: goto label_3c3270;
        case 0x3c3274u: goto label_3c3274;
        case 0x3c3278u: goto label_3c3278;
        case 0x3c327cu: goto label_3c327c;
        case 0x3c3280u: goto label_3c3280;
        case 0x3c3284u: goto label_3c3284;
        case 0x3c3288u: goto label_3c3288;
        case 0x3c328cu: goto label_3c328c;
        case 0x3c3290u: goto label_3c3290;
        case 0x3c3294u: goto label_3c3294;
        case 0x3c3298u: goto label_3c3298;
        case 0x3c329cu: goto label_3c329c;
        case 0x3c32a0u: goto label_3c32a0;
        case 0x3c32a4u: goto label_3c32a4;
        case 0x3c32a8u: goto label_3c32a8;
        case 0x3c32acu: goto label_3c32ac;
        case 0x3c32b0u: goto label_3c32b0;
        case 0x3c32b4u: goto label_3c32b4;
        case 0x3c32b8u: goto label_3c32b8;
        case 0x3c32bcu: goto label_3c32bc;
        case 0x3c32c0u: goto label_3c32c0;
        case 0x3c32c4u: goto label_3c32c4;
        case 0x3c32c8u: goto label_3c32c8;
        case 0x3c32ccu: goto label_3c32cc;
        case 0x3c32d0u: goto label_3c32d0;
        case 0x3c32d4u: goto label_3c32d4;
        case 0x3c32d8u: goto label_3c32d8;
        case 0x3c32dcu: goto label_3c32dc;
        case 0x3c32e0u: goto label_3c32e0;
        case 0x3c32e4u: goto label_3c32e4;
        case 0x3c32e8u: goto label_3c32e8;
        case 0x3c32ecu: goto label_3c32ec;
        default: break;
    }

    ctx->pc = 0x3c3258u;

label_3c3258:
    // 0x3c3258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c325c:
    // 0x3c325c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3260:
    // 0x3c3260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3264:
    // 0x3c3264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c3264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3268:
    // 0x3c3268: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c3268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c326c:
    // 0x3c326c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_3c3270:
    if (ctx->pc == 0x3C3270u) {
        ctx->pc = 0x3C3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C326Cu;
        // 0x3c3270: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3274u;
        goto label_3c3274;
    }
    ctx->pc = 0x3C326Cu;
    {
        const bool branch_taken_0x3c326c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c326c) {
            ctx->pc = 0x3C3270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C326Cu;
            // 0x3c3270: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C32CCu;
            goto label_3c32cc;
        }
    }
    ctx->pc = 0x3C3274u;
label_3c3274:
    // 0x3c3274: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3c3278:
    if (ctx->pc == 0x3C3278u) {
        ctx->pc = 0x3C3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3274u;
        // 0x3c3278: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C327Cu;
        goto label_3c327c;
    }
    ctx->pc = 0x3C3274u;
    {
        const bool branch_taken_0x3c3274 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3274u;
        // 0x3c3278: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3274) {
            ctx->pc = 0x3C3284u;
            goto label_3c3284;
        }
    }
    ctx->pc = 0x3C327Cu;
label_3c327c:
    // 0x3c327c: 0x38a20009  xori        $v0, $a1, 0x9
    ctx->pc = 0x3c327cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)9);
label_3c3280:
    // 0x3c3280: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x3c3280u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3c3284:
    // 0x3c3284: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x3c3284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c3288:
    // 0x3c3288: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_3c328c:
    if (ctx->pc == 0x3C328Cu) {
        ctx->pc = 0x3C328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3288u;
        // 0x3c328c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3290u;
        goto label_3c3290;
    }
    ctx->pc = 0x3C3288u;
    {
        const bool branch_taken_0x3c3288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3288u;
        // 0x3c328c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3288) {
            ctx->pc = 0x3C32B0u;
            goto label_3c32b0;
        }
    }
    ctx->pc = 0x3C3290u;
label_3c3290:
    // 0x3c3290: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c3290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c3294:
    // 0x3c3294: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3298:
    // 0x3c3298: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c3298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c329c:
    // 0x3c329c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c329cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c32a0:
    // 0x3c32a0: 0x60f809  jalr        $v1
label_3c32a4:
    if (ctx->pc == 0x3C32A4u) {
        ctx->pc = 0x3C32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A0u;
        // 0x3c32a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32A8u;
        goto label_3c32a8;
    }
    ctx->pc = 0x3C32A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C32A8u);
        ctx->pc = 0x3C32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A0u;
        // 0x3c32a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32A0u, 0x3C32A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C32A8u;
label_3c32a8:
    // 0x3c32a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c32ac:
    if (ctx->pc == 0x3C32ACu) {
        ctx->pc = 0x3C32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A8u;
        // 0x3c32ac: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32B0u;
        goto label_3c32b0;
    }
    ctx->pc = 0x3C32A8u;
    {
        const bool branch_taken_0x3c32a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32A8u;
        // 0x3c32ac: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c32a8) {
            ctx->pc = 0x3C32CCu;
            goto label_3c32cc;
        }
    }
    ctx->pc = 0x3C32B0u;
label_3c32b0:
    // 0x3c32b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c32b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c32b4:
    // 0x3c32b4: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c32b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c32b8:
    // 0x3c32b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c32b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c32bc:
    // 0x3c32bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c32bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c32c0:
    // 0x3c32c0: 0x60f809  jalr        $v1
label_3c32c4:
    if (ctx->pc == 0x3C32C4u) {
        ctx->pc = 0x3C32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32C0u;
        // 0x3c32c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32C8u;
        goto label_3c32c8;
    }
    ctx->pc = 0x3C32C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C32C8u);
        ctx->pc = 0x3C32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32C0u;
        // 0x3c32c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32C0u, 0x3C32C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C32C8u;
label_3c32c8:
    // 0x3c32c8: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c32c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c32cc:
    // 0x3c32cc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c32d0:
    // 0x3c32d0: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c32d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c32d4:
    // 0x3c32d4: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c32d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c32d8:
    // 0x3c32d8: 0x60f809  jalr        $v1
label_3c32dc:
    if (ctx->pc == 0x3C32DCu) {
        ctx->pc = 0x3C32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32D8u;
        // 0x3c32dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32E0u;
        goto label_3c32e0;
    }
    ctx->pc = 0x3C32D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C32E0u);
        ctx->pc = 0x3C32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32D8u;
        // 0x3c32dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32D8u, 0x3C32E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C32E0u;
label_3c32e0:
    // 0x3c32e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c32e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c32e4:
    // 0x3c32e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c32e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c32e8:
    // 0x3c32e8: 0x3e00008  jr          $ra
label_3c32ec:
    if (ctx->pc == 0x3C32ECu) {
        ctx->pc = 0x3C32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32E8u;
        // 0x3c32ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C32F0u;
        goto label_fallthrough_0x3c32e8;
    }
    ctx->pc = 0x3C32E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C32E8u;
        // 0x3c32ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C32E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c32e8:
    ctx->pc = 0x3C32F0u;
}
