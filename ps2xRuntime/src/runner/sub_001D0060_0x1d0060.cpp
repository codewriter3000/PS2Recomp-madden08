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

// Function: sub_001D0060
// Address: 0x1d0060 - 0x1d0278
void sub_001D0060_0x1d0060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0060_0x1d0060");
#endif

    switch (ctx->pc) {
        case 0x1d009cu: goto label_1d009c;
        case 0x1d00b4u: goto label_1d00b4;
        case 0x1d00f0u: goto label_1d00f0;
        case 0x1d0110u: goto label_1d0110;
        case 0x1d012cu: goto label_1d012c;
        case 0x1d014cu: goto label_1d014c;
        case 0x1d0168u: goto label_1d0168;
        case 0x1d018cu: goto label_1d018c;
        case 0x1d01dcu: goto label_1d01dc;
        case 0x1d01f4u: goto label_1d01f4;
        case 0x1d0214u: goto label_1d0214;
        case 0x1d0244u: goto label_1d0244;
        default: break;
    }

    ctx->pc = 0x1d0060u;

    // 0x1d0060: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d0060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d0064: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1d0064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1d0068: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1d0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1d006c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d006cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0070: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d0070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0074: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0078: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1d0078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1d007c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d007cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0080: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1d0080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1d0084: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1d0084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1d0088: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d0088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d008c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1d008cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1d0090: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d0090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d0094: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0094u;
    SET_GPR_U32(ctx, 31, 0x1D009Cu);
    ctx->pc = 0x1D0098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0094u;
    // 0x1d0098: 0x24a5dc40  addiu       $a1, $a1, -0x23C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0094u, 0x1D009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D009Cu;
label_1d009c:
    // 0x1d009c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d009cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00a0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D00A0u;
    {
        const bool branch_taken_0x1d00a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D00A0u;
        // 0x1d00a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d00a0) {
            ctx->pc = 0x1D00B8u;
            goto label_1d00b8;
        }
    }
    ctx->pc = 0x1D00A8u;
    // 0x1d00a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d00a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00ac: 0xc086558  jal         func_219560
    ctx->pc = 0x1D00ACu;
    SET_GPR_U32(ctx, 31, 0x1D00B4u);
    ctx->pc = 0x1D00B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00ACu;
    // 0x1d00b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219560u, 0x1D00ACu, 0x1D00B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00B4u;
label_1d00b4:
    // 0x1d00b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d00b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d00b8:
    // 0x1d00b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d00b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d00bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d00bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d00c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d00c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d00c4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d00c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d00c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d00c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d00cc: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D00CCu;
    {
        const bool branch_taken_0x1d00cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D00CCu;
        // 0x1d00d0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d00cc) {
            ctx->pc = 0x1D0198u;
            goto label_1d0198;
        }
    }
    ctx->pc = 0x1D00D4u;
    // 0x1d00d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d00d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d00d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d00d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00dc: 0x24a55058  addiu       $a1, $a1, 0x5058
    ctx->pc = 0x1d00dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20568));
    // 0x1d00e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d00e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d00e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D00E8u;
    SET_GPR_U32(ctx, 31, 0x1D00F0u);
    ctx->pc = 0x1D00ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00E8u;
    // 0x1d00ec: 0x24080019  addiu       $t0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D00E8u, 0x1D00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00F0u;
label_1d00f0:
    // 0x1d00f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d00f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00f4: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D00F4u;
    {
        const bool branch_taken_0x1d00f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D00F4u;
        // 0x1d00f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d00f4) {
            ctx->pc = 0x1D0198u;
            goto label_1d0198;
        }
    }
    ctx->pc = 0x1D00FCu;
    // 0x1d00fc: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1d00fcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x1d0100: 0x27b3001c  addiu       $s3, $sp, 0x1C
    ctx->pc = 0x1d0100u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1d0104: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x1d0104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d0108: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1d0108u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1d010c: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1d010cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
