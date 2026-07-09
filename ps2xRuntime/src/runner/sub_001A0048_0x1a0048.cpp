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

// Function: sub_001A0048
// Address: 0x1a0048 - 0x1a02e0
void sub_001A0048_0x1a0048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0048_0x1a0048");
#endif

    switch (ctx->pc) {
        case 0x1a008cu: goto label_1a008c;
        case 0x1a00a0u: goto label_1a00a0;
        case 0x1a01fcu: goto label_1a01fc;
        case 0x1a0240u: goto label_1a0240;
        case 0x1a0268u: goto label_1a0268;
        case 0x1a0298u: goto label_1a0298;
        default: break;
    }

    ctx->pc = 0x1a0048u;

    // 0x1a0048: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a0048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a004c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1a004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1a0050: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1a0050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1a0054: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a0054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0058: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1a0058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1a005c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a005cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0060: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1a0060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1a0064: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a0064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0068: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1a0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1a006c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1a006cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0070: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1a0070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1a0074: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1a0074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0078: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a0078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a007c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1a007cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0084: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1A0084u;
    SET_GPR_U32(ctx, 31, 0x1A008Cu);
    ctx->pc = 0x1A0088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0084u;
    // 0x1a0088: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1A0084u, 0x1A008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A008Cu;
label_1a008c:
    // 0x1a008c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a008cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0090: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a0090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a0094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0098: 0xc073d96  jal         func_1CF658
    ctx->pc = 0x1A0098u;
    SET_GPR_U32(ctx, 31, 0x1A00A0u);
    ctx->pc = 0x1A009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0098u;
    // 0x1a009c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF658u, 0x1A0098u, 0x1A00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00A0u;
label_1a00a0:
    // 0x1a00a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a00a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a00a4: 0x16600079  bnez        $s3, . + 4 + (0x79 << 2)
    ctx->pc = 0x1A00A4u;
    {
        const bool branch_taken_0x1a00a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00A4u;
        // 0x1a00a8: 0x2e05001f  sltiu       $a1, $s0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00a4) {
            ctx->pc = 0x1A028Cu;
            goto label_1a028c;
        }
    }
    ctx->pc = 0x1A00ACu;
    // 0x1a00ac: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1A00ACu;
    {
        const bool branch_taken_0x1a00ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00ACu;
        // 0x1a00b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00ac) {
            ctx->pc = 0x1A00E0u;
            goto label_1a00e0;
        }
    }
    ctx->pc = 0x1A00B4u;
    // 0x1a00b4: 0x2e020078  sltiu       $v0, $s0, 0x78
    ctx->pc = 0x1a00b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1a00b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A00B8u;
    {
        const bool branch_taken_0x1a00b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00B8u;
        // 0x1a00bc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00b8) {
            ctx->pc = 0x1A00DCu;
            goto label_1a00dc;
        }
    }
    ctx->pc = 0x1A00C0u;
    // 0x1a00c0: 0x2603ffe2  addiu       $v1, $s0, -0x1E
    ctx->pc = 0x1a00c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967266));
    // 0x1a00c4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a00c4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a00c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A00C8u;
    {
        const bool branch_taken_0x1a00c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a00c8) {
            ctx->pc = 0x1A00CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A00C8u;
            // 0x1a00cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A00D0u;
            goto label_1a00d0;
        }
    }
    ctx->pc = 0x1A00D0u;
label_1a00d0:
    // 0x1a00d0: 0x1812  mflo        $v1
    ctx->pc = 0x1a00d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a00d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A00D4u;
    {
        const bool branch_taken_0x1a00d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00D4u;
        // 0x1a00d8: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00d4) {
            ctx->pc = 0x1A00E0u;
            goto label_1a00e0;
        }
    }
    ctx->pc = 0x1A00DCu;
label_1a00dc:
    // 0x1a00dc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1a00dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a00e0:
    // 0x1a00e0: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A00E0u;
    {
        const bool branch_taken_0x1a00e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00E0u;
        // 0x1a00e4: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00e0) {
            ctx->pc = 0x1A0118u;
            goto label_1a0118;
        }
    }
    ctx->pc = 0x1A00E8u;
    // 0x1a00e8: 0x2e020078  sltiu       $v0, $s0, 0x78
    ctx->pc = 0x1a00e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1a00ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A00ECu;
    {
        const bool branch_taken_0x1a00ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00ECu;
        // 0x1a00f0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00ec) {
            ctx->pc = 0x1A0110u;
            goto label_1a0110;
        }
    }
    ctx->pc = 0x1A00F4u;
    // 0x1a00f4: 0x2603ffec  addiu       $v1, $s0, -0x14
    ctx->pc = 0x1a00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x1a00f8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a00f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a00fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A00FCu;
    {
        const bool branch_taken_0x1a00fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a00fc) {
            ctx->pc = 0x1A0100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A00FCu;
            // 0x1a0100: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0104u;
            goto label_1a0104;
        }
    }
    ctx->pc = 0x1A0104u;
