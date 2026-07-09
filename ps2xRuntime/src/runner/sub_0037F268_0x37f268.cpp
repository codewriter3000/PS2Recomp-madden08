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

// Function: sub_0037F268
// Address: 0x37f268 - 0x37f410
void sub_0037F268_0x37f268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037F268_0x37f268");
#endif

    switch (ctx->pc) {
        case 0x37f268u: goto label_37f268;
        case 0x37f26cu: goto label_37f26c;
        case 0x37f270u: goto label_37f270;
        case 0x37f274u: goto label_37f274;
        case 0x37f278u: goto label_37f278;
        case 0x37f27cu: goto label_37f27c;
        case 0x37f280u: goto label_37f280;
        case 0x37f284u: goto label_37f284;
        case 0x37f288u: goto label_37f288;
        case 0x37f28cu: goto label_37f28c;
        case 0x37f290u: goto label_37f290;
        case 0x37f294u: goto label_37f294;
        case 0x37f298u: goto label_37f298;
        case 0x37f29cu: goto label_37f29c;
        case 0x37f2a0u: goto label_37f2a0;
        case 0x37f2a4u: goto label_37f2a4;
        case 0x37f2a8u: goto label_37f2a8;
        case 0x37f2acu: goto label_37f2ac;
        case 0x37f2b0u: goto label_37f2b0;
        case 0x37f2b4u: goto label_37f2b4;
        case 0x37f2b8u: goto label_37f2b8;
        case 0x37f2bcu: goto label_37f2bc;
        case 0x37f2c0u: goto label_37f2c0;
        case 0x37f2c4u: goto label_37f2c4;
        case 0x37f2c8u: goto label_37f2c8;
        case 0x37f2ccu: goto label_37f2cc;
        case 0x37f2d0u: goto label_37f2d0;
        case 0x37f2d4u: goto label_37f2d4;
        case 0x37f2d8u: goto label_37f2d8;
        case 0x37f2dcu: goto label_37f2dc;
        case 0x37f2e0u: goto label_37f2e0;
        case 0x37f2e4u: goto label_37f2e4;
        case 0x37f2e8u: goto label_37f2e8;
        case 0x37f2ecu: goto label_37f2ec;
        case 0x37f2f0u: goto label_37f2f0;
        case 0x37f2f4u: goto label_37f2f4;
        case 0x37f2f8u: goto label_37f2f8;
        case 0x37f2fcu: goto label_37f2fc;
        case 0x37f300u: goto label_37f300;
        case 0x37f304u: goto label_37f304;
        case 0x37f308u: goto label_37f308;
        case 0x37f30cu: goto label_37f30c;
        case 0x37f310u: goto label_37f310;
        case 0x37f314u: goto label_37f314;
        case 0x37f318u: goto label_37f318;
        case 0x37f31cu: goto label_37f31c;
        case 0x37f320u: goto label_37f320;
        case 0x37f324u: goto label_37f324;
        case 0x37f328u: goto label_37f328;
        case 0x37f32cu: goto label_37f32c;
        case 0x37f330u: goto label_37f330;
        case 0x37f334u: goto label_37f334;
        case 0x37f338u: goto label_37f338;
        case 0x37f33cu: goto label_37f33c;
        case 0x37f340u: goto label_37f340;
        case 0x37f344u: goto label_37f344;
        case 0x37f348u: goto label_37f348;
        case 0x37f34cu: goto label_37f34c;
        case 0x37f350u: goto label_37f350;
        case 0x37f354u: goto label_37f354;
        case 0x37f358u: goto label_37f358;
        case 0x37f35cu: goto label_37f35c;
        case 0x37f360u: goto label_37f360;
        case 0x37f364u: goto label_37f364;
        case 0x37f368u: goto label_37f368;
        case 0x37f36cu: goto label_37f36c;
        case 0x37f370u: goto label_37f370;
        case 0x37f374u: goto label_37f374;
        case 0x37f378u: goto label_37f378;
        case 0x37f37cu: goto label_37f37c;
        case 0x37f380u: goto label_37f380;
        case 0x37f384u: goto label_37f384;
        case 0x37f388u: goto label_37f388;
        case 0x37f38cu: goto label_37f38c;
        case 0x37f390u: goto label_37f390;
        case 0x37f394u: goto label_37f394;
        case 0x37f398u: goto label_37f398;
        case 0x37f39cu: goto label_37f39c;
        case 0x37f3a0u: goto label_37f3a0;
        case 0x37f3a4u: goto label_37f3a4;
        case 0x37f3a8u: goto label_37f3a8;
        case 0x37f3acu: goto label_37f3ac;
        case 0x37f3b0u: goto label_37f3b0;
        case 0x37f3b4u: goto label_37f3b4;
        case 0x37f3b8u: goto label_37f3b8;
        case 0x37f3bcu: goto label_37f3bc;
        case 0x37f3c0u: goto label_37f3c0;
        case 0x37f3c4u: goto label_37f3c4;
        case 0x37f3c8u: goto label_37f3c8;
        case 0x37f3ccu: goto label_37f3cc;
        case 0x37f3d0u: goto label_37f3d0;
        case 0x37f3d4u: goto label_37f3d4;
        case 0x37f3d8u: goto label_37f3d8;
        case 0x37f3dcu: goto label_37f3dc;
        case 0x37f3e0u: goto label_37f3e0;
        case 0x37f3e4u: goto label_37f3e4;
        case 0x37f3e8u: goto label_37f3e8;
        case 0x37f3ecu: goto label_37f3ec;
        case 0x37f3f0u: goto label_37f3f0;
        case 0x37f3f4u: goto label_37f3f4;
        case 0x37f3f8u: goto label_37f3f8;
        case 0x37f3fcu: goto label_37f3fc;
        case 0x37f400u: goto label_37f400;
        case 0x37f404u: goto label_37f404;
        case 0x37f408u: goto label_37f408;
        case 0x37f40cu: goto label_37f40c;
        default: break;
    }

    ctx->pc = 0x37f268u;

