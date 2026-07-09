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

// Function: FUN_004cc790
// Address: 0x4cc790 - 0x4cd24c
void FUN_004cc790_0x4cc790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cc790_0x4cc790");
#endif

    switch (ctx->pc) {
        case 0x4cc7c4u: goto label_4cc7c4;
        case 0x4cc860u: goto label_4cc860;
        case 0x4cc87cu: goto label_4cc87c;
        case 0x4cc8d4u: goto label_4cc8d4;
        case 0x4cc8e4u: goto label_4cc8e4;
        case 0x4cc938u: goto label_4cc938;
        case 0x4cc954u: goto label_4cc954;
        case 0x4cc964u: goto label_4cc964;
        case 0x4cc988u: goto label_4cc988;
        case 0x4cc990u: goto label_4cc990;
        case 0x4cc9a0u: goto label_4cc9a0;
        case 0x4cc9b8u: goto label_4cc9b8;
        case 0x4cc9c0u: goto label_4cc9c0;
        case 0x4cc9ccu: goto label_4cc9cc;
        case 0x4cc9d8u: goto label_4cc9d8;
        case 0x4cc9f8u: goto label_4cc9f8;
        case 0x4cca0cu: goto label_4cca0c;
        case 0x4cca1cu: goto label_4cca1c;
        case 0x4cca28u: goto label_4cca28;
        case 0x4cca40u: goto label_4cca40;
        case 0x4cca84u: goto label_4cca84;
        case 0x4cca94u: goto label_4cca94;
        case 0x4ccac4u: goto label_4ccac4;
        case 0x4ccadcu: goto label_4ccadc;
        case 0x4ccae8u: goto label_4ccae8;
        case 0x4ccb20u: goto label_4ccb20;
        case 0x4ccb34u: goto label_4ccb34;
        case 0x4ccb40u: goto label_4ccb40;
        case 0x4ccb98u: goto label_4ccb98;
        case 0x4ccbb4u: goto label_4ccbb4;
        case 0x4ccbf4u: goto label_4ccbf4;
        case 0x4ccbfcu: goto label_4ccbfc;
        case 0x4ccc04u: goto label_4ccc04;
        case 0x4ccc38u: goto label_4ccc38;
        case 0x4ccc48u: goto label_4ccc48;
        case 0x4ccc90u: goto label_4ccc90;
        case 0x4ccca8u: goto label_4ccca8;
        case 0x4ccd14u: goto label_4ccd14;
        case 0x4ccd3cu: goto label_4ccd3c;
        case 0x4ccd64u: goto label_4ccd64;
        case 0x4ccd88u: goto label_4ccd88;
        case 0x4ccdccu: goto label_4ccdcc;
        case 0x4ccdf4u: goto label_4ccdf4;
        case 0x4cce00u: goto label_4cce00;
        case 0x4cce2cu: goto label_4cce2c;
        case 0x4cce3cu: goto label_4cce3c;
        case 0x4ccedcu: goto label_4ccedc;
        case 0x4ccee8u: goto label_4ccee8;
        case 0x4ccf10u: goto label_4ccf10;
        case 0x4ccf2cu: goto label_4ccf2c;
        case 0x4ccf74u: goto label_4ccf74;
        case 0x4ccf88u: goto label_4ccf88;
        case 0x4ccfd0u: goto label_4ccfd0;
        case 0x4ccfe4u: goto label_4ccfe4;
        case 0x4cd024u: goto label_4cd024;
        case 0x4cd078u: goto label_4cd078;
        case 0x4cd0ccu: goto label_4cd0cc;
        case 0x4cd0ecu: goto label_4cd0ec;
        case 0x4cd130u: goto label_4cd130;
        case 0x4cd1f0u: goto label_4cd1f0;
        case 0x4cd21cu: goto label_4cd21c;
        default: break;
    }

    ctx->pc = 0x4cc790u;

    // 0x4cc790: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4cc790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4cc794: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4cc794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4cc798: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cc798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc79c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4cc79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4cc7a0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4cc7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4cc7a4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4cc7a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cc7a8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4cc7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4cc7ac: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4cc7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4cc7b0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4cc7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4cc7b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4cc7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4cc7b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4cc7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4cc7bc: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4CC7BCu;
    SET_GPR_U32(ctx, 31, 0x4CC7C4u);
    ctx->pc = 0x4CC7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC7BCu;
    // 0x4cc7c0: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4CC7BCu, 0x4CC7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC7C4u;
label_4cc7c4:
    // 0x4cc7c4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4cc7c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc7c8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cc7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cc7cc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4cc7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4cc7d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CC7D0u;
    {
        const bool branch_taken_0x4cc7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc7d0) {
            ctx->pc = 0x4CC7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC7D0u;
            // 0x4cc7d4: 0x96420034  lhu         $v0, 0x34($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC7E4u;
            goto label_4cc7e4;
        }
    }
    ctx->pc = 0x4CC7D8u;
    // 0x4cc7d8: 0xa2400034  sb          $zero, 0x34($s2)
    ctx->pc = 0x4cc7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc7dc: 0xa2400035  sb          $zero, 0x35($s2)
    ctx->pc = 0x4cc7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc7e0: 0x96420034  lhu         $v0, 0x34($s2)
    ctx->pc = 0x4cc7e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
label_4cc7e4:
    // 0x4cc7e4: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4CC7E4u;
    {
        const bool branch_taken_0x4cc7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc7e4) {
            ctx->pc = 0x4CC8CCu;
            goto label_4cc8cc;
        }
    }
    ctx->pc = 0x4CC7ECu;
    // 0x4cc7ec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cc7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cc7f0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4cc7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4cc7f4: 0x10400289  beqz        $v0, . + 4 + (0x289 << 2)
    ctx->pc = 0x4CC7F4u;
    {
        const bool branch_taken_0x4cc7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC7F4u;
        // 0x4cc7f8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc7f4) {
            ctx->pc = 0x4CD21Cu;
            goto label_4cd21c;
        }
    }
    ctx->pc = 0x4CC7FCu;
    // 0x4cc7fc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cc7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cc800: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4cc800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4cc804: 0x92430034  lbu         $v1, 0x34($s2)
    ctx->pc = 0x4cc804u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x4cc808: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4CC808u;
    {
        const bool branch_taken_0x4cc808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC808u;
        // 0x4cc80c: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc808) {
            ctx->pc = 0x4CC884u;
            goto label_4cc884;
        }
    }
    ctx->pc = 0x4CC810u;
    // 0x4cc810: 0xa2400004  sb          $zero, 0x4($s2)
    ctx->pc = 0x4cc810u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc814: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cc814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cc818: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cc818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cc81c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CC81Cu;
    {
        const bool branch_taken_0x4cc81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC81Cu;
        // 0x4cc820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc81c) {
            ctx->pc = 0x4CC83Cu;
            goto label_4cc83c;
        }
    }
    ctx->pc = 0x4CC824u;
    // 0x4cc824: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4cc824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4cc828: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4cc828u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cc82c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4cc82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4cc830: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4cc830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4cc834: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4CC834u;
    {
        const bool branch_taken_0x4cc834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC834u;
        // 0x4cc838: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc834) {
            ctx->pc = 0x4CC8C4u;
            goto label_4cc8c4;
        }
    }
    ctx->pc = 0x4CC83Cu;
label_4cc83c:
    // 0x4cc83c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cc83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cc840: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4cc840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4cc844: 0x24070049  addiu       $a3, $zero, 0x49
    ctx->pc = 0x4cc844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4cc848: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cc848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cc84c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cc84cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc850: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cc850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cc854: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cc854u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cc858: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CC858u;
    SET_GPR_U32(ctx, 31, 0x4CC860u);
    ctx->pc = 0x4CC85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC858u;
    // 0x4cc85c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CC858u, 0x4CC860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC860u;
label_4cc860:
    // 0x4cc860: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cc860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cc864: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cc864u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cc868: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cc868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cc86c: 0x24070055  addiu       $a3, $zero, 0x55
    ctx->pc = 0x4cc86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4cc870: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4cc870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4cc874: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CC874u;
    SET_GPR_U32(ctx, 31, 0x4CC87Cu);
    ctx->pc = 0x4CC878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC874u;
    // 0x4cc878: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CC874u, 0x4CC87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC87Cu;
label_4cc87c:
    // 0x4cc87c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4CC87Cu;
    {
        const bool branch_taken_0x4cc87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC87Cu;
        // 0x4cc880: 0xa2400035  sb          $zero, 0x35($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 53), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc87c) {
            ctx->pc = 0x4CC8C8u;
            goto label_4cc8c8;
        }
    }
    ctx->pc = 0x4CC884u;
