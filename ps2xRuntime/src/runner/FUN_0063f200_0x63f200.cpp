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

// Function: FUN_0063f200
// Address: 0x63f200 - 0x63f3d8
void FUN_0063f200_0x63f200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063f200_0x63f200");
#endif

    switch (ctx->pc) {
        case 0x63f22cu: goto label_63f22c;
        case 0x63f270u: goto label_63f270;
        case 0x63f2a0u: goto label_63f2a0;
        case 0x63f2b4u: goto label_63f2b4;
        case 0x63f2c4u: goto label_63f2c4;
        case 0x63f2d8u: goto label_63f2d8;
        case 0x63f2e8u: goto label_63f2e8;
        case 0x63f2f8u: goto label_63f2f8;
        case 0x63f3a4u: goto label_63f3a4;
        case 0x63f3b4u: goto label_63f3b4;
        default: break;
    }

    ctx->pc = 0x63f200u;

    // 0x63f200: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x63f200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x63f204: 0x3c054c4d  lui         $a1, 0x4C4D
    ctx->pc = 0x63f204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19533 << 16));
    // 0x63f208: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x63f208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x63f20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f210: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x63f210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x63f214: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63f214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f218: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x63f218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x63f21c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x63f21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x63f220: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x63f220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x63f224: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x63F224u;
    SET_GPR_U32(ctx, 31, 0x63F22Cu);
    ctx->pc = 0x63F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F224u;
    // 0x63f228: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x63F224u, 0x63F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F22Cu;
label_63f22c:
    // 0x63f22c: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x63F22Cu;
    {
        const bool branch_taken_0x63f22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F22Cu;
        // 0x63f230: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f22c) {
            ctx->pc = 0x63F3BCu;
            goto label_63f3bc;
        }
    }
    ctx->pc = 0x63F234u;
    // 0x63f234: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63f234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63f238: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63f238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63f23c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63f23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63f240: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x63f240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63f244: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63f244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f248: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63f248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63f24c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63f24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63f250: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x63f250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63f254: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63f254u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63f258: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x63f258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x63f25c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x63f25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x63f260: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x63f260u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x63f264: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x63f264u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x63f268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63F268u;
    SET_GPR_U32(ctx, 31, 0x63F270u);
    ctx->pc = 0x63F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F268u;
    // 0x63f26c: 0x24a54ce0  addiu       $a1, $a1, 0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63F268u, 0x63F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F270u;
label_63f270:
    // 0x63f270: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63f270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f274: 0x97b00010  lhu         $s0, 0x10($sp)
    ctx->pc = 0x63f274u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63f278: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x63f278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x63f27c: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x63f27cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x63f280: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x63f280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63f284: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x63f284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x63f288: 0x26317630  addiu       $s1, $s1, 0x7630
    ctx->pc = 0x63f288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 30256));
    // 0x63f28c: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x63f28cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x63f290: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x63f290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63f294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f298: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63F298u;
    SET_GPR_U32(ctx, 31, 0x63F2A0u);
    ctx->pc = 0x63F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F298u;
    // 0x63f29c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63F298u, 0x63F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F2A0u;
label_63f2a0:
    // 0x63f2a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x63f2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63f2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63f2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x63F2ACu;
    SET_GPR_U32(ctx, 31, 0x63F2B4u);
    ctx->pc = 0x63F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F2ACu;
    // 0x63f2b0: 0xaf82a020  sw          $v0, -0x5FE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942752), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x63F2ACu, 0x63F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F2B4u;
label_63f2b4:
    // 0x63f2b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x63f2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2b8: 0x24040210  addiu       $a0, $zero, 0x210
    ctx->pc = 0x63f2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    // 0x63f2bc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63F2BCu;
    SET_GPR_U32(ctx, 31, 0x63F2C4u);
    ctx->pc = 0x63F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F2BCu;
    // 0x63f2c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63F2BCu, 0x63F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F2C4u;
label_63f2c4:
    // 0x63f2c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63f2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2cc: 0xaf82a024  sw          $v0, -0x5FDC($gp)
    ctx->pc = 0x63f2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942756), GPR_U32(ctx, 2));
    // 0x63f2d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x63F2D0u;
    SET_GPR_U32(ctx, 31, 0x63F2D8u);
    ctx->pc = 0x63F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F2D0u;
    // 0x63f2d4: 0x24060210  addiu       $a2, $zero, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x63F2D0u, 0x63F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F2D8u;
