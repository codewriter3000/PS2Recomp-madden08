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

// Function: sub_0047E008
// Address: 0x47e008 - 0x47e140
void sub_0047E008_0x47e008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047E008_0x47e008");
#endif

    switch (ctx->pc) {
        case 0x47e070u: goto label_47e070;
        case 0x47e090u: goto label_47e090;
        case 0x47e0b0u: goto label_47e0b0;
        case 0x47e0c4u: goto label_47e0c4;
        case 0x47e0dcu: goto label_47e0dc;
        case 0x47e120u: goto label_47e120;
        case 0x47e128u: goto label_47e128;
        default: break;
    }

    ctx->pc = 0x47e008u;

    // 0x47e008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47e008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47e00c: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47e00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e010: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47e010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47e014: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47e014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47e018: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x47e018u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e01c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47e01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47e020: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47e020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47e024: 0x8f918360  lw          $s1, -0x7CA0($gp)
    ctx->pc = 0x47e024u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47e028: 0x90827d7c  lbu         $v0, 0x7D7C($a0)
    ctx->pc = 0x47e028u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32124)));
    // 0x47e02c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47e030: 0xa0827d7c  sb          $v0, 0x7D7C($a0)
    ctx->pc = 0x47e030u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32124), (uint8_t)GPR_U32(ctx, 2));
    // 0x47e034: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47e034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e038: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x47e038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47e03c: 0x80627d7c  lb          $v0, 0x7D7C($v1)
    ctx->pc = 0x47e03cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32124)));
    // 0x47e040: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x47e040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x47e044: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x47E044u;
    {
        const bool branch_taken_0x47e044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47e044) {
            ctx->pc = 0x47E048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E044u;
            // 0x47e048: 0xa0607d7c  sb          $zero, 0x7D7C($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32124), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E04Cu;
            goto label_47e04c;
        }
    }
    ctx->pc = 0x47E04Cu;
label_47e04c:
    // 0x47e04c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47e050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47e054: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x47e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47e058: 0x80437d7c  lb          $v1, 0x7D7C($v0)
    ctx->pc = 0x47e058u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32124)));
    // 0x47e05c: 0x54640016  bnel        $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x47E05Cu;
    {
        const bool branch_taken_0x47e05c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x47e05c) {
            ctx->pc = 0x47E060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E05Cu;
            // 0x47e060: 0x90447d44  lbu         $a0, 0x7D44($v0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32068)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E0B8u;
            goto label_47e0b8;
        }
    }
    ctx->pc = 0x47E064u;
    // 0x47e064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47e064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e068: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47E068u;
    SET_GPR_U32(ctx, 31, 0x47E070u);
    ctx->pc = 0x47E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E068u;
    // 0x47e06c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47E068u, 0x47E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E070u;
label_47e070:
    // 0x47e070: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47e070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e074: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x47e074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x47e078: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x47e078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x47e07c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47e07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47e080: 0x8c827d44  lw          $v0, 0x7D44($a0)
    ctx->pc = 0x47e080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32068)));
    // 0x47e084: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e088: 0xc11f47c  jal         func_47D1F0
    ctx->pc = 0x47E088u;
    SET_GPR_U32(ctx, 31, 0x47E090u);
    ctx->pc = 0x47E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E088u;
    // 0x47e08c: 0xac827d44  sw          $v0, 0x7D44($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 32068), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1F0u, 0x47E088u, 0x47E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E090u;
label_47e090:
    // 0x47e090: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47E090u;
    {
        const bool branch_taken_0x47e090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E090u;
        // 0x47e094: 0x8f838378  lw          $v1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e090) {
            ctx->pc = 0x47E0A8u;
            goto label_47e0a8;
        }
    }
    ctx->pc = 0x47E098u;
    // 0x47e098: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x47e098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47e09c: 0x8c627d44  lw          $v0, 0x7D44($v1)
    ctx->pc = 0x47e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32068)));
    // 0x47e0a0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x47e0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x47e0a4: 0xac627d44  sw          $v0, 0x7D44($v1)
    ctx->pc = 0x47e0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32068), GPR_U32(ctx, 2));
label_47e0a8:
    // 0x47e0a8: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47E0A8u;
    SET_GPR_U32(ctx, 31, 0x47E0B0u);
    ctx->pc = 0x47E0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E0A8u;
    // 0x47e0ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47E0A8u, 0x47E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E0B0u;
label_47e0b0:
    // 0x47e0b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x47E0B0u;
    {
        const bool branch_taken_0x47e0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E0B0u;
        // 0x47e0b4: 0x8f858378  lw          $a1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e0b0) {
            ctx->pc = 0x47E0FCu;
            goto label_47e0fc;
        }
    }
    ctx->pc = 0x47E0B8u;
label_47e0b8:
    // 0x47e0b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47e0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e0bc: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47E0BCu;
    SET_GPR_U32(ctx, 31, 0x47E0C4u);
    ctx->pc = 0x47E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E0BCu;
    // 0x47e0c0: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47E0BCu, 0x47E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E0C4u;
label_47e0c4:
    // 0x47e0c4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e0c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x47e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47e0cc: 0x8c447d44  lw          $a0, 0x7D44($v0)
    ctx->pc = 0x47e0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32068)));
    // 0x47e0d0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x47e0d0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x47e0d4: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47E0D4u;
    SET_GPR_U32(ctx, 31, 0x47E0DCu);
    ctx->pc = 0x47E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E0D4u;
    // 0x47e0d8: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47E0D4u, 0x47E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E0DCu;
label_47e0dc:
    // 0x47e0dc: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47e0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e0e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x47e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x47e0e4: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x47e0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x47e0e8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47e0ec: 0x8c827d44  lw          $v0, 0x7D44($a0)
    ctx->pc = 0x47e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32068)));
    // 0x47e0f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e0f4: 0xac827d44  sw          $v0, 0x7D44($a0)
    ctx->pc = 0x47e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32068), GPR_U32(ctx, 2));
    // 0x47e0f8: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47e0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
label_47e0fc:
    // 0x47e0fc: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e100: 0x24060f8c  addiu       $a2, $zero, 0xF8C
    ctx->pc = 0x47e100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47e104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47e104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e108: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x47e108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x47e10c: 0x84627d76  lh          $v0, 0x7D76($v1)
    ctx->pc = 0x47e10cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x47e110: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x47e110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47e114: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x47e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x47e118: 0xc11e6d4  jal         func_479B50
    ctx->pc = 0x47E118u;
    SET_GPR_U32(ctx, 31, 0x47E120u);
    ctx->pc = 0x47E11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E118u;
    // 0x47e11c: 0x8c450f80  lw          $a1, 0xF80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B50u, 0x47E118u, 0x47E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E120u;
label_47e120:
    // 0x47e120: 0xc11f6d8  jal         func_47DB60
    ctx->pc = 0x47E120u;
    SET_GPR_U32(ctx, 31, 0x47E128u);
    ctx->pc = 0x47E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E120u;
    // 0x47e124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DB60u, 0x47E120u, 0x47E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E128u;
label_47e128:
    // 0x47e128: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47e128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47e12c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47e12cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47e130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47e130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47e134: 0x3e00008  jr          $ra
    ctx->pc = 0x47E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E134u;
        // 0x47e138: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E13Cu;
    // 0x47e13c: 0x0  nop
    ctx->pc = 0x47e13cu;
    // NOP
}
