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

// Function: FUN_00443098
// Address: 0x443098 - 0x443174
void FUN_00443098_0x443098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00443098_0x443098");
#endif

    switch (ctx->pc) {
        case 0x443098u: goto label_443098;
        case 0x44309cu: goto label_44309c;
        case 0x4430a0u: goto label_4430a0;
        case 0x4430a4u: goto label_4430a4;
        case 0x4430a8u: goto label_4430a8;
        case 0x4430acu: goto label_4430ac;
        case 0x4430b0u: goto label_4430b0;
        case 0x4430b4u: goto label_4430b4;
        case 0x4430b8u: goto label_4430b8;
        case 0x4430bcu: goto label_4430bc;
        case 0x4430c0u: goto label_4430c0;
        case 0x4430c4u: goto label_4430c4;
        case 0x4430c8u: goto label_4430c8;
        case 0x4430ccu: goto label_4430cc;
        case 0x4430d0u: goto label_4430d0;
        case 0x4430d4u: goto label_4430d4;
        case 0x4430d8u: goto label_4430d8;
        case 0x4430dcu: goto label_4430dc;
        case 0x4430e0u: goto label_4430e0;
        case 0x4430e4u: goto label_4430e4;
        case 0x4430e8u: goto label_4430e8;
        case 0x4430ecu: goto label_4430ec;
        case 0x4430f0u: goto label_4430f0;
        case 0x4430f4u: goto label_4430f4;
        case 0x4430f8u: goto label_4430f8;
        case 0x4430fcu: goto label_4430fc;
        case 0x443100u: goto label_443100;
        case 0x443104u: goto label_443104;
        case 0x443108u: goto label_443108;
        case 0x44310cu: goto label_44310c;
        case 0x443110u: goto label_443110;
        case 0x443114u: goto label_443114;
        case 0x443118u: goto label_443118;
        case 0x44311cu: goto label_44311c;
        case 0x443120u: goto label_443120;
        case 0x443124u: goto label_443124;
        case 0x443128u: goto label_443128;
        case 0x44312cu: goto label_44312c;
        case 0x443130u: goto label_443130;
        case 0x443134u: goto label_443134;
        case 0x443138u: goto label_443138;
        case 0x44313cu: goto label_44313c;
        case 0x443140u: goto label_443140;
        case 0x443144u: goto label_443144;
        case 0x443148u: goto label_443148;
        case 0x44314cu: goto label_44314c;
        case 0x443150u: goto label_443150;
        case 0x443154u: goto label_443154;
        case 0x443158u: goto label_443158;
        case 0x44315cu: goto label_44315c;
        case 0x443160u: goto label_443160;
        case 0x443164u: goto label_443164;
        case 0x443168u: goto label_443168;
        case 0x44316cu: goto label_44316c;
        case 0x443170u: goto label_443170;
        default: break;
    }

    ctx->pc = 0x443098u;

label_443098:
    // 0x443098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x443098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44309c:
    // 0x44309c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4430a0:
    // 0x4430a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4430a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4430a4:
    // 0x4430a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4430a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4430a8:
    // 0x4430a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4430a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4430ac:
    // 0x4430ac: 0xc115ad6  jal         func_456B58
label_4430b0:
    if (ctx->pc == 0x4430B0u) {
        ctx->pc = 0x4430B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430ACu;
        // 0x4430b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430B4u;
        goto label_4430b4;
    }
    ctx->pc = 0x4430ACu;
    SET_GPR_U32(ctx, 31, 0x4430B4u);
    ctx->pc = 0x4430B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4430ACu;
    // 0x4430b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4430ACu, 0x4430B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4430B4u;
label_4430b4:
    // 0x4430b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4430b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4430b8:
    // 0x4430b8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4430b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4430bc:
    // 0x4430bc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4430bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4430c0:
    // 0x4430c0: 0xa0f809  jalr        $a1
label_4430c4:
    if (ctx->pc == 0x4430C4u) {
        ctx->pc = 0x4430C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430C0u;
        // 0x4430c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430C8u;
        goto label_4430c8;
    }
    ctx->pc = 0x4430C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4430C8u);
        ctx->pc = 0x4430C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430C0u;
        // 0x4430c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4430C0u, 0x4430C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4430C8u;
label_4430c8:
    // 0x4430c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4430c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4430cc:
    // 0x4430cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4430ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4430d0:
    // 0x4430d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4430d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4430d4:
    // 0x4430d4: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x4430d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_4430d8:
    // 0x4430d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4430d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4430dc:
    // 0x4430dc: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4430dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4430e0:
    // 0x4430e0: 0xe0f809  jalr        $a3
label_4430e4:
    if (ctx->pc == 0x4430E4u) {
        ctx->pc = 0x4430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430E0u;
        // 0x4430e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430E8u;
        goto label_4430e8;
    }
    ctx->pc = 0x4430E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4430E8u);
        ctx->pc = 0x4430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430E0u;
        // 0x4430e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4430E0u, 0x4430E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4430E8u;
