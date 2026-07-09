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

// Function: sub_005953D8
// Address: 0x5953d8 - 0x595618
void sub_005953D8_0x5953d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005953D8_0x5953d8");
#endif

    switch (ctx->pc) {
        case 0x595408u: goto label_595408;
        case 0x59542cu: goto label_59542c;
        case 0x59544cu: goto label_59544c;
        case 0x59545cu: goto label_59545c;
        case 0x595468u: goto label_595468;
        case 0x595478u: goto label_595478;
        case 0x5954f8u: goto label_5954f8;
        case 0x595548u: goto label_595548;
        case 0x595598u: goto label_595598;
        case 0x5955dcu: goto label_5955dc;
        default: break;
    }

    ctx->pc = 0x5953d8u;

    // 0x5953d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5953d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5953dc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5953dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5953e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5953e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5953e4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5953e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5953e8: 0x2451dad8  addiu       $s1, $v0, -0x2528
    ctx->pc = 0x5953e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957784));
    // 0x5953ec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5953ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5953f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5953f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5953f4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5953f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5953f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5953f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5953fc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5953fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x595400: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x595400u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x595404: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x595404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_595408:
    // 0x595408: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x595408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x59540c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x59540Cu;
    {
        const bool branch_taken_0x59540c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59540c) {
            ctx->pc = 0x595438u;
            goto label_595438;
        }
    }
    ctx->pc = 0x595414u;
    // 0x595414: 0x904202b4  lbu         $v0, 0x2B4($v0)
    ctx->pc = 0x595414u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 692)));
    // 0x595418: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x595418u;
    {
        const bool branch_taken_0x595418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x595418) {
            ctx->pc = 0x59541Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595418u;
            // 0x59541c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595430u;
            goto label_595430;
        }
    }
    ctx->pc = 0x595420u;
    // 0x595420: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x595420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x595424: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x595424u;
    SET_GPR_U32(ctx, 31, 0x59542Cu);
    ctx->pc = 0x595428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595424u;
    // 0x595428: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x595424u, 0x59542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59542Cu;
label_59542c:
    // 0x59542c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x59542cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_595430:
    // 0x595430: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x595430u;
    {
        const bool branch_taken_0x595430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x595430) {
            ctx->pc = 0x595434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595430u;
            // 0x595434: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5955E8u;
            goto label_5955e8;
        }
    }
    ctx->pc = 0x595438u;
label_595438:
    // 0x595438: 0x5660006b  bnel        $s3, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x595438u;
    {
        const bool branch_taken_0x595438 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x595438) {
            ctx->pc = 0x59543Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595438u;
            // 0x59543c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5955E8u;
            goto label_5955e8;
        }
    }
    ctx->pc = 0x595440u;
    // 0x595440: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x595440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x595444: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595444u;
    SET_GPR_U32(ctx, 31, 0x59544Cu);
    ctx->pc = 0x595448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595444u;
    // 0x595448: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595444u, 0x59544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59544Cu;
label_59544c:
    // 0x59544c: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x59544Cu;
    {
        const bool branch_taken_0x59544c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59544c) {
            ctx->pc = 0x595450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59544Cu;
            // 0x595450: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5955E8u;
            goto label_5955e8;
        }
    }
    ctx->pc = 0x595454u;
    // 0x595454: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x595454u;
    SET_GPR_U32(ctx, 31, 0x59545Cu);
    ctx->pc = 0x595458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595454u;
    // 0x595458: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x595454u, 0x59545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59545Cu;
label_59545c:
    // 0x59545c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x59545cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x595460: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595460u;
    SET_GPR_U32(ctx, 31, 0x595468u);
    ctx->pc = 0x595464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595460u;
    // 0x595464: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595460u, 0x595468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595468u;
label_595468:
    // 0x595468: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x595468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59546c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59546cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595470: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595470u;
    SET_GPR_U32(ctx, 31, 0x595478u);
    ctx->pc = 0x595474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595470u;
    // 0x595474: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595470u, 0x595478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595478u;
label_595478:
    // 0x595478: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x595478u;
    {
        const bool branch_taken_0x595478 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x59547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595478u;
        // 0x59547c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595478) {
            ctx->pc = 0x595494u;
            goto label_595494;
        }
    }
    ctx->pc = 0x595480u;
    // 0x595480: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x595480u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595484: 0x0  nop
    ctx->pc = 0x595484u;
    // NOP
    // 0x595488: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595488u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59548c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59548Cu;
    {
        const bool branch_taken_0x59548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59548c) {
            ctx->pc = 0x5954B0u;
            goto label_5954b0;
        }
    }
    ctx->pc = 0x595494u;
label_595494:
    // 0x595494: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x595494u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x595498: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x595498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x59549c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59549cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5954a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5954a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5954a4: 0x0  nop
    ctx->pc = 0x5954a4u;
    // NOP
    // 0x5954a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5954a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5954ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5954acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5954b0:
    // 0x5954b0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5954B0u;
    {
        const bool branch_taken_0x5954b0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x5954B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5954B0u;
        // 0x5954b4: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5954b0) {
            ctx->pc = 0x5954CCu;
            goto label_5954cc;
        }
    }
    ctx->pc = 0x5954B8u;
    // 0x5954b8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5954b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5954bc: 0x0  nop
    ctx->pc = 0x5954bcu;
    // NOP
    // 0x5954c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5954c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5954c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5954C4u;
    {
        const bool branch_taken_0x5954c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5954C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5954C4u;
        // 0x5954c8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5954c4) {
            ctx->pc = 0x5954E8u;
            goto label_5954e8;
        }
    }
    ctx->pc = 0x5954CCu;