label_1a0104:
    // 0x1a0104: 0x1812  mflo        $v1
    ctx->pc = 0x1a0104u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a0108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0108u;
    {
        const bool branch_taken_0x1a0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0108u;
        // 0x1a010c: 0x3066ffff  andi        $a2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0108) {
            ctx->pc = 0x1A011Cu;
            goto label_1a011c;
        }
    }
    ctx->pc = 0x1A0110u;
label_1a0110:
    // 0x1a0110: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0110u;
    {
        const bool branch_taken_0x1a0110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0110u;
        // 0x1a0114: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0110) {
            ctx->pc = 0x1A011Cu;
            goto label_1a011c;
        }
    }
    ctx->pc = 0x1A0118u;
label_1a0118:
    // 0x1a0118: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a0118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a011c:
    // 0x1a011c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A011Cu;
    {
        const bool branch_taken_0x1a011c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A011Cu;
        // 0x1a0120: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a011c) {
            ctx->pc = 0x1A0134u;
            goto label_1a0134;
        }
    }
    ctx->pc = 0x1A0124u;
    // 0x1a0124: 0x2e020078  sltiu       $v0, $s0, 0x78
    ctx->pc = 0x1a0124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1a0128: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0128u;
    {
        const bool branch_taken_0x1a0128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0128) {
            ctx->pc = 0x1A012Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0128u;
            // 0x1a012c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0140u;
            goto label_1a0140;
        }
    }
    ctx->pc = 0x1A0130u;
    // 0x1a0130: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1a0130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1a0134:
    // 0x1a0134: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1a0134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1a0138: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1A0138u;
    {
        const bool branch_taken_0x1a0138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0138u;
        // 0x1a013c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0138) {
            ctx->pc = 0x1A0204u;
            goto label_1a0204;
        }
    }
    ctx->pc = 0x1A0140u;
label_1a0140:
    // 0x1a0140: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a0140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a0144: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x1a0144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0148: 0x2604ffe2  addiu       $a0, $s0, -0x1E
    ctx->pc = 0x1a0148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967266));
    // 0x1a014c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1a014cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0150: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1a0150u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a0154: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A0154u;
    {
        const bool branch_taken_0x1a0154 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1A0158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0154u;
        // 0x1a0158: 0x3a38021  addu        $s0, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0154) {
            ctx->pc = 0x1A0170u;
            goto label_1a0170;
        }
    }
    ctx->pc = 0x1A015Cu;
    // 0x1a015c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a015cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0160: 0x0  nop
    ctx->pc = 0x1a0160u;
    // NOP
    // 0x1a0164: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a0164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a0168: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0168u;
    {
        const bool branch_taken_0x1a0168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0168u;
        // 0x1a016c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0168) {
            ctx->pc = 0x1A0190u;
            goto label_1a0190;
        }
    }
    ctx->pc = 0x1A0170u;
label_1a0170:
    // 0x1a0170: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a0170u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a0174: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a0174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a0178: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a0178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1a017c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a017cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0180: 0x0  nop
    ctx->pc = 0x1a0180u;
    // NOP
    // 0x1a0184: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a0184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a0188: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a0188u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a018c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1a018cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1a0190:
    // 0x1a0190: 0x3a51821  addu        $v1, $sp, $a1
    ctx->pc = 0x1a0190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x1a0194: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1a0194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1a0198: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a0198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a019c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a019cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a01a0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1a01a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1a01a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1a01a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1a01a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a01a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a01ac: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1a01acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a01b0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A01B0u;
    {
        const bool branch_taken_0x1a01b0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1A01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01B0u;
        // 0x1a01b4: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a01b0) {
            ctx->pc = 0x1A01CCu;
            goto label_1a01cc;
        }
    }
    ctx->pc = 0x1A01B8u;
    // 0x1a01b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a01b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a01bc: 0x0  nop
    ctx->pc = 0x1a01bcu;
    // NOP
    // 0x1a01c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a01c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a01c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A01C4u;
    {
        const bool branch_taken_0x1a01c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01C4u;
        // 0x1a01c8: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a01c4) {
            ctx->pc = 0x1A01ECu;
            goto label_1a01ec;
        }
    }
    ctx->pc = 0x1A01CCu;