label_4cc884:
    // 0x4cc884: 0x92420035  lbu         $v0, 0x35($s2)
    ctx->pc = 0x4cc884u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 53)));
    // 0x4cc888: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4CC888u;
    {
        const bool branch_taken_0x4cc888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC888u;
        // 0x4cc88c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc888) {
            ctx->pc = 0x4CC8C4u;
            goto label_4cc8c4;
        }
    }
    ctx->pc = 0x4CC890u;
    // 0x4cc890: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4cc890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4cc894: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4cc894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4cc898: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cc898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cc89c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4cc89cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cc8a0: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4cc8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cc8a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4cc8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4cc8a8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4cc8a8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cc8ac: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4cc8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4cc8b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4cc8b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4cc8b4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4cc8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4cc8b8: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4cc8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4cc8bc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4cc8bcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4cc8c0: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4cc8c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4cc8c4:
    // 0x4cc8c4: 0xa2400035  sb          $zero, 0x35($s2)
    ctx->pc = 0x4cc8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 53), (uint8_t)GPR_U32(ctx, 0));
label_4cc8c8:
    // 0x4cc8c8: 0xa2400034  sb          $zero, 0x34($s2)
    ctx->pc = 0x4cc8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
label_4cc8cc:
    // 0x4cc8cc: 0xc132532  jal         func_4C94C8
    ctx->pc = 0x4CC8CCu;
    SET_GPR_U32(ctx, 31, 0x4CC8D4u);
    ctx->pc = 0x4CC8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC8CCu;
    // 0x4cc8d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C94C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C94C8u, 0x4CC8CCu, 0x4CC8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC8D4u;
label_4cc8d4:
    // 0x4cc8d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cc8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc8d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4cc8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc8dc: 0xc1329d0  jal         func_4CA740
    ctx->pc = 0x4CC8DCu;
    SET_GPR_U32(ctx, 31, 0x4CC8E4u);
    ctx->pc = 0x4CC8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC8DCu;
    // 0x4cc8e0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CA740u, 0x4CC8DCu, 0x4CC8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC8E4u;
label_4cc8e4:
    // 0x4cc8e4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4cc8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cc8e8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4cc8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cc8ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cc8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cc8f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cc8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cc8f4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cc8f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cc8f8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cc8f8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cc8fc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4cc8fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cc900: 0x0  nop
    ctx->pc = 0x4cc900u;
    // NOP
    // 0x4cc904: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4CC904u;
    {
        const bool branch_taken_0x4cc904 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC904u;
        // 0x4cc908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc904) {
            ctx->pc = 0x4CC980u;
            goto label_4cc980;
        }
    }
    ctx->pc = 0x4CC90Cu;
    // 0x4cc90c: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4cc90cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4cc910: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CC910u;
    {
        const bool branch_taken_0x4cc910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc910) {
            ctx->pc = 0x4CC914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC910u;
            // 0x4cc914: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC928u;
            goto label_4cc928;
        }
    }
    ctx->pc = 0x4CC918u;
    // 0x4cc918: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x4cc918u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4cc91c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4CC91Cu;
    {
        const bool branch_taken_0x4cc91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cc91c) {
            ctx->pc = 0x4CC980u;
            goto label_4cc980;
        }
    }
    ctx->pc = 0x4CC924u;
    // 0x4cc924: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cc924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_4cc928:
    // 0x4cc928: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4CC928u;
    {
        const bool branch_taken_0x4cc928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC928u;
        // 0x4cc92c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc928) {
            ctx->pc = 0x4CC980u;
            goto label_4cc980;
        }
    }
    ctx->pc = 0x4CC930u;
    // 0x4cc930: 0xc12d422  jal         func_4B5088
    ctx->pc = 0x4CC930u;
    SET_GPR_U32(ctx, 31, 0x4CC938u);
    ctx->pc = 0x4CC934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC930u;
    // 0x4cc934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5088u, 0x4CC930u, 0x4CC938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC938u;
label_4cc938:
    // 0x4cc938: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CC938u;
    {
        const bool branch_taken_0x4cc938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC938u;
        // 0x4cc93c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc938) {
            ctx->pc = 0x4CC980u;
            goto label_4cc980;
        }
    }
    ctx->pc = 0x4CC940u;
    // 0x4cc940: 0x9242002c  lbu         $v0, 0x2C($s2)
    ctx->pc = 0x4cc940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x4cc944: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CC944u;
    {
        const bool branch_taken_0x4cc944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc944) {
            ctx->pc = 0x4CC95Cu;
            goto label_4cc95c;
        }
    }
    ctx->pc = 0x4CC94Cu;
    // 0x4cc94c: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x4CC94Cu;
    SET_GPR_U32(ctx, 31, 0x4CC954u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x4CC94Cu, 0x4CC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC954u;
label_4cc954:
    // 0x4cc954: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CC954u;
    {
        const bool branch_taken_0x4cc954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC954u;
        // 0x4cc958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc954) {
            ctx->pc = 0x4CC980u;
            goto label_4cc980;
        }
    }
    ctx->pc = 0x4CC95Cu;
label_4cc95c:
    // 0x4cc95c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CC95Cu;
    SET_GPR_U32(ctx, 31, 0x4CC964u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CC95Cu, 0x4CC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC964u;
label_4cc964:
    // 0x4cc964: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4cc964u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cc968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4cc968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4cc96c: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4cc96cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4cc970: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CC970u;
    {
        const bool branch_taken_0x4cc970 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC970u;
        // 0x4cc974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc970) {
            ctx->pc = 0x4CC980u;
            goto label_4cc980;
        }
    }
    ctx->pc = 0x4CC978u;
    // 0x4cc978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cc978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cc97c: 0xa2420004  sb          $v0, 0x4($s2)
    ctx->pc = 0x4cc97cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
label_4cc980:
    // 0x4cc980: 0xc12feee  jal         func_4BFBB8
    ctx->pc = 0x4CC980u;
    SET_GPR_U32(ctx, 31, 0x4CC988u);
    ctx->pc = 0x4CC984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC980u;
    // 0x4cc984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFBB8u, 0x4CC980u, 0x4CC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC988u;
label_4cc988:
    // 0x4cc988: 0xc13250a  jal         func_4C9428
    ctx->pc = 0x4CC988u;
    SET_GPR_U32(ctx, 31, 0x4CC990u);
    ctx->pc = 0x4CC98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC988u;
    // 0x4cc98c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9428u, 0x4CC988u, 0x4CC990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC990u;
label_4cc990:
    // 0x4cc990: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CC990u;
    {
        const bool branch_taken_0x4cc990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc990) {
            ctx->pc = 0x4CC994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC990u;
            // 0x4cc994: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC9A4u;
            goto label_4cc9a4;
        }
    }
    ctx->pc = 0x4CC998u;
    // 0x4cc998: 0xc13378e  jal         func_4CDE38
    ctx->pc = 0x4CC998u;
    SET_GPR_U32(ctx, 31, 0x4CC9A0u);
    ctx->pc = 0x4CC99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC998u;
    // 0x4cc99c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDE38u, 0x4CC998u, 0x4CC9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC9A0u;
label_4cc9a0:
    // 0x4cc9a0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cc9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4cc9a4:
    // 0x4cc9a4: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x4cc9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4cc9a8: 0x544000ab  bnel        $v0, $zero, . + 4 + (0xAB << 2)
    ctx->pc = 0x4CC9A8u;
    {
        const bool branch_taken_0x4cc9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cc9a8) {
            ctx->pc = 0x4CC9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC9A8u;
            // 0x4cc9ac: 0xc62101cc  lwc1        $f1, 0x1CC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCC58u;
            goto label_4ccc58;
        }
    }
    ctx->pc = 0x4CC9B0u;
    // 0x4cc9b0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4CC9B0u;
    SET_GPR_U32(ctx, 31, 0x4CC9B8u);
    ctx->pc = 0x4CC9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC9B0u;
    // 0x4cc9b4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4CC9B0u, 0x4CC9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC9B8u;
label_4cc9b8:
    // 0x4cc9b8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CC9B8u;
    SET_GPR_U32(ctx, 31, 0x4CC9C0u);
    ctx->pc = 0x4CC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC9B8u;
    // 0x4cc9bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CC9B8u, 0x4CC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC9C0u;
label_4cc9c0:
    // 0x4cc9c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4cc9c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc9c4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC9C4u;
    SET_GPR_U32(ctx, 31, 0x4CC9CCu);
    ctx->pc = 0x4CC9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC9C4u;
    // 0x4cc9c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC9C4u, 0x4CC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC9CCu;
