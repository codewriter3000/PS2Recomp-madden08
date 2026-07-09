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

// Function: sub_002A80E8
// Address: 0x2a80e8 - 0x2a8280
void sub_002A80E8_0x2a80e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A80E8_0x2a80e8");
#endif

    switch (ctx->pc) {
        case 0x2a8134u: goto label_2a8134;
        case 0x2a8144u: goto label_2a8144;
        case 0x2a8154u: goto label_2a8154;
        case 0x2a8164u: goto label_2a8164;
        case 0x2a8184u: goto label_2a8184;
        case 0x2a81c4u: goto label_2a81c4;
        case 0x2a81d4u: goto label_2a81d4;
        case 0x2a8208u: goto label_2a8208;
        case 0x2a8218u: goto label_2a8218;
        case 0x2a8228u: goto label_2a8228;
        case 0x2a8238u: goto label_2a8238;
        case 0x2a8248u: goto label_2a8248;
        case 0x2a8258u: goto label_2a8258;
        default: break;
    }

    ctx->pc = 0x2a80e8u;

    // 0x2a80e8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a80ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a80ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a80f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a80f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a80f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a80f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a80f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a80f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a80fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a80fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a8100: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x2a8100u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8104: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x2a8104u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2a8108: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x2A8108u;
    {
        const bool branch_taken_0x2a8108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8108u;
        // 0x2a810c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8108) {
            ctx->pc = 0x2A8260u;
            goto label_2a8260;
        }
    }
    ctx->pc = 0x2A8110u;
    // 0x2a8110: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a8110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a8114: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a8114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a8118: 0x2442e530  addiu       $v0, $v0, -0x1AD0
    ctx->pc = 0x2a8118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960432));
    // 0x2a811c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a811cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a8120: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a8120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a8124: 0x800008  jr          $a0
    ctx->pc = 0x2A8124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A812Cu: goto label_2a812c;
            case 0x2A813Cu: goto label_2a813c;
            case 0x2A814Cu: goto label_2a814c;
            case 0x2A815Cu: goto label_2a815c;
            case 0x2A816Cu: goto label_2a816c;
            case 0x2A818Cu: goto label_2a818c;
            case 0x2A81CCu: goto label_2a81cc;
            case 0x2A81DCu: goto label_2a81dc;
            case 0x2A8210u: goto label_2a8210;
            case 0x2A8220u: goto label_2a8220;
            case 0x2A8230u: goto label_2a8230;
            case 0x2A8240u: goto label_2a8240;
            case 0x2A8250u: goto label_2a8250;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8124u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A812Cu;
label_2a812c:
    // 0x2a812c: 0xc0a9d2a  jal         func_2A74A8
    ctx->pc = 0x2A812Cu;
    SET_GPR_U32(ctx, 31, 0x2A8134u);
    ctx->pc = 0x2A74A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A74A8u, 0x2A812Cu, 0x2A8134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8134u;
label_2a8134:
    // 0x2a8134: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2A8134u;
    {
        const bool branch_taken_0x2a8134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8134u;
        // 0x2a8138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8134) {
            ctx->pc = 0x2A826Cu;
            goto label_2a826c;
        }
    }
    ctx->pc = 0x2A813Cu;
label_2a813c:
    // 0x2a813c: 0xc0a9d3c  jal         func_2A74F0
    ctx->pc = 0x2A813Cu;
    SET_GPR_U32(ctx, 31, 0x2A8144u);
    ctx->pc = 0x2A74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A74F0u, 0x2A813Cu, 0x2A8144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8144u;
label_2a8144:
    // 0x2a8144: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2A8144u;
    {
        const bool branch_taken_0x2a8144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8144u;
        // 0x2a8148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8144) {
            ctx->pc = 0x2A826Cu;
            goto label_2a826c;
        }
    }
    ctx->pc = 0x2A814Cu;
