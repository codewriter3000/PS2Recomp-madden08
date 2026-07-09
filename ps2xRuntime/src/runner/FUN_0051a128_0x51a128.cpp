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

// Function: FUN_0051a128
// Address: 0x51a128 - 0x51a29c
void FUN_0051a128_0x51a128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051a128_0x51a128");
#endif

    switch (ctx->pc) {
        case 0x51a190u: goto label_51a190;
        case 0x51a1a4u: goto label_51a1a4;
        case 0x51a20cu: goto label_51a20c;
        case 0x51a270u: goto label_51a270;
        default: break;
    }

    ctx->pc = 0x51a128u;

    // 0x51a128: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51a128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51a12c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51a12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51a130: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51a130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51a134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a138: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51a138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51a13c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x51a13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51a140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a144: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x51a144u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a148: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x51a148u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x51a14c: 0x10720028  beq         $v1, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x51A14Cu;
    {
        const bool branch_taken_0x51a14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x51A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A14Cu;
        // 0x51a150: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a14c) {
            ctx->pc = 0x51A1F0u;
            goto label_51a1f0;
        }
    }
    ctx->pc = 0x51A154u;
    // 0x51a154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51A154u;
    {
        const bool branch_taken_0x51a154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A154u;
        // 0x51a158: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a154) {
            ctx->pc = 0x51A16Cu;
            goto label_51a16c;
        }
    }
    ctx->pc = 0x51A15Cu;
    // 0x51a15c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x51A15Cu;
    {
        const bool branch_taken_0x51a15c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A15Cu;
        // 0x51a160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a15c) {
            ctx->pc = 0x51A17Cu;
            goto label_51a17c;
        }
    }
    ctx->pc = 0x51A164u;
    // 0x51a164: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x51A164u;
    {
        const bool branch_taken_0x51a164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A164u;
        // 0x51a168: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a164) {
            ctx->pc = 0x51A288u;
            goto label_51a288;
        }
    }
    ctx->pc = 0x51A16Cu;
label_51a16c:
    // 0x51a16c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x51A16Cu;
    {
        const bool branch_taken_0x51a16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A16Cu;
        // 0x51a170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a16c) {
            ctx->pc = 0x51A238u;
            goto label_51a238;
        }
    }
    ctx->pc = 0x51A174u;
    // 0x51a174: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x51A174u;
    {
        const bool branch_taken_0x51a174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A174u;
        // 0x51a178: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a174) {
            ctx->pc = 0x51A288u;
            goto label_51a288;
        }
    }
    ctx->pc = 0x51A17Cu;
label_51a17c:
    // 0x51a17c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x51a17cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a184: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51a184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a188: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51A188u;
    SET_GPR_U32(ctx, 31, 0x51A190u);
    ctx->pc = 0x51A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A188u;
    // 0x51a18c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51A188u, 0x51A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A190u;
label_51a190:
    // 0x51a190: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51A190u;
    {
        const bool branch_taken_0x51a190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A190u;
        // 0x51a194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a190) {
            ctx->pc = 0x51A284u;
            goto label_51a284;
        }
    }
    ctx->pc = 0x51A198u;
    // 0x51a198: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x51a198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51a19c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51A19Cu;
    SET_GPR_U32(ctx, 31, 0x51A1A4u);
    ctx->pc = 0x51A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A19Cu;
    // 0x51a1a0: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51A19Cu, 0x51A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A1A4u;
label_51a1a4:
    // 0x51a1a4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x51a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x51a1a8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x51a1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x51a1ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x51a1acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51a1b0: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x51A1B0u;
    {
        const bool branch_taken_0x51a1b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A1B0u;
        // 0x51a1b4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a1b0) {
            ctx->pc = 0x51A200u;
            goto label_51a200;
        }
    }
    ctx->pc = 0x51A1B8u;
    // 0x51a1b8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a1bc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x51a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51a1c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a1c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a1c8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51a1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a1cc: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x51a1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x51a1d0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x51a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x51a1d4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x51a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a1d8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x51a1dc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x51a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a1e0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51a1e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51a1e4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x51a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x51a1e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x51A1E8u;
    {
        const bool branch_taken_0x51a1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A1E8u;
        // 0x51a1ec: 0xa632000a  sh          $s2, 0xA($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a1e8) {
            ctx->pc = 0x51A280u;
            goto label_51a280;
        }
    }
    ctx->pc = 0x51A1F0u;
label_51a1f0:
    // 0x51a1f0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a1f4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x51a1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x51a1f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51A1F8u;
    {
        const bool branch_taken_0x51a1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A1F8u;
        // 0x51a1fc: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a1f8) {
            ctx->pc = 0x51A214u;
            goto label_51a214;
        }
    }
    ctx->pc = 0x51A200u;
label_51a200:
    // 0x51a200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51a200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a204: 0xc14678a  jal         func_519E28
    ctx->pc = 0x51A204u;
    SET_GPR_U32(ctx, 31, 0x51A20Cu);
    ctx->pc = 0x51A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A204u;
    // 0x51a208: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519E28u, 0x51A204u, 0x51A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A20Cu;
label_51a20c:
    // 0x51a20c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x51A20Cu;
    {
        const bool branch_taken_0x51a20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A20Cu;
        // 0x51a210: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a20c) {
            ctx->pc = 0x51A284u;
            goto label_51a284;
        }
    }
    ctx->pc = 0x51A214u;
label_51a214:
    // 0x51a214: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a218: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a21c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x51a21cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51a220: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x51a220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a224: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51a224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x51a228: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x51a228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51a22c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51a22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51a230: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x51A230u;
    {
        const bool branch_taken_0x51a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A230u;
        // 0x51a234: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a230) {
            ctx->pc = 0x51A280u;
            goto label_51a280;
        }
    }
    ctx->pc = 0x51A238u;
label_51a238:
    // 0x51a238: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a23c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51a23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51a240: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x51A240u;
    {
        const bool branch_taken_0x51a240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A240u;
        // 0x51a244: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a240) {
            ctx->pc = 0x51A280u;
            goto label_51a280;
        }
    }
    ctx->pc = 0x51A248u;
    // 0x51a248: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51a248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51a24c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51a24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a250: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51a250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51a254: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51a254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51a258: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51a258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51a25c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a260: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a264: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51a264u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a268: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A268u;
    SET_GPR_U32(ctx, 31, 0x51A270u);
    ctx->pc = 0x51A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A268u;
    // 0x51a26c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A268u, 0x51A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A270u;
label_51a270:
    // 0x51a270: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51a270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51a274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a278: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51A278u;
    {
        const bool branch_taken_0x51a278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A278u;
        // 0x51a27c: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a278) {
            ctx->pc = 0x51A284u;
            goto label_51a284;
        }
    }
    ctx->pc = 0x51A280u;
label_51a280:
    // 0x51a280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51a284:
    // 0x51a284: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51a284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_51a288:
    // 0x51a288: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51a288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51a28c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51a28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a294: 0x3e00008  jr          $ra
    ctx->pc = 0x51A294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A294u;
        // 0x51a298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A29Cu;
}