label_4cc9cc:
    // 0x4cc9cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4cc9ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc9d0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4CC9D0u;
    SET_GPR_U32(ctx, 31, 0x4CC9D8u);
    ctx->pc = 0x4CC9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC9D0u;
    // 0x4cc9d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4CC9D0u, 0x4CC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC9D8u;
label_4cc9d8:
    // 0x4cc9d8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CC9D8u;
    {
        const bool branch_taken_0x4cc9d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC9D8u;
        // 0x4cc9dc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc9d8) {
            ctx->pc = 0x4CC9E8u;
            goto label_4cc9e8;
        }
    }
    ctx->pc = 0x4CC9E0u;
    // 0x4cc9e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CC9E0u;
    {
        const bool branch_taken_0x4cc9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC9E0u;
        // 0x4cc9e4: 0x92260002  lbu         $a2, 0x2($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc9e0) {
            ctx->pc = 0x4CC9FCu;
            goto label_4cc9fc;
        }
    }
    ctx->pc = 0x4CC9E8u;
label_4cc9e8:
    // 0x4cc9e8: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4cc9e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cc9ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4cc9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc9f0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CC9F0u;
    SET_GPR_U32(ctx, 31, 0x4CC9F8u);
    ctx->pc = 0x4CC9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC9F0u;
    // 0x4cc9f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CC9F0u, 0x4CC9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC9F8u;
label_4cc9f8:
    // 0x4cc9f8: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4cc9f8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_4cc9fc:
    // 0x4cc9fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4cc9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cca00: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4cca00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4cca04: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4CCA04u;
    SET_GPR_U32(ctx, 31, 0x4CCA0Cu);
    ctx->pc = 0x4CCA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCA04u;
    // 0x4cca08: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4CCA04u, 0x4CCA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCA0Cu;
label_4cca0c:
    // 0x4cca0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4cca0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cca10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cca10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cca14: 0xc133020  jal         func_4CC080
    ctx->pc = 0x4CCA14u;
    SET_GPR_U32(ctx, 31, 0x4CCA1Cu);
    ctx->pc = 0x4CCA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCA14u;
    // 0x4cca18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CC080u, 0x4CCA14u, 0x4CCA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCA1Cu;
label_4cca1c:
    // 0x4cca1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cca20: 0xc1330a2  jal         func_4CC288
    ctx->pc = 0x4CCA20u;
    SET_GPR_U32(ctx, 31, 0x4CCA28u);
    ctx->pc = 0x4CCA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCA20u;
    // 0x4cca24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CC288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CC288u, 0x4CCA20u, 0x4CCA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCA28u;
label_4cca28:
    // 0x4cca28: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cca28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4cca2c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CCA2Cu;
    {
        const bool branch_taken_0x4cca2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCA2Cu;
        // 0x4cca30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cca2c) {
            ctx->pc = 0x4CCA8Cu;
            goto label_4cca8c;
        }
    }
    ctx->pc = 0x4CCA34u;
    // 0x4cca34: 0x92250b30  lbu         $a1, 0xB30($s1)
    ctx->pc = 0x4cca34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4cca38: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x4CCA38u;
    SET_GPR_U32(ctx, 31, 0x4CCA40u);
    ctx->pc = 0x4CCA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCA38u;
    // 0x4cca3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x4CCA38u, 0x4CCA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCA40u;
label_4cca40:
    // 0x4cca40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CCA40u;
    {
        const bool branch_taken_0x4cca40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cca40) {
            ctx->pc = 0x4CCA60u;
            goto label_4cca60;
        }
    }
    ctx->pc = 0x4CCA48u;
    // 0x4cca48: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x4CCA48u;
    {
        const bool branch_taken_0x4cca48 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCA48u;
        // 0x4cca4c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cca48) {
            ctx->pc = 0x4CCA7Cu;
            goto label_4cca7c;
        }
    }
    ctx->pc = 0x4CCA50u;
    // 0x4cca50: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4cca50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cca54: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4cca54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4cca58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CCA58u;
    {
        const bool branch_taken_0x4cca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCA58u;
        // 0x4cca5c: 0x9043014c  lbu         $v1, 0x14C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cca58) {
            ctx->pc = 0x4CCA74u;
            goto label_4cca74;
        }
    }
    ctx->pc = 0x4CCA60u;
label_4cca60:
    // 0x4cca60: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CCA60u;
    {
        const bool branch_taken_0x4cca60 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCA60u;
        // 0x4cca64: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cca60) {
            ctx->pc = 0x4CCA7Cu;
            goto label_4cca7c;
        }
    }
    ctx->pc = 0x4CCA68u;
    // 0x4cca68: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4cca68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cca6c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4cca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4cca70: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x4cca70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
label_4cca74:
    // 0x4cca74: 0x5064001d  beql        $v1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4CCA74u;
    {
        const bool branch_taken_0x4cca74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4cca74) {
            ctx->pc = 0x4CCA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCA74u;
            // 0x4cca78: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCAECu;
            goto label_4ccaec;
        }
    }
    ctx->pc = 0x4CCA7Cu;
label_4cca7c:
    // 0x4cca7c: 0xc1330ec  jal         func_4CC3B0
    ctx->pc = 0x4CCA7Cu;
    SET_GPR_U32(ctx, 31, 0x4CCA84u);
    ctx->pc = 0x4CCA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCA7Cu;
    // 0x4cca80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CC3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CC3B0u, 0x4CCA7Cu, 0x4CCA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCA84u;
label_4cca84:
    // 0x4cca84: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4CCA84u;
    {
        const bool branch_taken_0x4cca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCA84u;
        // 0x4cca88: 0x92420032  lbu         $v0, 0x32($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cca84) {
            ctx->pc = 0x4CCAF0u;
            goto label_4ccaf0;
        }
    }
    ctx->pc = 0x4CCA8Cu;
label_4cca8c:
    // 0x4cca8c: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x4CCA8Cu;
    SET_GPR_U32(ctx, 31, 0x4CCA94u);
    ctx->pc = 0x4CCA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCA8Cu;
    // 0x4cca90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x4CCA8Cu, 0x4CCA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCA94u;
label_4cca94:
    // 0x4cca94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cca94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cca98: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CCA98u;
    {
        const bool branch_taken_0x4cca98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCA98u;
        // 0x4cca9c: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cca98) {
            ctx->pc = 0x4CCAECu;
            goto label_4ccaec;
        }
    }
    ctx->pc = 0x4CCAA0u;
    // 0x4ccaa0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4ccaa0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4ccaa4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4ccaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4ccaa8: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CCAA8u;
    {
        const bool branch_taken_0x4ccaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ccaa8) {
            ctx->pc = 0x4CCAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCAA8u;
            // 0x4ccaac: 0x92420032  lbu         $v0, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCAF0u;
            goto label_4ccaf0;
        }
    }
    ctx->pc = 0x4CCAB0u;
    // 0x4ccab0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ccab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ccab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccab8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4ccab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4ccabc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CCABCu;
    SET_GPR_U32(ctx, 31, 0x4CCAC4u);
    ctx->pc = 0x4CCAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCABCu;
    // 0x4ccac0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CCABCu, 0x4CCAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCAC4u;
label_4ccac4:
    // 0x4ccac4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4ccac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ccac8: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CCAC8u;
    {
        const bool branch_taken_0x4ccac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ccac8) {
            ctx->pc = 0x4CCACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCAC8u;
            // 0x4ccacc: 0x92420032  lbu         $v0, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCAF0u;
            goto label_4ccaf0;
        }
    }
    ctx->pc = 0x4CCAD0u;
    // 0x4ccad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ccad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccad4: 0xc189a4a  jal         func_626928
    ctx->pc = 0x4CCAD4u;
    SET_GPR_U32(ctx, 31, 0x4CCADCu);
    ctx->pc = 0x4CCAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCAD4u;
    // 0x4ccad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626928u, 0x4CCAD4u, 0x4CCADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCADCu;
label_4ccadc:
    // 0x4ccadc: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x4ccadcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x4ccae0: 0xc1330ec  jal         func_4CC3B0
    ctx->pc = 0x4CCAE0u;
    SET_GPR_U32(ctx, 31, 0x4CCAE8u);
    ctx->pc = 0x4CCAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCAE0u;
    // 0x4ccae4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CC3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CC3B0u, 0x4CCAE0u, 0x4CCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCAE8u;
label_4ccae8:
    // 0x4ccae8: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x4ccae8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
label_4ccaec:
    // 0x4ccaec: 0x92420032  lbu         $v0, 0x32($s2)
    ctx->pc = 0x4ccaecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
