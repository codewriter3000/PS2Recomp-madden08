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

// Function: sub_00576FD8
// Address: 0x576fd8 - 0x5772f0
void sub_00576FD8_0x576fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00576FD8_0x576fd8");
#endif

    switch (ctx->pc) {
        case 0x577028u: goto label_577028;
        case 0x577048u: goto label_577048;
        case 0x5770e4u: goto label_5770e4;
        case 0x5770f8u: goto label_5770f8;
        case 0x57711cu: goto label_57711c;
        case 0x577124u: goto label_577124;
        case 0x57712cu: goto label_57712c;
        case 0x577178u: goto label_577178;
        case 0x57718cu: goto label_57718c;
        case 0x5771a8u: goto label_5771a8;
        case 0x5771c4u: goto label_5771c4;
        case 0x5771d4u: goto label_5771d4;
        case 0x577214u: goto label_577214;
        case 0x577230u: goto label_577230;
        case 0x57724cu: goto label_57724c;
        case 0x577254u: goto label_577254;
        case 0x577278u: goto label_577278;
        case 0x577280u: goto label_577280;
        default: break;
    }

    ctx->pc = 0x576fd8u;

    // 0x576fd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x576fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x576fdc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x576fdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x576fe0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x576fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x576fe4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x576fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x576fe8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x576fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576fec: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x576fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x576ff0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x576ff0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ff4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x576ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x576ff8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x576ff8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ffc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x576ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x577000: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x577000u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577004: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x577004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x577008: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x577008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x57700c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x57700cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x577010: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x577010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x577014: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x577014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x577018: 0x92700001  lbu         $s0, 0x1($s3)
    ctx->pc = 0x577018u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x57701c: 0x927e0002  lbu         $fp, 0x2($s3)
    ctx->pc = 0x57701cu;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x577020: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x577020u;
    SET_GPR_U32(ctx, 31, 0x577028u);
    ctx->pc = 0x577024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577020u;
    // 0x577024: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x577020u, 0x577028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577028u;
label_577028:
    // 0x577028: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x577028u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57702c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x57702cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x577030: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x577030u;
    {
        const bool branch_taken_0x577030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x577034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577030u;
        // 0x577034: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577030) {
            ctx->pc = 0x577074u;
            goto label_577074;
        }
    }
    ctx->pc = 0x577038u;
    // 0x577038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57703c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57703cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577040: 0xc14df54  jal         func_537D50
    ctx->pc = 0x577040u;
    SET_GPR_U32(ctx, 31, 0x577048u);
    ctx->pc = 0x577044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577040u;
    // 0x577044: 0x92320001  lbu         $s2, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x577040u, 0x577048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577048u;
label_577048:
    // 0x577048: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x577048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x57704c: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x57704cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x577050: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x577050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x577054: 0x3c42018  mult        $a0, $fp, $a0
    ctx->pc = 0x577054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x577058: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x577058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x57705c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x57705cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577060: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x577060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x577064: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x577064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x577068: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x577068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x57706c: 0x14a3000a  bne         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x57706Cu;
    {
        const bool branch_taken_0x57706c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x57706c) {
            ctx->pc = 0x577098u;
            goto label_577098;
        }
    }
    ctx->pc = 0x577074u;
