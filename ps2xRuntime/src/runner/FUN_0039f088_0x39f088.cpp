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

// Function: FUN_0039f088
// Address: 0x39f088 - 0x39f0ec
void FUN_0039f088_0x39f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f088_0x39f088");
#endif

    switch (ctx->pc) {
        case 0x39f088u: goto label_39f088;
        case 0x39f08cu: goto label_39f08c;
        case 0x39f090u: goto label_39f090;
        case 0x39f094u: goto label_39f094;
        case 0x39f098u: goto label_39f098;
        case 0x39f09cu: goto label_39f09c;
        case 0x39f0a0u: goto label_39f0a0;
        case 0x39f0a4u: goto label_39f0a4;
        case 0x39f0a8u: goto label_39f0a8;
        case 0x39f0acu: goto label_39f0ac;
        case 0x39f0b0u: goto label_39f0b0;
        case 0x39f0b4u: goto label_39f0b4;
        case 0x39f0b8u: goto label_39f0b8;
        case 0x39f0bcu: goto label_39f0bc;
        case 0x39f0c0u: goto label_39f0c0;
        case 0x39f0c4u: goto label_39f0c4;
        case 0x39f0c8u: goto label_39f0c8;
        case 0x39f0ccu: goto label_39f0cc;
        case 0x39f0d0u: goto label_39f0d0;
        case 0x39f0d4u: goto label_39f0d4;
        case 0x39f0d8u: goto label_39f0d8;
        case 0x39f0dcu: goto label_39f0dc;
        case 0x39f0e0u: goto label_39f0e0;
        case 0x39f0e4u: goto label_39f0e4;
        case 0x39f0e8u: goto label_39f0e8;
        default: break;
    }

    ctx->pc = 0x39f088u;

label_39f088:
    // 0x39f088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f08c:
    // 0x39f08c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f090:
    // 0x39f090: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39f094:
    if (ctx->pc == 0x39F094u) {
        ctx->pc = 0x39F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F090u;
        // 0x39f094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F098u;
        goto label_39f098;
    }
    ctx->pc = 0x39F090u;
    {
        const bool branch_taken_0x39f090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F090u;
        // 0x39f094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f090) {
            ctx->pc = 0x39F0A8u;
            goto label_39f0a8;
        }
    }
    ctx->pc = 0x39F098u;
label_39f098:
    // 0x39f098: 0xc0e94f0  jal         func_3A53C0
label_39f09c:
    if (ctx->pc == 0x39F09Cu) {
        ctx->pc = 0x39F0A0u;
        goto label_39f0a0;
    }
    ctx->pc = 0x39F098u;
    SET_GPR_U32(ctx, 31, 0x39F0A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F098u, 0x39F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F0A0u;
label_39f0a0:
    // 0x39f0a0: 0x10000010  b           . + 4 + (0x10 << 2)
label_39f0a4:
    if (ctx->pc == 0x39F0A4u) {
        ctx->pc = 0x39F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0A0u;
        // 0x39f0a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0A8u;
        goto label_39f0a8;
    }
    ctx->pc = 0x39F0A0u;
    {
        const bool branch_taken_0x39f0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0A0u;
        // 0x39f0a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f0a0) {
            ctx->pc = 0x39F0E4u;
            goto label_39f0e4;
        }
    }
    ctx->pc = 0x39F0A8u;
label_39f0a8:
    // 0x39f0a8: 0xc115ad6  jal         func_456B58
label_39f0ac:
    if (ctx->pc == 0x39F0ACu) {
        ctx->pc = 0x39F0B0u;
        goto label_39f0b0;
    }
    ctx->pc = 0x39F0A8u;
    SET_GPR_U32(ctx, 31, 0x39F0B0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39F0A8u, 0x39F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F0B0u;
label_39f0b0:
    // 0x39f0b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39f0b4:
    // 0x39f0b4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x39f0b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39f0b8:
    // 0x39f0b8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39f0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39f0bc:
    // 0x39f0bc: 0xa0f809  jalr        $a1
label_39f0c0:
    if (ctx->pc == 0x39F0C0u) {
        ctx->pc = 0x39F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0BCu;
        // 0x39f0c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0C4u;
        goto label_39f0c4;
    }
    ctx->pc = 0x39F0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39F0C4u);
        ctx->pc = 0x39F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0BCu;
        // 0x39f0c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F0BCu, 0x39F0C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F0C4u;
label_39f0c4:
    // 0x39f0c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39f0c8:
    // 0x39f0c8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x39f0c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_39f0cc:
    // 0x39f0cc: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x39f0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_39f0d0:
    // 0x39f0d0: 0xa0f809  jalr        $a1
label_39f0d4:
    if (ctx->pc == 0x39F0D4u) {
        ctx->pc = 0x39F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0D0u;
        // 0x39f0d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0D8u;
        goto label_39f0d8;
    }
    ctx->pc = 0x39F0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39F0D8u);
        ctx->pc = 0x39F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0D0u;
        // 0x39f0d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F0D0u, 0x39F0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F0D8u;
label_39f0d8:
    // 0x39f0d8: 0xc0e9516  jal         func_3A5458
label_39f0dc:
    if (ctx->pc == 0x39F0DCu) {
        ctx->pc = 0x39F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0D8u;
        // 0x39f0dc: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0E0u;
        goto label_39f0e0;
    }
    ctx->pc = 0x39F0D8u;
    SET_GPR_U32(ctx, 31, 0x39F0E0u);
    ctx->pc = 0x39F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F0D8u;
    // 0x39f0dc: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39F0D8u, 0x39F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F0E0u;
label_39f0e0:
    // 0x39f0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f0e4:
    // 0x39f0e4: 0x3e00008  jr          $ra
label_39f0e8:
    if (ctx->pc == 0x39F0E8u) {
        ctx->pc = 0x39F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0E4u;
        // 0x39f0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0ECu;
        goto label_fallthrough_0x39f0e4;
    }
    ctx->pc = 0x39F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0E4u;
        // 0x39f0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39f0e4:
    ctx->pc = 0x39F0ECu;
}