label_2a814c:
    // 0x2a814c: 0xc0a9d4a  jal         func_2A7528
    ctx->pc = 0x2A814Cu;
    SET_GPR_U32(ctx, 31, 0x2A8154u);
    ctx->pc = 0x2A7528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7528u, 0x2A814Cu, 0x2A8154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8154u;
label_2a8154:
    // 0x2a8154: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2A8154u;
    {
        const bool branch_taken_0x2a8154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8154u;
        // 0x2a8158: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8154) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A815Cu;
label_2a815c:
    // 0x2a815c: 0xc0a9d52  jal         func_2A7548
    ctx->pc = 0x2A815Cu;
    SET_GPR_U32(ctx, 31, 0x2A8164u);
    ctx->pc = 0x2A7548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7548u, 0x2A815Cu, 0x2A8164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8164u;
label_2a8164:
    // 0x2a8164: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2A8164u;
    {
        const bool branch_taken_0x2a8164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8164u;
        // 0x2a8168: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8164) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A816Cu;
label_2a816c:
    // 0x2a816c: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x2a816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2a8170: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2a8170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2a8174: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a8174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a8178: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2a8178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a817c: 0xc0a9d5a  jal         func_2A7568
    ctx->pc = 0x2A817Cu;
    SET_GPR_U32(ctx, 31, 0x2A8184u);
    ctx->pc = 0x2A8180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A817Cu;
    // 0x2a8180: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7568u, 0x2A817Cu, 0x2A8184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8184u;
label_2a8184:
    // 0x2a8184: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2A8184u;
    {
        const bool branch_taken_0x2a8184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8184u;
        // 0x2a8188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8184) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A818Cu;
label_2a818c:
    // 0x2a818c: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x2a818cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2a8190: 0x8d830008  lw          $v1, 0x8($t4)
    ctx->pc = 0x2a8190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2a8194: 0x8d8b000c  lw          $t3, 0xC($t4)
    ctx->pc = 0x2a8194u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x2a8198: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a8198u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a819c: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x2a819cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2a81a0: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x2a81a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2a81a4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a81a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a81a8: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2a81a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2a81ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2a81acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2a81b0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2a81b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a81b4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2a81b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2a81b8: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x2a81b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2a81bc: 0xc0a9d7a  jal         func_2A75E8
    ctx->pc = 0x2A81BCu;
    SET_GPR_U32(ctx, 31, 0x2A81C4u);
    ctx->pc = 0x2A81C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A81BCu;
    // 0x2a81c0: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A75E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A75E8u, 0x2A81BCu, 0x2A81C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A81C4u;
label_2a81c4:
    // 0x2a81c4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2A81C4u;
    {
        const bool branch_taken_0x2a81c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A81C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A81C4u;
        // 0x2a81c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a81c4) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A81CCu;
label_2a81cc:
    // 0x2a81cc: 0xc0a9eaa  jal         func_2A7AA8
    ctx->pc = 0x2A81CCu;
    SET_GPR_U32(ctx, 31, 0x2A81D4u);
    ctx->pc = 0x2A81D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A81CCu;
    // 0x2a81d0: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7AA8u, 0x2A81CCu, 0x2A81D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A81D4u;
label_2a81d4:
    // 0x2a81d4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2A81D4u;
    {
        const bool branch_taken_0x2a81d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A81D4u;
        // 0x2a81d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a81d4) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A81DCu;
label_2a81dc:
    // 0x2a81dc: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x2a81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2a81e0: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x2a81e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x2a81e4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2a81e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a81e8: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x2a81e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2a81ec: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2a81ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2a81f0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2a81f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2a81f4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2a81f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a81f8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2a81f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2a81fc: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x2a81fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2a8200: 0xc0a9f38  jal         func_2A7CE0
    ctx->pc = 0x2A8200u;
    SET_GPR_U32(ctx, 31, 0x2A8208u);
    ctx->pc = 0x2A8204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8200u;
    // 0x2a8204: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7CE0u, 0x2A8200u, 0x2A8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8208u;
label_2a8208:
    // 0x2a8208: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2A8208u;
    {
        const bool branch_taken_0x2a8208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8208u;
        // 0x2a820c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8208) {
            ctx->pc = 0x2A826Cu;
            goto label_2a826c;
        }
    }
    ctx->pc = 0x2A8210u;
label_2a8210:
    // 0x2a8210: 0xc0a9dce  jal         func_2A7738
    ctx->pc = 0x2A8210u;
    SET_GPR_U32(ctx, 31, 0x2A8218u);
    ctx->pc = 0x2A8214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8210u;
    // 0x2a8214: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7738u, 0x2A8210u, 0x2A8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8218u;
label_2a8218:
    // 0x2a8218: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A8218u;
    {
        const bool branch_taken_0x2a8218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8218u;
        // 0x2a821c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8218) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A8220u;
label_2a8220:
    // 0x2a8220: 0xc0aa010  jal         func_2A8040
    ctx->pc = 0x2A8220u;
    SET_GPR_U32(ctx, 31, 0x2A8228u);
    ctx->pc = 0x2A8224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8220u;
    // 0x2a8224: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8040u, 0x2A8220u, 0x2A8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8228u;
label_2a8228:
    // 0x2a8228: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A8228u;
    {
        const bool branch_taken_0x2a8228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8228u;
        // 0x2a822c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8228) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A8230u;
label_2a8230:
    // 0x2a8230: 0xc0aa020  jal         func_2A8080
    ctx->pc = 0x2A8230u;
    SET_GPR_U32(ctx, 31, 0x2A8238u);
    ctx->pc = 0x2A8234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8230u;
    // 0x2a8234: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8080u, 0x2A8230u, 0x2A8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8238u;
label_2a8238:
    // 0x2a8238: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A8238u;
    {
        const bool branch_taken_0x2a8238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8238u;
        // 0x2a823c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8238) {
            ctx->pc = 0x2A8268u;
            goto label_2a8268;
        }
    }
    ctx->pc = 0x2A8240u;
label_2a8240:
    // 0x2a8240: 0xc0aa02e  jal         func_2A80B8
    ctx->pc = 0x2A8240u;
    SET_GPR_U32(ctx, 31, 0x2A8248u);
    ctx->pc = 0x2A8244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8240u;
    // 0x2a8244: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A80B8u, 0x2A8240u, 0x2A8248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8248u;
label_2a8248:
    // 0x2a8248: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A8248u;
    {
        const bool branch_taken_0x2a8248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8248u;
        // 0x2a824c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8248) {
            ctx->pc = 0x2A826Cu;
            goto label_2a826c;
        }
    }
    ctx->pc = 0x2A8250u;
label_2a8250:
    // 0x2a8250: 0xc0a9dea  jal         func_2A77A8
    ctx->pc = 0x2A8250u;
    SET_GPR_U32(ctx, 31, 0x2A8258u);
    ctx->pc = 0x2A8254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8250u;
    // 0x2a8254: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A77A8u, 0x2A8250u, 0x2A8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8258u;
label_2a8258:
    // 0x2a8258: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A8258u;
    {
        const bool branch_taken_0x2a8258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8258u;
        // 0x2a825c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8258) {
            ctx->pc = 0x2A826Cu;
            goto label_2a826c;
        }
    }
    ctx->pc = 0x2A8260u;
label_2a8260:
    // 0x2a8260: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A8260u;
    {
        const bool branch_taken_0x2a8260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8260u;
        // 0x2a8264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8260) {
            ctx->pc = 0x2A826Cu;
            goto label_2a826c;
        }
    }
    ctx->pc = 0x2A8268u;
label_2a8268:
    // 0x2a8268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a8268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a826c:
    // 0x2a826c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a826cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8274: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8274u;
        // 0x2a8278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A827Cu;
    // 0x2a827c: 0x0  nop
    ctx->pc = 0x2a827cu;
    // NOP
}
