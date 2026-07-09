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

// Function: sub_0074F248
// Address: 0x74f248 - 0x74f470
void sub_0074F248_0x74f248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F248_0x74f248");
#endif

    switch (ctx->pc) {
        case 0x74f278u: goto label_74f278;
        case 0x74f280u: goto label_74f280;
        case 0x74f288u: goto label_74f288;
        case 0x74f290u: goto label_74f290;
        case 0x74f298u: goto label_74f298;
        case 0x74f2c0u: goto label_74f2c0;
        case 0x74f2ecu: goto label_74f2ec;
        case 0x74f30cu: goto label_74f30c;
        case 0x74f324u: goto label_74f324;
        case 0x74f33cu: goto label_74f33c;
        case 0x74f344u: goto label_74f344;
        case 0x74f360u: goto label_74f360;
        case 0x74f374u: goto label_74f374;
        case 0x74f38cu: goto label_74f38c;
        case 0x74f3a0u: goto label_74f3a0;
        case 0x74f3acu: goto label_74f3ac;
        case 0x74f3ccu: goto label_74f3cc;
        case 0x74f3e0u: goto label_74f3e0;
        case 0x74f3f8u: goto label_74f3f8;
        case 0x74f408u: goto label_74f408;
        case 0x74f418u: goto label_74f418;
        case 0x74f428u: goto label_74f428;
        case 0x74f438u: goto label_74f438;
        case 0x74f440u: goto label_74f440;
        default: break;
    }

    ctx->pc = 0x74f248u;

    // 0x74f248: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x74f248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x74f24c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x74f24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x74f250: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x74f250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x74f254: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x74f254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x74f258: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x74f258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x74f25c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x74f25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x74f260: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x74f260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x74f264: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x74f264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x74f268: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x74f268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x74f26c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x74f26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x74f270: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74F270u;
    SET_GPR_U32(ctx, 31, 0x74F278u);
    ctx->pc = 0x74F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F270u;
    // 0x74f274: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74F270u, 0x74F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F278u;
label_74f278:
    // 0x74f278: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74F278u;
    SET_GPR_U32(ctx, 31, 0x74F280u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74F278u, 0x74F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F280u;
label_74f280:
    // 0x74f280: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74F280u;
    SET_GPR_U32(ctx, 31, 0x74F288u);
    ctx->pc = 0x74F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F280u;
    // 0x74f284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74F280u, 0x74F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F288u;
label_74f288:
    // 0x74f288: 0xc1eff1e  jal         func_7BFC78
    ctx->pc = 0x74F288u;
    SET_GPR_U32(ctx, 31, 0x74F290u);
    ctx->pc = 0x7BFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC78u, 0x74F288u, 0x74F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F290u;
label_74f290:
    // 0x74f290: 0xc1d3bee  jal         func_74EFB8
    ctx->pc = 0x74F290u;
    SET_GPR_U32(ctx, 31, 0x74F298u);
    ctx->pc = 0x74F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F290u;
    // 0x74f294: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFB8u, 0x74F290u, 0x74F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F298u;
label_74f298:
    // 0x74f298: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x74F298u;
    {
        const bool branch_taken_0x74f298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x74F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F298u;
        // 0x74f29c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f298) {
            ctx->pc = 0x74F2C8u;
            goto label_74f2c8;
        }
    }
    ctx->pc = 0x74F2A0u;
    // 0x74f2a0: 0x8f82cf08  lw          $v0, -0x30F8($gp)
    ctx->pc = 0x74f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954760)));
    // 0x74f2a4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74f2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74f2a8: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x74f2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x74f2ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74f2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f2b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x74f2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f2b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x74f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74f2b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74F2B8u;
    SET_GPR_U32(ctx, 31, 0x74F2C0u);
    ctx->pc = 0x74F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F2B8u;
    // 0x74f2bc: 0xaf82cf08  sw          $v0, -0x30F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74F2B8u, 0x74F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F2C0u;
label_74f2c0:
    // 0x74f2c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x74F2C0u;
    {
        const bool branch_taken_0x74f2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F2C0u;
        // 0x74f2c4: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f2c0) {
            ctx->pc = 0x74F2F0u;
            goto label_74f2f0;
        }
    }
    ctx->pc = 0x74F2C8u;
label_74f2c8:
    // 0x74f2c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74f2cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74f2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f2d0: 0x2443a688  addiu       $v1, $v0, -0x5978
    ctx->pc = 0x74f2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944392));
    // 0x74f2d4: 0x8c46a688  lw          $a2, -0x5978($v0)
    ctx->pc = 0x74f2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x90A688u));
    // 0x74f2d8: 0x94670004  lhu         $a3, 0x4($v1)
    ctx->pc = 0x74f2d8u;
    SET_GPR_U32(ctx, 7, (uint16_t)FAST_READ16(0x90A68Cu));
    // 0x74f2dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74f2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f2e0: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x74f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x74f2e4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x74F2E4u;
    SET_GPR_U32(ctx, 31, 0x74F2ECu);
    ctx->pc = 0x74F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F2E4u;
    // 0x74f2e8: 0xa7a70004  sh          $a3, 0x4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x74F2E4u, 0x74F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F2ECu;