label_577074:
    // 0x577074: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x577074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x577078: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x577078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x57707c: 0x3c31818  mult        $v1, $fp, $v1
    ctx->pc = 0x57707cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x577080: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x577080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x577084: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x577084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x577088: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x577088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57708c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x57708cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x577090: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x577090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x577094: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x577094u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_577098:
    // 0x577098: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x577098u;
    {
        const bool branch_taken_0x577098 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x57709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577098u;
        // 0x57709c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577098) {
            ctx->pc = 0x5770D0u;
            goto label_5770d0;
        }
    }
    ctx->pc = 0x5770A0u;
    // 0x5770a0: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x5770a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5770a4: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x5770a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5770a8: 0x3c42018  mult        $a0, $fp, $a0
    ctx->pc = 0x5770a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5770ac: 0x8ea60010  lw          $a2, 0x10($s5)
    ctx->pc = 0x5770acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x5770b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5770b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5770b4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5770b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5770b8: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x5770b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5770bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5770bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5770c0: 0x54a30004  bnel        $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5770C0u;
    {
        const bool branch_taken_0x5770c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x5770c0) {
            ctx->pc = 0x5770C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5770C0u;
            // 0x5770c4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5770D4u;
            goto label_5770d4;
        }
    }
    ctx->pc = 0x5770C8u;
    // 0x5770c8: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x5770c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5770cc: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x5770ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5770d0:
    // 0x5770d0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5770d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_5770d4:
    // 0x5770d4: 0x16820013  bne         $s4, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5770D4u;
    {
        const bool branch_taken_0x5770d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5770d4) {
            ctx->pc = 0x577124u;
            goto label_577124;
        }
    }
    ctx->pc = 0x5770DCu;
    // 0x5770dc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5770DCu;
    SET_GPR_U32(ctx, 31, 0x5770E4u);
    ctx->pc = 0x5770E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5770DCu;
    // 0x5770e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5770DCu, 0x5770E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5770E4u;
label_5770e4:
    // 0x5770e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5770e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5770e8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5770E8u;
    {
        const bool branch_taken_0x5770e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5770e8) {
            ctx->pc = 0x577124u;
            goto label_577124;
        }
    }
    ctx->pc = 0x5770F0u;
    // 0x5770f0: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5770F0u;
    SET_GPR_U32(ctx, 31, 0x5770F8u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5770F0u, 0x5770F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5770F8u;
label_5770f8:
    // 0x5770f8: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x5770f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x5770fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5770fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577100: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x577100u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x577104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577108: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x577108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57710c: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x57710cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x577110: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x577110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x577114: 0xc14df54  jal         func_537D50
    ctx->pc = 0x577114u;
    SET_GPR_U32(ctx, 31, 0x57711Cu);
    ctx->pc = 0x577118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577114u;
    // 0x577118: 0xe4410014  swc1        $f1, 0x14($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x577114u, 0x57711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57711Cu;
label_57711c:
    // 0x57711c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x57711Cu;
    SET_GPR_U32(ctx, 31, 0x577124u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x57711Cu, 0x577124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577124u;
label_577124:
    // 0x577124: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x577124u;
    SET_GPR_U32(ctx, 31, 0x57712Cu);
    ctx->pc = 0x577128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577124u;
    // 0x577128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x577124u, 0x57712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57712Cu;
label_57712c:
    // 0x57712c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x57712cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x577130: 0x10430055  beq         $v0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x577130u;
    {
        const bool branch_taken_0x577130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x577134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577130u;
        // 0x577134: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577130) {
            ctx->pc = 0x577288u;
            goto label_577288;
        }
    }
    ctx->pc = 0x577138u;
    // 0x577138: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x577138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x57713c: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x57713cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x577140: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x577140u;
    {
        const bool branch_taken_0x577140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577140u;
        // 0x577144: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577140) {
            ctx->pc = 0x5771C4u;
            goto label_5771c4;
        }
    }
    ctx->pc = 0x577148u;
    // 0x577148: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x577148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x57714c: 0x244275f0  addiu       $v0, $v0, 0x75F0
    ctx->pc = 0x57714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30192));
    // 0x577150: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x577150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x577154: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x577154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x577158: 0x800008  jr          $a0
    ctx->pc = 0x577158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x577160u: goto label_577160;
            case 0x577194u: goto label_577194;
            case 0x5771B0u: goto label_5771b0;
            case 0x5771C4u: goto label_5771c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577158u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x577160u;
