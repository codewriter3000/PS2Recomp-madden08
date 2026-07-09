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

// Function: FUN_0039e070
// Address: 0x39e070 - 0x39e0ec
void FUN_0039e070_0x39e070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e070_0x39e070");
#endif

    switch (ctx->pc) {
        case 0x39e070u: goto label_39e070;
        case 0x39e074u: goto label_39e074;
        case 0x39e078u: goto label_39e078;
        case 0x39e07cu: goto label_39e07c;
        case 0x39e080u: goto label_39e080;
        case 0x39e084u: goto label_39e084;
        case 0x39e088u: goto label_39e088;
        case 0x39e08cu: goto label_39e08c;
        case 0x39e090u: goto label_39e090;
        case 0x39e094u: goto label_39e094;
        case 0x39e098u: goto label_39e098;
        case 0x39e09cu: goto label_39e09c;
        case 0x39e0a0u: goto label_39e0a0;
        case 0x39e0a4u: goto label_39e0a4;
        case 0x39e0a8u: goto label_39e0a8;
        case 0x39e0acu: goto label_39e0ac;
        case 0x39e0b0u: goto label_39e0b0;
        case 0x39e0b4u: goto label_39e0b4;
        case 0x39e0b8u: goto label_39e0b8;
        case 0x39e0bcu: goto label_39e0bc;
        case 0x39e0c0u: goto label_39e0c0;
        case 0x39e0c4u: goto label_39e0c4;
        case 0x39e0c8u: goto label_39e0c8;
        case 0x39e0ccu: goto label_39e0cc;
        case 0x39e0d0u: goto label_39e0d0;
        case 0x39e0d4u: goto label_39e0d4;
        case 0x39e0d8u: goto label_39e0d8;
        case 0x39e0dcu: goto label_39e0dc;
        case 0x39e0e0u: goto label_39e0e0;
        case 0x39e0e4u: goto label_39e0e4;
        case 0x39e0e8u: goto label_39e0e8;
        default: break;
    }

    ctx->pc = 0x39e070u;

label_39e070:
    // 0x39e070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e074:
    // 0x39e074: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e078:
    // 0x39e078: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e07c:
    // 0x39e07c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39e080:
    if (ctx->pc == 0x39E080u) {
        ctx->pc = 0x39E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E07Cu;
        // 0x39e080: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E084u;
        goto label_39e084;
    }
    ctx->pc = 0x39E07Cu;
    {
        const bool branch_taken_0x39e07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E07Cu;
        // 0x39e080: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e07c) {
            ctx->pc = 0x39E0D4u;
            goto label_39e0d4;
        }
    }
    ctx->pc = 0x39E084u;
label_39e084:
    // 0x39e084: 0xc0e94d2  jal         func_3A5348
label_39e088:
    if (ctx->pc == 0x39E088u) {
        ctx->pc = 0x39E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E084u;
        // 0x39e088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E08Cu;
        goto label_39e08c;
    }
    ctx->pc = 0x39E084u;
    SET_GPR_U32(ctx, 31, 0x39E08Cu);
    ctx->pc = 0x39E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E084u;
    // 0x39e088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E084u, 0x39E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E08Cu;
label_39e08c:
    // 0x39e08c: 0xc115ad6  jal         func_456B58
label_39e090:
    if (ctx->pc == 0x39E090u) {
        ctx->pc = 0x39E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E08Cu;
        // 0x39e090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E094u;
        goto label_39e094;
    }
    ctx->pc = 0x39E08Cu;
    SET_GPR_U32(ctx, 31, 0x39E094u);
    ctx->pc = 0x39E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E08Cu;
    // 0x39e090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39E08Cu, 0x39E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E094u;
label_39e094:
    // 0x39e094: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e098:
    // 0x39e098: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39e098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39e09c:
    // 0x39e09c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39e09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39e0a0:
    // 0x39e0a0: 0xa0f809  jalr        $a1
label_39e0a4:
    if (ctx->pc == 0x39E0A4u) {
        ctx->pc = 0x39E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0A0u;
        // 0x39e0a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0A8u;
        goto label_39e0a8;
    }
    ctx->pc = 0x39E0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E0A8u);
        ctx->pc = 0x39E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0A0u;
        // 0x39e0a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0A0u, 0x39E0A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E0A8u;
label_39e0a8:
    // 0x39e0a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e0ac:
    // 0x39e0ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e0b0:
    // 0x39e0b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39e0b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39e0b4:
    // 0x39e0b4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39e0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39e0b8:
    // 0x39e0b8: 0xc0f809  jalr        $a2
label_39e0bc:
    if (ctx->pc == 0x39E0BCu) {
        ctx->pc = 0x39E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0B8u;
        // 0x39e0bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0C0u;
        goto label_39e0c0;
    }
    ctx->pc = 0x39E0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E0C0u);
        ctx->pc = 0x39E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0B8u;
        // 0x39e0bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0B8u, 0x39E0C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E0C0u;
label_39e0c0:
    // 0x39e0c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e0c4:
    // 0x39e0c4: 0x8f845a60  lw          $a0, 0x5A60($gp)
    ctx->pc = 0x39e0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23136)));
label_39e0c8:
    // 0x39e0c8: 0xc115d5a  jal         func_457568
label_39e0cc:
    if (ctx->pc == 0x39E0CCu) {
        ctx->pc = 0x39E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0C8u;
        // 0x39e0cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0D0u;
        goto label_39e0d0;
    }
    ctx->pc = 0x39E0C8u;
    SET_GPR_U32(ctx, 31, 0x39E0D0u);
    ctx->pc = 0x39E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E0C8u;
    // 0x39e0cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39E0C8u, 0x39E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E0D0u;
label_39e0d0:
    // 0x39e0d0: 0xaf905a60  sw          $s0, 0x5A60($gp)
    ctx->pc = 0x39e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23136), GPR_U32(ctx, 16));
label_39e0d4:
    // 0x39e0d4: 0xc0e94f0  jal         func_3A53C0
label_39e0d8:
    if (ctx->pc == 0x39E0D8u) {
        ctx->pc = 0x39E0DCu;
        goto label_39e0dc;
    }
    ctx->pc = 0x39E0D4u;
    SET_GPR_U32(ctx, 31, 0x39E0DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E0D4u, 0x39E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E0DCu;
label_39e0dc:
    // 0x39e0dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e0e0:
    // 0x39e0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e0e4:
    // 0x39e0e4: 0x3e00008  jr          $ra
label_39e0e8:
    if (ctx->pc == 0x39E0E8u) {
        ctx->pc = 0x39E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0E4u;
        // 0x39e0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0ECu;
        goto label_fallthrough_0x39e0e4;
    }
    ctx->pc = 0x39E0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0E4u;
        // 0x39e0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e0e4:
    ctx->pc = 0x39E0ECu;
}