label_4430e8:
    // 0x4430e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4430e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4430ec:
    // 0x4430ec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4430ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4430f0:
    // 0x4430f0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4430f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4430f4:
    // 0x4430f4: 0xa0f809  jalr        $a1
label_4430f8:
    if (ctx->pc == 0x4430F8u) {
        ctx->pc = 0x4430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430F4u;
        // 0x4430f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430FCu;
        goto label_4430fc;
    }
    ctx->pc = 0x4430F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4430FCu);
        ctx->pc = 0x4430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430F4u;
        // 0x4430f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4430F4u, 0x4430FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4430FCu;
label_4430fc:
    // 0x4430fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4430fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443100:
    // 0x443100: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x443100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_443104:
    // 0x443104: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_443108:
    if (ctx->pc == 0x443108u) {
        ctx->pc = 0x443108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443104u;
        // 0x443108: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44310Cu;
        goto label_44310c;
    }
    ctx->pc = 0x443104u;
    {
        const bool branch_taken_0x443104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x443108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443104u;
        // 0x443108: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443104) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x44310Cu;
label_44310c:
    // 0x44310c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x44310cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_443110:
    // 0x443110: 0x2442e530  addiu       $v0, $v0, -0x1AD0
    ctx->pc = 0x443110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960432));
label_443114:
    // 0x443114: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x443114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_443118:
    // 0x443118: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x443118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_44311c:
    // 0x44311c: 0x800008  jr          $a0
label_443120:
    if (ctx->pc == 0x443120u) {
        ctx->pc = 0x443124u;
        goto label_443124;
    }
    ctx->pc = 0x44311Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x443124u: goto label_443124;
            case 0x443130u: goto label_443130;
            case 0x44313Cu: goto label_44313c;
            case 0x443148u: goto label_443148;
            case 0x443154u: goto label_443154;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44311Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x443124u;
label_443124:
    // 0x443124: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443128:
    // 0x443128: 0x1000000c  b           . + 4 + (0xC << 2)
label_44312c:
    if (ctx->pc == 0x44312Cu) {
        ctx->pc = 0x44312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443128u;
        // 0x44312c: 0x2451e458  addiu       $s1, $v0, -0x1BA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443130u;
        goto label_443130;
    }
    ctx->pc = 0x443128u;
    {
        const bool branch_taken_0x443128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443128u;
        // 0x44312c: 0x2451e458  addiu       $s1, $v0, -0x1BA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443128) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x443130u;
label_443130:
    // 0x443130: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443134:
    // 0x443134: 0x10000009  b           . + 4 + (0x9 << 2)
label_443138:
    if (ctx->pc == 0x443138u) {
        ctx->pc = 0x443138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443134u;
        // 0x443138: 0x2451e480  addiu       $s1, $v0, -0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44313Cu;
        goto label_44313c;
    }
    ctx->pc = 0x443134u;
    {
        const bool branch_taken_0x443134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443134u;
        // 0x443138: 0x2451e480  addiu       $s1, $v0, -0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443134) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x44313Cu;
label_44313c:
    // 0x44313c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44313cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443140:
    // 0x443140: 0x10000006  b           . + 4 + (0x6 << 2)
label_443144:
    if (ctx->pc == 0x443144u) {
        ctx->pc = 0x443144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443140u;
        // 0x443144: 0x2451e4b0  addiu       $s1, $v0, -0x1B50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443148u;
        goto label_443148;
    }
    ctx->pc = 0x443140u;
    {
        const bool branch_taken_0x443140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443140u;
        // 0x443144: 0x2451e4b0  addiu       $s1, $v0, -0x1B50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443140) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x443148u;
label_443148:
    // 0x443148: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44314c:
    // 0x44314c: 0x10000003  b           . + 4 + (0x3 << 2)
label_443150:
    if (ctx->pc == 0x443150u) {
        ctx->pc = 0x443150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44314Cu;
        // 0x443150: 0x2451e4d8  addiu       $s1, $v0, -0x1B28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443154u;
        goto label_443154;
    }
    ctx->pc = 0x44314Cu;
    {
        const bool branch_taken_0x44314c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44314Cu;
        // 0x443150: 0x2451e4d8  addiu       $s1, $v0, -0x1B28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44314c) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x443154u;
label_443154:
    // 0x443154: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443158:
    // 0x443158: 0x2451e508  addiu       $s1, $v0, -0x1AF8
    ctx->pc = 0x443158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960392));
label_44315c:
    // 0x44315c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44315cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_443160:
    // 0x443160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x443160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_443164:
    // 0x443164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x443164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_443168:
    // 0x443168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x443168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44316c:
    // 0x44316c: 0x3e00008  jr          $ra
label_443170:
    if (ctx->pc == 0x443170u) {
        ctx->pc = 0x443170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44316Cu;
        // 0x443170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443174u;
        goto label_fallthrough_0x44316c;
    }
    ctx->pc = 0x44316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44316Cu;
        // 0x443170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44316c:
    ctx->pc = 0x443174u;
}
