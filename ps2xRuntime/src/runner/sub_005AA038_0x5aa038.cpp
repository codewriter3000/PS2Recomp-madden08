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

// Function: sub_005AA038
// Address: 0x5aa038 - 0x5aa2e0
void sub_005AA038_0x5aa038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA038_0x5aa038");
#endif

    switch (ctx->pc) {
        case 0x5aa0acu: goto label_5aa0ac;
        case 0x5aa0bcu: goto label_5aa0bc;
        case 0x5aa0e0u: goto label_5aa0e0;
        case 0x5aa174u: goto label_5aa174;
        case 0x5aa1ccu: goto label_5aa1cc;
        case 0x5aa244u: goto label_5aa244;
        case 0x5aa264u: goto label_5aa264;
        case 0x5aa284u: goto label_5aa284;
        case 0x5aa28cu: goto label_5aa28c;
        case 0x5aa294u: goto label_5aa294;
        case 0x5aa29cu: goto label_5aa29c;
        case 0x5aa2a8u: goto label_5aa2a8;
        default: break;
    }

    ctx->pc = 0x5aa038u;

    // 0x5aa038: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5aa038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5aa03c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5aa03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5aa040: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5aa040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5aa044: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5aa044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa048: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5aa048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5aa04c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5aa04cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa050: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5aa050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5aa054: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5aa054u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa058: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5aa058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5aa05c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5aa05cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa060: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5aa060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5aa064: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5aa064u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa068: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5aa068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5aa06c: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x5aa06cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5aa070: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5AA070u;
    {
        const bool branch_taken_0x5aa070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AA074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA070u;
        // 0x5aa074: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa070) {
            ctx->pc = 0x5AA114u;
            goto label_5aa114;
        }
    }
    ctx->pc = 0x5AA078u;
    // 0x5aa078: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa07c: 0x2610fffb  addiu       $s0, $s0, -0x5
    ctx->pc = 0x5aa07cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x5aa080: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa084: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa088: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa088u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa08c: 0x222a018  mult        $s4, $s1, $v0
    ctx->pc = 0x5aa08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x5aa090: 0x2149021  addu        $s2, $s0, $s4
    ctx->pc = 0x5aa090u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x5aa094: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5aa094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5aa098: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x5aa098u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x5aa09c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5AA09Cu;
    {
        const bool branch_taken_0x5aa09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5aa09c) {
            ctx->pc = 0x5AA158u;
            goto label_5aa158;
        }
    }
    ctx->pc = 0x5AA0A4u;
    // 0x5aa0a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AA0A4u;
    SET_GPR_U32(ctx, 31, 0x5AA0ACu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AA0A4u, 0x5AA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA0ACu;
label_5aa0ac:
    // 0x5aa0ac: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AA0ACu;
    {
        const bool branch_taken_0x5aa0ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA0ACu;
        // 0x5aa0b0: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa0ac) {
            ctx->pc = 0x5AA0C4u;
            goto label_5aa0c4;
        }
    }
    ctx->pc = 0x5AA0B4u;
    // 0x5aa0b4: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x5AA0B4u;
    SET_GPR_U32(ctx, 31, 0x5AA0BCu);
    ctx->pc = 0x5AA0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA0B4u;
    // 0x5aa0b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x5AA0B4u, 0x5AA0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA0BCu;
label_5aa0bc:
    // 0x5aa0bc: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5AA0BCu;
    {
        const bool branch_taken_0x5aa0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AA0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA0BCu;
        // 0x5aa0c0: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa0bc) {
            ctx->pc = 0x5AA158u;
            goto label_5aa158;
        }
    }
    ctx->pc = 0x5AA0C4u;
label_5aa0c4:
    // 0x5aa0c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5aa0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5aa0c8: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x5aa0c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5aa0cc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AA0CCu;
    {
        const bool branch_taken_0x5aa0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA0CCu;
        // 0x5aa0d0: 0x240317f4  addiu       $v1, $zero, 0x17F4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa0cc) {
            ctx->pc = 0x5AA0E4u;
            goto label_5aa0e4;
        }
    }
    ctx->pc = 0x5AA0D4u;
    // 0x5aa0d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5aa0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa0d8: 0xc169e74  jal         func_5A79D0
    ctx->pc = 0x5AA0D8u;
    SET_GPR_U32(ctx, 31, 0x5AA0E0u);
    ctx->pc = 0x5AA0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA0D8u;
    // 0x5aa0dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A79D0u, 0x5AA0D8u, 0x5AA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA0E0u;
label_5aa0e0:
    // 0x5aa0e0: 0x240317f4  addiu       $v1, $zero, 0x17F4
    ctx->pc = 0x5aa0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
