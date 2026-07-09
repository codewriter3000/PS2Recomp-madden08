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

// Function: FUN_006c0088
// Address: 0x6c0088 - 0x6c0300
void FUN_006c0088_0x6c0088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0088_0x6c0088");
#endif

    switch (ctx->pc) {
        case 0x6c00e0u: goto label_6c00e0;
        case 0x6c00e8u: goto label_6c00e8;
        case 0x6c00f8u: goto label_6c00f8;
        case 0x6c010cu: goto label_6c010c;
        case 0x6c0114u: goto label_6c0114;
        case 0x6c0150u: goto label_6c0150;
        case 0x6c0190u: goto label_6c0190;
        case 0x6c01acu: goto label_6c01ac;
        case 0x6c01bcu: goto label_6c01bc;
        case 0x6c0224u: goto label_6c0224;
        case 0x6c023cu: goto label_6c023c;
        case 0x6c0250u: goto label_6c0250;
        case 0x6c027cu: goto label_6c027c;
        case 0x6c0290u: goto label_6c0290;
        case 0x6c029cu: goto label_6c029c;
        case 0x6c02a8u: goto label_6c02a8;
        default: break;
    }

    ctx->pc = 0x6c0088u;

    // 0x6c0088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c0088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c008c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c008cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c0090: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c0090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c0094: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6c0094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c0098: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6c0098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6c009c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c009cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c00a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c00a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c00a4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6c00a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c00a8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6c00a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c00ac: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x6C00ACu;
    {
        const bool branch_taken_0x6c00ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C00ACu;
        // 0x6c00b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c00ac) {
            ctx->pc = 0x6C02DCu;
            goto label_6c02dc;
        }
    }
    ctx->pc = 0x6C00B4u;
    // 0x6c00b4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c00b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c00b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c00b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c00bc: 0x24425b10  addiu       $v0, $v0, 0x5B10
    ctx->pc = 0x6c00bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23312));
    // 0x6c00c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c00c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c00c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c00c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c00c8: 0x800008  jr          $a0
    ctx->pc = 0x6C00C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C00D0u: goto label_6c00d0;
            case 0x6C0148u: goto label_6c0148;
            case 0x6C0158u: goto label_6c0158;
            case 0x6C01F8u: goto label_6c01f8;
            case 0x6C0234u: goto label_6c0234;
            case 0x6C0244u: goto label_6c0244;
            case 0x6C02D4u: goto label_6c02d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C00C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C00D0u;
label_6c00d0:
    // 0x6c00d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c00d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c00d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c00d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c00d8: 0xc19f9dc  jal         func_67E770
    ctx->pc = 0x6C00D8u;
    SET_GPR_U32(ctx, 31, 0x6C00E0u);
    ctx->pc = 0x6C00DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C00D8u;
    // 0x6c00dc: 0xa382ba96  sb          $v0, -0x456A($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949526), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E770u, 0x6C00D8u, 0x6C00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C00E0u;
label_6c00e0:
    // 0x6c00e0: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6C00E0u;
    SET_GPR_U32(ctx, 31, 0x6C00E8u);
    ctx->pc = 0x6C00E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C00E0u;
    // 0x6c00e4: 0xa380ba94  sb          $zero, -0x456C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949524), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6C00E0u, 0x6C00E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C00E8u;
