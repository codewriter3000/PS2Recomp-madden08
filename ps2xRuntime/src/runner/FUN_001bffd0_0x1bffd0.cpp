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

// Function: FUN_001bffd0
// Address: 0x1bffd0 - 0x1c01d8
void FUN_001bffd0_0x1bffd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bffd0_0x1bffd0");
#endif

    switch (ctx->pc) {
        case 0x1bfff8u: goto label_1bfff8;
        case 0x1c000cu: goto label_1c000c;
        case 0x1c002cu: goto label_1c002c;
        case 0x1c0040u: goto label_1c0040;
        case 0x1c0054u: goto label_1c0054;
        case 0x1c0090u: goto label_1c0090;
        case 0x1c00a8u: goto label_1c00a8;
        case 0x1c00b8u: goto label_1c00b8;
        case 0x1c00c8u: goto label_1c00c8;
        case 0x1c00d0u: goto label_1c00d0;
        case 0x1c0110u: goto label_1c0110;
        case 0x1c0160u: goto label_1c0160;
        case 0x1c0178u: goto label_1c0178;
        case 0x1c0188u: goto label_1c0188;
        case 0x1c0198u: goto label_1c0198;
        case 0x1c01acu: goto label_1c01ac;
        default: break;
    }

    ctx->pc = 0x1bffd0u;

    // 0x1bffd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1bffd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1bffd4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1bffd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1bffd8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1bffd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1bffdc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1bffdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1bffe0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1bffe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1bffe4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1bffe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1bffe8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1bffe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1bffec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bfff0: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1BFFF0u;
    SET_GPR_U32(ctx, 31, 0x1BFFF8u);
    ctx->pc = 0x1BFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFFF0u;
    // 0x1bfff4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1BFFF0u, 0x1BFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFF8u;
label_1bfff8:
    // 0x1bfff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bfff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfffc: 0x14430067  bne         $v0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1BFFFCu;
    {
        const bool branch_taken_0x1bfffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfffc) {
            ctx->pc = 0x1C019Cu;
            goto label_1c019c;
        }
    }
    ctx->pc = 0x1C0004u;
    // 0x1c0004: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C0004u;
    SET_GPR_U32(ctx, 31, 0x1C000Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C0004u, 0x1C000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C000Cu;
label_1c000c:
    // 0x1c000c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c000cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0010: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c0010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0014: 0x24a50790  addiu       $a1, $a1, 0x790
    ctx->pc = 0x1c0014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1936));
    // 0x1c0018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c001c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c001cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0020: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x1c0020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c0024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0024u;
    SET_GPR_U32(ctx, 31, 0x1C002Cu);
    ctx->pc = 0x1C0028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0024u;
    // 0x1c0028: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0024u, 0x1C002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C002Cu;
label_1c002c:
    // 0x1c002c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0030: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0030u;
    {
        const bool branch_taken_0x1c0030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0030u;
        // 0x1c0034: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0030) {
            ctx->pc = 0x1C0058u;
            goto label_1c0058;
        }
    }
    ctx->pc = 0x1C0038u;
    // 0x1c0038: 0xc06f8b4  jal         func_1BE2D0
    ctx->pc = 0x1C0038u;
    SET_GPR_U32(ctx, 31, 0x1C0040u);
    ctx->pc = 0x1BE2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE2D0u, 0x1C0038u, 0x1C0040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0040u;
label_1c0040:
    // 0x1c0040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0044: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0044u;
    {
        const bool branch_taken_0x1c0044 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0044) {
            ctx->pc = 0x1C0058u;
            goto label_1c0058;
        }
    }
    ctx->pc = 0x1C004Cu;
    // 0x1c004c: 0xc1eb500  jal         func_7AD400
    ctx->pc = 0x1C004Cu;
    SET_GPR_U32(ctx, 31, 0x1C0054u);
    ctx->pc = 0x1C0050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C004Cu;
    // 0x1c0050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD400u, 0x1C004Cu, 0x1C0054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0054u;