label_5aa0e4:
    // 0x5aa0e4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5aa0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5aa0e8: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5aa0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa0ec: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x5aa0ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aa0f0: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x5aa0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x5aa0f4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5aa0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5aa0f8: 0x3405bfcc  ori         $a1, $zero, 0xBFCC
    ctx->pc = 0x5aa0f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49100);
    // 0x5aa0fc: 0x2495002c  addiu       $s5, $a0, 0x2C
    ctx->pc = 0x5aa0fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x5aa100: 0x92a2157b  lbu         $v0, 0x157B($s5)
    ctx->pc = 0x5aa100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5499)));
    // 0x5aa104: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5aa104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5aa108: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x5aa108u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5aa10c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5AA10Cu;
    {
        const bool branch_taken_0x5aa10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA10Cu;
        // 0x5aa110: 0xa262157b  sb          $v0, 0x157B($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 5499), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa10c) {
            ctx->pc = 0x5AA158u;
            goto label_5aa158;
        }
    }
    ctx->pc = 0x5AA114u;
label_5aa114:
    // 0x5aa114: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa118: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5aa118u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x5aa11c: 0x8cc62828  lw          $a2, 0x2828($a2)
    ctx->pc = 0x5aa11cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa120: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa124: 0x240417f4  addiu       $a0, $zero, 0x17F4
    ctx->pc = 0x5aa124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5aa128: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5aa128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa12c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5aa12cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aa130: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x5aa130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5aa134: 0x94a30022  lhu         $v1, 0x22($a1)
    ctx->pc = 0x5aa134u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x5aa138: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5aa138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5aa13c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x5aa13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5aa140: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x5aa140u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5aa144: 0x24d5002c  addiu       $s5, $a2, 0x2C
    ctx->pc = 0x5aa144u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
    // 0x5aa148: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x5aa148u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5aa14c: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x5aa14cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5aa150: 0x24844808  addiu       $a0, $a0, 0x4808
    ctx->pc = 0x5aa150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18440));
    // 0x5aa154: 0xc49821  addu        $s3, $a2, $a0
    ctx->pc = 0x5aa154u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_5aa158:
    // 0x5aa158: 0x12600055  beqz        $s3, . + 4 + (0x55 << 2)
    ctx->pc = 0x5AA158u;
    {
        const bool branch_taken_0x5aa158 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA158u;
        // 0x5aa15c: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa158) {
            ctx->pc = 0x5AA2B0u;
            goto label_5aa2b0;
        }
    }
    ctx->pc = 0x5AA160u;
    // 0x5aa160: 0x751025  or          $v0, $v1, $s5
    ctx->pc = 0x5aa160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
    // 0x5aa164: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5aa164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5aa168: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5AA168u;
    {
        const bool branch_taken_0x5aa168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA168u;
        // 0x5aa16c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa168) {
            ctx->pc = 0x5AA1C8u;
            goto label_5aa1c8;
        }
    }
    ctx->pc = 0x5AA170u;
    // 0x5aa170: 0x246217e0  addiu       $v0, $v1, 0x17E0
    ctx->pc = 0x5aa170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_5aa174:
    // 0x5aa174: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5aa174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5aa178: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5aa178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5aa17c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5aa17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5aa180: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5aa180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5aa184: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5aa184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5aa188: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5aa188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5aa18c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5aa18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5aa190: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5aa190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5aa194: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5aa194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa198: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5aa198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa19c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5aa19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa1a0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5aa1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa1a4: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x5aa1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa1a8: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x5aa1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa1ac: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x5aa1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa1b0: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x5aa1b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa1b4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5aa1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5aa1b8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5AA1B8u;
    {
        const bool branch_taken_0x5aa1b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA1B8u;
        // 0x5aa1bc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa1b8) {
            ctx->pc = 0x5AA174u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa174;
        }
    }
    ctx->pc = 0x5AA1C0u;
    // 0x5aa1c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5AA1C0u;
    {
        const bool branch_taken_0x5aa1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA1C0u;
        // 0x5aa1c4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa1c0) {
            ctx->pc = 0x5AA1FCu;
            goto label_5aa1fc;
        }
    }
    ctx->pc = 0x5AA1C8u;
