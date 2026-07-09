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

// Function: FUN_004b31c0
// Address: 0x4b31c0 - 0x4b34c0
void FUN_004b31c0_0x4b31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b31c0_0x4b31c0");
#endif

    switch (ctx->pc) {
        case 0x4b3208u: goto label_4b3208;
        case 0x4b3218u: goto label_4b3218;
        case 0x4b322cu: goto label_4b322c;
        case 0x4b3234u: goto label_4b3234;
        case 0x4b324cu: goto label_4b324c;
        case 0x4b3294u: goto label_4b3294;
        case 0x4b32d4u: goto label_4b32d4;
        case 0x4b32e8u: goto label_4b32e8;
        case 0x4b3308u: goto label_4b3308;
        case 0x4b332cu: goto label_4b332c;
        case 0x4b3358u: goto label_4b3358;
        case 0x4b33a0u: goto label_4b33a0;
        case 0x4b33f0u: goto label_4b33f0;
        case 0x4b3418u: goto label_4b3418;
        default: break;
    }

    ctx->pc = 0x4b31c0u;

    // 0x4b31c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4b31c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4b31c4: 0x3c013f47  lui         $at, 0x3F47
    ctx->pc = 0x4b31c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16199 << 16));
    // 0x4b31c8: 0x3421ae14  ori         $at, $at, 0xAE14
    ctx->pc = 0x4b31c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44564);
    // 0x4b31cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b31ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b31d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4b31d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4b31d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4b31d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4b31d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b31d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b31dc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4b31dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4b31e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4b31e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b31e4: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4b31e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4b31e8: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x4b31e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b31ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4b31ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4b31f0: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x4b31f0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4b31f4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4b31f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4b31f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4b31f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4b31fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b31fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b3200: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4B3200u;
    SET_GPR_U32(ctx, 31, 0x4B3208u);
    ctx->pc = 0x4B3204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3200u;
    // 0x4b3204: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4B3200u, 0x4B3208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3208u;
label_4b3208:
    // 0x4b3208: 0x1453009a  bne         $v0, $s3, . + 4 + (0x9A << 2)
    ctx->pc = 0x4B3208u;
    {
        const bool branch_taken_0x4b3208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4b3208) {
            ctx->pc = 0x4B3474u;
            goto label_4b3474;
        }
    }
    ctx->pc = 0x4B3210u;
    // 0x4b3210: 0xc141660  jal         func_505980
    ctx->pc = 0x4B3210u;
    SET_GPR_U32(ctx, 31, 0x4B3218u);
    ctx->pc = 0x4B3214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3210u;
    // 0x4b3214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505980u, 0x4B3210u, 0x4B3218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3218u;
label_4b3218:
    // 0x4b3218: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4b3218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b321c: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B321Cu;
    {
        const bool branch_taken_0x4b321c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B321Cu;
        // 0x4b3220: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b321c) {
            ctx->pc = 0x4B328Cu;
            goto label_4b328c;
        }
    }
    ctx->pc = 0x4B3224u;
    // 0x4b3224: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B3224u;
    SET_GPR_U32(ctx, 31, 0x4B322Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B3224u, 0x4B322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B322Cu;
label_4b322c:
    // 0x4b322c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4B322Cu;
    SET_GPR_U32(ctx, 31, 0x4B3234u);
    ctx->pc = 0x4B3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B322Cu;
    // 0x4b3230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4B322Cu, 0x4B3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3234u;
label_4b3234:
    // 0x4b3234: 0x9050156b  lbu         $s0, 0x156B($v0)
    ctx->pc = 0x4b3234u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4b3238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b3238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b323c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3240: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b3240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3244: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4B3244u;
    SET_GPR_U32(ctx, 31, 0x4B324Cu);
    ctx->pc = 0x4B3248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3244u;
    // 0x4b3248: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4B3244u, 0x4B324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B324Cu;
label_4b324c:
    // 0x4b324c: 0x2e040001  sltiu       $a0, $s0, 0x1
    ctx->pc = 0x4b324cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b3250: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4b3250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4b3254: 0x3c03fff5  lui         $v1, 0xFFF5
    ctx->pc = 0x4b3254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65525 << 16));
    // 0x4b3258: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x4b3258u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x4b325c: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
    ctx->pc = 0x4b325cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    // 0x4b3260: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x4b3260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x4b3264: 0x70280a  movz        $a1, $v1, $s0
    ctx->pc = 0x4b3264u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x4b3268: 0x16850003  bne         $s4, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B3268u;
    {
        const bool branch_taken_0x4b3268 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 5));
        ctx->pc = 0x4B326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3268u;
        // 0x4b326c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3268) {
            ctx->pc = 0x4B3278u;
            goto label_4b3278;
        }
    }
    ctx->pc = 0x4B3270u;
    // 0x4b3270: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B3270u;
    {
        const bool branch_taken_0x4b3270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3270u;
        // 0x4b3274: 0xa2330214  sb          $s3, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3270) {
            ctx->pc = 0x4B327Cu;
            goto label_4b327c;
        }
    }
    ctx->pc = 0x4B3278u;