label_5954cc:
    // 0x5954cc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5954ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5954d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5954d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5954d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5954d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5954d8: 0x0  nop
    ctx->pc = 0x5954d8u;
    // NOP
    // 0x5954dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5954dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5954e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5954e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5954e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5954e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_5954e8:
    // 0x5954e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5954e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5954ec: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x5954ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5954f0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5954F0u;
    SET_GPR_U32(ctx, 31, 0x5954F8u);
    ctx->pc = 0x5954F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5954F0u;
    // 0x5954f4: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5954F0u, 0x5954F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5954F8u;
label_5954f8:
    // 0x5954f8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5954F8u;
    {
        const bool branch_taken_0x5954f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5954FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5954F8u;
        // 0x5954fc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5954f8) {
            ctx->pc = 0x595514u;
            goto label_595514;
        }
    }
    ctx->pc = 0x595500u;
    // 0x595500: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x595500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595504: 0x0  nop
    ctx->pc = 0x595504u;
    // NOP
    // 0x595508: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59550c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59550Cu;
    {
        const bool branch_taken_0x59550c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59550c) {
            ctx->pc = 0x59552Cu;
            goto label_59552c;
        }
    }
    ctx->pc = 0x595514u;
label_595514:
    // 0x595514: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x595514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x595518: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x595518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59551c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59551cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595520: 0x0  nop
    ctx->pc = 0x595520u;
    // NOP
    // 0x595524: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595524u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x595528: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x595528u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59552c:
    // 0x59552c: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x59552cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x595530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x595534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x595538: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x595538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x59553c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x59553cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x595540: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595540u;
    SET_GPR_U32(ctx, 31, 0x595548u);
    ctx->pc = 0x595544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595540u;
    // 0x595544: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595540u, 0x595548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595548u;
label_595548:
    // 0x595548: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x595548u;
    {
        const bool branch_taken_0x595548 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x59554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595548u;
        // 0x59554c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595548) {
            ctx->pc = 0x595564u;
            goto label_595564;
        }
    }
    ctx->pc = 0x595550u;
    // 0x595550: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x595550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595554: 0x0  nop
    ctx->pc = 0x595554u;
    // NOP
    // 0x595558: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59555c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59555Cu;
    {
        const bool branch_taken_0x59555c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59555c) {
            ctx->pc = 0x59557Cu;
            goto label_59557c;
        }
    }
    ctx->pc = 0x595564u;
label_595564:
    // 0x595564: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x595564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x595568: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x595568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59556c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59556cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595570: 0x0  nop
    ctx->pc = 0x595570u;
    // NOP
    // 0x595574: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x595578: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x595578u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59557c:
    // 0x59557c: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x59557cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x595580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595584: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x595584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x595588: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x595588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x59558c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x59558cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x595590: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595590u;
    SET_GPR_U32(ctx, 31, 0x595598u);
    ctx->pc = 0x595594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595590u;
    // 0x595594: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595590u, 0x595598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595598u;
label_595598:
    // 0x595598: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x595598u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59559c: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x59559Cu;
    {
        const bool branch_taken_0x59559c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x5955A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59559Cu;
        // 0x5955a0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59559c) {
            ctx->pc = 0x5955C0u;
            goto label_5955c0;
        }
    }
    ctx->pc = 0x5955A4u;
    // 0x5955a4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5955A4u;
    {
        const bool branch_taken_0x5955a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5955A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5955A4u;
        // 0x5955a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5955a4) {
            ctx->pc = 0x5955BCu;
            goto label_5955bc;
        }
    }
    ctx->pc = 0x5955ACu;
    // 0x5955ac: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5955ACu;
    {
        const bool branch_taken_0x5955ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5955B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5955ACu;
        // 0x5955b0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5955ac) {
            ctx->pc = 0x5955C0u;
            goto label_5955c0;
        }
    }
    ctx->pc = 0x5955B4u;
    // 0x5955b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5955B4u;
    {
        const bool branch_taken_0x5955b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5955B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5955B4u;
        // 0x5955b8: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5955b4) {
            ctx->pc = 0x5955C8u;
            goto label_5955c8;
        }
    }
    ctx->pc = 0x5955BCu;
label_5955bc:
    // 0x5955bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5955bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5955c0:
    // 0x5955c0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x5955c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x5955c4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x5955c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_5955c8:
    // 0x5955c8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x5955c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5955cc: 0xafbd0048  sw          $sp, 0x48($sp)
    ctx->pc = 0x5955ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 29));
    // 0x5955d0: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x5955d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x5955d4: 0xc16548c  jal         func_595230
    ctx->pc = 0x5955D4u;
    SET_GPR_U32(ctx, 31, 0x5955DCu);
    ctx->pc = 0x5955D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5955D4u;
    // 0x5955d8: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595230u, 0x5955D4u, 0x5955DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5955DCu;
label_5955dc:
    // 0x5955dc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5955dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5955e0: 0x282980b  movn        $s3, $s4, $v0
    ctx->pc = 0x5955e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
    // 0x5955e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5955e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5955e8:
    // 0x5955e8: 0x2e42001e  sltiu       $v0, $s2, 0x1E
    ctx->pc = 0x5955e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x5955ec: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x5955ECu;
    {
        const bool branch_taken_0x5955ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5955F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5955ECu;
        // 0x5955f0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5955ec) {
            ctx->pc = 0x595408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_595408;
        }
    }
    ctx->pc = 0x5955F4u;
    // 0x5955f4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5955f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5955f8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5955f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5955fc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5955fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x595600: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x595600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x595604: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x595604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x595608: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x595608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59560c: 0x3e00008  jr          $ra
    ctx->pc = 0x59560Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59560Cu;
        // 0x595610: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59560Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595614u;
    // 0x595614: 0x0  nop
    ctx->pc = 0x595614u;
    // NOP
}
