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

// Function: FUN_00541260
// Address: 0x541260 - 0x541400
void FUN_00541260_0x541260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00541260_0x541260");
#endif

    switch (ctx->pc) {
        case 0x5412b4u: goto label_5412b4;
        case 0x5412e4u: goto label_5412e4;
        case 0x5412f8u: goto label_5412f8;
        case 0x541318u: goto label_541318;
        case 0x541350u: goto label_541350;
        case 0x5413a4u: goto label_5413a4;
        case 0x5413b8u: goto label_5413b8;
        case 0x5413ccu: goto label_5413cc;
        case 0x5413dcu: goto label_5413dc;
        default: break;
    }

    ctx->pc = 0x541260u;

    // 0x541260: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x541260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x541264: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x541264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x541268: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x541268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x54126c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x54126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x541270: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x541270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x541274: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x541274u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x541278: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x541278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x54127c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x54127cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541280: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x541280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x541284: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x541284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541288: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x541288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x54128c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54128cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541290: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x541290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x541294: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x541294u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541298: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x541298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x54129c: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x54129cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5412a0: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x5412a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x5412a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x5412a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x5412a8: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x5412a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x5412ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5412ACu;
    SET_GPR_U32(ctx, 31, 0x5412B4u);
    ctx->pc = 0x5412B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5412ACu;
    // 0x5412b0: 0xafb40064  sw          $s4, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5412ACu, 0x5412B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5412B4u;
label_5412b4:
    // 0x5412b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5412b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5412b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5412b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5412bc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5412BCu;
    {
        const bool branch_taken_0x5412bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5412C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5412BCu;
        // 0x5412c0: 0xa3a00060  sb          $zero, 0x60($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5412bc) {
            ctx->pc = 0x5412D0u;
            goto label_5412d0;
        }
    }
    ctx->pc = 0x5412C4u;
    // 0x5412c4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5412c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5412c8: 0x54620045  bnel        $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5412C8u;
    {
        const bool branch_taken_0x5412c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5412c8) {
            ctx->pc = 0x5412CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5412C8u;
            // 0x5412cc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5413E0u;
            goto label_5413e0;
        }
    }
    ctx->pc = 0x5412D0u;
label_5412d0:
    // 0x5412d0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5412d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5412d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5412d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5412d8: 0x24a53390  addiu       $a1, $a1, 0x3390
    ctx->pc = 0x5412d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13200));
    // 0x5412dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5412DCu;
    SET_GPR_U32(ctx, 31, 0x5412E4u);
    ctx->pc = 0x5412E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5412DCu;
    // 0x5412e0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5412DCu, 0x5412E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5412E4u;
label_5412e4:
    // 0x5412e4: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x5412e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5412e8: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5412E8u;
    {
        const bool branch_taken_0x5412e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5412ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5412E8u;
        // 0x5412ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5412e8) {
            ctx->pc = 0x5413DCu;
            goto label_5413dc;
        }
    }
    ctx->pc = 0x5412F0u;
    // 0x5412f0: 0xc15027c  jal         func_5409F0
    ctx->pc = 0x5412F0u;
    SET_GPR_U32(ctx, 31, 0x5412F8u);
    ctx->pc = 0x5412F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5412F0u;
    // 0x5412f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5409F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5409F0u, 0x5412F0u, 0x5412F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5412F8u;
label_5412f8:
    // 0x5412f8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5412f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5412fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5412fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541300: 0x24a533b8  addiu       $a1, $a1, 0x33B8
    ctx->pc = 0x541300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13240));
    // 0x541304: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x541304u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x541308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54130c: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x54130cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x541310: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x541310u;
    SET_GPR_U32(ctx, 31, 0x541318u);
    ctx->pc = 0x541314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541310u;
    // 0x541314: 0x27a70068  addiu       $a3, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x541310u, 0x541318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541318u;