label_37f268:
    // 0x37f268: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x37f268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_37f26c:
    // 0x37f26c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x37f26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_37f270:
    // 0x37f270: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37f270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f274:
    // 0x37f274: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x37f274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_37f278:
    // 0x37f278: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x37f278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_37f27c:
    // 0x37f27c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x37f27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37f280:
    // 0x37f280: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x37f280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_37f284:
    // 0x37f284: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f288:
    // 0x37f288: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x37f288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_37f28c:
    // 0x37f28c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x37f28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_37f290:
    // 0x37f290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f294:
    // 0x37f294: 0xc115cd0  jal         func_457340
label_37f298:
    if (ctx->pc == 0x37F298u) {
        ctx->pc = 0x37F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F294u;
        // 0x37f298: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F29Cu;
        goto label_37f29c;
    }
    ctx->pc = 0x37F294u;
    SET_GPR_U32(ctx, 31, 0x37F29Cu);
    ctx->pc = 0x37F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F294u;
    // 0x37f298: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37F294u, 0x37F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F29Cu;
label_37f29c:
    // 0x37f29c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37f29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37f2a0:
    // 0x37f2a0: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x37f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
label_37f2a4:
    // 0x37f2a4: 0x2463f000  addiu       $v1, $v1, -0x1000
    ctx->pc = 0x37f2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963200));
label_37f2a8:
    // 0x37f2a8: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x37f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_37f2ac:
    // 0x37f2ac: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x37f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
label_37f2b0:
    // 0x37f2b0: 0xc117170  jal         func_45C5C0
label_37f2b4:
    if (ctx->pc == 0x37F2B4u) {
        ctx->pc = 0x37F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F2B0u;
        // 0x37f2b4: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F2B8u;
        goto label_37f2b8;
    }
    ctx->pc = 0x37F2B0u;
    SET_GPR_U32(ctx, 31, 0x37F2B8u);
    ctx->pc = 0x37F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F2B0u;
    // 0x37f2b4: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F2B0u, 0x37F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F2B8u;
label_37f2b8:
    // 0x37f2b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x37f2b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f2bc:
    // 0x37f2bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37f2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37f2c0:
    // 0x37f2c0: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x37f2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37f2c4:
    // 0x37f2c4: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x37f2c4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_37f2c8:
    // 0x37f2c8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x37f2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37f2cc:
    // 0x37f2cc: 0xc1eb99e  jal         func_7AE678
label_37f2d0:
    if (ctx->pc == 0x37F2D0u) {
        ctx->pc = 0x37F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F2CCu;
        // 0x37f2d0: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F2D4u;
        goto label_37f2d4;
    }
    ctx->pc = 0x37F2CCu;
    SET_GPR_U32(ctx, 31, 0x37F2D4u);
    ctx->pc = 0x37F2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F2CCu;
    // 0x37f2d0: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37F2CCu, 0x37F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F2D4u;
label_37f2d4:
    // 0x37f2d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37f2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37f2d8:
    // 0x37f2d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f2dc:
    // 0x37f2dc: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x37f2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_37f2e0:
    // 0x37f2e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f2e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f2e4:
    // 0x37f2e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f2e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f2e8:
    // 0x37f2e8: 0x60f809  jalr        $v1