label_63f2d8:
    // 0x63f2d8: 0x16400026  bnez        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x63F2D8u;
    {
        const bool branch_taken_0x63f2d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F2D8u;
        // 0x63f2dc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f2d8) {
            ctx->pc = 0x63F374u;
            goto label_63f374;
        }
    }
    ctx->pc = 0x63F2E0u;
    // 0x63f2e0: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x63f2e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x63f2e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x63f2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63f2e8:
    // 0x63f2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2ec: 0x26254d78  addiu       $a1, $s1, 0x4D78
    ctx->pc = 0x63f2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19832));
    // 0x63f2f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63F2F0u;
    SET_GPR_U32(ctx, 31, 0x63F2F8u);
    ctx->pc = 0x63F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F2F0u;
    // 0x63f2f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63F2F0u, 0x63F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F2F8u;
label_63f2f8:
    // 0x63f2f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63f2f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f2fc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x63F2FCu;
    {
        const bool branch_taken_0x63f2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F2FCu;
        // 0x63f300: 0x38620015  xori        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f2fc) {
            ctx->pc = 0x63F310u;
            goto label_63f310;
        }
    }
    ctx->pc = 0x63F304u;
    // 0x63f304: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63f304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f308: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x63F308u;
    {
        const bool branch_taken_0x63f308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F308u;
        // 0x63f30c: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f308) {
            ctx->pc = 0x63F370u;
            goto label_63f370;
        }
    }
    ctx->pc = 0x63F310u;
label_63f310:
    // 0x63f310: 0x8f82a020  lw          $v0, -0x5FE0($gp)
    ctx->pc = 0x63f310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942752)));
    // 0x63f314: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x63f314u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63f318: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x63f318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x63f31c: 0x8f85a024  lw          $a1, -0x5FDC($gp)
    ctx->pc = 0x63f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942756)));
    // 0x63f320: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x63f320u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x63f324: 0x97a20024  lhu         $v0, 0x24($sp)
    ctx->pc = 0x63f324u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x63f328: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x63f328u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x63f32c: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x63f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x63f330: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x63f330u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x63f334: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x63f334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x63f338: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x63f338u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x63f33c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x63f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63f340: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x63f340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x63f344: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x63f344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x63f348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x63f348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63f34c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x63f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63f350: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x63f350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x63f354: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x63f354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x63f358: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63f358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f35c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63F35Cu;
    {
        const bool branch_taken_0x63f35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63f35c) {
            ctx->pc = 0x63F360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F35Cu;
            // 0x63f360: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F364u;
            goto label_63f364;
        }
    }
    ctx->pc = 0x63F364u;
label_63f364:
    // 0x63f364: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x63f364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x63f368: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x63F368u;
    {
        const bool branch_taken_0x63f368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F368u;
        // 0x63f36c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f368) {
            ctx->pc = 0x63F2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f2e8;
        }
    }
    ctx->pc = 0x63F370u;
label_63f370:
    // 0x63f370: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x63f370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_63f374:
    // 0x63f374: 0x8f84a020  lw          $a0, -0x5FE0($gp)
    ctx->pc = 0x63f374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942752)));
    // 0x63f378: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x63f378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63f37c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x63f37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x63f380: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x63f380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x63f384: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x63f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63f388: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x63f388u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x63f38c: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x63f38cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x63f390: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x63f390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63f394: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x63F394u;
    {
        const bool branch_taken_0x63f394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63f394) {
            ctx->pc = 0x63F398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F394u;
            // 0x63f398: 0x3c054c4d  lui         $a1, 0x4C4D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19533 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F3A8u;
            goto label_63f3a8;
        }
    }
    ctx->pc = 0x63F39Cu;
    // 0x63f39c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63F39Cu;
    SET_GPR_U32(ctx, 31, 0x63F3A4u);
    ctx->pc = 0x63F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F39Cu;
    // 0x63f3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63F39Cu, 0x63F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F3A4u;
label_63f3a4:
    // 0x63f3a4: 0x3c054c4d  lui         $a1, 0x4C4D
    ctx->pc = 0x63f3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19533 << 16));
label_63f3a8:
    // 0x63f3a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f3ac: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x63F3ACu;
    SET_GPR_U32(ctx, 31, 0x63F3B4u);
    ctx->pc = 0x63F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F3ACu;
    // 0x63f3b0: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x63F3ACu, 0x63F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F3B4u;
label_63f3b4:
    // 0x63f3b4: 0x52900a  movz        $s2, $v0, $s2
    ctx->pc = 0x63f3b4u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x63f3b8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x63f3b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_63f3bc:
    // 0x63f3bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x63f3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63f3c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x63f3c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63f3c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x63f3c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63f3c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x63f3c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63f3cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x63f3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63f3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x63F3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F3D0u;
        // 0x63f3d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F3D8u;
}