label_4ccaf0:
    // 0x4ccaf0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CCAF0u;
    {
        const bool branch_taken_0x4ccaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCAF0u;
        // 0x4ccaf4: 0x3c06000e  lui         $a2, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccaf0) {
            ctx->pc = 0x4CCB60u;
            goto label_4ccb60;
        }
    }
    ctx->pc = 0x4CCAF8u;
    // 0x4ccaf8: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x4ccaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x4ccafc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ccafcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ccb00: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4ccb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4ccb04: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ccb04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ccb08: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4ccb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ccb0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ccb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccb10: 0x8e2701c8  lw          $a3, 0x1C8($s1)
    ctx->pc = 0x4ccb10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4ccb14: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x4ccb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x4ccb18: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4CCB18u;
    SET_GPR_U32(ctx, 31, 0x4CCB20u);
    ctx->pc = 0x4CCB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCB18u;
    // 0x4ccb1c: 0x34c638e3  ori         $a2, $a2, 0x38E3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)14563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4CCB18u, 0x4CCB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCB20u;
label_4ccb20:
    // 0x4ccb20: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4CCB20u;
    {
        const bool branch_taken_0x4ccb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCB20u;
        // 0x4ccb24: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccb20) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCB28u;
    // 0x4ccb28: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4ccb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ccb2c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CCB2Cu;
    SET_GPR_U32(ctx, 31, 0x4CCB34u);
    ctx->pc = 0x4CCB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCB2Cu;
    // 0x4ccb30: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CCB2Cu, 0x4CCB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCB34u;
label_4ccb34:
    // 0x4ccb34: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4ccb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ccb38: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CCB38u;
    SET_GPR_U32(ctx, 31, 0x4CCB40u);
    ctx->pc = 0x4CCB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCB38u;
    // 0x4ccb3c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CCB38u, 0x4CCB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCB40u;
label_4ccb40:
    // 0x4ccb40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ccb40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ccb44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ccb44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ccb48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ccb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ccb4c: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4ccb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4ccb50: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4ccb50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ccb54: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4ccb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4ccb58: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4CCB58u;
    {
        const bool branch_taken_0x4ccb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCB58u;
        // 0x4ccb5c: 0xae220210  sw          $v0, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccb58) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCB60u;
label_4ccb60:
    // 0x4ccb60: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4ccb60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4ccb64: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4ccb64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ccb68: 0x14500010  bne         $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CCB68u;
    {
        const bool branch_taken_0x4ccb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ccb68) {
            ctx->pc = 0x4CCBACu;
            goto label_4ccbac;
        }
    }
    ctx->pc = 0x4CCB70u;
    // 0x4ccb70: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x4ccb70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x4ccb74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ccb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ccb78: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4ccb78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ccb7c: 0x1c60001f  bgtz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4CCB7Cu;
    {
        const bool branch_taken_0x4ccb7c = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4CCB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCB7Cu;
        // 0x4ccb80: 0xa2420005  sb          $v0, 0x5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccb7c) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCB84u;
    // 0x4ccb84: 0xa2400005  sb          $zero, 0x5($s2)
    ctx->pc = 0x4ccb84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ccb88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ccb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccb8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ccb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccb90: 0xc132b78  jal         func_4CADE0
    ctx->pc = 0x4CCB90u;
    SET_GPR_U32(ctx, 31, 0x4CCB98u);
    ctx->pc = 0x4CCB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCB90u;
    // 0x4ccb94: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CADE0u, 0x4CCB90u, 0x4CCB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCB98u;
label_4ccb98:
    // 0x4ccb98: 0x96420034  lhu         $v0, 0x34($s2)
    ctx->pc = 0x4ccb98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x4ccb9c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CCB9Cu;
    {
        const bool branch_taken_0x4ccb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCB9Cu;
        // 0x4ccba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccb9c) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCBA4u;
    // 0x4ccba4: 0x1000019f  b           . + 4 + (0x19F << 2)
    ctx->pc = 0x4CCBA4u;
    {
        const bool branch_taken_0x4ccba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCBA4u;
        // 0x4ccba8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccba4) {
            ctx->pc = 0x4CD224u;
            goto label_4cd224;
        }
    }
    ctx->pc = 0x4CCBACu;
label_4ccbac:
    // 0x4ccbac: 0xc132f9a  jal         func_4CBE68
    ctx->pc = 0x4CCBACu;
    SET_GPR_U32(ctx, 31, 0x4CCBB4u);
    ctx->pc = 0x4CCBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCBACu;
    // 0x4ccbb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBE68u, 0x4CCBACu, 0x4CCBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCBB4u;
label_4ccbb4:
    // 0x4ccbb4: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4ccbb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4ccbb8: 0x14500010  bne         $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CCBB8u;
    {
        const bool branch_taken_0x4ccbb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ccbb8) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCBC0u;
    // 0x4ccbc0: 0x92420030  lbu         $v0, 0x30($s2)
    ctx->pc = 0x4ccbc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x4ccbc4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CCBC4u;
    {
        const bool branch_taken_0x4ccbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ccbc4) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCBCCu;
    // 0x4ccbcc: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x4ccbccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4ccbd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ccbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ccbd4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4ccbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4ccbd8: 0x4610008  bgez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CCBD8u;
    {
        const bool branch_taken_0x4ccbd8 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4CCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCBD8u;
        // 0x4ccbdc: 0xa642000c  sh          $v0, 0xC($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccbd8) {
            ctx->pc = 0x4CCBFCu;
            goto label_4ccbfc;
        }
    }
    ctx->pc = 0x4CCBE0u;
    // 0x4ccbe0: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x4ccbe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4ccbe4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CCBE4u;
    {
        const bool branch_taken_0x4ccbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ccbe4) {
            ctx->pc = 0x4CCBF4u;
            goto label_4ccbf4;
        }
    }
    ctx->pc = 0x4CCBECu;
    // 0x4ccbec: 0xc132aa2  jal         func_4CAA88
    ctx->pc = 0x4CCBECu;
    SET_GPR_U32(ctx, 31, 0x4CCBF4u);
    ctx->pc = 0x4CCBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCBECu;
    // 0x4ccbf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CAA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CAA88u, 0x4CCBECu, 0x4CCBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCBF4u;
label_4ccbf4:
    // 0x4ccbf4: 0xc132e36  jal         func_4CB8D8
    ctx->pc = 0x4CCBF4u;
    SET_GPR_U32(ctx, 31, 0x4CCBFCu);
    ctx->pc = 0x4CCBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCBF4u;
    // 0x4ccbf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CB8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CB8D8u, 0x4CCBF4u, 0x4CCBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCBFCu;
label_4ccbfc:
    // 0x4ccbfc: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CCBFCu;
    SET_GPR_U32(ctx, 31, 0x4CCC04u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CCBFCu, 0x4CCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCC04u;
label_4ccc04:
    // 0x4ccc04: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4ccc04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ccc08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ccc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ccc0c: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4ccc0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4ccc10: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4CCC10u;
    {
        const bool branch_taken_0x4ccc10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCC10u;
        // 0x4ccc14: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccc10) {
            ctx->pc = 0x4CCCBCu;
            goto label_4cccbc;
        }
    }
    ctx->pc = 0x4CCC18u;
    // 0x4ccc18: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4ccc18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4ccc1c: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x4ccc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x4ccc20: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4ccc20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4ccc24: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CCC24u;
    {
        const bool branch_taken_0x4ccc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCC24u;
        // 0x4ccc28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccc24) {
            ctx->pc = 0x4CCC50u;
            goto label_4ccc50;
        }
    }
    ctx->pc = 0x4CCC2Cu;
    // 0x4ccc2c: 0x108202  srl         $s0, $s0, 8
    ctx->pc = 0x4ccc2cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x4ccc30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CCC30u;
    SET_GPR_U32(ctx, 31, 0x4CCC38u);
    ctx->pc = 0x4CCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCC30u;
    // 0x4ccc34: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CCC30u, 0x4CCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCC38u;
label_4ccc38:
    // 0x4ccc38: 0x56020021  bnel        $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4CCC38u;
    {
        const bool branch_taken_0x4ccc38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ccc38) {
            ctx->pc = 0x4CCC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCC38u;
            // 0x4ccc3c: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCCC0u;
            goto label_4cccc0;
        }
    }
    ctx->pc = 0x4CCC40u;
    // 0x4ccc40: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x4CCC40u;
    SET_GPR_U32(ctx, 31, 0x4CCC48u);
    ctx->pc = 0x4CCC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCC40u;
    // 0x4ccc44: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x4CCC40u, 0x4CCC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCC48u;