label_4b3278:
    // 0x4b3278: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4b3278u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
label_4b327c:
    // 0x4b327c: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x4b327cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b3280: 0xae34020c  sw          $s4, 0x20C($s1)
    ctx->pc = 0x4b3280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 20));
    // 0x4b3284: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4B3284u;
    {
        const bool branch_taken_0x4b3284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3284u;
        // 0x4b3288: 0xae250210  sw          $a1, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3284) {
            ctx->pc = 0x4B3498u;
            goto label_4b3498;
        }
    }
    ctx->pc = 0x4B328Cu;
label_4b328c:
    // 0x4b328c: 0xc18c654  jal         func_631950
    ctx->pc = 0x4B328Cu;
    SET_GPR_U32(ctx, 31, 0x4B3294u);
    ctx->pc = 0x4B3290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B328Cu;
    // 0x4b3290: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631950u, 0x4B328Cu, 0x4B3294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3294u;
label_4b3294:
    // 0x4b3294: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4B3294u;
    {
        const bool branch_taken_0x4b3294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3294u;
        // 0x4b3298: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3294) {
            ctx->pc = 0x4B3378u;
            goto label_4b3378;
        }
    }
    ctx->pc = 0x4B329Cu;
    // 0x4b329c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4b329cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b32a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b32a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b32a4: 0x54640035  bnel        $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4B32A4u;
    {
        const bool branch_taken_0x4b32a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4b32a4) {
            ctx->pc = 0x4B32A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B32A4u;
            // 0x4b32a8: 0x92230b2f  lbu         $v1, 0xB2F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B337Cu;
            goto label_4b337c;
        }
    }
    ctx->pc = 0x4B32ACu;
    // 0x4b32ac: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x4b32acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4b32b0: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4b32b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4b32b4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4B32B4u;
    {
        const bool branch_taken_0x4b32b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B32B4u;
        // 0x4b32b8: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b32b4) {
            ctx->pc = 0x4B3378u;
            goto label_4b3378;
        }
    }
    ctx->pc = 0x4B32BCu;
    // 0x4b32bc: 0x3c100055  lui         $s0, 0x55
    ctx->pc = 0x4b32bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)85 << 16));
    // 0x4b32c0: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x4b32c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4b32c4: 0x36105555  ori         $s0, $s0, 0x5555
    ctx->pc = 0x4b32c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21845);
    // 0x4b32c8: 0x8c520014  lw          $s2, 0x14($v0)
    ctx->pc = 0x4b32c8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x4b32cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B32CCu;
    SET_GPR_U32(ctx, 31, 0x4B32D4u);
    ctx->pc = 0x4B32D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B32CCu;
    // 0x4b32d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B32CCu, 0x4B32D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B32D4u;
