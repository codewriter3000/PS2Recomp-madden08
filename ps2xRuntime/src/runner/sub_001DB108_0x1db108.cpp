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

// Function: sub_001DB108
// Address: 0x1db108 - 0x1db258
void sub_001DB108_0x1db108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB108_0x1db108");
#endif

    switch (ctx->pc) {
        case 0x1db14cu: goto label_1db14c;
        case 0x1db168u: goto label_1db168;
        case 0x1db184u: goto label_1db184;
        case 0x1db1f4u: goto label_1db1f4;
        case 0x1db20cu: goto label_1db20c;
        case 0x1db220u: goto label_1db220;
        case 0x1db234u: goto label_1db234;
        default: break;
    }

    ctx->pc = 0x1db108u;

    // 0x1db108: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1db108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1db10c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1db10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1db110: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1db110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1db114: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1db114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1db118: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1db118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1db11c: 0x24a583d0  addiu       $a1, $a1, -0x7C30
    ctx->pc = 0x1db11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935504));
    // 0x1db120: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1db120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1db124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db128: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1db128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1db12c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1db12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db130: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1db134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1db138: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1db138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1db13c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db140: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1db140u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1db144: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB144u;
    SET_GPR_U32(ctx, 31, 0x1DB14Cu);
    ctx->pc = 0x1DB148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB144u;
    // 0x1db148: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB144u, 0x1DB14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB14Cu;
label_1db14c:
    // 0x1db14c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db150: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DB150u;
    {
        const bool branch_taken_0x1db150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB150u;
        // 0x1db154: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db150) {
            ctx->pc = 0x1DB1B0u;
            goto label_1db1b0;
        }
    }
    ctx->pc = 0x1DB158u;
    // 0x1db158: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1db158u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1db15c: 0x2451f2f0  addiu       $s1, $v0, -0xD10
    ctx->pc = 0x1db15cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x1db160: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x1db160u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1db164: 0x0  nop
    ctx->pc = 0x1db164u;
    // NOP
label_1db168:
    // 0x1db168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db16c: 0x26658400  addiu       $a1, $s3, -0x7C00
    ctx->pc = 0x1db16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935552));
    // 0x1db170: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1db170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db174: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1db174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1db178: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1db178u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1db17c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB17Cu;
    SET_GPR_U32(ctx, 31, 0x1DB184u);
    ctx->pc = 0x1DB180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB17Cu;
    // 0x1db180: 0x27a90011  addiu       $t1, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB17Cu, 0x1DB184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB184u;
label_1db184:
    // 0x1db184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db188: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DB188u;
    {
        const bool branch_taken_0x1db188 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB188u;
        // 0x1db18c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db188) {
            ctx->pc = 0x1DB1B0u;
            goto label_1db1b0;
        }
    }
    ctx->pc = 0x1DB190u;
    // 0x1db190: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x1db190u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db194: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1db194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1db198: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x1db198u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x1db19c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1db19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1db1a0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1db1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1db1a4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1db1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db1a8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DB1A8u;
    {
        const bool branch_taken_0x1db1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1A8u;
        // 0x1db1ac: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1a8) {
            ctx->pc = 0x1DB168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1db168;
        }
    }
    ctx->pc = 0x1DB1B0u;
label_1db1b0:
    // 0x1db1b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB1B0u;
    {
        const bool branch_taken_0x1db1b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1B0u;
        // 0x1db1b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1b0) {
            ctx->pc = 0x1DB1D4u;
            goto label_1db1d4;
        }
    }
    ctx->pc = 0x1DB1B8u;
    // 0x1db1b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1db1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1db1bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB1BCu;
    {
        const bool branch_taken_0x1db1bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1BCu;
        // 0x1db1c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1bc) {
            ctx->pc = 0x1DB1D4u;
            goto label_1db1d4;
        }
    }
    ctx->pc = 0x1DB1C4u;
    // 0x1db1c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB1C4u;
    {
        const bool branch_taken_0x1db1c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1C4u;
        // 0x1db1c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1c4) {
            ctx->pc = 0x1DB1D4u;
            goto label_1db1d4;
        }
    }
    ctx->pc = 0x1DB1CCu;
    // 0x1db1cc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB1CCu;
    {
        const bool branch_taken_0x1db1cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1CCu;
        // 0x1db1d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1cc) {
            ctx->pc = 0x1DB1DCu;
            goto label_1db1dc;
        }
    }
    ctx->pc = 0x1DB1D4u;
label_1db1d4:
    // 0x1db1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1db1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db1d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1db1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1db1dc:
    // 0x1db1dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB1DCu;
    {
        const bool branch_taken_0x1db1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1DCu;
        // 0x1db1e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1dc) {
            ctx->pc = 0x1DB1FCu;
            goto label_1db1fc;
        }
    }
    ctx->pc = 0x1DB1E4u;
    // 0x1db1e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DB1E4u;
    {
        const bool branch_taken_0x1db1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1E4u;
        // 0x1db1e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1e4) {
            ctx->pc = 0x1DB20Cu;
            goto label_1db20c;
        }
    }
    ctx->pc = 0x1DB1ECu;
    // 0x1db1ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB1ECu;
    SET_GPR_U32(ctx, 31, 0x1DB1F4u);
    ctx->pc = 0x1DB1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1ECu;
    // 0x1db1f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB1ECu, 0x1DB1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1F4u;
label_1db1f4:
    // 0x1db1f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB1F4u;
    {
        const bool branch_taken_0x1db1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1F4u;
        // 0x1db1f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1f4) {
            ctx->pc = 0x1DB20Cu;
            goto label_1db20c;
        }
    }
    ctx->pc = 0x1DB1FCu;
label_1db1fc:
    // 0x1db1fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB1FCu;
    {
        const bool branch_taken_0x1db1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db1fc) {
            ctx->pc = 0x1DB20Cu;
            goto label_1db20c;
        }
    }
    ctx->pc = 0x1DB204u;
    // 0x1db204: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB204u;
    SET_GPR_U32(ctx, 31, 0x1DB20Cu);
    ctx->pc = 0x1DB208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB204u;
    // 0x1db208: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB204u, 0x1DB20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB20Cu;
label_1db20c:
    // 0x1db20c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DB20Cu;
    {
        const bool branch_taken_0x1db20c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB20Cu;
        // 0x1db210: 0x3c055052  lui         $a1, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db20c) {
            ctx->pc = 0x1DB228u;
            goto label_1db228;
        }
    }
    ctx->pc = 0x1DB214u;
    // 0x1db214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db218: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1DB218u;
    SET_GPR_U32(ctx, 31, 0x1DB220u);
    ctx->pc = 0x1DB21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB218u;
    // 0x1db21c: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1DB218u, 0x1DB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB220u;
label_1db220:
    // 0x1db220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DB220u;
    {
        const bool branch_taken_0x1db220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB220u;
        // 0x1db224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db220) {
            ctx->pc = 0x1DB234u;
            goto label_1db234;
        }
    }
    ctx->pc = 0x1DB228u;
label_1db228:
    // 0x1db228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db22c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1DB22Cu;
    SET_GPR_U32(ctx, 31, 0x1DB234u);
    ctx->pc = 0x1DB230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB22Cu;
    // 0x1db230: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1DB22Cu, 0x1DB234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB234u;
label_1db234:
    // 0x1db234: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1db234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db238: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1db238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db23c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1db23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db240: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1db240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db244: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1db248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db24c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB24Cu;
        // 0x1db250: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB254u;
    // 0x1db254: 0x0  nop
    ctx->pc = 0x1db254u;
    // NOP
}