label_4ccc48:
    // 0x4ccc48: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4CCC48u;
    {
        const bool branch_taken_0x4ccc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCC48u;
        // 0x4ccc4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccc48) {
            ctx->pc = 0x4CCCBCu;
            goto label_4cccbc;
        }
    }
    ctx->pc = 0x4CCC50u;
label_4ccc50:
    // 0x4ccc50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4CCC50u;
    {
        const bool branch_taken_0x4ccc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCC50u;
        // 0x4ccc54: 0xa2420004  sb          $v0, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccc50) {
            ctx->pc = 0x4CCCBCu;
            goto label_4cccbc;
        }
    }
    ctx->pc = 0x4CCC58u;
label_4ccc58:
    // 0x4ccc58: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4ccc58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4ccc5c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ccc5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ccc60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ccc60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ccc64: 0x0  nop
    ctx->pc = 0x4ccc64u;
    // NOP
    // 0x4ccc68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ccc68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ccc6c: 0x0  nop
    ctx->pc = 0x4ccc6cu;
    // NOP
    // 0x4ccc70: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4CCC70u;
    {
        const bool branch_taken_0x4ccc70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ccc70) {
            ctx->pc = 0x4CCC88u;
            goto label_4ccc88;
        }
    }
    ctx->pc = 0x4CCC78u;
    // 0x4ccc78: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4ccc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4ccc7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ccc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ccc80: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4ccc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ccc84: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ccc84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_4ccc88:
    // 0x4ccc88: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CCC88u;
    SET_GPR_U32(ctx, 31, 0x4CCC90u);
    ctx->pc = 0x4CCC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCC88u;
    // 0x4ccc8c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CCC88u, 0x4CCC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCC90u;
label_4ccc90:
    // 0x4ccc90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ccc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ccc94: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x4ccc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x4ccc98: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CCC98u;
    {
        const bool branch_taken_0x4ccc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ccc98) {
            ctx->pc = 0x4CCC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCC98u;
            // 0x4ccc9c: 0xa2400008  sb          $zero, 0x8($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCCA0u;
            goto label_4ccca0;
        }
    }
    ctx->pc = 0x4CCCA0u;
label_4ccca0:
    // 0x4ccca0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CCCA0u;
    SET_GPR_U32(ctx, 31, 0x4CCCA8u);
    ctx->pc = 0x4CCCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCCA0u;
    // 0x4ccca4: 0xa2400009  sb          $zero, 0x9($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CCCA0u, 0x4CCCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCCA8u;
label_4ccca8:
    // 0x4ccca8: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4ccca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cccac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4cccacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cccb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4cccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4cccb4: 0xa044015f  sb          $a0, 0x15F($v0)
    ctx->pc = 0x4cccb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 351), (uint8_t)GPR_U32(ctx, 4));
    // 0x4cccb8: 0xa2400004  sb          $zero, 0x4($s2)
    ctx->pc = 0x4cccb8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
label_4cccbc:
    // 0x4cccbc: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4cccbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_4cccc0:
    // 0x4cccc0: 0x54400140  bnel        $v0, $zero, . + 4 + (0x140 << 2)
    ctx->pc = 0x4CCCC0u;
    {
        const bool branch_taken_0x4cccc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cccc0) {
            ctx->pc = 0x4CCCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCCC0u;
            // 0x4cccc4: 0x92420006  lbu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1C4u;
            goto label_4cd1c4;
        }
    }
    ctx->pc = 0x4CCCC8u;
    // 0x4cccc8: 0x92420032  lbu         $v0, 0x32($s2)
    ctx->pc = 0x4cccc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
    // 0x4ccccc: 0x54400138  bnel        $v0, $zero, . + 4 + (0x138 << 2)
    ctx->pc = 0x4CCCCCu;
    {
        const bool branch_taken_0x4ccccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ccccc) {
            ctx->pc = 0x4CCCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCCCCu;
            // 0x4cccd0: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCCD4u;
    // 0x4cccd4: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4cccd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4cccd8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CCCD8u;
    {
        const bool branch_taken_0x4cccd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cccd8) {
            ctx->pc = 0x4CCCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCCD8u;
            // 0x4cccdc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCCF0u;
            goto label_4cccf0;
        }
    }
    ctx->pc = 0x4CCCE0u;
    // 0x4ccce0: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x4ccce0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x4ccce4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CCCE4u;
    {
        const bool branch_taken_0x4ccce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ccce4) {
            ctx->pc = 0x4CCCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCCE4u;
            // 0x4ccce8: 0x92420006  lbu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCD70u;
            goto label_4ccd70;
        }
    }
    ctx->pc = 0x4CCCECu;
    // 0x4cccec: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4cccecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4cccf0:
    // 0x4cccf0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4cccf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4cccf4: 0x1040012d  beqz        $v0, . + 4 + (0x12D << 2)
    ctx->pc = 0x4CCCF4u;
    {
        const bool branch_taken_0x4cccf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCCF4u;
        // 0x4cccf8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cccf4) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CCCFCu;
    // 0x4cccfc: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4cccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ccd00: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x4ccd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4ccd04: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4ccd04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4ccd08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ccd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccd0c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CCD0Cu;
    SET_GPR_U32(ctx, 31, 0x4CCD14u);
    ctx->pc = 0x4CCD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCD0Cu;
    // 0x4ccd10: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CCD0Cu, 0x4CCD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCD14u;
label_4ccd14:
    // 0x4ccd14: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x4ccd14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x4ccd18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CCD18u;
    {
        const bool branch_taken_0x4ccd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCD18u;
        // 0x4ccd1c: 0x24070052  addiu       $a3, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccd18) {
            ctx->pc = 0x4CCD44u;
            goto label_4ccd44;
        }
    }
    ctx->pc = 0x4CCD20u;
    // 0x4ccd20: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ccd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ccd24: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ccd24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ccd28: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ccd28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccd2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ccd2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ccd30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ccd30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ccd34: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CCD34u;
    SET_GPR_U32(ctx, 31, 0x4CCD3Cu);
    ctx->pc = 0x4CCD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCD34u;
    // 0x4ccd38: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CCD34u, 0x4CCD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCD3Cu;
label_4ccd3c:
    // 0x4ccd3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4CCD3Cu;
    {
        const bool branch_taken_0x4ccd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCD3Cu;
        // 0x4ccd40: 0xa2400007  sb          $zero, 0x7($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccd3c) {
            ctx->pc = 0x4CCD68u;
            goto label_4ccd68;
        }
    }
    ctx->pc = 0x4CCD44u;
label_4ccd44:
    // 0x4ccd44: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ccd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ccd48: 0x24070055  addiu       $a3, $zero, 0x55
    ctx->pc = 0x4ccd48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4ccd4c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ccd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ccd50: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ccd50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccd54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ccd54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ccd58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ccd58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ccd5c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CCD5Cu;
    SET_GPR_U32(ctx, 31, 0x4CCD64u);
    ctx->pc = 0x4CCD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCD5Cu;
    // 0x4ccd60: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CCD5Cu, 0x4CCD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCD64u;
label_4ccd64:
    // 0x4ccd64: 0xa2400007  sb          $zero, 0x7($s2)
    ctx->pc = 0x4ccd64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 0));
label_4ccd68:
    // 0x4ccd68: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x4CCD68u;
    {
        const bool branch_taken_0x4ccd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCD68u;
        // 0x4ccd6c: 0xa2400008  sb          $zero, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccd68) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CCD70u;
label_4ccd70:
    // 0x4ccd70: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x4CCD70u;
    {
        const bool branch_taken_0x4ccd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ccd70) {
            ctx->pc = 0x4CCD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCD70u;
            // 0x4ccd74: 0xc62001b8  lwc1        $f0, 0x1B8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCE94u;
            goto label_4cce94;
        }
    }
    ctx->pc = 0x4CCD78u;
    // 0x4ccd78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ccd78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ccd7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ccd7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ccd80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CCD80u;
    SET_GPR_U32(ctx, 31, 0x4CCD88u);
    ctx->pc = 0x4CCD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCD80u;
    // 0x4ccd84: 0xa2400004  sb          $zero, 0x4($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CCD80u, 0x4CCD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCD88u;