label_4b32d4:
    // 0x4b32d4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4b32d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b32d8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B32D8u;
    {
        const bool branch_taken_0x4b32d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B32D8u;
        // 0x4b32dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b32d8) {
            ctx->pc = 0x4B3348u;
            goto label_4b3348;
        }
    }
    ctx->pc = 0x4B32E0u;
    // 0x4b32e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B32E0u;
    SET_GPR_U32(ctx, 31, 0x4B32E8u);
    ctx->pc = 0x4B32E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B32E0u;
    // 0x4b32e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B32E0u, 0x4B32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B32E8u;
label_4b32e8:
    // 0x4b32e8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4b32e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b32ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B32ECu;
    {
        const bool branch_taken_0x4b32ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B32ECu;
        // 0x4b32f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b32ec) {
            ctx->pc = 0x4B3300u;
            goto label_4b3300;
        }
    }
    ctx->pc = 0x4B32F4u;
    // 0x4b32f4: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4b32f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4b32f8: 0x50530009  beql        $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B32F8u;
    {
        const bool branch_taken_0x4b32f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x4b32f8) {
            ctx->pc = 0x4B32FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B32F8u;
            // 0x4b32fc: 0x8e24020c  lw          $a0, 0x20C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3320u;
            goto label_4b3320;
        }
    }
    ctx->pc = 0x4B3300u;
label_4b3300:
    // 0x4b3300: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3300u;
    SET_GPR_U32(ctx, 31, 0x4B3308u);
    ctx->pc = 0x4B3304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3300u;
    // 0x4b3304: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3300u, 0x4B3308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3308u;
label_4b3308:
    // 0x4b3308: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4b3308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b330c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4B330Cu;
    {
        const bool branch_taken_0x4b330c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B330Cu;
        // 0x4b3310: 0x8e24020c  lw          $a0, 0x20C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b330c) {
            ctx->pc = 0x4B334Cu;
            goto label_4b334c;
        }
    }
    ctx->pc = 0x4B3314u;
    // 0x4b3314: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4b3314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4b3318: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4B3318u;
    {
        const bool branch_taken_0x4b3318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3318) {
            ctx->pc = 0x4B334Cu;
            goto label_4b334c;
        }
    }
    ctx->pc = 0x4B3320u;
label_4b3320:
    // 0x4b3320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b3320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3324: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3324u;
    SET_GPR_U32(ctx, 31, 0x4B332Cu);
    ctx->pc = 0x4B3328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3324u;
    // 0x4b3328: 0x3c100075  lui         $s0, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3324u, 0x4B332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B332Cu;
label_4b332c:
    // 0x4b332c: 0x36105556  ori         $s0, $s0, 0x5556
    ctx->pc = 0x4b332cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21846);
    // 0x4b3330: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x4b3330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x4b3334: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4b3334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4b3338: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4b3338u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b333c: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4b333cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4b3340: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4B3340u;
    {
        const bool branch_taken_0x4b3340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3340u;
        // 0x4b3344: 0x64800b  movn        $s0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3340) {
            ctx->pc = 0x4B3390u;
            goto label_4b3390;
        }
    }
    ctx->pc = 0x4B3348u;
label_4b3348:
    // 0x4b3348: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x4b3348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
label_4b334c:
    // 0x4b334c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b334cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3350: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3350u;
    SET_GPR_U32(ctx, 31, 0x4B3358u);
    ctx->pc = 0x4B3354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3350u;
    // 0x4b3354: 0x3c100075  lui         $s0, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3350u, 0x4B3358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3358u;
label_4b3358:
    // 0x4b3358: 0x36105556  ori         $s0, $s0, 0x5556
    ctx->pc = 0x4b3358u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21846);
    // 0x4b335c: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4b335cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4b3360: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x4b3360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x4b3364: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b3364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b3368: 0x3484aaaa  ori         $a0, $a0, 0xAAAA
    ctx->pc = 0x4b3368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43690);
    // 0x4b336c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b336cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b3370: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4B3370u;
    {
        const bool branch_taken_0x4b3370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3370u;
        // 0x4b3374: 0x83800a  movz        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3370) {
            ctx->pc = 0x4B3390u;
            goto label_4b3390;
        }
    }
    ctx->pc = 0x4B3378u;
label_4b3378:
    // 0x4b3378: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4b3378u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
