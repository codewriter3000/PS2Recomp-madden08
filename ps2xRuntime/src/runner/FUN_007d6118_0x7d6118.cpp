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

// Function: FUN_007d6118
// Address: 0x7d6118 - 0x7d6338
void FUN_007d6118_0x7d6118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d6118_0x7d6118");
#endif

    switch (ctx->pc) {
        case 0x7d6154u: goto label_7d6154;
        case 0x7d61bcu: goto label_7d61bc;
        case 0x7d61c4u: goto label_7d61c4;
        case 0x7d61d8u: goto label_7d61d8;
        case 0x7d61ecu: goto label_7d61ec;
        case 0x7d6278u: goto label_7d6278;
        case 0x7d62a0u: goto label_7d62a0;
        case 0x7d62c8u: goto label_7d62c8;
        case 0x7d62d8u: goto label_7d62d8;
        case 0x7d62e0u: goto label_7d62e0;
        case 0x7d62f4u: goto label_7d62f4;
        case 0x7d6308u: goto label_7d6308;
        default: break;
    }

    ctx->pc = 0x7d6118u;

    // 0x7d6118: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d6118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d611c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7d6120: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d6120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7d6124: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7d6124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6128: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d6128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7d612c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d612cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6130: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d6130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7d6134: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d6134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6138: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d6138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7d613c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x7d613cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x7d6140: 0x93821e3c  lbu         $v0, 0x1E3C($gp)
    ctx->pc = 0x7d6140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7740)));
    // 0x7d6144: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x7D6144u;
    {
        const bool branch_taken_0x7d6144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6144u;
        // 0x7d6148: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6144) {
            ctx->pc = 0x7D6230u;
            goto label_7d6230;
        }
    }
    ctx->pc = 0x7D614Cu;
    // 0x7d614c: 0xc1f6b0c  jal         func_7DAC30
    ctx->pc = 0x7D614Cu;
    SET_GPR_U32(ctx, 31, 0x7D6154u);
    ctx->pc = 0x7D6150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D614Cu;
    // 0x7d6150: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAC30u, 0x7D614Cu, 0x7D6154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6154u;
label_7d6154:
    // 0x7d6154: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x7D6154u;
    {
        const bool branch_taken_0x7d6154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6154) {
            ctx->pc = 0x7D6158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6154u;
            // 0x7d6158: 0x96020064  lhu         $v0, 0x64($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6234u;
            goto label_7d6234;
        }
    }
    ctx->pc = 0x7D615Cu;
    // 0x7d615c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x7d615cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7d6160: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6160u;
    {
        const bool branch_taken_0x7d6160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6160u;
        // 0x7d6164: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6160) {
            ctx->pc = 0x7D6174u;
            goto label_7d6174;
        }
    }
    ctx->pc = 0x7D6168u;
    // 0x7d6168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d6168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d616c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7D616Cu;
    {
        const bool branch_taken_0x7d616c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D616Cu;
        // 0x7d6170: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d616c) {
            ctx->pc = 0x7D61A0u;
            goto label_7d61a0;
        }
    }
    ctx->pc = 0x7D6174u;
label_7d6174:
    // 0x7d6174: 0x920200b0  lbu         $v0, 0xB0($s0)
    ctx->pc = 0x7d6174u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x7d6178: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6178u;
    {
        const bool branch_taken_0x7d6178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6178u;
        // 0x7d617c: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6178) {
            ctx->pc = 0x7D6190u;
            goto label_7d6190;
        }
    }
    ctx->pc = 0x7D6180u;
    // 0x7d6180: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7d6180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7d6184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d6184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d6188: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6188u;
    {
        const bool branch_taken_0x7d6188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6188u;
        // 0x7d618c: 0x94430000  lhu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6188) {
            ctx->pc = 0x7D61A0u;
            goto label_7d61a0;
        }
    }
    ctx->pc = 0x7D6190u;
label_7d6190:
    // 0x7d6190: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7d6190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7d6194: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7d6194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7d6198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d6198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d619c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d61a0:
    // 0x7d61a0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7d61a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d61a4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7d61a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d61a8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7D61A8u;
    {
        const bool branch_taken_0x7d61a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D61A8u;
        // 0x7d61ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d61a8) {
            ctx->pc = 0x7D6210u;
            goto label_7d6210;
        }
    }
    ctx->pc = 0x7D61B0u;
    // 0x7d61b0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7d61b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7d61b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7D61B4u;
    SET_GPR_U32(ctx, 31, 0x7D61BCu);
    ctx->pc = 0x7D61B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D61B4u;
    // 0x7d61b8: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7D61B4u, 0x7D61BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D61BCu;
