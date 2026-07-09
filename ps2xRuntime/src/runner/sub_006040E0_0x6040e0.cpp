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

// Function: sub_006040E0
// Address: 0x6040e0 - 0x6042e8
void sub_006040E0_0x6040e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006040E0_0x6040e0");
#endif

    switch (ctx->pc) {
        case 0x60410cu: goto label_60410c;
        case 0x604130u: goto label_604130;
        case 0x604138u: goto label_604138;
        case 0x604140u: goto label_604140;
        case 0x6041b8u: goto label_6041b8;
        case 0x6041ecu: goto label_6041ec;
        case 0x604244u: goto label_604244;
        default: break;
    }

    ctx->pc = 0x6040e0u;

    // 0x6040e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6040e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6040e4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6040e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6040e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6040e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6040ec: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x6040ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x6040f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6040f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6040f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6040f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6040f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6040f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6040fc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6040fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x604100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x604100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x604104: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x604104u;
    SET_GPR_U32(ctx, 31, 0x60410Cu);
    ctx->pc = 0x604108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604104u;
    // 0x604108: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x604104u, 0x60410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60410Cu;
label_60410c:
    // 0x60410c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60410cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x604110: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x604110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x604114: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x604114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x604118: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x604118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60411c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x60411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x604120: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x604120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x604124: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x604124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x604128: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x604128u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60412c: 0x0  nop
    ctx->pc = 0x60412cu;
    // NOP
label_604130:
    // 0x604130: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x604130u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x604134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x604134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_604138:
    // 0x604138: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x604138u;
    SET_GPR_U32(ctx, 31, 0x604140u);
    ctx->pc = 0x60413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604138u;
    // 0x60413c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x604138u, 0x604140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604140u;
label_604140:
    // 0x604140: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x604140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604144: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x604144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x604148: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x604148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60414c: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60414Cu;
    {
        const bool branch_taken_0x60414c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x604150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60414Cu;
        // 0x604150: 0x26300400  addiu       $s0, $s1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60414c) {
            ctx->pc = 0x6041F4u;
            goto label_6041f4;
        }
    }
    ctx->pc = 0x604154u;
    // 0x604154: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x604154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x604158: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604158u;
    {
        const bool branch_taken_0x604158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604158u;
        // 0x60415c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604158) {
            ctx->pc = 0x604170u;
            goto label_604170;
        }
    }
    ctx->pc = 0x604160u;
    // 0x604160: 0x50620033  beql        $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x604160u;
    {
        const bool branch_taken_0x604160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x604160) {
            ctx->pc = 0x604164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604160u;
            // 0x604164: 0x86020056  lh          $v0, 0x56($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604230u;
            goto label_604230;
        }
    }
    ctx->pc = 0x604168u;
    // 0x604168: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x604168u;
    {
        const bool branch_taken_0x604168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604168u;
        // 0x60416c: 0x96030056  lhu         $v1, 0x56($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604168) {
            ctx->pc = 0x604254u;
            goto label_604254;
        }
    }
    ctx->pc = 0x604170u;
label_604170:
    // 0x604170: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x604170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x604174: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604174u;
    {
        const bool branch_taken_0x604174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x604178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604174u;
        // 0x604178: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604174) {
            ctx->pc = 0x60418Cu;
            goto label_60418c;
        }
    }
    ctx->pc = 0x60417Cu;
    // 0x60417c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x60417Cu;
    {
        const bool branch_taken_0x60417c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x60417c) {
            ctx->pc = 0x6041C0u;
            goto label_6041c0;
        }
    }
    ctx->pc = 0x604184u;
    // 0x604184: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x604184u;
    {
        const bool branch_taken_0x604184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x604188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604184u;
        // 0x604188: 0x96030056  lhu         $v1, 0x56($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604184) {
            ctx->pc = 0x604254u;
            goto label_604254;
        }
    }
    ctx->pc = 0x60418Cu;
