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

// Function: sub_0065E068
// Address: 0x65e068 - 0x65e1e0
void sub_0065E068_0x65e068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065E068_0x65e068");
#endif

    switch (ctx->pc) {
        case 0x65e0a0u: goto label_65e0a0;
        case 0x65e0b0u: goto label_65e0b0;
        case 0x65e0bcu: goto label_65e0bc;
        case 0x65e0d0u: goto label_65e0d0;
        case 0x65e104u: goto label_65e104;
        case 0x65e118u: goto label_65e118;
        case 0x65e12cu: goto label_65e12c;
        case 0x65e13cu: goto label_65e13c;
        case 0x65e144u: goto label_65e144;
        case 0x65e178u: goto label_65e178;
        default: break;
    }

    ctx->pc = 0x65e068u;

    // 0x65e068: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65e068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65e06c: 0x8f82a0b4  lw          $v0, -0x5F4C($gp)
    ctx->pc = 0x65e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942900)));
    // 0x65e070: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x65e070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x65e074: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x65e074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x65e078: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x65e078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e07c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x65e07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x65e080: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x65e080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e084: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65e084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65e088: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x65e088u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x65e08c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65e090: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x65E090u;
    {
        const bool branch_taken_0x65e090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E090u;
        // 0x65e094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e090) {
            ctx->pc = 0x65E0BCu;
            goto label_65e0bc;
        }
    }
    ctx->pc = 0x65E098u;
    // 0x65e098: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x65E098u;
    SET_GPR_U32(ctx, 31, 0x65E0A0u);
    ctx->pc = 0x65E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E098u;
    // 0x65e09c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x65E098u, 0x65E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E0A0u;
label_65e0a0:
    // 0x65e0a0: 0x8f84a0b4  lw          $a0, -0x5F4C($gp)
    ctx->pc = 0x65e0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942900)));
    // 0x65e0a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65e0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e0a8: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x65E0A8u;
    SET_GPR_U32(ctx, 31, 0x65E0B0u);
    ctx->pc = 0x65E0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E0A8u;
    // 0x65e0ac: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x65E0A8u, 0x65E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E0B0u;
label_65e0b0:
    // 0x65e0b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65e0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e0b4: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x65E0B4u;
    SET_GPR_U32(ctx, 31, 0x65E0BCu);
    ctx->pc = 0x65E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E0B4u;
    // 0x65e0b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x65E0B4u, 0x65E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E0BCu;
label_65e0bc:
    // 0x65e0bc: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x65E0BCu;
    {
        const bool branch_taken_0x65e0bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E0BCu;
        // 0x65e0c0: 0x8f82a0ac  lw          $v0, -0x5F54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e0bc) {
            ctx->pc = 0x65E15Cu;
            goto label_65e15c;
        }
    }
    ctx->pc = 0x65E0C4u;
    // 0x65e0c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65e0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e0c8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x65E0C8u;
    SET_GPR_U32(ctx, 31, 0x65E0D0u);
    ctx->pc = 0x65E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E0C8u;
    // 0x65e0cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x65E0C8u, 0x65E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E0D0u;
label_65e0d0:
    // 0x65e0d0: 0x24110044  addiu       $s1, $zero, 0x44
    ctx->pc = 0x65e0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x65e0d4: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x65e0d4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x65e0d8: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x65e0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x65e0dc: 0x26107630  addiu       $s0, $s0, 0x7630
    ctx->pc = 0x65e0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30256));
    // 0x65e0e0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65E0E0u;
    {
        const bool branch_taken_0x65e0e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x65e0e0) {
            ctx->pc = 0x65E0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65E0E0u;
            // 0x65e0e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65E0E8u;
            goto label_65e0e8;
        }
    }
    ctx->pc = 0x65E0E8u;
label_65e0e8:
    // 0x65e0e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65e0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e0ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x65e0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e0f0: 0x1012  mflo        $v0
    ctx->pc = 0x65e0f0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x65e0f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65e0f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e0f8: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x65e0f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x65e0fc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65E0FCu;
    SET_GPR_U32(ctx, 31, 0x65E104u);
    ctx->pc = 0x65E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E0FCu;
    // 0x65e100: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65E0FCu, 0x65E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E104u;
label_65e104:
    // 0x65e104: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65e104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e108: 0x2404015c  addiu       $a0, $zero, 0x15C
    ctx->pc = 0x65e108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
    // 0x65e10c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x65e10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e110: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65E110u;
    SET_GPR_U32(ctx, 31, 0x65E118u);
    ctx->pc = 0x65E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E110u;
    // 0x65e114: 0xaf82a0ac  sw          $v0, -0x5F54($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942892), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65E110u, 0x65E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E118u;