label_4b337c:
    // 0x4b337c: 0x3c100075  lui         $s0, 0x75
    ctx->pc = 0x4b337cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
    // 0x4b3380: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x4b3380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x4b3384: 0x36105556  ori         $s0, $s0, 0x5556
    ctx->pc = 0x4b3384u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21846);
    // 0x4b3388: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x4b3388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x4b338c: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x4b338cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_4b3390:
    // 0x4b3390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b3390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b3394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3398: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3398u;
    SET_GPR_U32(ctx, 31, 0x4B33A0u);
    ctx->pc = 0x4B339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3398u;
    // 0x4b339c: 0x3c12001f  lui         $s2, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3398u, 0x4B33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B33A0u;
label_4b33a0:
    // 0x4b33a0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4b33a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4b33a4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4b33a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b33a8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B33A8u;
    {
        const bool branch_taken_0x4b33a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B33A8u;
        // 0x4b33ac: 0x3c13003f  lui         $s3, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b33a8) {
            ctx->pc = 0x4B33D4u;
            goto label_4b33d4;
        }
    }
    ctx->pc = 0x4B33B0u;
    // 0x4b33b0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B33B0u;
    {
        const bool branch_taken_0x4b33b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B33B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B33B0u;
        // 0x4b33b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b33b0) {
            ctx->pc = 0x4B33C4u;
            goto label_4b33c4;
        }
    }
    ctx->pc = 0x4B33B8u;
    // 0x4b33b8: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x4b33b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b33bc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4B33BCu;
    {
        const bool branch_taken_0x4b33bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B33BCu;
        // 0x4b33c0: 0xa2220214  sb          $v0, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b33bc) {
            ctx->pc = 0x4B3490u;
            goto label_4b3490;
        }
    }
    ctx->pc = 0x4B33C4u;
label_4b33c4:
    // 0x4b33c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b33c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b33c8: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x4b33c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b33cc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x4B33CCu;
    {
        const bool branch_taken_0x4b33cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B33CCu;
        // 0x4b33d0: 0xa2220214  sb          $v0, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b33cc) {
            ctx->pc = 0x4B3490u;
            goto label_4b3490;
        }
    }
    ctx->pc = 0x4B33D4u;
label_4b33d4:
    // 0x4b33d4: 0x3c150080  lui         $s5, 0x80
    ctx->pc = 0x4b33d4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)128 << 16));
    // 0x4b33d8: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4b33d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4b33dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b33dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b33e0: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x4b33e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4b33e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b33e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b33e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B33E8u;
    SET_GPR_U32(ctx, 31, 0x4B33F0u);
    ctx->pc = 0x4B33ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B33E8u;
    // 0x4b33ec: 0x2a2280a  movz        $a1, $s5, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B33E8u, 0x4B33F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B33F0u;
label_4b33f0:
    // 0x4b33f0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4b33f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b33f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B33F4u;
    {
        const bool branch_taken_0x4b33f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B33F4u;
        // 0x4b33f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b33f4) {
            ctx->pc = 0x4B3410u;
            goto label_4b3410;
        }
    }
    ctx->pc = 0x4B33FCu;
    // 0x4b33fc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4b33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4b3400: 0x2951821  addu        $v1, $s4, $s5
    ctx->pc = 0x4b3400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x4b3404: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b3404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b3408: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4B3408u;
    {
        const bool branch_taken_0x4b3408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3408u;
        // 0x4b340c: 0x621824  and         $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3408) {
            ctx->pc = 0x4B3454u;
            goto label_4b3454;
        }
    }
    ctx->pc = 0x4B3410u;
label_4b3410:
    // 0x4b3410: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3410u;
    SET_GPR_U32(ctx, 31, 0x4B3418u);
    ctx->pc = 0x4B3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3410u;
    // 0x4b3414: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3410u, 0x4B3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3418u;
