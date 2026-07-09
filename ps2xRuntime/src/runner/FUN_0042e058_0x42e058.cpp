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

// Function: FUN_0042e058
// Address: 0x42e058 - 0x42e1a8
void FUN_0042e058_0x42e058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042e058_0x42e058");
#endif

    switch (ctx->pc) {
        case 0x42e0bcu: goto label_42e0bc;
        case 0x42e100u: goto label_42e100;
        case 0x42e118u: goto label_42e118;
        case 0x42e138u: goto label_42e138;
        case 0x42e148u: goto label_42e148;
        case 0x42e170u: goto label_42e170;
        default: break;
    }

    ctx->pc = 0x42e058u;

    // 0x42e058: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x42e058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x42e05c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x42e05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x42e060: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x42e060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x42e064: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42e064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e068: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x42e068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x42e06c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x42e06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e070: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x42e070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x42e074: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x42e074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e078: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x42e078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x42e07c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x42e07cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42e080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42e084: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x42e084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x42e088: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42E088u;
    {
        const bool branch_taken_0x42e088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E088u;
        // 0x42e08c: 0x30f400ff  andi        $s4, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e088) {
            ctx->pc = 0x42E098u;
            goto label_42e098;
        }
    }
    ctx->pc = 0x42E090u;
    // 0x42e090: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x42E090u;
    {
        const bool branch_taken_0x42e090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E090u;
        // 0x42e094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e090) {
            ctx->pc = 0x42E188u;
            goto label_42e188;
        }
    }
    ctx->pc = 0x42E098u;
label_42e098:
    // 0x42e098: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x42e098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x42e09c: 0x92440bfc  lbu         $a0, 0xBFC($s2)
    ctx->pc = 0x42e09cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3068)));
    // 0x42e0a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x42e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42e0a4: 0x904300c0  lbu         $v1, 0xC0($v0)
    ctx->pc = 0x42e0a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x42e0a8: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x42E0A8u;
    {
        const bool branch_taken_0x42e0a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x42E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E0A8u;
        // 0x42e0ac: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e0a8) {
            ctx->pc = 0x42E0BCu;
            goto label_42e0bc;
        }
    }
    ctx->pc = 0x42E0B0u;
    // 0x42e0b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42e0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e0b4: 0xc10b7ea  jal         func_42DFA8
    ctx->pc = 0x42E0B4u;
    SET_GPR_U32(ctx, 31, 0x42E0BCu);
    ctx->pc = 0x42E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E0B4u;
    // 0x42e0b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42DFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DFA8u, 0x42E0B4u, 0x42E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E0BCu;
label_42e0bc:
    // 0x42e0bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e0c0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x42e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x42e0c4: 0x8e0500dc  lw          $a1, 0xDC($s0)
    ctx->pc = 0x42e0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x42e0c8: 0x2222004  sllv        $a0, $v0, $s1
    ctx->pc = 0x42e0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x42e0cc: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x42e0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x42e0d0: 0xa41024  and         $v0, $a1, $a0
    ctx->pc = 0x42e0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x42e0d4: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x42e0d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x42e0d8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x42e0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x42e0dc: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x42E0DCu;
    {
        const bool branch_taken_0x42e0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x42E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E0DCu;
        // 0x42e0e0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e0dc) {
            ctx->pc = 0x42E188u;
            goto label_42e188;
        }
    }
    ctx->pc = 0x42E0E4u;
    // 0x42e0e4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x42E0E4u;
    {
        const bool branch_taken_0x42e0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E0E4u;
        // 0x42e0e8: 0xa41025  or          $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e0e4) {
            ctx->pc = 0x42E178u;
            goto label_42e178;
        }
    }
    ctx->pc = 0x42E0ECu;
    // 0x42e0ec: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x42e0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42e0f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42e0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e0f4: 0xae0200dc  sw          $v0, 0xDC($s0)
    ctx->pc = 0x42e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 2));
    // 0x42e0f8: 0xc10b804  jal         func_42E010
    ctx->pc = 0x42E0F8u;
    SET_GPR_U32(ctx, 31, 0x42E100u);
    ctx->pc = 0x42E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E0F8u;
    // 0x42e0fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E010u, 0x42E0F8u, 0x42E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E100u;