label_577160:
    // 0x577160: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x577160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x577164: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x577164u;
    {
        const bool branch_taken_0x577164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577164u;
        // 0x577168: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577164) {
            ctx->pc = 0x577180u;
            goto label_577180;
        }
    }
    ctx->pc = 0x57716Cu;
    // 0x57716c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57716cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577170: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x577170u;
    SET_GPR_U32(ctx, 31, 0x577178u);
    ctx->pc = 0x577174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577170u;
    // 0x577174: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x577170u, 0x577178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577178u;
label_577178:
    // 0x577178: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x577178u;
    {
        const bool branch_taken_0x577178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577178u;
        // 0x57717c: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577178) {
            ctx->pc = 0x5771C8u;
            goto label_5771c8;
        }
    }
    ctx->pc = 0x577180u;
label_577180:
    // 0x577180: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x577180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577184: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x577184u;
    SET_GPR_U32(ctx, 31, 0x57718Cu);
    ctx->pc = 0x577188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577184u;
    // 0x577188: 0x24060031  addiu       $a2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x577184u, 0x57718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57718Cu;
label_57718c:
    // 0x57718c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x57718Cu;
    {
        const bool branch_taken_0x57718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57718Cu;
        // 0x577190: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57718c) {
            ctx->pc = 0x5771C8u;
            goto label_5771c8;
        }
    }
    ctx->pc = 0x577194u;
label_577194:
    // 0x577194: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x577194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x577198: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x577198u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x57719c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57719cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5771a0: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5771A0u;
    SET_GPR_U32(ctx, 31, 0x5771A8u);
    ctx->pc = 0x5771A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5771A0u;
    // 0x5771a4: 0x24060036  addiu       $a2, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5771A0u, 0x5771A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5771A8u;
label_5771a8:
    // 0x5771a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5771A8u;
    {
        const bool branch_taken_0x5771a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5771ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5771A8u;
        // 0x5771ac: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5771a8) {
            ctx->pc = 0x5771C8u;
            goto label_5771c8;
        }
    }
    ctx->pc = 0x5771B0u;
label_5771b0:
    // 0x5771b0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5771b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5771b4: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5771b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5771b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5771b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5771bc: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5771BCu;
    SET_GPR_U32(ctx, 31, 0x5771C4u);
    ctx->pc = 0x5771C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5771BCu;
    // 0x5771c0: 0x24060039  addiu       $a2, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5771BCu, 0x5771C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5771C4u;
label_5771c4:
    // 0x5771c4: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5771c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_5771c8:
    // 0x5771c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5771c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5771cc: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x5771CCu;
    SET_GPR_U32(ctx, 31, 0x5771D4u);
    ctx->pc = 0x5771D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5771CCu;
    // 0x5771d0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x5771CCu, 0x5771D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5771D4u;
label_5771d4:
    // 0x5771d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5771d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5771d8: 0x12830009  beq         $s4, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5771D8u;
    {
        const bool branch_taken_0x5771d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x5771DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5771D8u;
        // 0x5771dc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5771d8) {
            ctx->pc = 0x577200u;
            goto label_577200;
        }
    }
    ctx->pc = 0x5771E0u;
    // 0x5771e0: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5771E0u;
    {
        const bool branch_taken_0x5771e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5771E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5771E0u;
        // 0x5771e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5771e0) {
            ctx->pc = 0x577200u;
            goto label_577200;
        }
    }
    ctx->pc = 0x5771E8u;
    // 0x5771e8: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5771E8u;
    {
        const bool branch_taken_0x5771e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5771ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5771E8u;
        // 0x5771ec: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5771e8) {
            ctx->pc = 0x577200u;
            goto label_577200;
        }
    }
    ctx->pc = 0x5771F0u;
    // 0x5771f0: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5771F0u;
    {
        const bool branch_taken_0x5771f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5771F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5771F0u;
        // 0x5771f4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5771f0) {
            ctx->pc = 0x577200u;
            goto label_577200;
        }
    }
    ctx->pc = 0x5771F8u;
    // 0x5771f8: 0x16820023  bne         $s4, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5771F8u;
    {
        const bool branch_taken_0x5771f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5771FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5771F8u;
        // 0x5771fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5771f8) {
            ctx->pc = 0x577288u;
            goto label_577288;
        }
    }
    ctx->pc = 0x577200u;
