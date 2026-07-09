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

// Function: sub_006D0050
// Address: 0x6d0050 - 0x6d0170
void sub_006D0050_0x6d0050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0050_0x6d0050");
#endif

    switch (ctx->pc) {
        case 0x6d006cu: goto label_6d006c;
        case 0x6d0080u: goto label_6d0080;
        case 0x6d0094u: goto label_6d0094;
        case 0x6d00a4u: goto label_6d00a4;
        case 0x6d00bcu: goto label_6d00bc;
        case 0x6d00ccu: goto label_6d00cc;
        case 0x6d00dcu: goto label_6d00dc;
        case 0x6d00f8u: goto label_6d00f8;
        case 0x6d010cu: goto label_6d010c;
        case 0x6d0124u: goto label_6d0124;
        case 0x6d0140u: goto label_6d0140;
        default: break;
    }

    ctx->pc = 0x6d0050u;

    // 0x6d0050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d0050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d0054: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d0054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d0058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d0058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d005c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d0060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d0060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d0064: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6D0064u;
    SET_GPR_U32(ctx, 31, 0x6D006Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6D0064u, 0x6D006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D006Cu;
label_6d006c:
    // 0x6d006c: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6d006cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6d0070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d0070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0074: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0078: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D0078u;
    SET_GPR_U32(ctx, 31, 0x6D0080u);
    ctx->pc = 0x6D007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0078u;
    // 0x6d007c: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D0078u, 0x6D0080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0080u;
label_6d0080:
    // 0x6d0080: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D0080u;
    {
        const bool branch_taken_0x6d0080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0080u;
        // 0x6d0084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0080) {
            ctx->pc = 0x6D0094u;
            goto label_6d0094;
        }
    }
    ctx->pc = 0x6D0088u;
    // 0x6d0088: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6d0088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6d008c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6D008Cu;
    SET_GPR_U32(ctx, 31, 0x6D0094u);
    ctx->pc = 0x6D0090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D008Cu;
    // 0x6d0090: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6D008Cu, 0x6D0094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0094u;
label_6d0094:
    // 0x6d0094: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x6d0094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x6d0098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d009c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D009Cu;
    SET_GPR_U32(ctx, 31, 0x6D00A4u);
    ctx->pc = 0x6D00A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D009Cu;
    // 0x6d00a0: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D009Cu, 0x6D00A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D00A4u;
label_6d00a4:
    // 0x6d00a4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D00A4u;
    {
        const bool branch_taken_0x6d00a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d00a4) {
            ctx->pc = 0x6D00A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D00A4u;
            // 0x6d00a8: 0x3c055443  lui         $a1, 0x5443 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D00C0u;
            goto label_6d00c0;
        }
    }
    ctx->pc = 0x6D00ACu;
    // 0x6d00ac: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x6d00acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x6d00b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d00b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d00b4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6D00B4u;
    SET_GPR_U32(ctx, 31, 0x6D00BCu);
    ctx->pc = 0x6D00B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D00B4u;
    // 0x6d00b8: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6D00B4u, 0x6D00BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D00BCu;
label_6d00bc:
    // 0x6d00bc: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x6d00bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
label_6d00c0:
    // 0x6d00c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d00c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d00c4: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6D00C4u;
    SET_GPR_U32(ctx, 31, 0x6D00CCu);
    ctx->pc = 0x6D00C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D00C4u;
    // 0x6d00c8: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6D00C4u, 0x6D00CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D00CCu;
label_6d00cc:
    // 0x6d00cc: 0x24040300  addiu       $a0, $zero, 0x300
    ctx->pc = 0x6d00ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6d00d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d00d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d00d4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6D00D4u;
    SET_GPR_U32(ctx, 31, 0x6D00DCu);
    ctx->pc = 0x6D00D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D00D4u;
    // 0x6d00d8: 0x2042018  mult        $a0, $s0, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6D00D4u, 0x6D00DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D00DCu;
label_6d00dc:
    // 0x6d00dc: 0x1a00001a  blez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6D00DCu;
    {
        const bool branch_taken_0x6d00dc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x6D00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D00DCu;
        // 0x6d00e0: 0xaf82bfec  sw          $v0, -0x4014($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d00dc) {
            ctx->pc = 0x6D0148u;
            goto label_6d0148;
        }
    }
    ctx->pc = 0x6D00E4u;
    // 0x6d00e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d00e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d00e8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x6d00e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d00ec: 0x24529658  addiu       $s2, $v0, -0x69A8
    ctx->pc = 0x6d00ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940248));
    // 0x6d00f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d00f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d00f4: 0x8f84bfec  lw          $a0, -0x4014($gp)
    ctx->pc = 0x6d00f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
label_6d00f8:
    // 0x6d00f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d00f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d00fc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d00fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0100: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6d0100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6d0104: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0104u;
    SET_GPR_U32(ctx, 31, 0x6D010Cu);
    ctx->pc = 0x6D0108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0104u;
    // 0x6d0108: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0104u, 0x6D010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D010Cu;
label_6d010c:
    // 0x6d010c: 0x8f84bfec  lw          $a0, -0x4014($gp)
    ctx->pc = 0x6d010cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    // 0x6d0110: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d0110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0114: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d0114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0118: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6d0118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6d011c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D011Cu;
    SET_GPR_U32(ctx, 31, 0x6D0124u);
    ctx->pc = 0x6D0120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D011Cu;
    // 0x6d0120: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D011Cu, 0x6D0124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0124u;
label_6d0124:
    // 0x6d0124: 0x8f84bfec  lw          $a0, -0x4014($gp)
    ctx->pc = 0x6d0124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    // 0x6d0128: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d0128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d012c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d012cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0130: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6d0130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6d0134: 0x24840200  addiu       $a0, $a0, 0x200
    ctx->pc = 0x6d0134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    // 0x6d0138: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0138u;
    SET_GPR_U32(ctx, 31, 0x6D0140u);
    ctx->pc = 0x6D013Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0138u;
    // 0x6d013c: 0x26100300  addiu       $s0, $s0, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0138u, 0x6D0140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0140u;
label_6d0140:
    // 0x6d0140: 0x1620ffed  bnez        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6D0140u;
    {
        const bool branch_taken_0x6d0140 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0140u;
        // 0x6d0144: 0x8f84bfec  lw          $a0, -0x4014($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0140) {
            ctx->pc = 0x6D00F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d00f8;
        }
    }
    ctx->pc = 0x6D0148u;
label_6d0148:
    // 0x6d0148: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d0148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d014c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d014cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d0150: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d0150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d0154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d0154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d0158: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6d0158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6d015c: 0xac2029ac  sw          $zero, 0x29AC($at)
    ctx->pc = 0x6d015cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9129ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9129ACu, _value); } while (0);
    // 0x6d0160: 0xaf80bff0  sw          $zero, -0x4010($gp)
    ctx->pc = 0x6d0160u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950896), GPR_U32(ctx, 0));
    // 0x6d0164: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0164u;
        // 0x6d0168: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D016Cu;
    // 0x6d016c: 0x0  nop
    ctx->pc = 0x6d016cu;
    // NOP
}