label_74f2ec:
    // 0x74f2ec: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x74f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_74f2f0:
    // 0x74f2f0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x74f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74f2f4: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x74f2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x74f2f8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x74f2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x74f2fc: 0x2e28818  mult        $s1, $s7, $v0
    ctx->pc = 0x74f2fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x74f300: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74f300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f304: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x74F304u;
    SET_GPR_U32(ctx, 31, 0x74F30Cu);
    ctx->pc = 0x74F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F304u;
    // 0x74f308: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x74F304u, 0x74F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F30Cu;
label_74f30c:
    // 0x74f30c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x74f30cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f310: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x74f310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74f314: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x74f314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f318: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x74f318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x74f31c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x74F31Cu;
    SET_GPR_U32(ctx, 31, 0x74F324u);
    ctx->pc = 0x74F320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F31Cu;
    // 0x74f320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x74F31Cu, 0x74F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F324u;
label_74f324:
    // 0x74f324: 0x12c00040  beqz        $s6, . + 4 + (0x40 << 2)
    ctx->pc = 0x74F324u;
    {
        const bool branch_taken_0x74f324 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F324u;
        // 0x74f328: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f324) {
            ctx->pc = 0x74F428u;
            goto label_74f428;
        }
    }
    ctx->pc = 0x74F32Cu;
    // 0x74f32c: 0x12a0003a  beqz        $s5, . + 4 + (0x3A << 2)
    ctx->pc = 0x74F32Cu;
    {
        const bool branch_taken_0x74f32c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x74f32c) {
            ctx->pc = 0x74F418u;
            goto label_74f418;
        }
    }
    ctx->pc = 0x74F334u;
    // 0x74f334: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x74F334u;
    SET_GPR_U32(ctx, 31, 0x74F33Cu);
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x74F334u, 0x74F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F33Cu;
label_74f33c:
    // 0x74f33c: 0xc1efea0  jal         func_7BFA80
    ctx->pc = 0x74F33Cu;
    SET_GPR_U32(ctx, 31, 0x74F344u);
    ctx->pc = 0x74F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F33Cu;
    // 0x74f340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA80u, 0x74F33Cu, 0x74F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F344u;
label_74f344:
    // 0x74f344: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x74F344u;
    {
        const bool branch_taken_0x74f344 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x74F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F344u;
        // 0x74f348: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f344) {
            ctx->pc = 0x74F37Cu;
            goto label_74f37c;
        }
    }
    ctx->pc = 0x74F34Cu;
    // 0x74f34c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x74f34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74f350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f354: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x74f354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x74f358: 0xc1d3c20  jal         func_74F080
    ctx->pc = 0x74F358u;
    SET_GPR_U32(ctx, 31, 0x74F360u);
    ctx->pc = 0x74F35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F358u;
    // 0x74f35c: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F080u, 0x74F358u, 0x74F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F360u;
label_74f360:
    // 0x74f360: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x74f360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f364: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x74f364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f368: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x74f368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x74f36c: 0xc1d3c20  jal         func_74F080
    ctx->pc = 0x74F36Cu;
    SET_GPR_U32(ctx, 31, 0x74F374u);
    ctx->pc = 0x74F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F36Cu;
    // 0x74f370: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F080u, 0x74F36Cu, 0x74F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F374u;
label_74f374:
    // 0x74f374: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x74F374u;
    {
        const bool branch_taken_0x74f374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F374u;
        // 0x74f378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f374) {
            ctx->pc = 0x74F3A4u;
            goto label_74f3a4;
        }
    }
    ctx->pc = 0x74F37Cu;
label_74f37c:
    // 0x74f37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74f37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f380: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x74f380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x74f384: 0xc1d3c20  jal         func_74F080
    ctx->pc = 0x74F384u;
    SET_GPR_U32(ctx, 31, 0x74F38Cu);
    ctx->pc = 0x74F388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F384u;
    // 0x74f388: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F080u, 0x74F384u, 0x74F38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F38Cu;
label_74f38c:
    // 0x74f38c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x74f38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f390: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x74f390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f394: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x74f394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x74f398: 0xc1d3c20  jal         func_74F080
    ctx->pc = 0x74F398u;
    SET_GPR_U32(ctx, 31, 0x74F3A0u);
    ctx->pc = 0x74F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F398u;
    // 0x74f39c: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F080u, 0x74F398u, 0x74F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F3A0u;
label_74f3a0:
    // 0x74f3a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74f3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_74f3a4:
    // 0x74f3a4: 0xc1eebba  jal         func_7BAEE8
    ctx->pc = 0x74F3A4u;
    SET_GPR_U32(ctx, 31, 0x74F3ACu);
    ctx->pc = 0x74F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F3A4u;
    // 0x74f3a8: 0x24050602  addiu       $a1, $zero, 0x602 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1538));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAEE8u, 0x74F3A4u, 0x74F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F3ACu;