label_6c00e8:
    // 0x6c00e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C00E8u;
    {
        const bool branch_taken_0x6c00e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c00e8) {
            ctx->pc = 0x6C010Cu;
            goto label_6c010c;
        }
    }
    ctx->pc = 0x6C00F0u;
    // 0x6c00f0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6C00F0u;
    SET_GPR_U32(ctx, 31, 0x6C00F8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6C00F0u, 0x6C00F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C00F8u;
label_6c00f8:
    // 0x6c00f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c00f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c00fc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6c00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6c0100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c0100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0104: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6C0104u;
    SET_GPR_U32(ctx, 31, 0x6C010Cu);
    ctx->pc = 0x6C0108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0104u;
    // 0x6c0108: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6C0104u, 0x6C010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C010Cu;
label_6c010c:
    // 0x6c010c: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x6C010Cu;
    SET_GPR_U32(ctx, 31, 0x6C0114u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6C010Cu, 0x6C0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0114u;
label_6c0114:
    // 0x6c0114: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6c0114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6c0118: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6c0118u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6c011c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c011cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0120: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C0120u;
    {
        const bool branch_taken_0x6c0120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0120u;
        // 0x6c0124: 0xaf82baa4  sw          $v0, -0x455C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294949540), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0120) {
            ctx->pc = 0x6C0134u;
            goto label_6c0134;
        }
    }
    ctx->pc = 0x6C0128u;
    // 0x6c0128: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6c0128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c012c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6c012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6c0130: 0x2c440002  sltiu       $a0, $v0, 0x2
    ctx->pc = 0x6c0130u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6c0134:
    // 0x6c0134: 0x1080006b  beqz        $a0, . + 4 + (0x6B << 2)
    ctx->pc = 0x6C0134u;
    {
        const bool branch_taken_0x6c0134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0134u;
        // 0x6c0138: 0x8f83145c  lw          $v1, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0134) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C013Cu;
    // 0x6c013c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c0140: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x6C0140u;
    {
        const bool branch_taken_0x6c0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0140u;
        // 0x6c0144: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0140) {
            ctx->pc = 0x6C02E8u;
            goto label_6c02e8;
        }
    }
    ctx->pc = 0x6C0148u;
label_6c0148:
    // 0x6c0148: 0xc151fb8  jal         func_547EE0
    ctx->pc = 0x6C0148u;
    SET_GPR_U32(ctx, 31, 0x6C0150u);
    ctx->pc = 0x547EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547EE0u, 0x6C0148u, 0x6C0150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0150u;
label_6c0150:
    // 0x6c0150: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x6C0150u;
    {
        const bool branch_taken_0x6c0150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0150u;
        // 0x6c0154: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0150) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C0158u;
label_6c0158:
    // 0x6c0158: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x6c0158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c015c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x6c015cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x6c0160: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C0160u;
    {
        const bool branch_taken_0x6c0160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0160u;
        // 0x6c0164: 0x321100ff  andi        $s1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0160) {
            ctx->pc = 0x6C0188u;
            goto label_6c0188;
        }
    }
    ctx->pc = 0x6C0168u;
    // 0x6c0168: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6c0168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c016c: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x6c016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x6c0170: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x6c0170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6c0174: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6c0174u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6c0178: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x6c0178u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x6c017c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6c017cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6c0180: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6c0180u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6c0184: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x6c0184u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_6c0188:
    // 0x6c0188: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x6C0188u;
    SET_GPR_U32(ctx, 31, 0x6C0190u);
    ctx->pc = 0x6C018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0188u;
    // 0x6c018c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x6C0188u, 0x6C0190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0190u;
label_6c0190:
    // 0x6c0190: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C0190u;
    {
        const bool branch_taken_0x6c0190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0190u;
        // 0x6c0194: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0190) {
            ctx->pc = 0x6C01B4u;
            goto label_6c01b4;
        }
    }
    ctx->pc = 0x6C0198u;
    // 0x6c0198: 0x26040003  addiu       $a0, $s0, 0x3
    ctx->pc = 0x6c0198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x6c019c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6c019cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6c01a0: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x6c01a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x6c01a4: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6C01A4u;
    SET_GPR_U32(ctx, 31, 0x6C01ACu);
    ctx->pc = 0x6C01A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C01A4u;
    // 0x6c01a8: 0x42083  sra         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6C01A4u, 0x6C01ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C01ACu;