label_37f2ec:
    if (ctx->pc == 0x37F2ECu) {
        ctx->pc = 0x37F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F2E8u;
        // 0x37f2ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F2F0u;
        goto label_37f2f0;
    }
    ctx->pc = 0x37F2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F2F0u);
        ctx->pc = 0x37F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F2E8u;
        // 0x37f2ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F2E8u, 0x37F2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F2F0u;
label_37f2f0:
    // 0x37f2f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37f2f4:
    // 0x37f2f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f2f8:
    // 0x37f2f8: 0xc1eb8d2  jal         func_7AE348
label_37f2fc:
    if (ctx->pc == 0x37F2FCu) {
        ctx->pc = 0x37F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F2F8u;
        // 0x37f2fc: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F300u;
        goto label_37f300;
    }
    ctx->pc = 0x37F2F8u;
    SET_GPR_U32(ctx, 31, 0x37F300u);
    ctx->pc = 0x37F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F2F8u;
    // 0x37f2fc: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x37F2F8u, 0x37F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F300u;
label_37f300:
    // 0x37f300: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_37f304:
    if (ctx->pc == 0x37F304u) {
        ctx->pc = 0x37F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F300u;
        // 0x37f304: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F308u;
        goto label_37f308;
    }
    ctx->pc = 0x37F300u;
    {
        const bool branch_taken_0x37f300 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F300u;
        // 0x37f304: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f300) {
            ctx->pc = 0x37F348u;
            goto label_37f348;
        }
    }
    ctx->pc = 0x37F308u;
label_37f308:
    // 0x37f308: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x37f308u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37f30c:
    // 0x37f30c: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x37f30cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_37f310:
    // 0x37f310: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x37f310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37f314:
    // 0x37f314: 0xc1eb99e  jal         func_7AE678
label_37f318:
    if (ctx->pc == 0x37F318u) {
        ctx->pc = 0x37F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F314u;
        // 0x37f318: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F31Cu;
        goto label_37f31c;
    }
    ctx->pc = 0x37F314u;
    SET_GPR_U32(ctx, 31, 0x37F31Cu);
    ctx->pc = 0x37F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F314u;
    // 0x37f318: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37F314u, 0x37F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F31Cu;
label_37f31c:
    // 0x37f31c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37f320:
    // 0x37f320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f324:
    // 0x37f324: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x37f324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_37f328:
    // 0x37f328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f32c:
    // 0x37f32c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f330:
    // 0x37f330: 0x60f809  jalr        $v1
label_37f334:
    if (ctx->pc == 0x37F334u) {
        ctx->pc = 0x37F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F330u;
        // 0x37f334: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F338u;
        goto label_37f338;
    }
    ctx->pc = 0x37F330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F338u);
        ctx->pc = 0x37F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F330u;
        // 0x37f334: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F330u, 0x37F338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F338u;
label_37f338:
    // 0x37f338: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x37f338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37f33c:
    // 0x37f33c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f340:
    // 0x37f340: 0xc1eb8d2  jal         func_7AE348
label_37f344:
    if (ctx->pc == 0x37F344u) {
        ctx->pc = 0x37F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F340u;
        // 0x37f344: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F348u;
        goto label_37f348;
    }
    ctx->pc = 0x37F340u;
    SET_GPR_U32(ctx, 31, 0x37F348u);
    ctx->pc = 0x37F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F340u;
    // 0x37f344: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x37F340u, 0x37F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F348u;
label_37f348:
    // 0x37f348: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x37f348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37f34c:
    // 0x37f34c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x37f34cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37f350:
    // 0x37f350: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37f350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37f354:
    // 0x37f354: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x37f354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37f358:
    // 0x37f358: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x37f358u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f35c:
    // 0x37f35c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x37f35cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f360:
    // 0x37f360: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37f360u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f364:
    // 0x37f364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f368:
    // 0x37f368: 0x3e00008  jr          $ra
label_37f36c:
    if (ctx->pc == 0x37F36Cu) {
        ctx->pc = 0x37F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F368u;
        // 0x37f36c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F370u;
        goto label_37f370;
    }
    ctx->pc = 0x37F368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F368u;
        // 0x37f36c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F370u;
label_37f370:
    // 0x37f370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37f370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37f374:
    // 0x37f374: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f378:
    // 0x37f378: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37f378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37f37c:
    // 0x37f37c: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x37f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
label_37f380:
    // 0x37f380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37f380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f384:
    // 0x37f384: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37f384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37f388:
    // 0x37f388: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x37f388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_37f38c:
    // 0x37f38c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f390:
    // 0x37f390: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f394:
    // 0x37f394: 0xc117170  jal         func_45C5C0
