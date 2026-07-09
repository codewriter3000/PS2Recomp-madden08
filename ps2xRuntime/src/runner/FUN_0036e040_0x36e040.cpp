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

// Function: FUN_0036e040
// Address: 0x36e040 - 0x36e0bc
void FUN_0036e040_0x36e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e040_0x36e040");
#endif

    switch (ctx->pc) {
        case 0x36e040u: goto label_36e040;
        case 0x36e044u: goto label_36e044;
        case 0x36e048u: goto label_36e048;
        case 0x36e04cu: goto label_36e04c;
        case 0x36e050u: goto label_36e050;
        case 0x36e054u: goto label_36e054;
        case 0x36e058u: goto label_36e058;
        case 0x36e05cu: goto label_36e05c;
        case 0x36e060u: goto label_36e060;
        case 0x36e064u: goto label_36e064;
        case 0x36e068u: goto label_36e068;
        case 0x36e06cu: goto label_36e06c;
        case 0x36e070u: goto label_36e070;
        case 0x36e074u: goto label_36e074;
        case 0x36e078u: goto label_36e078;
        case 0x36e07cu: goto label_36e07c;
        case 0x36e080u: goto label_36e080;
        case 0x36e084u: goto label_36e084;
        case 0x36e088u: goto label_36e088;
        case 0x36e08cu: goto label_36e08c;
        case 0x36e090u: goto label_36e090;
        case 0x36e094u: goto label_36e094;
        case 0x36e098u: goto label_36e098;
        case 0x36e09cu: goto label_36e09c;
        case 0x36e0a0u: goto label_36e0a0;
        case 0x36e0a4u: goto label_36e0a4;
        case 0x36e0a8u: goto label_36e0a8;
        case 0x36e0acu: goto label_36e0ac;
        case 0x36e0b0u: goto label_36e0b0;
        case 0x36e0b4u: goto label_36e0b4;
        case 0x36e0b8u: goto label_36e0b8;
        default: break;
    }

    ctx->pc = 0x36e040u;

label_36e040:
    // 0x36e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36e044:
    // 0x36e044: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x36e044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e048:
    // 0x36e048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e04c:
    // 0x36e04c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x36e04cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e050:
    // 0x36e050: 0x8d02002c  lw          $v0, 0x2C($t0)
    ctx->pc = 0x36e050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
label_36e054:
    // 0x36e054: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_36e058:
    if (ctx->pc == 0x36E058u) {
        ctx->pc = 0x36E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E054u;
        // 0x36e058: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E05Cu;
        goto label_36e05c;
    }
    ctx->pc = 0x36E054u;
    {
        const bool branch_taken_0x36e054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E054u;
        // 0x36e058: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e054) {
            ctx->pc = 0x36E094u;
            goto label_36e094;
        }
    }
    ctx->pc = 0x36E05Cu;
label_36e05c:
    // 0x36e05c: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x36e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_36e060:
    // 0x36e060: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x36e060u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_36e064:
    // 0x36e064: 0x8d030028  lw          $v1, 0x28($t0)
    ctx->pc = 0x36e064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_36e068:
    // 0x36e068: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x36e068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36e06c:
    // 0x36e06c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x36e06cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_36e070:
    // 0x36e070: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x36e070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_36e074:
    // 0x36e074: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x36e074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_36e078:
    // 0x36e078: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x36e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
label_36e07c:
    // 0x36e07c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x36e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_36e080:
    // 0x36e080: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x36e080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_36e084:
    // 0x36e084: 0x40f809  jalr        $v0
label_36e088:
    if (ctx->pc == 0x36E088u) {
        ctx->pc = 0x36E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E084u;
        // 0x36e088: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E08Cu;
        goto label_36e08c;
    }
    ctx->pc = 0x36E084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E08Cu);
        ctx->pc = 0x36E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E084u;
        // 0x36e088: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E084u, 0x36E08Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E08Cu;
label_36e08c:
    // 0x36e08c: 0x10000009  b           . + 4 + (0x9 << 2)
label_36e090:
    if (ctx->pc == 0x36E090u) {
        ctx->pc = 0x36E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E08Cu;
        // 0x36e090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E094u;
        goto label_36e094;
    }
    ctx->pc = 0x36E08Cu;
    {
        const bool branch_taken_0x36e08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E08Cu;
        // 0x36e090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e08c) {
            ctx->pc = 0x36E0B4u;
            goto label_36e0b4;
        }
    }
    ctx->pc = 0x36E094u;
label_36e094:
    // 0x36e094: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36e094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36e098:
    // 0x36e098: 0x8d060030  lw          $a2, 0x30($t0)
    ctx->pc = 0x36e098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_36e09c:
    // 0x36e09c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36e09cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36e0a0:
    // 0x36e0a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36e0a4:
    // 0x36e0a4: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x36e0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_36e0a8:
    // 0x36e0a8: 0x40f809  jalr        $v0
label_36e0ac:
    if (ctx->pc == 0x36E0ACu) {
        ctx->pc = 0x36E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0A8u;
        // 0x36e0ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E0B0u;
        goto label_36e0b0;
    }
    ctx->pc = 0x36E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E0B0u);
        ctx->pc = 0x36E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0A8u;
        // 0x36e0ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E0A8u, 0x36E0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E0B0u;
label_36e0b0:
    // 0x36e0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e0b4:
    // 0x36e0b4: 0x3e00008  jr          $ra
label_36e0b8:
    if (ctx->pc == 0x36E0B8u) {
        ctx->pc = 0x36E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0B4u;
        // 0x36e0b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E0BCu;
        goto label_fallthrough_0x36e0b4;
    }
    ctx->pc = 0x36E0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0B4u;
        // 0x36e0b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e0b4:
    ctx->pc = 0x36E0BCu;
}
