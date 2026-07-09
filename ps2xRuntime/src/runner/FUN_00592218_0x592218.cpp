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

// Function: FUN_00592218
// Address: 0x592218 - 0x592440
void FUN_00592218_0x592218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592218_0x592218");
#endif

    switch (ctx->pc) {
        case 0x592264u: goto label_592264;
        case 0x59226cu: goto label_59226c;
        case 0x592284u: goto label_592284;
        case 0x5922a0u: goto label_5922a0;
        case 0x5922bcu: goto label_5922bc;
        case 0x592300u: goto label_592300;
        case 0x59231cu: goto label_59231c;
        case 0x592358u: goto label_592358;
        case 0x592370u: goto label_592370;
        case 0x5923b8u: goto label_5923b8;
        case 0x5923d0u: goto label_5923d0;
        case 0x592414u: goto label_592414;
        default: break;
    }

    ctx->pc = 0x592218u;

    // 0x592218: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x592218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59221c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x59221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x592220: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x592220u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592224: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x592224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x592228: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x592228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x59222c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x59222cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592230: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x592230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x592234: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x592234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x592238: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x592238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x59223c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x59223cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592240: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x592240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x592244: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x592244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x592248: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x592248u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x59224c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x59224cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x592250: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x592250u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592254: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x592254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x592258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59225c: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x59225Cu;
    SET_GPR_U32(ctx, 31, 0x592264u);
    ctx->pc = 0x592260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59225Cu;
    // 0x592260: 0x3652fffd  ori         $s2, $s2, 0xFFFD (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x59225Cu, 0x592264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592264u;
label_592264:
    // 0x592264: 0xc164848  jal         func_592120
    ctx->pc = 0x592264u;
    SET_GPR_U32(ctx, 31, 0x59226Cu);
    ctx->pc = 0x592268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592264u;
    // 0x592268: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592120u, 0x592264u, 0x59226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59226Cu;
label_59226c:
    // 0x59226c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592270: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x592270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x592274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x592274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592278: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x592278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59227c: 0xc16486a  jal         func_5921A8
    ctx->pc = 0x59227Cu;
    SET_GPR_U32(ctx, 31, 0x592284u);
    ctx->pc = 0x592280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59227Cu;
    // 0x592280: 0x24080084  addiu       $t0, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921A8u, 0x59227Cu, 0x592284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592284u;
label_592284:
    // 0x592284: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x592284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x592288: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x592288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59228c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x59228cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x592290: 0xaf8296a8  sw          $v0, -0x6958($gp)
    ctx->pc = 0x592290u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940328), GPR_U32(ctx, 2));
    // 0x592294: 0x2471da88  addiu       $s1, $v1, -0x2578
    ctx->pc = 0x592294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957704));
    // 0x592298: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x592298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x59229c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x59229cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5922a0:
    // 0x5922a0: 0x8f8696a8  lw          $a2, -0x6958($gp)
    ctx->pc = 0x5922a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x5922a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5922a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5922a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5922a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5922ac: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5922acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5922b0: 0x24080084  addiu       $t0, $zero, 0x84
    ctx->pc = 0x5922b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5922b4: 0xc16486a  jal         func_5921A8
    ctx->pc = 0x5922B4u;
    SET_GPR_U32(ctx, 31, 0x5922BCu);
    ctx->pc = 0x5922B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5922B4u;
    // 0x5922b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921A8u, 0x5922B4u, 0x5922BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5922BCu;
label_5922bc:
    // 0x5922bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5922bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5922c0: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x5922c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5922c4: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x5922c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x5922c8: 0xe494001c  swc1        $f20, 0x1C($a0)
    ctx->pc = 0x5922c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x5922cc: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5922ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x5922d0: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x5922d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x5922d4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x5922d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x5922d8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x5922D8u;
    {
        const bool branch_taken_0x5922d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5922DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5922D8u;
        // 0x5922dc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5922d8) {
            ctx->pc = 0x5922A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5922a0;
        }
    }
    ctx->pc = 0x5922E0u;
    // 0x5922e0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x5922e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x5922e4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5922e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5922e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5922e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5922ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5922ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5922f0: 0x2452daa0  addiu       $s2, $v0, -0x2560
    ctx->pc = 0x5922f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
    // 0x5922f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5922f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5922f8: 0x3631fffd  ori         $s1, $s1, 0xFFFD
    ctx->pc = 0x5922f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65533);
    // 0x5922fc: 0x0  nop
    ctx->pc = 0x5922fcu;
    // NOP