label_5aa1c8:
    // 0x5aa1c8: 0x246217e0  addiu       $v0, $v1, 0x17E0
    ctx->pc = 0x5aa1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_5aa1cc:
    // 0x5aa1cc: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x5aa1ccu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5aa1d0: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x5aa1d0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5aa1d4: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5aa1d4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5aa1d8: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5aa1d8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5aa1dc: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x5aa1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x5aa1e0: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x5aa1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x5aa1e4: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x5aa1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x5aa1e8: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x5aa1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x5aa1ec: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5aa1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5aa1f0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5AA1F0u;
    {
        const bool branch_taken_0x5aa1f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA1F0u;
        // 0x5aa1f4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa1f0) {
            ctx->pc = 0x5AA1CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa1cc;
        }
    }
    ctx->pc = 0x5AA1F8u;
    // 0x5aa1f8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_5aa1fc:
    // 0x5aa1fc: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5aa1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5aa200: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5aa200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5aa204: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5aa204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5aa208: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5aa208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5aa20c: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x5aa20cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5aa210: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5aa210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa214: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5aa214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa218: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5aa218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa21c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5aa21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa220: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa224: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x5aa224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x5aa228: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x5aa228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5aa22c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa230: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa230u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa234: 0x8ea51560  lw          $a1, 0x1560($s5)
    ctx->pc = 0x5aa234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 5472)));
    // 0x5aa238: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5aa238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5aa23c: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5AA23Cu;
    SET_GPR_U32(ctx, 31, 0x5AA244u);
    ctx->pc = 0x5AA240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA23Cu;
    // 0x5aa240: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5AA23Cu, 0x5AA244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA244u;
label_5aa244:
    // 0x5aa244: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa248: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa248u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa24c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5aa24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa250: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x5aa250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5aa254: 0xa4820020  sh          $v0, 0x20($a0)
    ctx->pc = 0x5aa254u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x5aa258: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5aa258u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa25c: 0xc169ad2  jal         func_5A6B48
    ctx->pc = 0x5AA25Cu;
    SET_GPR_U32(ctx, 31, 0x5AA264u);
    ctx->pc = 0x5AA260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA25Cu;
    // 0x5aa260: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6B48u, 0x5AA25Cu, 0x5AA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA264u;
label_5aa264:
    // 0x5aa264: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x5AA264u;
    {
        const bool branch_taken_0x5aa264 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA264u;
        // 0x5aa268: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa264) {
            ctx->pc = 0x5AA284u;
            goto label_5aa284;
        }
    }
    ctx->pc = 0x5AA26Cu;
    // 0x5aa26c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5aa26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5aa270: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5aa270u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa274: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5aa274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aa278: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5aa278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5aa27c: 0xc169b02  jal         func_5A6C08
    ctx->pc = 0x5AA27Cu;
    SET_GPR_U32(ctx, 31, 0x5AA284u);
    ctx->pc = 0x5AA280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA27Cu;
    // 0x5aa280: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6C08u, 0x5AA27Cu, 0x5AA284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA284u;
label_5aa284:
    // 0x5aa284: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x5AA284u;
    SET_GPR_U32(ctx, 31, 0x5AA28Cu);
    ctx->pc = 0x5AA288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA284u;
    // 0x5aa288: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x5AA284u, 0x5AA28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA28Cu;
label_5aa28c:
    // 0x5aa28c: 0xc16dca0  jal         func_5B7280
    ctx->pc = 0x5AA28Cu;
    SET_GPR_U32(ctx, 31, 0x5AA294u);
    ctx->pc = 0x5AA290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA28Cu;
    // 0x5aa290: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7280u, 0x5AA28Cu, 0x5AA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA294u;
label_5aa294:
    // 0x5aa294: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x5AA294u;
    SET_GPR_U32(ctx, 31, 0x5AA29Cu);
    ctx->pc = 0x5AA298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA294u;
    // 0x5aa298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x5AA294u, 0x5AA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA29Cu;
label_5aa29c:
    // 0x5aa29c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5aa29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa2a0: 0xc16d834  jal         func_5B60D0
    ctx->pc = 0x5AA2A0u;
    SET_GPR_U32(ctx, 31, 0x5AA2A8u);
    ctx->pc = 0x5AA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA2A0u;
    // 0x5aa2a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B60D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B60D0u, 0x5AA2A0u, 0x5AA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA2A8u;
label_5aa2a8:
    // 0x5aa2a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AA2A8u;
    {
        const bool branch_taken_0x5aa2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA2A8u;
        // 0x5aa2ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa2a8) {
            ctx->pc = 0x5AA2B4u;
            goto label_5aa2b4;
        }
    }
    ctx->pc = 0x5AA2B0u;
label_5aa2b0:
    // 0x5aa2b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5aa2b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aa2b4:
    // 0x5aa2b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5aa2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5aa2b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5aa2b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5aa2bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5aa2bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5aa2c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5aa2c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5aa2c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5aa2c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5aa2c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5aa2c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aa2cc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5aa2ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aa2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aa2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA2D4u;
        // 0x5aa2d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA2DCu;
    // 0x5aa2dc: 0x0  nop
    ctx->pc = 0x5aa2dcu;
    // NOP
}