label_1a01cc:
    // 0x1a01cc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a01ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a01d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a01d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a01d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a01d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1a01d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a01d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a01dc: 0x0  nop
    ctx->pc = 0x1a01dcu;
    // NOP
    // 0x1a01e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a01e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a01e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a01e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1a01e8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a01e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1a01ec:
    // 0x1a01ec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1a01ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1a01f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1a01f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a01f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1A01F4u;
    SET_GPR_U32(ctx, 31, 0x1A01FCu);
    ctx->pc = 0x1A01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01F4u;
    // 0x1a01f8: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1A01F4u, 0x1A01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01FCu;
label_1a01fc:
    // 0x1a01fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a01fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a0200: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a0200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a0204:
    // 0x1a0204: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x1a0204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a0208: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1a0208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a020c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A020Cu;
    {
        const bool branch_taken_0x1a020c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a020c) {
            ctx->pc = 0x1A0210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A020Cu;
            // 0x1a0210: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0214u;
            goto label_1a0214;
        }
    }
    ctx->pc = 0x1A0214u;
label_1a0214:
    // 0x1a0214: 0x24630032  addiu       $v1, $v1, 0x32
    ctx->pc = 0x1a0214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x1a0218: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a0218u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a021c: 0x3812  mflo        $a3
    ctx->pc = 0x1a021cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1a0220: 0x1660001a  bnez        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A0220u;
    {
        const bool branch_taken_0x1a0220 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0220u;
        // 0x1a0224: 0xf21018  mult        $v0, $a3, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0220) {
            ctx->pc = 0x1A028Cu;
            goto label_1a028c;
        }
    }
    ctx->pc = 0x1A0228u;
    // 0x1a0228: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A0228u;
    {
        const bool branch_taken_0x1a0228 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0228u;
        // 0x1a022c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0228) {
            ctx->pc = 0x1A02B4u;
            goto label_1a02b4;
        }
    }
    ctx->pc = 0x1A0230u;
    // 0x1a0230: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x1a0230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1a0234: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0234u;
    {
        const bool branch_taken_0x1a0234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0234u;
        // 0x1a0238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0234) {
            ctx->pc = 0x1A025Cu;
            goto label_1a025c;
        }
    }
    ctx->pc = 0x1A023Cu;
    // 0x1a023c: 0x0  nop
    ctx->pc = 0x1a023cu;
    // NOP
label_1a0240:
    // 0x1a0240: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a0240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a0244: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a0244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a0248: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1a0248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1a024c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a024cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0250: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x1a0250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1a0254: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A0254u;
    {
        const bool branch_taken_0x1a0254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0254u;
        // 0x1a0258: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0254) {
            ctx->pc = 0x1A0240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0240;
        }
    }
    ctx->pc = 0x1A025Cu;
label_1a025c:
    // 0x1a025c: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x1a025cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a0260: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A0260u;
    {
        const bool branch_taken_0x1a0260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0260u;
        // 0x1a0264: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0260) {
            ctx->pc = 0x1A02B8u;
            goto label_1a02b8;
        }
    }
    ctx->pc = 0x1A0268u;
label_1a0268:
    // 0x1a0268: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a0268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a026c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a026cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a0270: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1a0270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1a0274: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a0274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0278: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x1a0278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a027c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A027Cu;
    {
        const bool branch_taken_0x1a027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A027Cu;
        // 0x1a0280: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a027c) {
            ctx->pc = 0x1A0268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0268;
        }
    }
    ctx->pc = 0x1A0284u;
    // 0x1a0284: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A0284u;
    {
        const bool branch_taken_0x1a0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0284u;
        // 0x1a0288: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0284) {
            ctx->pc = 0x1A02B8u;
            goto label_1a02b8;
        }
    }
    ctx->pc = 0x1A028Cu;
label_1a028c:
    // 0x1a028c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A028Cu;
    {
        const bool branch_taken_0x1a028c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A028Cu;
        // 0x1a0290: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a028c) {
            ctx->pc = 0x1A02B4u;
            goto label_1a02b4;
        }
    }
    ctx->pc = 0x1A0294u;
    // 0x1a0294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0298:
    // 0x1a0298: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a0298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a029c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a029cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a02a0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1a02a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1a02a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a02a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a02a8: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x1a02a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a02ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A02ACu;
    {
        const bool branch_taken_0x1a02ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02ACu;
        // 0x1a02b0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a02ac) {
            ctx->pc = 0x1A0298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0298;
        }
    }
    ctx->pc = 0x1A02B4u;
label_1a02b4:
    // 0x1a02b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1a02b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a02b8:
    // 0x1a02b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1a02b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a02bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1a02bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a02c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1a02c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a02c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1a02c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a02c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1a02c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a02cc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1a02ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a02d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a02d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a02d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A02D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02D4u;
        // 0x1a02d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A02D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A02DCu;
    // 0x1a02dc: 0x0  nop
    ctx->pc = 0x1a02dcu;
    // NOP
}