label_4ccd88:
    // 0x4ccd88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ccd88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ccd8c: 0x3c013e20  lui         $at, 0x3E20
    ctx->pc = 0x4ccd8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15904 << 16));
    // 0x4ccd90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ccd90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ccd94: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ccd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ccd98: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ccd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ccd9c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4ccd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4ccda0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4ccda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4ccda4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4ccda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ccda8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4ccda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ccdac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4ccdacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4ccdb0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ccdb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ccdb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ccdb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ccdb8: 0x0  nop
    ctx->pc = 0x4ccdb8u;
    // NOP
    // 0x4ccdbc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CCDBCu;
    {
        const bool branch_taken_0x4ccdbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ccdbc) {
            ctx->pc = 0x4CCDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCDBCu;
            // 0x4ccdc0: 0xe62001b4  swc1        $f0, 0x1B4($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCDC4u;
            goto label_4ccdc4;
        }
    }
    ctx->pc = 0x4CCDC4u;
label_4ccdc4:
    // 0x4ccdc4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CCDC4u;
    SET_GPR_U32(ctx, 31, 0x4CCDCCu);
    ctx->pc = 0x4CCDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCDC4u;
    // 0x4ccdc8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CCDC4u, 0x4CCDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCDCCu;
label_4ccdcc:
    // 0x4ccdcc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ccdccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ccdd0: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4ccdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4ccdd4: 0x54430017  bnel        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CCDD4u;
    {
        const bool branch_taken_0x4ccdd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ccdd4) {
            ctx->pc = 0x4CCDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCDD4u;
            // 0x4ccdd8: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCE34u;
            goto label_4cce34;
        }
    }
    ctx->pc = 0x4CCDDCu;
    // 0x4ccddc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ccddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ccde0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ccde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ccde4: 0x504000f2  beql        $v0, $zero, . + 4 + (0xF2 << 2)
    ctx->pc = 0x4CCDE4u;
    {
        const bool branch_taken_0x4ccde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ccde4) {
            ctx->pc = 0x4CCDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCDE4u;
            // 0x4ccde8: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCDECu;
    // 0x4ccdec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CCDECu;
    SET_GPR_U32(ctx, 31, 0x4CCDF4u);
    ctx->pc = 0x4CCDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCDECu;
    // 0x4ccdf0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CCDECu, 0x4CCDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCDF4u;
label_4ccdf4:
    // 0x4ccdf4: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4ccdf4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ccdf8: 0xc168212  jal         func_5A0848
    ctx->pc = 0x4CCDF8u;
    SET_GPR_U32(ctx, 31, 0x4CCE00u);
    ctx->pc = 0x4CCDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCDF8u;
    // 0x4ccdfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0848u, 0x4CCDF8u, 0x4CCE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCE00u;
label_4cce00:
    // 0x4cce00: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cce00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cce04: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4cce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cce08: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cce08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cce0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4cce0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cce10: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4cce10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4cce14: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4cce14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4cce18: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cce18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cce1c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cce1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cce20: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4cce20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4cce24: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CCE24u;
    SET_GPR_U32(ctx, 31, 0x4CCE2Cu);
    ctx->pc = 0x4CCE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCE24u;
    // 0x4cce28: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CCE24u, 0x4CCE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCE2Cu;
label_4cce2c:
    // 0x4cce2c: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x4CCE2Cu;
    {
        const bool branch_taken_0x4cce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCE2Cu;
        // 0x4cce30: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cce2c) {
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCE34u;
label_4cce34:
    // 0x4cce34: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CCE34u;
    SET_GPR_U32(ctx, 31, 0x4CCE3Cu);
    ctx->pc = 0x4CCE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCE34u;
    // 0x4cce38: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CCE34u, 0x4CCE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCE3Cu;
label_4cce3c:
    // 0x4cce3c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x4cce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x4cce40: 0x34c66c16  ori         $a2, $a2, 0x6C16
    ctx->pc = 0x4cce40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27670);
    // 0x4cce44: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x4cce44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cce48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CCE48u;
    {
        const bool branch_taken_0x4cce48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CCE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCE48u;
        // 0x4cce4c: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cce48) {
            ctx->pc = 0x4CCE60u;
            goto label_4cce60;
        }
    }
    ctx->pc = 0x4CCE50u;
    // 0x4cce50: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4cce50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cce54: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4cce54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4cce58: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x4CCE58u;
    {
        const bool branch_taken_0x4cce58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCE58u;
        // 0x4cce5c: 0xa2400006  sb          $zero, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cce58) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CCE60u;
label_4cce60:
    // 0x4cce60: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4cce60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4cce64: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4cce64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4cce68: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4cce68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4cce6c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4cce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4cce70: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x4cce70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4cce74: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4cce74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4cce78: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4cce78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4cce7c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CCE7Cu;
    {
        const bool branch_taken_0x4cce7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CCE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCE7Cu;
        // 0x4cce80: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cce7c) {
            ctx->pc = 0x4CCE88u;
            goto label_4cce88;
        }
    }
    ctx->pc = 0x4CCE84u;
    // 0x4cce84: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x4cce84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_4cce88:
    // 0x4cce88: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4cce88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4cce8c: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x4CCE8Cu;
    {
        const bool branch_taken_0x4cce8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCE8Cu;
        // 0x4cce90: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cce8c) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CCE94u;
label_4cce94:
    // 0x4cce94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4cce94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cce98: 0x0  nop
    ctx->pc = 0x4cce98u;
    // NOP
    // 0x4cce9c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4cce9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ccea0: 0x0  nop
    ctx->pc = 0x4ccea0u;
    // NOP
    // 0x4ccea4: 0x450200c2  bc1fl       . + 4 + (0xC2 << 2)
    ctx->pc = 0x4CCEA4u;
    {
        const bool branch_taken_0x4ccea4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ccea4) {
            ctx->pc = 0x4CCEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCEA4u;
            // 0x4ccea8: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCEACu;
    // 0x4cceac: 0xc62001d8  lwc1        $f0, 0x1D8($s1)
    ctx->pc = 0x4cceacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cceb0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4cceb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cceb4: 0x0  nop
    ctx->pc = 0x4cceb4u;
    // NOP
    // 0x4cceb8: 0x450200bd  bc1fl       . + 4 + (0xBD << 2)
    ctx->pc = 0x4CCEB8u;
    {
        const bool branch_taken_0x4cceb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cceb8) {
            ctx->pc = 0x4CCEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCEB8u;
            // 0x4ccebc: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCEC0u;
    // 0x4ccec0: 0xc62001dc  lwc1        $f0, 0x1DC($s1)
    ctx->pc = 0x4ccec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ccec4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4ccec4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ccec8: 0x0  nop
    ctx->pc = 0x4ccec8u;
    // NOP
    // 0x4ccecc: 0x450200b8  bc1fl       . + 4 + (0xB8 << 2)
    ctx->pc = 0x4CCECCu;
    {
        const bool branch_taken_0x4ccecc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ccecc) {
            ctx->pc = 0x4CCED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCECCu;
            // 0x4cced0: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCED4u;
    // 0x4cced4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CCED4u;
    SET_GPR_U32(ctx, 31, 0x4CCEDCu);
    ctx->pc = 0x4CCED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCED4u;
    // 0x4cced8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CCED4u, 0x4CCEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCEDCu;
label_4ccedc:
    // 0x4ccedc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4ccedcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ccee0: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x4CCEE0u;
    SET_GPR_U32(ctx, 31, 0x4CCEE8u);
    ctx->pc = 0x4CCEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCEE0u;
    // 0x4ccee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x4CCEE0u, 0x4CCEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCEE8u;
label_4ccee8:
    // 0x4ccee8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CCEE8u;
    {
        const bool branch_taken_0x4ccee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ccee8) {
            ctx->pc = 0x4CCEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCEE8u;
            // 0x4cceec: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CCF08u;
            goto label_4ccf08;
        }
    }
    ctx->pc = 0x4CCEF0u;
    // 0x4ccef0: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4ccef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4ccef4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CCEF4u;
    {
        const bool branch_taken_0x4ccef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CCEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCEF4u;
        // 0x4ccef8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccef4) {
            ctx->pc = 0x4CCF04u;
            goto label_4ccf04;
        }
    }
    ctx->pc = 0x4CCEFCu;
    // 0x4ccefc: 0x560200ac  bnel        $s0, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x4CCEFCu;
    {
        const bool branch_taken_0x4ccefc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ccefc) {
            ctx->pc = 0x4CCF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCEFCu;
            // 0x4ccf00: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CCF04u;
label_4ccf04:
    // 0x4ccf04: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4ccf04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_4ccf08:
    // 0x4ccf08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CCF08u;
    SET_GPR_U32(ctx, 31, 0x4CCF10u);
    ctx->pc = 0x4CCF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCF08u;
    // 0x4ccf0c: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CCF08u, 0x4CCF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCF10u;
label_4ccf10:
    // 0x4ccf10: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4ccf10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4ccf14: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4ccf14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4ccf18: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ccf18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ccf1c: 0x54600075  bnel        $v1, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x4CCF1Cu;
    {
        const bool branch_taken_0x4ccf1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ccf1c) {
            ctx->pc = 0x4CCF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CCF1Cu;
            // 0x4ccf20: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD0F4u;
            goto label_4cd0f4;
        }
    }
    ctx->pc = 0x4CCF24u;
    // 0x4ccf24: 0xc132476  jal         func_4C91D8
    ctx->pc = 0x4CCF24u;
    SET_GPR_U32(ctx, 31, 0x4CCF2Cu);
    ctx->pc = 0x4CCF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCF24u;
    // 0x4ccf28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C91D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C91D8u, 0x4CCF24u, 0x4CCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCF2Cu;
label_4ccf2c:
    // 0x4ccf2c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CCF2Cu;
    {
        const bool branch_taken_0x4ccf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ccf2c) {
            ctx->pc = 0x4CCF80u;
            goto label_4ccf80;
        }
    }
    ctx->pc = 0x4CCF34u;
    // 0x4ccf34: 0x92220214  lbu         $v0, 0x214($s1)
    ctx->pc = 0x4ccf34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x4ccf38: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CCF38u;
    {
        const bool branch_taken_0x4ccf38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CCF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCF38u;
        // 0x4ccf3c: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccf38) {
            ctx->pc = 0x4CCF80u;
            goto label_4ccf80;
        }
    }
    ctx->pc = 0x4CCF40u;
    // 0x4ccf40: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ccf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ccf44: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ccf44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ccf48: 0x10430098  beq         $v0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x4CCF48u;
    {
        const bool branch_taken_0x4ccf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCF48u;
        // 0x4ccf4c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccf48) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CCF50u;
    // 0x4ccf50: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CCF50u;
    {
        const bool branch_taken_0x4ccf50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CCF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCF50u;
        // 0x4ccf54: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccf50) {
            ctx->pc = 0x4CCF78u;
            goto label_4ccf78;
        }
    }
    ctx->pc = 0x4CCF58u;
    // 0x4ccf58: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4ccf58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4ccf5c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ccf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ccf60: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ccf60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccf64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ccf64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ccf68: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ccf68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ccf6c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CCF6Cu;
    SET_GPR_U32(ctx, 31, 0x4CCF74u);
    ctx->pc = 0x4CCF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCF6Cu;
    // 0x4ccf70: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CCF6Cu, 0x4CCF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCF74u;