label_7d61bc:
    // 0x7d61bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D61BCu;
    SET_GPR_U32(ctx, 31, 0x7D61C4u);
    ctx->pc = 0x7D61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D61BCu;
    // 0x7d61c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D61BCu, 0x7D61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D61C4u;
label_7d61c4:
    // 0x7d61c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7d61c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7d61c8: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x7d61c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x7d61cc: 0x24a5f5c0  addiu       $a1, $a1, -0xA40
    ctx->pc = 0x7d61ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
    // 0x7d61d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7D61D0u;
    SET_GPR_U32(ctx, 31, 0x7D61D8u);
    ctx->pc = 0x7D61D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D61D0u;
    // 0x7d61d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7D61D0u, 0x7D61D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D61D8u;
label_7d61d8:
    // 0x7d61d8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7d61d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d61dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d61dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d61e0: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d61e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d61e4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D61E4u;
    SET_GPR_U32(ctx, 31, 0x7D61ECu);
    ctx->pc = 0x7D61E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D61E4u;
    // 0x7d61e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D61E4u, 0x7D61ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D61ECu;
label_7d61ec:
    // 0x7d61ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7d61ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d61f0: 0x5060004a  beql        $v1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x7D61F0u;
    {
        const bool branch_taken_0x7d61f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d61f0) {
            ctx->pc = 0x7D61F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D61F0u;
            // 0x7d61f4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D631Cu;
            goto label_7d631c;
        }
    }
    ctx->pc = 0x7D61F8u;
    // 0x7d61f8: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x7d61f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x7d61fc: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x7d61fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x7d6200: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x7d6200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    // 0x7d6204: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7d6204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x7d6208: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x7D6208u;
    {
        const bool branch_taken_0x7d6208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6208u;
        // 0x7d620c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6208) {
            ctx->pc = 0x7D631Cu;
            goto label_7d631c;
        }
    }
    ctx->pc = 0x7D6210u;
label_7d6210:
    // 0x7d6210: 0x96030064  lhu         $v1, 0x64($s0)
    ctx->pc = 0x7d6210u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x7d6214: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7d6214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d6218: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D6218u;
    {
        const bool branch_taken_0x7d6218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7d6218) {
            ctx->pc = 0x7D621Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6218u;
            // 0x7d621c: 0x96020064  lhu         $v0, 0x64($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6234u;
            goto label_7d6234;
        }
    }
    ctx->pc = 0x7D6220u;
    // 0x7d6220: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d6220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7d6224: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x7d6224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7d6228: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d6228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7d622c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7d622cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_7d6230:
    // 0x7d6230: 0x96020064  lhu         $v0, 0x64($s0)
    ctx->pc = 0x7d6230u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
label_7d6234:
    // 0x7d6234: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7d6234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6238: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7D6238u;
    {
        const bool branch_taken_0x7d6238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7D623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6238u;
        // 0x7d623c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6238) {
            ctx->pc = 0x7D6280u;
            goto label_7d6280;
        }
    }
    ctx->pc = 0x7D6240u;
    // 0x7d6240: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x7d6240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7d6244: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7D6244u;
    {
        const bool branch_taken_0x7d6244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6244u;
        // 0x7d6248: 0x2482fffe  addiu       $v0, $a0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6244) {
            ctx->pc = 0x7D6284u;
            goto label_7d6284;
        }
    }
    ctx->pc = 0x7D624Cu;
    // 0x7d624c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7d624cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7d6250: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7D6250u;
    {
        const bool branch_taken_0x7d6250 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6250u;
        // 0x7d6254: 0x2482fffe  addiu       $v0, $a0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6250) {
            ctx->pc = 0x7D6284u;
            goto label_7d6284;
        }
    }
    ctx->pc = 0x7D6258u;
    // 0x7d6258: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d6258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7d625c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7d625cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7d6260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d6260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6264: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d6264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6268: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d6268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7d626c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7d626cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7d6270: 0xc1f54b0  jal         func_7D52C0
    ctx->pc = 0x7D6270u;
    SET_GPR_U32(ctx, 31, 0x7D6278u);
    ctx->pc = 0x7D52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D52C0u, 0x7D6270u, 0x7D6278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6278u;