label_1c0054:
    // 0x1c0054: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c0054u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0058:
    // 0x1c0058: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c0058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c005c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c005cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c0060: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0064: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c0064u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c0068: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c0068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c006c: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C006Cu;
    {
        const bool branch_taken_0x1c006c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C006Cu;
        // 0x1c0070: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c006c) {
            ctx->pc = 0x1C011Cu;
            goto label_1c011c;
        }
    }
    ctx->pc = 0x1C0074u;
    // 0x1c0074: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c007c: 0x24a507d0  addiu       $a1, $a1, 0x7D0
    ctx->pc = 0x1c007cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2000));
    // 0x1c0080: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c0080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0084: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c0084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0088u;
    SET_GPR_U32(ctx, 31, 0x1C0090u);
    ctx->pc = 0x1C008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0088u;
    // 0x1c008c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0088u, 0x1C0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0090u;
label_1c0090:
    // 0x1c0090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0094: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C0094u;
    {
        const bool branch_taken_0x1c0094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0094u;
        // 0x1c0098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0094) {
            ctx->pc = 0x1C011Cu;
            goto label_1c011c;
        }
    }
    ctx->pc = 0x1C009Cu;
    // 0x1c009c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x1c009cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x1c00a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1c00a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c00a4: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1c00a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
label_1c00a8:
    // 0x1c00a8: 0x26a57330  addiu       $a1, $s5, 0x7330
    ctx->pc = 0x1c00a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29488));
    // 0x1c00ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c00acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C00B0u;
    SET_GPR_U32(ctx, 31, 0x1C00B8u);
    ctx->pc = 0x1C00B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C00B0u;
    // 0x1c00b4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C00B0u, 0x1C00B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C00B8u;
label_1c00b8:
    // 0x1c00b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c00b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00bc: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C00BCu;
    {
        const bool branch_taken_0x1c00bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00BCu;
        // 0x1c00c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c00bc) {
            ctx->pc = 0x1C011Cu;
            goto label_1c011c;
        }
    }
    ctx->pc = 0x1C00C4u;
    // 0x1c00c4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c00c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c00c8:
    // 0x1c00c8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1C00C8u;
    SET_GPR_U32(ctx, 31, 0x1C00D0u);
    ctx->pc = 0x1C00CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C00C8u;
    // 0x1c00cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1C00C8u, 0x1C00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C00D0u;
label_1c00d0:
    // 0x1c00d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c00d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00d4: 0x710c2  srl         $v0, $a3, 3
    ctx->pc = 0x1c00d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 3));
    // 0x1c00d8: 0x30e50007  andi        $a1, $a3, 0x7
    ctx->pc = 0x1c00d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x1c00dc: 0x2423021  addu        $a2, $s2, $v0
    ctx->pc = 0x1c00dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1c00e0: 0xb01804  sllv        $v1, $s0, $a1
    ctx->pc = 0x1c00e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 5) & 0x1F));
    // 0x1c00e4: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x1c00e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c00e8: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x1c00e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c00ec: 0x5043fff6  beql        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C00ECu;
    {
        const bool branch_taken_0x1c00ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c00ec) {
            ctx->pc = 0x1C00F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C00ECu;
            // 0x1c00f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C00C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c00c8;
        }
    }
    ctx->pc = 0x1C00F4u;
    // 0x1c00f4: 0xb41004  sllv        $v0, $s4, $a1
    ctx->pc = 0x1c00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 5) & 0x1F));
    // 0x1c00f8: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x1c00f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1c00fc: 0x26650838  addiu       $a1, $s3, 0x838
    ctx->pc = 0x1c00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2104));
    // 0x1c0100: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1c0100u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c0104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0108: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0108u;
    SET_GPR_U32(ctx, 31, 0x1C0110u);
    ctx->pc = 0x1C010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0108u;
    // 0x1c010c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0108u, 0x1C0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0110u;
label_1c0110:
    // 0x1c0110: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0114: 0x1200ffe4  beqz        $s0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1C0114u;
    {
        const bool branch_taken_0x1c0114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0114u;
        // 0x1c0118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0114) {
            ctx->pc = 0x1C00A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c00a8;
        }
    }
    ctx->pc = 0x1C011Cu;