label_592300:
    // 0x592300: 0x8f8696a8  lw          $a2, -0x6958($gp)
    ctx->pc = 0x592300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x592304: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x592304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592308: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x592308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59230c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x59230cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592310: 0x24080084  addiu       $t0, $zero, 0x84
    ctx->pc = 0x592310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x592314: 0xc16486a  jal         func_5921A8
    ctx->pc = 0x592314u;
    SET_GPR_U32(ctx, 31, 0x59231Cu);
    ctx->pc = 0x592318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592314u;
    // 0x592318: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921A8u, 0x592314u, 0x59231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59231Cu;
label_59231c:
    // 0x59231c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592320: 0x2e030008  sltiu       $v1, $s0, 0x8
    ctx->pc = 0x592320u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x592324: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x592324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x592328: 0xe494001c  swc1        $f20, 0x1C($a0)
    ctx->pc = 0x592328u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x59232c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x59232cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x592330: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x592330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x592334: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x592334u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x592338: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x592338u;
    {
        const bool branch_taken_0x592338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592338u;
        // 0x59233c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592338) {
            ctx->pc = 0x592300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592300;
        }
    }
    ctx->pc = 0x592340u;
    // 0x592340: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x592340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x592344: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x592344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x592348: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x592348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59234c: 0x24514a90  addiu       $s1, $v0, 0x4A90
    ctx->pc = 0x59234cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x592350: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x592350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592354: 0x0  nop
    ctx->pc = 0x592354u;
    // NOP
label_592358:
    // 0x592358: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x592358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59235c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x59235cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x592360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592364: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x592364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592368: 0xc16486a  jal         func_5921A8
    ctx->pc = 0x592368u;
    SET_GPR_U32(ctx, 31, 0x592370u);
    ctx->pc = 0x59236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592368u;
    // 0x59236c: 0x24080082  addiu       $t0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921A8u, 0x592368u, 0x592370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592370u;
label_592370:
    // 0x592370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x592370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592374: 0x90b00a  movz        $s6, $a0, $s0
    ctx->pc = 0x592374u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
    // 0x592378: 0xe494001c  swc1        $f20, 0x1C($a0)
    ctx->pc = 0x592378u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x59237c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x59237cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x592380: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x592380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x592384: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x592384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x592388: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x592388u;
    {
        const bool branch_taken_0x592388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592388u;
        // 0x59238c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592388) {
            ctx->pc = 0x592358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592358;
        }
    }
    ctx->pc = 0x592390u;
    // 0x592390: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x592390u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x592394: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x592394u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x592398: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x592398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59239c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59239cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5923a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5923a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5923a4: 0x24544ab8  addiu       $s4, $v0, 0x4AB8
    ctx->pc = 0x5923a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
    // 0x5923a8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5923a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5923acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923b0: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x5923b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    // 0x5923b4: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x5923b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_5923b8:
    // 0x5923b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5923b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923bc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5923bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5923c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923c4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5923c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923c8: 0xc16486a  jal         func_5921A8
    ctx->pc = 0x5923C8u;
    SET_GPR_U32(ctx, 31, 0x5923D0u);
    ctx->pc = 0x5923CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5923C8u;
    // 0x5923cc: 0x24080083  addiu       $t0, $zero, 0x83 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921A8u, 0x5923C8u, 0x5923D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5923D0u;
label_5923d0:
    // 0x5923d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5923d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5923d4: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x5923d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x5923d8: 0x90b00a  movz        $s6, $a0, $s0
    ctx->pc = 0x5923d8u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
    // 0x5923dc: 0x8c830060  lw          $v1, 0x60($a0)
    ctx->pc = 0x5923dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x5923e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5923e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5923e4: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5923e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x5923e8: 0xe494001c  swc1        $f20, 0x1C($a0)
    ctx->pc = 0x5923e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x5923ec: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x5923ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x5923f0: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x5923f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x5923f4: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x5923f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
    // 0x5923f8: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x5923f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5923fc: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x5923fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x592400: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x592400u;
    {
        const bool branch_taken_0x592400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x592404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592400u;
        // 0x592404: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592400) {
            ctx->pc = 0x5923B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5923b8;
        }
    }
    ctx->pc = 0x592408u;
    // 0x592408: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x592408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x59240c: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x59240Cu;
    SET_GPR_U32(ctx, 31, 0x592414u);
    ctx->pc = 0x592410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59240Cu;
    // 0x592410: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x59240Cu, 0x592414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592414u;
label_592414:
    // 0x592414: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x592414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x592418: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x592418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59241c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x59241cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x592420: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x592420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x592424: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x592424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x592428: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x592428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59242c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x59242cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x592430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x592434: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x592434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x592438: 0x3e00008  jr          $ra
    ctx->pc = 0x592438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592438u;
        // 0x59243c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592440u;
}