label_6c01ac:
    // 0x6c01ac: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6C01ACu;
    {
        const bool branch_taken_0x6c01ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C01ACu;
        // 0x6c01b0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c01ac) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C01B4u;
label_6c01b4:
    // 0x6c01b4: 0xc1f47f2  jal         func_7D1FC8
    ctx->pc = 0x6C01B4u;
    SET_GPR_U32(ctx, 31, 0x6C01BCu);
    ctx->pc = 0x6C01B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C01B4u;
    // 0x6c01b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1FC8u, 0x6C01B4u, 0x6C01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C01BCu;
label_6c01bc:
    // 0x6c01bc: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6C01BCu;
    {
        const bool branch_taken_0x6c01bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C01C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C01BCu;
        // 0x6c01c0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c01bc) {
            ctx->pc = 0x6C02D4u;
            goto label_6c02d4;
        }
    }
    ctx->pc = 0x6C01C4u;
    // 0x6c01c4: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x6c01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x6c01c8: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x6c01c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6c01cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6c01ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6c01d0: 0x248429a0  addiu       $a0, $a0, 0x29A0
    ctx->pc = 0x6c01d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10656));
    // 0x6c01d4: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6c01d4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6c01d8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x6c01d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x6c01dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6c01dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6c01e0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6c01e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6c01e4: 0x5460003f  bnel        $v1, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x6C01E4u;
    {
        const bool branch_taken_0x6c01e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c01e4) {
            ctx->pc = 0x6C01E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C01E4u;
            // 0x6c01e8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C01ECu;
    // 0x6c01ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c01f0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x6C01F0u;
    {
        const bool branch_taken_0x6c01f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C01F0u;
        // 0x6c01f4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c01f0) {
            ctx->pc = 0x6C02E8u;
            goto label_6c02e8;
        }
    }
    ctx->pc = 0x6C01F8u;
label_6c01f8:
    // 0x6c01f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6c01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6c01fc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6c01fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6c0200: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C0200u;
    {
        const bool branch_taken_0x6c0200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0200u;
        // 0x6c0204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0200) {
            ctx->pc = 0x6C0210u;
            goto label_6c0210;
        }
    }
    ctx->pc = 0x6C0208u;
    // 0x6c0208: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6c0208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6c020c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6c020cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c0210:
    // 0x6c0210: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x6C0210u;
    {
        const bool branch_taken_0x6c0210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c0210) {
            ctx->pc = 0x6C0214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0210u;
            // 0x6c0214: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C0218u;
    // 0x6c0218: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6c0218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c021c: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x6C021Cu;
    SET_GPR_U32(ctx, 31, 0x6C0224u);
    ctx->pc = 0x6C0220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C021Cu;
    // 0x6c0220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x6C021Cu, 0x6C0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0224u;
label_6c0224:
    // 0x6c0224: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x6c0224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x6c0228: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6c0228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6c022c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C022Cu;
    {
        const bool branch_taken_0x6c022c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C022Cu;
        // 0x6c0230: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c022c) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C0234u;
label_6c0234:
    // 0x6c0234: 0xc151fd8  jal         func_547F60
    ctx->pc = 0x6C0234u;
    SET_GPR_U32(ctx, 31, 0x6C023Cu);
    ctx->pc = 0x6C0238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0234u;
    // 0x6c0238: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547F60u, 0x6C0234u, 0x6C023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C023Cu;
label_6c023c:
    // 0x6c023c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6C023Cu;
    {
        const bool branch_taken_0x6c023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C023Cu;
        // 0x6c0240: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c023c) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C0244u;
label_6c0244:
    // 0x6c0244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c0244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c0248: 0xc11e724  jal         func_479C90
    ctx->pc = 0x6C0248u;
    SET_GPR_U32(ctx, 31, 0x6C0250u);
    ctx->pc = 0x6C024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0248u;
    // 0x6c024c: 0xa382ba94  sb          $v0, -0x456C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949524), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C90u, 0x6C0248u, 0x6C0250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0250u;
label_6c0250:
    // 0x6c0250: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C0250u;
    {
        const bool branch_taken_0x6c0250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0250u;
        // 0x6c0254: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0250) {
            ctx->pc = 0x6C0294u;
            goto label_6c0294;
        }
    }
    ctx->pc = 0x6C0258u;
    // 0x6c0258: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C0258u;
    {
        const bool branch_taken_0x6c0258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0258u;
        // 0x6c025c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0258) {
            ctx->pc = 0x6C0268u;
            goto label_6c0268;
        }
    }
    ctx->pc = 0x6C0260u;
    // 0x6c0260: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6c0260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6c0264: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6c0264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c0268:
    // 0x6c0268: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C0268u;
    {
        const bool branch_taken_0x6c0268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0268u;
        // 0x6c026c: 0x9382ba95  lbu         $v0, -0x456B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949525)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0268) {
            ctx->pc = 0x6C0280u;
            goto label_6c0280;
        }
    }
    ctx->pc = 0x6C0270u;
    // 0x6c0270: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6c0270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c0274: 0xc1d117c  jal         func_7445F0
    ctx->pc = 0x6C0274u;
    SET_GPR_U32(ctx, 31, 0x6C027Cu);
    ctx->pc = 0x6C0278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0274u;
    // 0x6c0278: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7445F0u, 0x6C0274u, 0x6C027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C027Cu;