label_37f398:
    if (ctx->pc == 0x37F398u) {
        ctx->pc = 0x37F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F394u;
        // 0x37f398: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F39Cu;
        goto label_37f39c;
    }
    ctx->pc = 0x37F394u;
    SET_GPR_U32(ctx, 31, 0x37F39Cu);
    ctx->pc = 0x37F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F394u;
    // 0x37f398: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F394u, 0x37F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F39Cu;
label_37f39c:
    // 0x37f39c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37f39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f3a0:
    // 0x37f3a0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x37f3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37f3a4:
    // 0x37f3a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f3a8:
    // 0x37f3a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f3ac:
    // 0x37f3ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f3b0:
    // 0x37f3b0: 0x60f809  jalr        $v1
label_37f3b4:
    if (ctx->pc == 0x37F3B4u) {
        ctx->pc = 0x37F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3B0u;
        // 0x37f3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3B8u;
        goto label_37f3b8;
    }
    ctx->pc = 0x37F3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F3B8u);
        ctx->pc = 0x37F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3B0u;
        // 0x37f3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F3B0u, 0x37F3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F3B8u;
label_37f3b8:
    // 0x37f3b8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x37f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_37f3bc:
    // 0x37f3bc: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37f3c0:
    if (ctx->pc == 0x37F3C0u) {
        ctx->pc = 0x37F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3BCu;
        // 0x37f3c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3C4u;
        goto label_37f3c4;
    }
    ctx->pc = 0x37F3BCu;
    {
        const bool branch_taken_0x37f3bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f3bc) {
            ctx->pc = 0x37F3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F3BCu;
            // 0x37f3c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F3DCu;
            goto label_37f3dc;
        }
    }
    ctx->pc = 0x37F3C4u;
label_37f3c4:
    // 0x37f3c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f3c8:
    // 0x37f3c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f3c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f3cc:
    // 0x37f3cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f3d0:
    // 0x37f3d0: 0x60f809  jalr        $v1
label_37f3d4:
    if (ctx->pc == 0x37F3D4u) {
        ctx->pc = 0x37F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3D0u;
        // 0x37f3d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3D8u;
        goto label_37f3d8;
    }
    ctx->pc = 0x37F3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F3D8u);
        ctx->pc = 0x37F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3D0u;
        // 0x37f3d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F3D0u, 0x37F3D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F3D8u;
label_37f3d8:
    // 0x37f3d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f3dc:
    // 0x37f3dc: 0xc115cda  jal         func_457368
label_37f3e0:
    if (ctx->pc == 0x37F3E0u) {
        ctx->pc = 0x37F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3DCu;
        // 0x37f3e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3E4u;
        goto label_37f3e4;
    }
    ctx->pc = 0x37F3DCu;
    SET_GPR_U32(ctx, 31, 0x37F3E4u);
    ctx->pc = 0x37F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F3DCu;
    // 0x37f3e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37F3DCu, 0x37F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F3E4u;
label_37f3e4:
    // 0x37f3e4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x37f3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_37f3e8:
    // 0x37f3e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_37f3ec:
    if (ctx->pc == 0x37F3ECu) {
        ctx->pc = 0x37F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3E8u;
        // 0x37f3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3F0u;
        goto label_37f3f0;
    }
    ctx->pc = 0x37F3E8u;
    {
        const bool branch_taken_0x37f3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3E8u;
        // 0x37f3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f3e8) {
            ctx->pc = 0x37F3FCu;
            goto label_37f3fc;
        }
    }
    ctx->pc = 0x37F3F0u;
label_37f3f0:
    // 0x37f3f0: 0xc115cfa  jal         func_4573E8
label_37f3f4:
    if (ctx->pc == 0x37F3F4u) {
        ctx->pc = 0x37F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3F0u;
        // 0x37f3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3F8u;
        goto label_37f3f8;
    }
    ctx->pc = 0x37F3F0u;
    SET_GPR_U32(ctx, 31, 0x37F3F8u);
    ctx->pc = 0x37F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F3F0u;
    // 0x37f3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37F3F0u, 0x37F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F3F8u;
label_37f3f8:
    // 0x37f3f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37f3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f3fc:
    // 0x37f3fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37f3fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f400:
    // 0x37f400: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37f400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f404:
    // 0x37f404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f408:
    // 0x37f408: 0x3e00008  jr          $ra
label_37f40c:
    if (ctx->pc == 0x37F40Cu) {
        ctx->pc = 0x37F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F408u;
        // 0x37f40c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F410u;
        goto label_fallthrough_0x37f408;
    }
    ctx->pc = 0x37F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F408u;
        // 0x37f40c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f408:
    ctx->pc = 0x37F410u;
}