label_60418c:
    // 0x60418c: 0x96030056  lhu         $v1, 0x56($s0)
    ctx->pc = 0x60418cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x604190: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x604190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x604194: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x604194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x604198: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x604198u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x60419c: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x60419cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x6041a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6041A0u;
    {
        const bool branch_taken_0x6041a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6041A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6041A0u;
        // 0x6041a4: 0xa6030056  sh          $v1, 0x56($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6041a0) {
            ctx->pc = 0x6041B8u;
            goto label_6041b8;
        }
    }
    ctx->pc = 0x6041A8u;
    // 0x6041a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6041a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6041ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6041acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6041b0: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6041B0u;
    SET_GPR_U32(ctx, 31, 0x6041B8u);
    ctx->pc = 0x6041B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6041B0u;
    // 0x6041b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6041B0u, 0x6041B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6041B8u;
label_6041b8:
    // 0x6041b8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6041B8u;
    {
        const bool branch_taken_0x6041b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6041BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6041B8u;
        // 0x6041bc: 0x86020056  lh          $v0, 0x56($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6041b8) {
            ctx->pc = 0x604264u;
            goto label_604264;
        }
    }
    ctx->pc = 0x6041C0u;
label_6041c0:
    // 0x6041c0: 0x16540017  bne         $s2, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x6041C0u;
    {
        const bool branch_taken_0x6041c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x6041C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6041C0u;
        // 0x6041c4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6041c0) {
            ctx->pc = 0x604220u;
            goto label_604220;
        }
    }
    ctx->pc = 0x6041C8u;
    // 0x6041c8: 0x96020056  lhu         $v0, 0x56($s0)
    ctx->pc = 0x6041c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x6041cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6041ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6041d0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x6041d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6041d4: 0x4610026  bgez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x6041D4u;
    {
        const bool branch_taken_0x6041d4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6041D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6041D4u;
        // 0x6041d8: 0xa6020056  sh          $v0, 0x56($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6041d4) {
            ctx->pc = 0x604270u;
            goto label_604270;
        }
    }
    ctx->pc = 0x6041DCu;
    // 0x6041dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6041dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6041e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6041e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6041e4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6041E4u;
    SET_GPR_U32(ctx, 31, 0x6041ECu);
    ctx->pc = 0x6041E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6041E4u;
    // 0x6041e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6041E4u, 0x6041ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6041ECu;
label_6041ec:
    // 0x6041ec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6041ECu;
    {
        const bool branch_taken_0x6041ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6041F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6041ECu;
        // 0x6041f0: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6041ec) {
            ctx->pc = 0x604274u;
            goto label_604274;
        }
    }
    ctx->pc = 0x6041F4u;
label_6041f4:
    // 0x6041f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6041f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6041f8: 0x16540009  bne         $s2, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x6041F8u;
    {
        const bool branch_taken_0x6041f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x6041FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6041F8u;
        // 0x6041fc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6041f8) {
            ctx->pc = 0x604220u;
            goto label_604220;
        }
    }
    ctx->pc = 0x604200u;
    // 0x604200: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x604200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x604204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x604204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x604208: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x604208u;
    {
        const bool branch_taken_0x604208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604208u;
        // 0x60420c: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604208) {
            ctx->pc = 0x604274u;
            goto label_604274;
        }
    }
    ctx->pc = 0x604210u;
    // 0x604210: 0x96020056  lhu         $v0, 0x56($s0)
    ctx->pc = 0x604210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x604214: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x604214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x604218: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x604218u;
    {
        const bool branch_taken_0x604218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604218u;
        // 0x60421c: 0xa6020056  sh          $v0, 0x56($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604218) {
            ctx->pc = 0x604274u;
            goto label_604274;
        }
    }
    ctx->pc = 0x604220u;