label_65e118:
    // 0x65e118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65e118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e11c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x65e11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e120: 0x2406015c  addiu       $a2, $zero, 0x15C
    ctx->pc = 0x65e120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
    // 0x65e124: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65E124u;
    SET_GPR_U32(ctx, 31, 0x65E12Cu);
    ctx->pc = 0x65E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E124u;
    // 0x65e128: 0xaf82a0b0  sw          $v0, -0x5F50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942896), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65E124u, 0x65E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E12Cu;
label_65e12c:
    // 0x65e12c: 0x8f86a0ac  lw          $a2, -0x5F54($gp)
    ctx->pc = 0x65e12cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942892)));
    // 0x65e130: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65e130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e134: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x65E134u;
    SET_GPR_U32(ctx, 31, 0x65E13Cu);
    ctx->pc = 0x65E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E134u;
    // 0x65e138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x65E134u, 0x65E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E13Cu;
label_65e13c:
    // 0x65e13c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x65E13Cu;
    SET_GPR_U32(ctx, 31, 0x65E144u);
    ctx->pc = 0x65E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E13Cu;
    // 0x65e140: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x65E13Cu, 0x65E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E144u;
label_65e144:
    // 0x65e144: 0x2718818  mult        $s1, $s3, $s1
    ctx->pc = 0x65e144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x65e148: 0x8f82a0ac  lw          $v0, -0x5F54($gp)
    ctx->pc = 0x65e148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942892)));
    // 0x65e14c: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x65e14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x65e150: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x65e150u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x65e154: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x65e154u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x65e158: 0x8f82a0ac  lw          $v0, -0x5F54($gp)
    ctx->pc = 0x65e158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942892)));
label_65e15c:
    // 0x65e15c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x65E15Cu;
    {
        const bool branch_taken_0x65e15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E15Cu;
        // 0x65e160: 0x8f82a0b0  lw          $v0, -0x5F50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e15c) {
            ctx->pc = 0x65E1B8u;
            goto label_65e1b8;
        }
    }
    ctx->pc = 0x65E164u;
    // 0x65e164: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x65E164u;
    {
        const bool branch_taken_0x65e164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E164u;
        // 0x65e168: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e164) {
            ctx->pc = 0x65E1BCu;
            goto label_65e1bc;
        }
    }
    ctx->pc = 0x65E16Cu;
    // 0x65e16c: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x65E16Cu;
    {
        const bool branch_taken_0x65e16c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E16Cu;
        // 0x65e170: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e16c) {
            ctx->pc = 0x65E1B4u;
            goto label_65e1b4;
        }
    }
    ctx->pc = 0x65E174u;
    // 0x65e174: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x65e174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e178:
    // 0x65e178: 0x8f82a0ac  lw          $v0, -0x5F54($gp)
    ctx->pc = 0x65e178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942892)));
    // 0x65e17c: 0xe22821  addu        $a1, $a3, $v0
    ctx->pc = 0x65e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x65e180: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x65e180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x65e184: 0x2c620057  sltiu       $v0, $v1, 0x57
    ctx->pc = 0x65e184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
    // 0x65e188: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65E188u;
    {
        const bool branch_taken_0x65e188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E188u;
        // 0x65e18c: 0x8f82a0b0  lw          $v0, -0x5F50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e188) {
            ctx->pc = 0x65E1A4u;
            goto label_65e1a4;
        }
    }
    ctx->pc = 0x65E190u;
    // 0x65e190: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65e190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65e194: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x65e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65e198: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x65e198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65e19c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65E19Cu;
    {
        const bool branch_taken_0x65e19c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x65e19c) {
            ctx->pc = 0x65E1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65E19Cu;
            // 0x65e1a0: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65E1A4u;
            goto label_65e1a4;
        }
    }
    ctx->pc = 0x65E1A4u;
label_65e1a4:
    // 0x65e1a4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x65e1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x65e1a8: 0xd3102b  sltu        $v0, $a2, $s3
    ctx->pc = 0x65e1a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65e1ac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x65E1ACu;
    {
        const bool branch_taken_0x65e1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E1ACu;
        // 0x65e1b0: 0x24e70044  addiu       $a3, $a3, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e1ac) {
            ctx->pc = 0x65E178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65e178;
        }
    }
    ctx->pc = 0x65E1B4u;
label_65e1b4:
    // 0x65e1b4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x65e1b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e1b8:
    // 0x65e1b8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x65e1b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65e1bc:
    // 0x65e1bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65e1bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65e1c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65e1c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65e1c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x65e1c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65e1c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x65e1c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65e1cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x65e1ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65e1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65e1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65e1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x65E1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E1D4u;
        // 0x65e1d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E1DCu;
    // 0x65e1dc: 0x0  nop
    ctx->pc = 0x65e1dcu;
    // NOP
}