label_541318:
    // 0x541318: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x541318u;
    {
        const bool branch_taken_0x541318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x541318) {
            ctx->pc = 0x54131Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x541318u;
            // 0x54131c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5413E0u;
            goto label_5413e0;
        }
    }
    ctx->pc = 0x541320u;
    // 0x541320: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x541320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x541324: 0x10f4002d  beq         $a3, $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x541324u;
    {
        const bool branch_taken_0x541324 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 20));
        ctx->pc = 0x541328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541324u;
        // 0x541328: 0x24e2fc1f  addiu       $v0, $a3, -0x3E1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966303));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541324) {
            ctx->pc = 0x5413DCu;
            goto label_5413dc;
        }
    }
    ctx->pc = 0x54132Cu;
    // 0x54132c: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x54132cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x541330: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x541330u;
    {
        const bool branch_taken_0x541330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541330u;
        // 0x541334: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541330) {
            ctx->pc = 0x5413E0u;
            goto label_5413e0;
        }
    }
    ctx->pc = 0x541338u;
    // 0x541338: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x541338u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x54133c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54133cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541340: 0x260533f8  addiu       $a1, $s0, 0x33F8
    ctx->pc = 0x541340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 13304));
    // 0x541344: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x541344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x541348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x541348u;
    SET_GPR_U32(ctx, 31, 0x541350u);
    ctx->pc = 0x54134Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541348u;
    // 0x54134c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x541348u, 0x541350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541350u;
label_541350:
    // 0x541350: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x541350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x541354: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x541354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x541358: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x541358u;
    {
        const bool branch_taken_0x541358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541358u;
        // 0x54135c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541358) {
            ctx->pc = 0x54138Cu;
            goto label_54138c;
        }
    }
    ctx->pc = 0x541360u;
    // 0x541360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x541360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x541364: 0x24423440  addiu       $v0, $v0, 0x3440
    ctx->pc = 0x541364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13376));
    // 0x541368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x541368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54136c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x54136cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x541370: 0x800008  jr          $a0
    ctx->pc = 0x541370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x541378u: goto label_541378;
            case 0x541380u: goto label_541380;
            case 0x541388u: goto label_541388;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541370u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x541378u;
label_541378:
    // 0x541378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x541378u;
    {
        const bool branch_taken_0x541378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541378u;
        // 0x54137c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541378) {
            ctx->pc = 0x54138Cu;
            goto label_54138c;
        }
    }
    ctx->pc = 0x541380u;
label_541380:
    // 0x541380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x541380u;
    {
        const bool branch_taken_0x541380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541380u;
        // 0x541384: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541380) {
            ctx->pc = 0x54138Cu;
            goto label_54138c;
        }
    }
    ctx->pc = 0x541388u;
label_541388:
    // 0x541388: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x541388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_54138c:
    // 0x54138c: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x54138cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x541390: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x541390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x541394: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x541394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541398: 0x260533f8  addiu       $a1, $s0, 0x33F8
    ctx->pc = 0x541398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 13304));
    // 0x54139c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x54139Cu;
    SET_GPR_U32(ctx, 31, 0x5413A4u);
    ctx->pc = 0x5413A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54139Cu;
    // 0x5413a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x54139Cu, 0x5413A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5413A4u;
label_5413a4:
    // 0x5413a4: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x5413a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x5413a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5413a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5413ac: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x5413acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x5413b0: 0xc19430c  jal         func_650C30
    ctx->pc = 0x5413B0u;
    SET_GPR_U32(ctx, 31, 0x5413B8u);
    ctx->pc = 0x5413B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5413B0u;
    // 0x5413b4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650C30u, 0x5413B0u, 0x5413B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5413B8u;
label_5413b8:
    // 0x5413b8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x5413b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5413bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5413bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5413c0: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x5413c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x5413c4: 0xc19430c  jal         func_650C30
    ctx->pc = 0x5413C4u;
    SET_GPR_U32(ctx, 31, 0x5413CCu);
    ctx->pc = 0x5413C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5413C4u;
    // 0x5413c8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650C30u, 0x5413C4u, 0x5413CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5413CCu;
label_5413cc:
    // 0x5413cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5413ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5413d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5413d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5413d4: 0xc1502a8  jal         func_540AA0
    ctx->pc = 0x5413D4u;
    SET_GPR_U32(ctx, 31, 0x5413DCu);
    ctx->pc = 0x5413D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5413D4u;
    // 0x5413d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540AA0u, 0x5413D4u, 0x5413DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5413DCu;
label_5413dc:
    // 0x5413dc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5413dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_5413e0:
    // 0x5413e0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5413e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5413e4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5413e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5413e8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5413e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5413ec: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5413ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5413f0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5413f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5413f4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5413f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5413f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5413F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5413FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5413F8u;
        // 0x5413fc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5413F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541400u;
}
