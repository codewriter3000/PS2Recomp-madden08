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

// Function: sub_006C8410
// Address: 0x6c8410 - 0x6c8530
void sub_006C8410_0x6c8410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C8410_0x6c8410");
#endif

    switch (ctx->pc) {
        case 0x6c8430u: goto label_6c8430;
        case 0x6c8480u: goto label_6c8480;
        case 0x6c8494u: goto label_6c8494;
        case 0x6c84a0u: goto label_6c84a0;
        case 0x6c84b4u: goto label_6c84b4;
        case 0x6c84bcu: goto label_6c84bc;
        case 0x6c84ccu: goto label_6c84cc;
        case 0x6c84d4u: goto label_6c84d4;
        case 0x6c84ecu: goto label_6c84ec;
        case 0x6c84f4u: goto label_6c84f4;
        case 0x6c8504u: goto label_6c8504;
        case 0x6c8518u: goto label_6c8518;
        default: break;
    }

    ctx->pc = 0x6c8410u;

    // 0x6c8410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c8410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c8414: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c8414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c8418: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c8418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c841c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6c841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8420: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6c8420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6c8424: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x6c8424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x6c8428: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x6C8428u;
    SET_GPR_U32(ctx, 31, 0x6C8430u);
    ctx->pc = 0x6C842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8428u;
    // 0x6c842c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x6C8428u, 0x6C8430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8430u;
label_6c8430:
    // 0x6c8430: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8430u;
    {
        const bool branch_taken_0x6c8430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8430u;
        // 0x6c8434: 0x8f83bc94  lw          $v1, -0x436C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8430) {
            ctx->pc = 0x6C8440u;
            goto label_6c8440;
        }
    }
    ctx->pc = 0x6C8438u;
    // 0x6c8438: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8438u;
    {
        const bool branch_taken_0x6c8438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8438u;
        // 0x6c843c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8438) {
            ctx->pc = 0x6C8448u;
            goto label_6c8448;
        }
    }
    ctx->pc = 0x6C8440u;
label_6c8440:
    // 0x6c8440: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6c8440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c8444: 0x43802b  sltu        $s0, $v0, $v1
    ctx->pc = 0x6c8444u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_6c8448:
    // 0x6c8448: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6C8448u;
    {
        const bool branch_taken_0x6c8448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8448u;
        // 0x6c844c: 0x97a30008  lhu         $v1, 0x8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8448) {
            ctx->pc = 0x6C8518u;
            goto label_6c8518;
        }
    }
    ctx->pc = 0x6C8450u;
    // 0x6c8450: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c8450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c8454: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x6c8454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
    // 0x6c8458: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c845c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x6c845cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c8460: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6c8460u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c8464: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x6c8464u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6c8468: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x6c8468u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6c846c: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x6c846cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c8470: 0x24a57188  addiu       $a1, $a1, 0x7188
    ctx->pc = 0x6c8470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29064));
    // 0x6c8474: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c8474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8478u;
    SET_GPR_U32(ctx, 31, 0x6C8480u);
    ctx->pc = 0x6C847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8478u;
    // 0x6c847c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8478u, 0x6C8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8480u;
label_6c8480:
    // 0x6c8480: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6c8480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c8484: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x6c8484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6c8488: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6c8488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c848c: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x6C848Cu;
    SET_GPR_U32(ctx, 31, 0x6C8494u);
    ctx->pc = 0x6C8490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C848Cu;
    // 0x6c8490: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x6C848Cu, 0x6C8494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8494u;
label_6c8494:
    // 0x6c8494: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6c8494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c8498: 0xc1b1f94  jal         func_6C7E50
    ctx->pc = 0x6C8498u;
    SET_GPR_U32(ctx, 31, 0x6C84A0u);
    ctx->pc = 0x6C849Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8498u;
    // 0x6c849c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7E50u, 0x6C8498u, 0x6C84A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84A0u;
label_6c84a0:
    // 0x6c84a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c84a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c84a4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C84A4u;
    {
        const bool branch_taken_0x6c84a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6C84A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C84A4u;
        // 0x6c84a8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c84a4) {
            ctx->pc = 0x6C84C4u;
            goto label_6c84c4;
        }
    }
    ctx->pc = 0x6C84ACu;
    // 0x6c84ac: 0xc1b2096  jal         func_6C8258
    ctx->pc = 0x6C84ACu;
    SET_GPR_U32(ctx, 31, 0x6C84B4u);
    ctx->pc = 0x6C84B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C84ACu;
    // 0x6c84b0: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8258u, 0x6C84ACu, 0x6C84B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84B4u;
label_6c84b4:
    // 0x6c84b4: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x6C84B4u;
    SET_GPR_U32(ctx, 31, 0x6C84BCu);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x6C84B4u, 0x6C84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84BCu;
label_6c84bc:
    // 0x6c84bc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C84BCu;
    {
        const bool branch_taken_0x6c84bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C84BCu;
        // 0x6c84c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c84bc) {
            ctx->pc = 0x6C851Cu;
            goto label_6c851c;
        }
    }
    ctx->pc = 0x6C84C4u;
label_6c84c4:
    // 0x6c84c4: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C84C4u;
    SET_GPR_U32(ctx, 31, 0x6C84CCu);
    ctx->pc = 0x6C84C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C84C4u;
    // 0x6c84c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C84C4u, 0x6C84CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84CCu;
label_6c84cc:
    // 0x6c84cc: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x6C84CCu;
    SET_GPR_U32(ctx, 31, 0x6C84D4u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x6C84CCu, 0x6C84D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84D4u;
label_6c84d4:
    // 0x6c84d4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6c84d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c84d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c84d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c84dc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6c84dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c84e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c84e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c84e4: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x6C84E4u;
    SET_GPR_U32(ctx, 31, 0x6C84ECu);
    ctx->pc = 0x6C84E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C84E4u;
    // 0x6c84e8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x6C84E4u, 0x6C84ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84ECu;
label_6c84ec:
    // 0x6c84ec: 0xc1b26fc  jal         func_6C9BF0
    ctx->pc = 0x6C84ECu;
    SET_GPR_U32(ctx, 31, 0x6C84F4u);
    ctx->pc = 0x6C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BF0u, 0x6C84ECu, 0x6C84F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C84F4u;
label_6c84f4:
    // 0x6c84f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C84F4u;
    {
        const bool branch_taken_0x6c84f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C84F4u;
        // 0x6c84f8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c84f4) {
            ctx->pc = 0x6C8508u;
            goto label_6c8508;
        }
    }
    ctx->pc = 0x6C84FCu;
    // 0x6c84fc: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C84FCu;
    SET_GPR_U32(ctx, 31, 0x6C8504u);
    ctx->pc = 0x6C8500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C84FCu;
    // 0x6c8500: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C84FCu, 0x6C8504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8504u;
label_6c8504:
    // 0x6c8504: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c8504u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6c8508:
    // 0x6c8508: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8508u;
    {
        const bool branch_taken_0x6c8508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8508u;
        // 0x6c850c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8508) {
            ctx->pc = 0x6C851Cu;
            goto label_6c851c;
        }
    }
    ctx->pc = 0x6C8510u;
    // 0x6c8510: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6C8510u;
    SET_GPR_U32(ctx, 31, 0x6C8518u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6C8510u, 0x6C8518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8518u;
label_6c8518:
    // 0x6c8518: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c8518u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6c851c:
    // 0x6c851c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c851cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c8520: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c8520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c8524: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8524u;
        // 0x6c8528: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C852Cu;
    // 0x6c852c: 0x0  nop
    ctx->pc = 0x6c852cu;
    // NOP
}