label_1d0110:
    // 0x1d0110: 0x26c57d58  addiu       $a1, $s6, 0x7D58
    ctx->pc = 0x1d0110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 32088));
    // 0x1d0114: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d0114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0118: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1d0118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1d011c: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1d011cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1d0120: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1d0120u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0124u;
    SET_GPR_U32(ctx, 31, 0x1D012Cu);
    ctx->pc = 0x1D0128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0124u;
    // 0x1d0128: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0124u, 0x1D012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D012Cu;
label_1d012c:
    // 0x1d012c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d012cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0130: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D0130u;
    {
        const bool branch_taken_0x1d0130 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0130u;
        // 0x1d0134: 0x26b150a8  addiu       $s1, $s5, 0x50A8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 20648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0130) {
            ctx->pc = 0x1D0198u;
            goto label_1d0198;
        }
    }
    ctx->pc = 0x1D0138u;
    // 0x1d0138: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1d0138u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d013c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0140: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d0140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0144: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0144u;
    SET_GPR_U32(ctx, 31, 0x1D014Cu);
    ctx->pc = 0x1D0148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0144u;
    // 0x1d0148: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0144u, 0x1D014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D014Cu;
label_1d014c:
    // 0x1d014c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d014cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0150: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0150u;
    {
        const bool branch_taken_0x1d0150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0150u;
        // 0x1d0154: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0150) {
            ctx->pc = 0x1D0198u;
            goto label_1d0198;
        }
    }
    ctx->pc = 0x1D0158u;
    // 0x1d0158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d0158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d015c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d015cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0160: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0160u;
    SET_GPR_U32(ctx, 31, 0x1D0168u);
    ctx->pc = 0x1D0164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0160u;
    // 0x1d0164: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0160u, 0x1D0168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0168u;
label_1d0168:
    // 0x1d0168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d016c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D016Cu;
    {
        const bool branch_taken_0x1d016c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D016Cu;
        // 0x1d0170: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d016c) {
            ctx->pc = 0x1D0198u;
            goto label_1d0198;
        }
    }
    ctx->pc = 0x1D0174u;
    // 0x1d0174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0178: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1d0178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d017c: 0x268550e0  addiu       $a1, $s4, 0x50E0
    ctx->pc = 0x1d017cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20704));
    // 0x1d0180: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1d0180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1d0184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0184u;
    SET_GPR_U32(ctx, 31, 0x1D018Cu);
    ctx->pc = 0x1D0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0184u;
    // 0x1d0188: 0x8fa90018  lw          $t1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0184u, 0x1D018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D018Cu;
label_1d018c:
    // 0x1d018c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d018cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0190: 0x1200ffdf  beqz        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D0190u;
    {
        const bool branch_taken_0x1d0190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0190u;
        // 0x1d0194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0190) {
            ctx->pc = 0x1D0110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d0110;
        }
    }
    ctx->pc = 0x1D0198u;
label_1d0198:
    // 0x1d0198: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0198u;
    {
        const bool branch_taken_0x1d0198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0198u;
        // 0x1d019c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0198) {
            ctx->pc = 0x1D01BCu;
            goto label_1d01bc;
        }
    }
    ctx->pc = 0x1D01A0u;
    // 0x1d01a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d01a4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D01A4u;
    {
        const bool branch_taken_0x1d01a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01A4u;
        // 0x1d01a8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01a4) {
            ctx->pc = 0x1D01BCu;
            goto label_1d01bc;
        }
    }
    ctx->pc = 0x1D01ACu;
    // 0x1d01ac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D01ACu;
    {
        const bool branch_taken_0x1d01ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01ACu;
        // 0x1d01b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01ac) {
            ctx->pc = 0x1D01BCu;
            goto label_1d01bc;
        }
    }
    ctx->pc = 0x1D01B4u;
    // 0x1d01b4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D01B4u;
    {
        const bool branch_taken_0x1d01b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01B4u;
        // 0x1d01b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01b4) {
            ctx->pc = 0x1D01C4u;
            goto label_1d01c4;
        }
    }
    ctx->pc = 0x1D01BCu;