label_4b3418:
    // 0x4b3418: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4b3418u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b341c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B341Cu;
    {
        const bool branch_taken_0x4b341c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B341Cu;
        // 0x4b3420: 0x92220b2f  lbu         $v0, 0xB2F($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b341c) {
            ctx->pc = 0x4B3434u;
            goto label_4b3434;
        }
    }
    ctx->pc = 0x4B3424u;
    // 0x4b3424: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4B3424u;
    {
        const bool branch_taken_0x4b3424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3424) {
            ctx->pc = 0x4B3428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3424u;
            // 0x4b3428: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3450u;
            goto label_4b3450;
        }
    }
    ctx->pc = 0x4B342Cu;
    // 0x4b342c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B342Cu;
    {
        const bool branch_taken_0x4b342c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B342Cu;
        // 0x4b3430: 0x3c02ffc0  lui         $v0, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b342c) {
            ctx->pc = 0x4B3450u;
            goto label_4b3450;
        }
    }
    ctx->pc = 0x4B3434u;
label_4b3434:
    // 0x4b3434: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B3434u;
    {
        const bool branch_taken_0x4b3434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3434) {
            ctx->pc = 0x4B3448u;
            goto label_4b3448;
        }
    }
    ctx->pc = 0x4B343Cu;
    // 0x4b343c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x4b343cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x4b3440: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B3440u;
    {
        const bool branch_taken_0x4b3440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3440u;
        // 0x4b3444: 0x3442e38e  ori         $v0, $v0, 0xE38E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3440) {
            ctx->pc = 0x4B3450u;
            goto label_4b3450;
        }
    }
    ctx->pc = 0x4B3448u;
label_4b3448:
    // 0x4b3448: 0x3c02ffc7  lui         $v0, 0xFFC7
    ctx->pc = 0x4b3448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65479 << 16));
    // 0x4b344c: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x4b344cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
label_4b3450:
    // 0x4b3450: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x4b3450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_4b3454:
    // 0x4b3454: 0x16830002  bne         $s4, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B3454u;
    {
        const bool branch_taken_0x4b3454 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B3458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3454u;
        // 0x4b3458: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3454) {
            ctx->pc = 0x4B3460u;
            goto label_4b3460;
        }
    }
    ctx->pc = 0x4B345Cu;
    // 0x4b345c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b3460:
    // 0x4b3460: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4b3460u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3464: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x4b3464u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b3468: 0xae34020c  sw          $s4, 0x20C($s1)
    ctx->pc = 0x4b3468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 20));
    // 0x4b346c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4B346Cu;
    {
        const bool branch_taken_0x4b346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B346Cu;
        // 0x4b3470: 0xae230210  sw          $v1, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b346c) {
            ctx->pc = 0x4B3498u;
            goto label_4b3498;
        }
    }
    ctx->pc = 0x4B3474u;
label_4b3474:
    // 0x4b3474: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B3474u;
    {
        const bool branch_taken_0x4b3474 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3474u;
        // 0x4b3478: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3474) {
            ctx->pc = 0x4B3488u;
            goto label_4b3488;
        }
    }
    ctx->pc = 0x4B347Cu;
    // 0x4b347c: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x4b347cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b3480: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B3480u;
    {
        const bool branch_taken_0x4b3480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3480u;
        // 0x4b3484: 0xa2220214  sb          $v0, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3480) {
            ctx->pc = 0x4B3490u;
            goto label_4b3490;
        }
    }
    ctx->pc = 0x4B3488u;
label_4b3488:
    // 0x4b3488: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x4b3488u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b348c: 0xa2330214  sb          $s3, 0x214($s1)
    ctx->pc = 0x4b348cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 19));
label_4b3490:
    // 0x4b3490: 0xae34020c  sw          $s4, 0x20C($s1)
    ctx->pc = 0x4b3490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 20));
    // 0x4b3494: 0xae340210  sw          $s4, 0x210($s1)
    ctx->pc = 0x4b3494u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 20));
label_4b3498:
    // 0x4b3498: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4b3498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b349c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4b349cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b34a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4b34a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b34a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4b34a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b34a8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4b34a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b34ac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4b34acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b34b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b34b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b34b4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4b34b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b34b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B34B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B34B8u;
        // 0x4b34bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B34B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B34C0u;
}
