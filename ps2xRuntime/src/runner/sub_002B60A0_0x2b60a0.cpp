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

// Function: sub_002B60A0
// Address: 0x2b60a0 - 0x2b61f0
void sub_002B60A0_0x2b60a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B60A0_0x2b60a0");
#endif

    switch (ctx->pc) {
        case 0x2b611cu: goto label_2b611c;
        case 0x2b6140u: goto label_2b6140;
        case 0x2b6188u: goto label_2b6188;
        case 0x2b61a4u: goto label_2b61a4;
        case 0x2b61b8u: goto label_2b61b8;
        case 0x2b61d0u: goto label_2b61d0;
        default: break;
    }

    ctx->pc = 0x2b60a0u;

    // 0x2b60a0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2b60a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2b60a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b60a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b60a8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2b60a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2b60ac: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2b60acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2b60b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b60b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b60b4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2b60b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2b60b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b60b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b60bc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2b60bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2b60c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b60c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b60c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b60c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b60c8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b60c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b60cc: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x2b60ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x2b60d0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2b60d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2b60d4: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2b60d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2b60d8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B60D8u;
    {
        const bool branch_taken_0x2b60d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B60DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B60D8u;
        // 0x2b60dc: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b60d8) {
            ctx->pc = 0x2B60F0u;
            goto label_2b60f0;
        }
    }
    ctx->pc = 0x2B60E0u;
    // 0x2b60e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b60e4: 0x9043da38  lbu         $v1, -0x25C8($v0)
    ctx->pc = 0x2b60e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90DA38u));
    // 0x2b60e8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2B60E8u;
    {
        const bool branch_taken_0x2b60e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B60E8u;
        // 0x2b60ec: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b60e8) {
            ctx->pc = 0x2B61B8u;
            goto label_2b61b8;
        }
    }
    ctx->pc = 0x2B60F0u;
label_2b60f0:
    // 0x2b60f0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b60f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b60f4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x2b60f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b60f8: 0x24c66368  addiu       $a2, $a2, 0x6368
    ctx->pc = 0x2b60f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25448));
    // 0x2b60fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b60fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6100: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2b6100u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88636Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88636Cu, _value); } while (0);
    // 0x2b6104: 0x24a52fa0  addiu       $a1, $a1, 0x2FA0
    ctx->pc = 0x2b6104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12192));
    // 0x2b6108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b610c: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x2b610cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2b6110: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x2b6110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2b6114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6114u;
    SET_GPR_U32(ctx, 31, 0x2B611Cu);
    ctx->pc = 0x2B6118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6114u;
    // 0x2b6118: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6114u, 0x2B611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B611Cu;
label_2b611c:
    // 0x2b611c: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x2B611Cu;
    {
        const bool branch_taken_0x2b611c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b611c) {
            ctx->pc = 0x2B6120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B611Cu;
            // 0x2b6120: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B61D4u;
            goto label_2b61d4;
        }
    }
    ctx->pc = 0x2B6124u;
    // 0x2b6124: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6128: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x2b6128u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2b612c: 0x24a52fe0  addiu       $a1, $a1, 0x2FE0
    ctx->pc = 0x2b612cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12256));
    // 0x2b6130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6134: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x2b6134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2b6138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6138u;
    SET_GPR_U32(ctx, 31, 0x2B6140u);
    ctx->pc = 0x2B613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6138u;
    // 0x2b613c: 0x27a7008c  addiu       $a3, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6138u, 0x2B6140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6140u;