label_1d01bc:
    // 0x1d01bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d01bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d01c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d01c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d01c4:
    // 0x1d01c4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D01C4u;
    {
        const bool branch_taken_0x1d01c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01C4u;
        // 0x1d01c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01c4) {
            ctx->pc = 0x1D01E4u;
            goto label_1d01e4;
        }
    }
    ctx->pc = 0x1D01CCu;
    // 0x1d01cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D01CCu;
    {
        const bool branch_taken_0x1d01cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01CCu;
        // 0x1d01d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01cc) {
            ctx->pc = 0x1D01F4u;
            goto label_1d01f4;
        }
    }
    ctx->pc = 0x1D01D4u;
    // 0x1d01d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D01D4u;
    SET_GPR_U32(ctx, 31, 0x1D01DCu);
    ctx->pc = 0x1D01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D01D4u;
    // 0x1d01d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D01D4u, 0x1D01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01DCu;
label_1d01dc:
    // 0x1d01dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D01DCu;
    {
        const bool branch_taken_0x1d01dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01DCu;
        // 0x1d01e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01dc) {
            ctx->pc = 0x1D01F4u;
            goto label_1d01f4;
        }
    }
    ctx->pc = 0x1D01E4u;
label_1d01e4:
    // 0x1d01e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D01E4u;
    {
        const bool branch_taken_0x1d01e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d01e4) {
            ctx->pc = 0x1D01F4u;
            goto label_1d01f4;
        }
    }
    ctx->pc = 0x1D01ECu;
    // 0x1d01ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D01ECu;
    SET_GPR_U32(ctx, 31, 0x1D01F4u);
    ctx->pc = 0x1D01F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D01ECu;
    // 0x1d01f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D01ECu, 0x1D01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01F4u;
label_1d01f4:
    // 0x1d01f4: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D01F4u;
    {
        const bool branch_taken_0x1d01f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01F4u;
        // 0x1d01f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01f4) {
            ctx->pc = 0x1D024Cu;
            goto label_1d024c;
        }
    }
    ctx->pc = 0x1D01FCu;
    // 0x1d01fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d01fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0204: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x1d0204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x1d0208: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d0208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d020c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D020Cu;
    SET_GPR_U32(ctx, 31, 0x1D0214u);
    ctx->pc = 0x1D0210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D020Cu;
    // 0x1d0210: 0x24070096  addiu       $a3, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D020Cu, 0x1D0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0214u;
label_1d0214:
    // 0x1d0214: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0218: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0218u;
    {
        const bool branch_taken_0x1d0218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0218u;
        // 0x1d021c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0218) {
            ctx->pc = 0x1D024Cu;
            goto label_1d024c;
        }
    }
    ctx->pc = 0x1D0220u;
    // 0x1d0220: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1d0220u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0224: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0224u;
    {
        const bool branch_taken_0x1d0224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0224u;
        // 0x1d0228: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0224) {
            ctx->pc = 0x1D0248u;
            goto label_1d0248;
        }
    }
    ctx->pc = 0x1D022Cu;
    // 0x1d022c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d022cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0230: 0x24a55138  addiu       $a1, $a1, 0x5138
    ctx->pc = 0x1d0230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20792));
    // 0x1d0234: 0x240603f2  addiu       $a2, $zero, 0x3F2
    ctx->pc = 0x1d0234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x1d0238: 0x240703f3  addiu       $a3, $zero, 0x3F3
    ctx->pc = 0x1d0238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x1d023c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D023Cu;
    SET_GPR_U32(ctx, 31, 0x1D0244u);
    ctx->pc = 0x1D0240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D023Cu;
    // 0x1d0240: 0x24080096  addiu       $t0, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D023Cu, 0x1D0244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0244u;
label_1d0244:
    // 0x1d0244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0248:
    // 0x1d0248: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d0248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d024c:
    // 0x1d024c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1d024cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d0250: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1d0250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d0254: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1d0254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d0258: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1d0258u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d025c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1d025cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d0260: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d0260u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d0264: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1d0264u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d0268: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d0268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d026c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D026Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D026Cu;
        // 0x1d0270: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D026Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0274u;
    // 0x1d0274: 0x0  nop
    ctx->pc = 0x1d0274u;
    // NOP
}