label_604220:
    // 0x604220: 0x96020056  lhu         $v0, 0x56($s0)
    ctx->pc = 0x604220u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x604224: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x604224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x604228: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x604228u;
    {
        const bool branch_taken_0x604228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604228u;
        // 0x60422c: 0xa6020056  sh          $v0, 0x56($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604228) {
            ctx->pc = 0x604270u;
            goto label_604270;
        }
    }
    ctx->pc = 0x604230u;
label_604230:
    // 0x604230: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x604230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x604234: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x604234u;
    {
        const bool branch_taken_0x604234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604234) {
            ctx->pc = 0x604238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604234u;
            // 0x604238: 0x96030056  lhu         $v1, 0x56($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604254u;
            goto label_604254;
        }
    }
    ctx->pc = 0x60423Cu;
    // 0x60423c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60423Cu;
    SET_GPR_U32(ctx, 31, 0x604244u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60423Cu, 0x604244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604244u;
label_604244:
    // 0x604244: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x604244u;
    {
        const bool branch_taken_0x604244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604244u;
        // 0x604248: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604244) {
            ctx->pc = 0x604250u;
            goto label_604250;
        }
    }
    ctx->pc = 0x60424Cu;
    // 0x60424c: 0xae220400  sw          $v0, 0x400($s1)
    ctx->pc = 0x60424cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 2));
label_604250:
    // 0x604250: 0x96030056  lhu         $v1, 0x56($s0)
    ctx->pc = 0x604250u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
label_604254:
    // 0x604254: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x604254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x604258: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x604258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x60425c: 0xa6030056  sh          $v1, 0x56($s0)
    ctx->pc = 0x60425cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 3));
    // 0x604260: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x604260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_604264:
    // 0x604264: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x604264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x604268: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x604268u;
    {
        const bool branch_taken_0x604268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604268) {
            ctx->pc = 0x60426Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604268u;
            // 0x60426c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604270u;
            goto label_604270;
        }
    }
    ctx->pc = 0x604270u;
label_604270:
    // 0x604270: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x604270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_604274:
    // 0x604274: 0x94820028  lhu         $v0, 0x28($a0)
    ctx->pc = 0x604274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x604278: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x604278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x60427c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x60427cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x604280: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x604280u;
    {
        const bool branch_taken_0x604280 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x604284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604280u;
        // 0x604284: 0xa4820028  sh          $v0, 0x28($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604280) {
            ctx->pc = 0x604298u;
            goto label_604298;
        }
    }
    ctx->pc = 0x604288u;
    // 0x604288: 0xe4940024  swc1        $f20, 0x24($a0)
    ctx->pc = 0x604288u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x60428c: 0xa4800028  sh          $zero, 0x28($a0)
    ctx->pc = 0x60428cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x604290: 0xe494001c  swc1        $f20, 0x1C($a0)
    ctx->pc = 0x604290u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x604294: 0xe4940020  swc1        $f20, 0x20($a0)
    ctx->pc = 0x604294u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_604298:
    // 0x604298: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x604298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x60429c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x60429cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6042a0: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x6042a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6042a4: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x6042A4u;
    {
        const bool branch_taken_0x6042a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6042A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6042A4u;
        // 0x6042a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6042a4) {
            ctx->pc = 0x604138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604138;
        }
    }
    ctx->pc = 0x6042ACu;
    // 0x6042ac: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x6042acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x6042b0: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x6042b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6042b4: 0x1440ff9e  bnez        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x6042B4u;
    {
        const bool branch_taken_0x6042b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6042B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6042B4u;
        // 0x6042b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6042b4) {
            ctx->pc = 0x604130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604130;
        }
    }
    ctx->pc = 0x6042BCu;
    // 0x6042bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6042bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6042c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6042c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6042c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6042c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6042c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6042c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6042cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6042ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6042d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6042d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6042d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6042d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6042d8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x6042d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6042dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6042DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6042E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6042DCu;
        // 0x6042e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6042DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6042E4u;
    // 0x6042e4: 0x0  nop
    ctx->pc = 0x6042e4u;
    // NOP
}