label_1c011c:
    // 0x1c011c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C011Cu;
    {
        const bool branch_taken_0x1c011c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C011Cu;
        // 0x1c0120: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c011c) {
            ctx->pc = 0x1C0140u;
            goto label_1c0140;
        }
    }
    ctx->pc = 0x1C0124u;
    // 0x1c0124: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c0124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c0128: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0128u;
    {
        const bool branch_taken_0x1c0128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0128u;
        // 0x1c012c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0128) {
            ctx->pc = 0x1C0140u;
            goto label_1c0140;
        }
    }
    ctx->pc = 0x1C0130u;
    // 0x1c0130: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0130u;
    {
        const bool branch_taken_0x1c0130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0130u;
        // 0x1c0134: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0130) {
            ctx->pc = 0x1C0140u;
            goto label_1c0140;
        }
    }
    ctx->pc = 0x1C0138u;
    // 0x1c0138: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0138u;
    {
        const bool branch_taken_0x1c0138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0138u;
        // 0x1c013c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0138) {
            ctx->pc = 0x1C0148u;
            goto label_1c0148;
        }
    }
    ctx->pc = 0x1C0140u;
label_1c0140:
    // 0x1c0140: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c0148:
    // 0x1c0148: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0148u;
    {
        const bool branch_taken_0x1c0148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0148u;
        // 0x1c014c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0148) {
            ctx->pc = 0x1C0168u;
            goto label_1c0168;
        }
    }
    ctx->pc = 0x1C0150u;
    // 0x1c0150: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0150u;
    {
        const bool branch_taken_0x1c0150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0150u;
        // 0x1c0154: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0150) {
            ctx->pc = 0x1C0178u;
            goto label_1c0178;
        }
    }
    ctx->pc = 0x1C0158u;
    // 0x1c0158: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C0158u;
    SET_GPR_U32(ctx, 31, 0x1C0160u);
    ctx->pc = 0x1C015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0158u;
    // 0x1c015c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C0158u, 0x1C0160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0160u;
label_1c0160:
    // 0x1c0160: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0160u;
    {
        const bool branch_taken_0x1c0160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0160u;
        // 0x1c0164: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0160) {
            ctx->pc = 0x1C0178u;
            goto label_1c0178;
        }
    }
    ctx->pc = 0x1C0168u;
label_1c0168:
    // 0x1c0168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0168u;
    {
        const bool branch_taken_0x1c0168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0168) {
            ctx->pc = 0x1C0178u;
            goto label_1c0178;
        }
    }
    ctx->pc = 0x1C0170u;
    // 0x1c0170: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C0170u;
    SET_GPR_U32(ctx, 31, 0x1C0178u);
    ctx->pc = 0x1C0174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0170u;
    // 0x1c0174: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C0170u, 0x1C0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0178u;
label_1c0178:
    // 0x1c0178: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0178u;
    {
        const bool branch_taken_0x1c0178 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0178) {
            ctx->pc = 0x1C0188u;
            goto label_1c0188;
        }
    }
    ctx->pc = 0x1C0180u;
    // 0x1c0180: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1C0180u;
    SET_GPR_U32(ctx, 31, 0x1C0188u);
    ctx->pc = 0x1C0184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0180u;
    // 0x1c0184: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1C0180u, 0x1C0188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0188u;
label_1c0188:
    // 0x1c0188: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C0188u;
    {
        const bool branch_taken_0x1c0188 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0188u;
        // 0x1c018c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0188) {
            ctx->pc = 0x1C01B4u;
            goto label_1c01b4;
        }
    }
    ctx->pc = 0x1C0190u;
    // 0x1c0190: 0xc06f938  jal         func_1BE4E0
    ctx->pc = 0x1C0190u;
    SET_GPR_U32(ctx, 31, 0x1C0198u);
    ctx->pc = 0x1BE4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4E0u, 0x1C0190u, 0x1C0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0198u;
label_1c0198:
    // 0x1c0198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c019c:
    // 0x1c019c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C019Cu;
    {
        const bool branch_taken_0x1c019c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C019Cu;
        // 0x1c01a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c019c) {
            ctx->pc = 0x1C01B4u;
            goto label_1c01b4;
        }
    }
    ctx->pc = 0x1C01A4u;
    // 0x1c01a4: 0xc06fd9a  jal         func_1BF668
    ctx->pc = 0x1C01A4u;
    SET_GPR_U32(ctx, 31, 0x1C01ACu);
    ctx->pc = 0x1BF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF668u, 0x1C01A4u, 0x1C01ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C01ACu;
label_1c01ac:
    // 0x1c01ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c01acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c01b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c01b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c01b4:
    // 0x1c01b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1c01b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c01b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1c01b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c01bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1c01bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c01c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1c01c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c01c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c01c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c01c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1c01c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c01cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c01ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c01d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C01D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01D0u;
        // 0x1c01d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C01D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C01D8u;
}