label_42e100:
    // 0x42e100: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x42E100u;
    {
        const bool branch_taken_0x42e100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E100u;
        // 0x42e104: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e100) {
            ctx->pc = 0x42E188u;
            goto label_42e188;
        }
    }
    ctx->pc = 0x42E108u;
    // 0x42e108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42e108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e10c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42e10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e110: 0xc10b804  jal         func_42E010
    ctx->pc = 0x42E110u;
    SET_GPR_U32(ctx, 31, 0x42E118u);
    ctx->pc = 0x42E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E110u;
    // 0x42e114: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E010u, 0x42E110u, 0x42E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E118u;
label_42e118:
    // 0x42e118: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x42E118u;
    {
        const bool branch_taken_0x42e118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E118u;
        // 0x42e11c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e118) {
            ctx->pc = 0x42E188u;
            goto label_42e188;
        }
    }
    ctx->pc = 0x42E120u;
    // 0x42e120: 0x920200da  lbu         $v0, 0xDA($s0)
    ctx->pc = 0x42e120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 218)));
    // 0x42e124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42e124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e128: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42e128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e12c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x42e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x42e130: 0xc10b7c4  jal         func_42DF10
    ctx->pc = 0x42E130u;
    SET_GPR_U32(ctx, 31, 0x42E138u);
    ctx->pc = 0x42E134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E130u;
    // 0x42e134: 0xa20200da  sb          $v0, 0xDA($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 218), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DF10u, 0x42E130u, 0x42E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E138u;
label_42e138:
    // 0x42e138: 0x92460bfc  lbu         $a2, 0xBFC($s2)
    ctx->pc = 0x42e138u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3068)));
    // 0x42e13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42e13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e140: 0xc10b7ea  jal         func_42DFA8
    ctx->pc = 0x42E140u;
    SET_GPR_U32(ctx, 31, 0x42E148u);
    ctx->pc = 0x42E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E140u;
    // 0x42e144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42DFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DFA8u, 0x42E140u, 0x42E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E148u;
label_42e148:
    // 0x42e148: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x42E148u;
    {
        const bool branch_taken_0x42e148 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E148u;
        // 0x42e14c: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e148) {
            ctx->pc = 0x42E184u;
            goto label_42e184;
        }
    }
    ctx->pc = 0x42E150u;
    // 0x42e150: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42e150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42e154: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x42e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x42e158: 0x246382f0  addiu       $v1, $v1, -0x7D10
    ctx->pc = 0x42e158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935280));
    // 0x42e15c: 0x24a58308  addiu       $a1, $a1, -0x7CF8
    ctx->pc = 0x42e15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935304));
    // 0x42e160: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x42e160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x42e164: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x42e164u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x42e168: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42E168u;
    SET_GPR_U32(ctx, 31, 0x42E170u);
    ctx->pc = 0x42E16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E168u;
    // 0x42e16c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42E168u, 0x42E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E170u;
label_42e170:
    // 0x42e170: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x42E170u;
    {
        const bool branch_taken_0x42e170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E170u;
        // 0x42e174: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e170) {
            ctx->pc = 0x42E188u;
            goto label_42e188;
        }
    }
    ctx->pc = 0x42E178u;
label_42e178:
    // 0x42e178: 0x41027  nor         $v0, $zero, $a0
    ctx->pc = 0x42e178u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x42e17c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x42e17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x42e180: 0xae0200dc  sw          $v0, 0xDC($s0)
    ctx->pc = 0x42e180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 2));
label_42e184:
    // 0x42e184: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x42e184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_42e188:
    // 0x42e188: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x42e188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42e18c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x42e18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42e190: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x42e190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42e194: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x42e194u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42e198: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x42e198u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42e19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42e19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x42E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E1A0u;
        // 0x42e1a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E1A8u;
}