label_7d6278:
    // 0x7d6278: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7D6278u;
    {
        const bool branch_taken_0x7d6278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6278u;
        // 0x7d627c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6278) {
            ctx->pc = 0x7D6318u;
            goto label_7d6318;
        }
    }
    ctx->pc = 0x7D6280u;
label_7d6280:
    // 0x7d6280: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x7d6280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_7d6284:
    // 0x7d6284: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7d6284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7d6288: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7d6288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7d628c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D628Cu;
    {
        const bool branch_taken_0x7d628c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D628Cu;
        // 0x7d6290: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d628c) {
            ctx->pc = 0x7D62B4u;
            goto label_7d62b4;
        }
    }
    ctx->pc = 0x7D6294u;
    // 0x7d6294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d6294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6298: 0xc1f4ff4  jal         func_7D3FD0
    ctx->pc = 0x7D6298u;
    SET_GPR_U32(ctx, 31, 0x7D62A0u);
    ctx->pc = 0x7D629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6298u;
    // 0x7d629c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3FD0u, 0x7D6298u, 0x7D62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D62A0u;
label_7d62a0:
    // 0x7d62a0: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x7d62a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x7d62a4: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x7d62a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7d62a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7d62a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7d62ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7D62ACu;
    {
        const bool branch_taken_0x7d62ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D62ACu;
        // 0x7d62b0: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d62ac) {
            ctx->pc = 0x7D6314u;
            goto label_7d6314;
        }
    }
    ctx->pc = 0x7D62B4u;
label_7d62b4:
    // 0x7d62b4: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7d62b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7d62b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d62b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d62bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d62bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d62c0: 0xc1f4f80  jal         func_7D3E00
    ctx->pc = 0x7D62C0u;
    SET_GPR_U32(ctx, 31, 0x7D62C8u);
    ctx->pc = 0x7D62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D62C0u;
    // 0x7d62c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D62C0u, 0x7D62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D62C8u;
label_7d62c8:
    // 0x7d62c8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7d62c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7d62cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d62ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d62d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7D62D0u;
    SET_GPR_U32(ctx, 31, 0x7D62D8u);
    ctx->pc = 0x7D62D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D62D0u;
    // 0x7d62d4: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7D62D0u, 0x7D62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D62D8u;
label_7d62d8:
    // 0x7d62d8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D62D8u;
    SET_GPR_U32(ctx, 31, 0x7D62E0u);
    ctx->pc = 0x7D62DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D62D8u;
    // 0x7d62dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D62D8u, 0x7D62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D62E0u;
label_7d62e0:
    // 0x7d62e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7d62e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7d62e4: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x7d62e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x7d62e8: 0x24a5f5c0  addiu       $a1, $a1, -0xA40
    ctx->pc = 0x7d62e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
    // 0x7d62ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7D62ECu;
    SET_GPR_U32(ctx, 31, 0x7D62F4u);
    ctx->pc = 0x7D62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D62ECu;
    // 0x7d62f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7D62ECu, 0x7D62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D62F4u;
label_7d62f4:
    // 0x7d62f4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7d62f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d62f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d62f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d62fc: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d62fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d6300: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D6300u;
    SET_GPR_U32(ctx, 31, 0x7D6308u);
    ctx->pc = 0x7D6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6300u;
    // 0x7d6304: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D6300u, 0x7D6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6308u;
label_7d6308:
    // 0x7d6308: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7d6308u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d630c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D630Cu;
    {
        const bool branch_taken_0x7d630c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D630Cu;
        // 0x7d6310: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d630c) {
            ctx->pc = 0x7D631Cu;
            goto label_7d631c;
        }
    }
    ctx->pc = 0x7D6314u;
label_7d6314:
    // 0x7d6314: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7d6314u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7d6318:
    // 0x7d6318: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d6318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d631c:
    // 0x7d631c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d631cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d6320: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d6320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d6324: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d6324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d6328: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d6328u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d632c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d632cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d6330: 0x3e00008  jr          $ra
    ctx->pc = 0x7D6330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6330u;
        // 0x7d6334: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D6330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6338u;
}