label_6c027c:
    // 0x6c027c: 0x9382ba95  lbu         $v0, -0x456B($gp)
    ctx->pc = 0x6c027cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949525)));
label_6c0280:
    // 0x6c0280: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C0280u;
    {
        const bool branch_taken_0x6c0280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c0280) {
            ctx->pc = 0x6C0294u;
            goto label_6c0294;
        }
    }
    ctx->pc = 0x6C0288u;
    // 0x6c0288: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6C0288u;
    SET_GPR_U32(ctx, 31, 0x6C0290u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6C0288u, 0x6C0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0290u;
label_6c0290:
    // 0x6c0290: 0xa380ba95  sb          $zero, -0x456B($gp)
    ctx->pc = 0x6c0290u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949525), (uint8_t)GPR_U32(ctx, 0));
label_6c0294:
    // 0x6c0294: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x6C0294u;
    SET_GPR_U32(ctx, 31, 0x6C029Cu);
    ctx->pc = 0x6C0298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0294u;
    // 0x6c0298: 0x8f84baa4  lw          $a0, -0x455C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x6C0294u, 0x6C029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C029Cu;
label_6c029c:
    // 0x6c029c: 0xa380ba96  sb          $zero, -0x456A($gp)
    ctx->pc = 0x6c029cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949526), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c02a0: 0xc19f9dc  jal         func_67E770
    ctx->pc = 0x6C02A0u;
    SET_GPR_U32(ctx, 31, 0x6C02A8u);
    ctx->pc = 0x6C02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C02A0u;
    // 0x6c02a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E770u, 0x6C02A0u, 0x6C02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C02A8u;
label_6c02a8:
    // 0x6c02a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c02a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c02ac: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6c02acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6c02b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C02B0u;
    {
        const bool branch_taken_0x6c02b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C02B0u;
        // 0x6c02b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c02b0) {
            ctx->pc = 0x6C02C4u;
            goto label_6c02c4;
        }
    }
    ctx->pc = 0x6C02B8u;
    // 0x6c02b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6c02b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6c02bc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6c02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6c02c0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6c02c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6c02c4:
    // 0x6c02c4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C02C4u;
    {
        const bool branch_taken_0x6c02c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C02C4u;
        // 0x6c02c8: 0x8f82145c  lw          $v0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c02c4) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C02CCu;
    // 0x6c02cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6C02CCu;
    {
        const bool branch_taken_0x6c02cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C02CCu;
        // 0x6c02d0: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c02cc) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C02D4u;
label_6c02d4:
    // 0x6c02d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C02D4u;
    {
        const bool branch_taken_0x6c02d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C02D4u;
        // 0x6c02d8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c02d4) {
            ctx->pc = 0x6C02E4u;
            goto label_6c02e4;
        }
    }
    ctx->pc = 0x6C02DCu;
label_6c02dc:
    // 0x6c02dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C02DCu;
    {
        const bool branch_taken_0x6c02dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C02DCu;
        // 0x6c02e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c02dc) {
            ctx->pc = 0x6C02E8u;
            goto label_6c02e8;
        }
    }
    ctx->pc = 0x6C02E4u;
label_6c02e4:
    // 0x6c02e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c02e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c02e8:
    // 0x6c02e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c02e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c02ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c02ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c02f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6c02f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c02f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c02f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c02f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C02F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C02F8u;
        // 0x6c02fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C02F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0300u;
}