label_2b6140:
    // 0x2b6140: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b6140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6144: 0x56200023  bnel        $s1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x2B6144u;
    {
        const bool branch_taken_0x2b6144 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b6144) {
            ctx->pc = 0x2B6148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6144u;
            // 0x2b6148: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B61D4u;
            goto label_2b61d4;
        }
    }
    ctx->pc = 0x2B614Cu;
    // 0x2b614c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b614cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6150: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B6150u;
    {
        const bool branch_taken_0x2b6150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6150u;
        // 0x2b6154: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6150) {
            ctx->pc = 0x2B6190u;
            goto label_2b6190;
        }
    }
    ctx->pc = 0x2B6158u;
    // 0x2b6158: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6158u;
    {
        const bool branch_taken_0x2b6158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6158) {
            ctx->pc = 0x2B615Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6158u;
            // 0x2b615c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6170u;
            goto label_2b6170;
        }
    }
    ctx->pc = 0x2B6160u;
    // 0x2b6160: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6160u;
    {
        const bool branch_taken_0x2b6160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6160u;
        // 0x2b6164: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6160) {
            ctx->pc = 0x2B6180u;
            goto label_2b6180;
        }
    }
    ctx->pc = 0x2B6168u;
    // 0x2b6168: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2B6168u;
    {
        const bool branch_taken_0x2b6168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6168) {
            ctx->pc = 0x2B61B8u;
            goto label_2b61b8;
        }
    }
    ctx->pc = 0x2B6170u;
label_2b6170:
    // 0x2b6170: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B6170u;
    {
        const bool branch_taken_0x2b6170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6170u;
        // 0x2b6174: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6170) {
            ctx->pc = 0x2B61ACu;
            goto label_2b61ac;
        }
    }
    ctx->pc = 0x2B6178u;
    // 0x2b6178: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B6178u;
    {
        const bool branch_taken_0x2b6178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6178) {
            ctx->pc = 0x2B61B8u;
            goto label_2b61b8;
        }
    }
    ctx->pc = 0x2B6180u;
label_2b6180:
    // 0x2b6180: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2B6180u;
    SET_GPR_U32(ctx, 31, 0x2B6188u);
    ctx->pc = 0x2B6184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6180u;
    // 0x2b6184: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2B6180u, 0x2B6188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6188u;
label_2b6188:
    // 0x2b6188: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B6188u;
    {
        const bool branch_taken_0x2b6188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6188) {
            ctx->pc = 0x2B61B8u;
            goto label_2b61b8;
        }
    }
    ctx->pc = 0x2B6190u;
label_2b6190:
    // 0x2b6190: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x2b6190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2b6194: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2b6194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b6198: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x2b6198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2b619c: 0xc0ad77e  jal         func_2B5DF8
    ctx->pc = 0x2B619Cu;
    SET_GPR_U32(ctx, 31, 0x2B61A4u);
    ctx->pc = 0x2B61A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B619Cu;
    // 0x2b61a0: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5DF8u, 0x2B619Cu, 0x2B61A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B61A4u;
label_2b61a4:
    // 0x2b61a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B61A4u;
    {
        const bool branch_taken_0x2b61a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b61a4) {
            ctx->pc = 0x2B61B8u;
            goto label_2b61b8;
        }
    }
    ctx->pc = 0x2B61ACu;
label_2b61ac:
    // 0x2b61ac: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2b61acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b61b0: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B61B0u;
    SET_GPR_U32(ctx, 31, 0x2B61B8u);
    ctx->pc = 0x2B61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B61B0u;
    // 0x2b61b4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B61B0u, 0x2B61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B61B8u;
label_2b61b8:
    // 0x2b61b8: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B61B8u;
    {
        const bool branch_taken_0x2b61b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B61B8u;
        // 0x2b61bc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b61b8) {
            ctx->pc = 0x2B61D4u;
            goto label_2b61d4;
        }
    }
    ctx->pc = 0x2B61C0u;
    // 0x2b61c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b61c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b61c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b61c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b61c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B61C8u;
    SET_GPR_U32(ctx, 31, 0x2B61D0u);
    ctx->pc = 0x2B61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B61C8u;
    // 0x2b61cc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B61C8u, 0x2B61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B61D0u;
label_2b61d0:
    // 0x2b61d0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2b61d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2b61d4:
    // 0x2b61d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2b61d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b61d8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2b61d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b61dc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2b61dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b61e0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b61e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b61e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B61E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B61E4u;
        // 0x2b61e8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B61E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B61ECu;
    // 0x2b61ec: 0x0  nop
    ctx->pc = 0x2b61ecu;
    // NOP
}