label_4ccf74:
    // 0x4ccf74: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ccf74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_4ccf78:
    // 0x4ccf78: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4CCF78u;
    {
        const bool branch_taken_0x4ccf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCF78u;
        // 0x4ccf7c: 0x24070056  addiu       $a3, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccf78) {
            ctx->pc = 0x4CD0D4u;
            goto label_4cd0d4;
        }
    }
    ctx->pc = 0x4CCF80u;
label_4ccf80:
    // 0x4ccf80: 0xc1324c0  jal         func_4C9300
    ctx->pc = 0x4CCF80u;
    SET_GPR_U32(ctx, 31, 0x4CCF88u);
    ctx->pc = 0x4CCF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCF80u;
    // 0x4ccf84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9300u, 0x4CCF80u, 0x4CCF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCF88u;
label_4ccf88:
    // 0x4ccf88: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CCF88u;
    {
        const bool branch_taken_0x4ccf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ccf88) {
            ctx->pc = 0x4CCFDCu;
            goto label_4ccfdc;
        }
    }
    ctx->pc = 0x4CCF90u;
    // 0x4ccf90: 0x92220214  lbu         $v0, 0x214($s1)
    ctx->pc = 0x4ccf90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x4ccf94: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CCF94u;
    {
        const bool branch_taken_0x4ccf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCF94u;
        // 0x4ccf98: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccf94) {
            ctx->pc = 0x4CCFDCu;
            goto label_4ccfdc;
        }
    }
    ctx->pc = 0x4CCF9Cu;
    // 0x4ccf9c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ccf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ccfa0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ccfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ccfa4: 0x10430081  beq         $v0, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x4CCFA4u;
    {
        const bool branch_taken_0x4ccfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CCFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCFA4u;
        // 0x4ccfa8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccfa4) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CCFACu;
    // 0x4ccfac: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CCFACu;
    {
        const bool branch_taken_0x4ccfac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CCFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCFACu;
        // 0x4ccfb0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccfac) {
            ctx->pc = 0x4CCFD4u;
            goto label_4ccfd4;
        }
    }
    ctx->pc = 0x4CCFB4u;
    // 0x4ccfb4: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4ccfb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4ccfb8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ccfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ccfbc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ccfbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ccfc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ccfc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ccfc4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ccfc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ccfc8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CCFC8u;
    SET_GPR_U32(ctx, 31, 0x4CCFD0u);
    ctx->pc = 0x4CCFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCFC8u;
    // 0x4ccfcc: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CCFC8u, 0x4CCFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCFD0u;
label_4ccfd0:
    // 0x4ccfd0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ccfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_4ccfd4:
    // 0x4ccfd4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4CCFD4u;
    {
        const bool branch_taken_0x4ccfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CCFD4u;
        // 0x4ccfd8: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ccfd4) {
            ctx->pc = 0x4CD0D4u;
            goto label_4cd0d4;
        }
    }
    ctx->pc = 0x4CCFDCu;
label_4ccfdc:
    // 0x4ccfdc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CCFDCu;
    SET_GPR_U32(ctx, 31, 0x4CCFE4u);
    ctx->pc = 0x4CCFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CCFDCu;
    // 0x4ccfe0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CCFDCu, 0x4CCFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CCFE4u;
label_4ccfe4:
    // 0x4ccfe4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ccfe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ccfe8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4ccfe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4ccfec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ccfecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ccff0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ccff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ccff4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ccff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ccff8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4ccff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4ccffc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4ccffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4cd000: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4cd000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cd004: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4cd004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cd008: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cd008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cd00c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cd00cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd010: 0x0  nop
    ctx->pc = 0x4cd010u;
    // NOP
    // 0x4cd014: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4CD014u;
    {
        const bool branch_taken_0x4cd014 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd014) {
            ctx->pc = 0x4CD060u;
            goto label_4cd060;
        }
    }
    ctx->pc = 0x4CD01Cu;
    // 0x4cd01c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CD01Cu;
    SET_GPR_U32(ctx, 31, 0x4CD024u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CD01Cu, 0x4CD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD024u;
label_4cd024:
    // 0x4cd024: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cd024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cd028: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4cd028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cd02c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cd02cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cd030: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cd030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cd034: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4cd034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4cd038: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4cd038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4cd03c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4cd03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4cd040: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cd040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cd044: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4cd044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cd048: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4cd048u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4cd04c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4cd04cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4cd050: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4cd050u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd054: 0x0  nop
    ctx->pc = 0x4cd054u;
    // NOP
    // 0x4cd058: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CD058u;
    {
        const bool branch_taken_0x4cd058 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd058) {
            ctx->pc = 0x4CD05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD058u;
            // 0x4cd05c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD060u;
            goto label_4cd060;
        }
    }
    ctx->pc = 0x4CD060u;
label_4cd060:
    // 0x4cd060: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CD060u;
    {
        const bool branch_taken_0x4cd060 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD060u;
        // 0x4cd064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd060) {
            ctx->pc = 0x4CD080u;
            goto label_4cd080;
        }
    }
    ctx->pc = 0x4CD068u;
    // 0x4cd068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cd068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd06c: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x4cd06cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x4cd070: 0xc132f48  jal         func_4CBD20
    ctx->pc = 0x4CD070u;
    SET_GPR_U32(ctx, 31, 0x4CD078u);
    ctx->pc = 0x4CD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD070u;
    // 0x4cd074: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBD20u, 0x4CD070u, 0x4CD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD078u;