label_74f3ac:
    // 0x74f3ac: 0x3c110002  lui         $s1, 0x2
    ctx->pc = 0x74f3acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
    // 0x74f3b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x74f3b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f3b4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74f3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74f3b8: 0x24a51aa0  addiu       $a1, $a1, 0x1AA0
    ctx->pc = 0x74f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6816));
    // 0x74f3bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f3c0: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x74f3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x74f3c4: 0xc1eec54  jal         func_7BB150
    ctx->pc = 0x74F3C4u;
    SET_GPR_U32(ctx, 31, 0x74F3CCu);
    ctx->pc = 0x74F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F3C4u;
    // 0x74f3c8: 0x241400df  addiu       $s4, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB150u, 0x74F3C4u, 0x74F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F3CCu;
label_74f3cc:
    // 0x74f3cc: 0x36312d80  ori         $s1, $s1, 0x2D80
    ctx->pc = 0x74f3ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)11648);
    // 0x74f3d0: 0x24020280  addiu       $v0, $zero, 0x280
    ctx->pc = 0x74f3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x74f3d4: 0x2e29018  mult        $s2, $s7, $v0
    ctx->pc = 0x74f3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x74f3d8: 0x2378018  mult        $s0, $s1, $s7
    ctx->pc = 0x74f3d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x74f3dc: 0x0  nop
    ctx->pc = 0x74f3dcu;
    // NOP
label_74f3e0:
    // 0x74f3e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74f3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f3e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74f3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f3e8: 0x2631fd80  addiu       $s1, $s1, -0x280
    ctx->pc = 0x74f3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966656));
    // 0x74f3ec: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x74f3ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x74f3f0: 0xc1eec54  jal         func_7BB150
    ctx->pc = 0x74F3F0u;
    SET_GPR_U32(ctx, 31, 0x74F3F8u);
    ctx->pc = 0x74F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F3F0u;
    // 0x74f3f4: 0x2d02821  addu        $a1, $s6, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB150u, 0x74F3F0u, 0x74F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F3F8u;
label_74f3f8:
    // 0x74f3f8: 0x2b02821  addu        $a1, $s5, $s0
    ctx->pc = 0x74f3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x74f3fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74f3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f400: 0xc1eec54  jal         func_7BB150
    ctx->pc = 0x74F400u;
    SET_GPR_U32(ctx, 31, 0x74F408u);
    ctx->pc = 0x74F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F400u;
    // 0x74f404: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB150u, 0x74F400u, 0x74F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F408u;
label_74f408:
    // 0x74f408: 0x681fff5  bgez        $s4, . + 4 + (-0xB << 2)
    ctx->pc = 0x74F408u;
    {
        const bool branch_taken_0x74f408 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x74F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F408u;
        // 0x74f40c: 0x2378018  mult        $s0, $s1, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f408) {
            ctx->pc = 0x74F3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74f3e0;
        }
    }
    ctx->pc = 0x74F410u;
    // 0x74f410: 0xc1eec14  jal         func_7BB050
    ctx->pc = 0x74F410u;
    SET_GPR_U32(ctx, 31, 0x74F418u);
    ctx->pc = 0x74F414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F410u;
    // 0x74f414: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB050u, 0x74F410u, 0x74F418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F418u;
label_74f418:
    // 0x74f418: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x74F418u;
    {
        const bool branch_taken_0x74f418 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x74f418) {
            ctx->pc = 0x74F428u;
            goto label_74f428;
        }
    }
    ctx->pc = 0x74F420u;
    // 0x74f420: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x74F420u;
    SET_GPR_U32(ctx, 31, 0x74F428u);
    ctx->pc = 0x74F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F420u;
    // 0x74f424: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x74F420u, 0x74F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F428u;
label_74f428:
    // 0x74f428: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x74F428u;
    {
        const bool branch_taken_0x74f428 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x74f428) {
            ctx->pc = 0x74F438u;
            goto label_74f438;
        }
    }
    ctx->pc = 0x74F430u;
    // 0x74f430: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x74F430u;
    SET_GPR_U32(ctx, 31, 0x74F438u);
    ctx->pc = 0x74F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F430u;
    // 0x74f434: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x74F430u, 0x74F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F438u;
label_74f438:
    // 0x74f438: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74F438u;
    SET_GPR_U32(ctx, 31, 0x74F440u);
    ctx->pc = 0x74F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F438u;
    // 0x74f43c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74F438u, 0x74F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F440u;
label_74f440:
    // 0x74f440: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x74f440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x74f444: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x74f444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x74f448: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x74f448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x74f44c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x74f44cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74f450: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x74f450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74f454: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x74f454u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74f458: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x74f458u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74f45c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x74f45cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74f460: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x74f460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74f464: 0x3e00008  jr          $ra
    ctx->pc = 0x74F464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F464u;
        // 0x74f468: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F46Cu;
    // 0x74f46c: 0x0  nop
    ctx->pc = 0x74f46cu;
    // NOP
}