label_577200:
    // 0x577200: 0x96640b1e  lhu         $a0, 0xB1E($s3)
    ctx->pc = 0x577200u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2846)));
    // 0x577204: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x577204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
    // 0x577208: 0x34a56467  ori         $a1, $a1, 0x6467
    ctx->pc = 0x577208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25703);
    // 0x57720c: 0xc190082  jal         func_640208
    ctx->pc = 0x57720Cu;
    SET_GPR_U32(ctx, 31, 0x577214u);
    ctx->pc = 0x577210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57720Cu;
    // 0x577210: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640208u, 0x57720Cu, 0x577214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577214u;
label_577214:
    // 0x577214: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x577214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x577218: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x577218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x57721c: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57721Cu;
    {
        const bool branch_taken_0x57721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x577220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57721Cu;
        // 0x577220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57721c) {
            ctx->pc = 0x577230u;
            goto label_577230;
        }
    }
    ctx->pc = 0x577224u;
    // 0x577224: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x577224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x577228: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x577228u;
    SET_GPR_U32(ctx, 31, 0x577230u);
    ctx->pc = 0x57722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577228u;
    // 0x57722c: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x577228u, 0x577230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577230u;
label_577230:
    // 0x577230: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x577230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x577234: 0x10500014  beq         $v0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x577234u;
    {
        const bool branch_taken_0x577234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x577238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577234u;
        // 0x577238: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577234) {
            ctx->pc = 0x577288u;
            goto label_577288;
        }
    }
    ctx->pc = 0x57723Cu;
    // 0x57723c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57723cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577240: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x577240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x577244: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x577244u;
    SET_GPR_U32(ctx, 31, 0x57724Cu);
    ctx->pc = 0x577248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577244u;
    // 0x577248: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x577244u, 0x57724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57724Cu;
label_57724c:
    // 0x57724c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x57724Cu;
    SET_GPR_U32(ctx, 31, 0x577254u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x57724Cu, 0x577254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577254u;
label_577254:
    // 0x577254: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x577254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x577258: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x577258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57725c: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x57725cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x577260: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x577260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577264: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x577264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x577268: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x577268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x57726c: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x57726cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x577270: 0xc14df54  jal         func_537D50
    ctx->pc = 0x577270u;
    SET_GPR_U32(ctx, 31, 0x577278u);
    ctx->pc = 0x577274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577270u;
    // 0x577274: 0xe4410014  swc1        $f1, 0x14($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x577270u, 0x577278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577278u;
label_577278:
    // 0x577278: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x577278u;
    SET_GPR_U32(ctx, 31, 0x577280u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x577278u, 0x577280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577280u;
label_577280:
    // 0x577280: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x577280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x577284: 0x0  nop
    ctx->pc = 0x577284u;
    // NOP
label_577288:
    // 0x577288: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x577288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x57728c: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x57728cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x577290: 0x3c42018  mult        $a0, $fp, $a0
    ctx->pc = 0x577290u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x577294: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x577294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x577298: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x577298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57729c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x57729cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5772a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5772a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5772a4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5772a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5772a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5772a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5772ac: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5772acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5772b0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5772b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5772b4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5772b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5772b8: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x5772b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x5772bc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5772bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5772c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5772c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5772c4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5772c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5772c8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x5772c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x5772cc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5772ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5772d0: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x5772d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x5772d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5772d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5772d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5772d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5772dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5772dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5772e0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x5772e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x5772e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5772E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5772E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5772E4u;
        // 0x5772e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5772E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5772ECu;
    // 0x5772ec: 0x0  nop
    ctx->pc = 0x5772ecu;
    // NOP
}