label_4cd078:
    // 0x4cd078: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4CD078u;
    {
        const bool branch_taken_0x4cd078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD078u;
        // 0x4cd07c: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd078) {
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CD080u;
label_4cd080:
    // 0x4cd080: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cd080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd084: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x4cd084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x4cd088: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cd088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cd08c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD08Cu;
    {
        const bool branch_taken_0x4cd08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD08Cu;
        // 0x4cd090: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd08c) {
            ctx->pc = 0x4CD0A8u;
            goto label_4cd0a8;
        }
    }
    ctx->pc = 0x4CD094u;
    // 0x4cd094: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x4cd094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4cd098: 0x12020044  beq         $s0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4CD098u;
    {
        const bool branch_taken_0x4cd098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD098u;
        // 0x4cd09c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd098) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CD0A0u;
    // 0x4cd0a0: 0x52020043  beql        $s0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4CD0A0u;
    {
        const bool branch_taken_0x4cd0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4cd0a0) {
            ctx->pc = 0x4CD0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD0A0u;
            // 0x4cd0a4: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CD0A8u;
label_4cd0a8:
    // 0x4cd0a8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CD0A8u;
    {
        const bool branch_taken_0x4cd0a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD0A8u;
        // 0x4cd0ac: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd0a8) {
            ctx->pc = 0x4CD0D0u;
            goto label_4cd0d0;
        }
    }
    ctx->pc = 0x4CD0B0u;
    // 0x4cd0b0: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4cd0b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4cd0b4: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd0b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cd0b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd0bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd0c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd0c4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD0C4u;
    SET_GPR_U32(ctx, 31, 0x4CD0CCu);
    ctx->pc = 0x4CD0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD0C4u;
    // 0x4cd0c8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD0C4u, 0x4CD0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD0CCu;
label_4cd0cc:
    // 0x4cd0cc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cd0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_4cd0d0:
    // 0x4cd0d0: 0x24070055  addiu       $a3, $zero, 0x55
    ctx->pc = 0x4cd0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_4cd0d4:
    // 0x4cd0d4: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd0d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cd0d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd0dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd0dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd0e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd0e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd0e4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD0E4u;
    SET_GPR_U32(ctx, 31, 0x4CD0ECu);
    ctx->pc = 0x4CD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD0E4u;
    // 0x4cd0e8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD0E4u, 0x4CD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD0ECu;
label_4cd0ec:
    // 0x4cd0ec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x4CD0ECu;
    {
        const bool branch_taken_0x4cd0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD0ECu;
        // 0x4cd0f0: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd0ec) {
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CD0F4u;
label_4cd0f4:
    // 0x4cd0f4: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CD0F4u;
    {
        const bool branch_taken_0x4cd0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cd0f4) {
            ctx->pc = 0x4CD0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD0F4u;
            // 0x4cd0f8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD164u;
            goto label_4cd164;
        }
    }
    ctx->pc = 0x4CD0FCu;
    // 0x4cd0fc: 0xc44101d8  lwc1        $f1, 0x1D8($v0)
    ctx->pc = 0x4cd0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cd100: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4cd100u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd104: 0x0  nop
    ctx->pc = 0x4cd104u;
    // NOP
    // 0x4cd108: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4cd108u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd10c: 0x0  nop
    ctx->pc = 0x4cd10cu;
    // NOP
    // 0x4cd110: 0x45020027  bc1fl       . + 4 + (0x27 << 2)
    ctx->pc = 0x4CD110u;
    {
        const bool branch_taken_0x4cd110 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd110) {
            ctx->pc = 0x4CD114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD110u;
            // 0x4cd114: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CD118u;
    // 0x4cd118: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4cd118u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4cd11c: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4CD11Cu;
    {
        const bool branch_taken_0x4cd11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cd11c) {
            ctx->pc = 0x4CD120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD11Cu;
            // 0x4cd120: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1B0u;
            goto label_4cd1b0;
        }
    }
    ctx->pc = 0x4CD124u;
    // 0x4cd124: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4cd124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4cd128: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CD128u;
    SET_GPR_U32(ctx, 31, 0x4CD130u);
    ctx->pc = 0x4CD12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD128u;
    // 0x4cd12c: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CD128u, 0x4CD130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD130u;
label_4cd130:
    // 0x4cd130: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4cd130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4cd134: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4cd134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4cd138: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cd138u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cd13c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CD13Cu;
    {
        const bool branch_taken_0x4cd13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD13Cu;
        // 0x4cd140: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd13c) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CD144u;
    // 0x4cd144: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4cd144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4cd148: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cd148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cd14c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd150: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4cd150u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cd154: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4cd154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4cd158: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4cd158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4cd15c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4CD15Cu;
    {
        const bool branch_taken_0x4cd15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD15Cu;
        // 0x4cd160: 0xae22020c  sw          $v0, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd15c) {
            ctx->pc = 0x4CD1ACu;
            goto label_4cd1ac;
        }
    }
    ctx->pc = 0x4CD164u;
label_4cd164:
    // 0x4cd164: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4cd164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4cd168: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CD168u;
    {
        const bool branch_taken_0x4cd168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD168u;
        // 0x4cd16c: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd168) {
            ctx->pc = 0x4CD194u;
            goto label_4cd194;
        }
    }
    ctx->pc = 0x4CD170u;
    // 0x4cd170: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4cd170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cd174: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4cd174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4cd178: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cd178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cd17c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd180: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4cd180u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cd184: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4cd184u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4cd188: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4cd188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4cd18c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD18Cu;
    {
        const bool branch_taken_0x4cd18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD18Cu;
        // 0x4cd190: 0xae22020c  sw          $v0, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd18c) {
            ctx->pc = 0x4CD1A8u;
            goto label_4cd1a8;
        }
    }
    ctx->pc = 0x4CD194u;
label_4cd194:
    // 0x4cd194: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cd194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cd198: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4cd198u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cd19c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4cd19cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4cd1a0: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4cd1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4cd1a4: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4cd1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
label_4cd1a8:
    // 0x4cd1a8: 0xa2400004  sb          $zero, 0x4($s2)
    ctx->pc = 0x4cd1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
label_4cd1ac:
    // 0x4cd1ac: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4cd1acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_4cd1b0:
    // 0x4cd1b0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CD1B0u;
    {
        const bool branch_taken_0x4cd1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cd1b0) {
            ctx->pc = 0x4CD1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD1B0u;
            // 0x4cd1b4: 0x92420006  lbu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD1C4u;
            goto label_4cd1c4;
        }
    }
    ctx->pc = 0x4CD1B8u;
    // 0x4cd1b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cd1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cd1bc: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x4cd1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x4cd1c0: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x4cd1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
label_4cd1c4:
    // 0x4cd1c4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4CD1C4u;
    {
        const bool branch_taken_0x4cd1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD1C4u;
        // 0x4cd1c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd1c4) {
            ctx->pc = 0x4CD220u;
            goto label_4cd220;
        }
    }
    ctx->pc = 0x4CD1CCu;
    // 0x4cd1cc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd1d0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4cd1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4cd1d4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CD1D4u;
    {
        const bool branch_taken_0x4cd1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD1D4u;
        // 0x4cd1d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd1d4) {
            ctx->pc = 0x4CD21Cu;
            goto label_4cd21c;
        }
    }
    ctx->pc = 0x4CD1DCu;
    // 0x4cd1dc: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x4cd1dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4cd1e0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4CD1E0u;
    {
        const bool branch_taken_0x4cd1e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD1E0u;
        // 0x4cd1e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd1e0) {
            ctx->pc = 0x4CD220u;
            goto label_4cd220;
        }
    }
    ctx->pc = 0x4CD1E8u;
    // 0x4cd1e8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CD1E8u;
    SET_GPR_U32(ctx, 31, 0x4CD1F0u);
    ctx->pc = 0x4CD1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD1E8u;
    // 0x4cd1ec: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CD1E8u, 0x4CD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD1F0u;
label_4cd1f0:
    // 0x4cd1f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cd1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cd1f4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4cd1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4cd1f8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CD1F8u;
    {
        const bool branch_taken_0x4cd1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CD1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD1F8u;
        // 0x4cd1fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd1f8) {
            ctx->pc = 0x4CD220u;
            goto label_4cd220;
        }
    }
    ctx->pc = 0x4CD200u;
    // 0x4cd200: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cd200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd204: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4cd204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cd208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cd208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd20c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4cd20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4cd210: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cd210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cd214: 0xc132f48  jal         func_4CBD20
    ctx->pc = 0x4CD214u;
    SET_GPR_U32(ctx, 31, 0x4CD21Cu);
    ctx->pc = 0x4CD218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD214u;
    // 0x4cd218: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBD20u, 0x4CD214u, 0x4CD21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD21Cu;
label_4cd21c:
    // 0x4cd21c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cd21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cd220:
    // 0x4cd220: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4cd220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4cd224:
    // 0x4cd224: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4cd224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4cd228: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4cd228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4cd22c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4cd22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4cd230: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4cd230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cd234: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4cd234u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cd238: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4cd238u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cd23c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4cd23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cd240: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4cd240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cd244: 0x3e00008  jr          $ra
    ctx->pc = 0x4CD244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD244u;
        // 0x4cd248: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CD244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CD24Cu;
}
