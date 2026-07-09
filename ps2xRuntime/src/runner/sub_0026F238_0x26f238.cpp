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

// Function: sub_0026F238
// Address: 0x26f238 - 0x26f3d8
void sub_0026F238_0x26f238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F238_0x26f238");
#endif

    switch (ctx->pc) {
        case 0x26f280u: goto label_26f280;
        case 0x26f288u: goto label_26f288;
        case 0x26f2dcu: goto label_26f2dc;
        case 0x26f2f8u: goto label_26f2f8;
        case 0x26f310u: goto label_26f310;
        case 0x26f33cu: goto label_26f33c;
        case 0x26f358u: goto label_26f358;
        case 0x26f39cu: goto label_26f39c;
        case 0x26f3b4u: goto label_26f3b4;
        default: break;
    }

    ctx->pc = 0x26f238u;

    // 0x26f238: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26f238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26f23c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26f240: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26f240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26f244: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26f244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26f248: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26f248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f24c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26f24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26f250: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26f250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f254: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26f254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x26f258: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26f258u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f25c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26f25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26f260: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x26f260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f264: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x26F264u;
    {
        const bool branch_taken_0x26f264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F264u;
        // 0x26f268: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f264) {
            ctx->pc = 0x26F3A4u;
            goto label_26f3a4;
        }
    }
    ctx->pc = 0x26F26Cu;
    // 0x26f26c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26f270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f274: 0x24a5d590  addiu       $a1, $a1, -0x2A70
    ctx->pc = 0x26f274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956432));
    // 0x26f278: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F278u;
    SET_GPR_U32(ctx, 31, 0x26F280u);
    ctx->pc = 0x26F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F278u;
    // 0x26f27c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F278u, 0x26F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F280u;
label_26f280:
    // 0x26f280: 0xc1a0f52  jal         func_683D48
    ctx->pc = 0x26F280u;
    SET_GPR_U32(ctx, 31, 0x26F288u);
    ctx->pc = 0x26F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F280u;
    // 0x26f284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D48u, 0x26F280u, 0x26F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F288u;
label_26f288:
    // 0x26f288: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26f288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f28c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x26f28cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x26f290: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x26f290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x26f294: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26f294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26f298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26f298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26f29c: 0x24841580  addiu       $a0, $a0, 0x1580
    ctx->pc = 0x26f29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5504));
    // 0x26f2a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x26f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26f2a4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F2A4u;
    {
        const bool branch_taken_0x26f2a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F2A4u;
        // 0x26f2a8: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f2a4) {
            ctx->pc = 0x26F2C0u;
            goto label_26f2c0;
        }
    }
    ctx->pc = 0x26F2ACu;
    // 0x26f2ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26f2b0: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x26F2B0u;
    {
        const bool branch_taken_0x26f2b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F2B0u;
        // 0x26f2b4: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f2b0) {
            ctx->pc = 0x26F318u;
            goto label_26f318;
        }
    }
    ctx->pc = 0x26F2B8u;
    // 0x26f2b8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x26F2B8u;
    {
        const bool branch_taken_0x26f2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F2B8u;
        // 0x26f2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f2b8) {
            ctx->pc = 0x26F348u;
            goto label_26f348;
        }
    }
    ctx->pc = 0x26F2C0u;
label_26f2c0:
    // 0x26f2c0: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x26F2C0u;
    {
        const bool branch_taken_0x26f2c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F2C0u;
        // 0x26f2c4: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f2c0) {
            ctx->pc = 0x26F344u;
            goto label_26f344;
        }
    }
    ctx->pc = 0x26F2C8u;
    // 0x26f2c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f2cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26f2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f2d0: 0x24060031  addiu       $a2, $zero, 0x31
    ctx->pc = 0x26f2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x26f2d4: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x26F2D4u;
    SET_GPR_U32(ctx, 31, 0x26F2DCu);
    ctx->pc = 0x26F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F2D4u;
    // 0x26f2d8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x26F2D4u, 0x26F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F2DCu;
label_26f2dc:
    // 0x26f2dc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26f2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f2e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26f2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f2e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26f2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f2e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26f2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f2ec: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x26f2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26f2f0: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x26F2F0u;
    SET_GPR_U32(ctx, 31, 0x26F2F8u);
    ctx->pc = 0x26F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F2F0u;
    // 0x26f2f4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x26F2F0u, 0x26F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F2F8u;
label_26f2f8:
    // 0x26f2f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26f2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26f2fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26f2fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f300: 0x24a5c6f8  addiu       $a1, $a1, -0x3908
    ctx->pc = 0x26f300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952696));
    // 0x26f304: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26f304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f308: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F308u;
    SET_GPR_U32(ctx, 31, 0x26F310u);
    ctx->pc = 0x26F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F308u;
    // 0x26f30c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F308u, 0x26F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F310u;
label_26f310:
    // 0x26f310: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26F310u;
    {
        const bool branch_taken_0x26f310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F310u;
        // 0x26f314: 0x2642ffa2  addiu       $v0, $s2, -0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967202));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f310) {
            ctx->pc = 0x26F360u;
            goto label_26f360;
        }
    }
    ctx->pc = 0x26F318u;
label_26f318:
    // 0x26f318: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F318u;
    {
        const bool branch_taken_0x26f318 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F318u;
        // 0x26f31c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f318) {
            ctx->pc = 0x26F328u;
            goto label_26f328;
        }
    }
    ctx->pc = 0x26F320u;
    // 0x26f320: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26F320u;
    {
        const bool branch_taken_0x26f320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x26F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F320u;
        // 0x26f324: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f320) {
            ctx->pc = 0x26F344u;
            goto label_26f344;
        }
    }
    ctx->pc = 0x26F328u;
label_26f328:
    // 0x26f328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26f328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f32c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26f32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f330: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26f330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f334: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x26F334u;
    SET_GPR_U32(ctx, 31, 0x26F33Cu);
    ctx->pc = 0x26F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F334u;
    // 0x26f338: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x26F334u, 0x26F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F33Cu;
label_26f33c:
    // 0x26f33c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26F33Cu;
    {
        const bool branch_taken_0x26f33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F33Cu;
        // 0x26f340: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f33c) {
            ctx->pc = 0x26F35Cu;
            goto label_26f35c;
        }
    }
    ctx->pc = 0x26F344u;
label_26f344:
    // 0x26f344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26f344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26f348:
    // 0x26f348: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26f348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f34c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26f34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f350: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x26F350u;
    SET_GPR_U32(ctx, 31, 0x26F358u);
    ctx->pc = 0x26F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F350u;
    // 0x26f354: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x26F350u, 0x26F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F358u;
label_26f358:
    // 0x26f358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26f358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26f35c:
    // 0x26f35c: 0x2642ffa2  addiu       $v0, $s2, -0x5E
    ctx->pc = 0x26f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967202));
label_26f360:
    // 0x26f360: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x26f360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x26f364: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26F364u;
    {
        const bool branch_taken_0x26f364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F364u;
        // 0x26f368: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f364) {
            ctx->pc = 0x26F37Cu;
            goto label_26f37c;
        }
    }
    ctx->pc = 0x26F36Cu;
    // 0x26f36c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F36Cu;
    {
        const bool branch_taken_0x26f36c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F36Cu;
        // 0x26f370: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f36c) {
            ctx->pc = 0x26F37Cu;
            goto label_26f37c;
        }
    }
    ctx->pc = 0x26F374u;
    // 0x26f374: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26F374u;
    {
        const bool branch_taken_0x26f374 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x26F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F374u;
        // 0x26f378: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f374) {
            ctx->pc = 0x26F3B8u;
            goto label_26f3b8;
        }
    }
    ctx->pc = 0x26F37Cu;
label_26f37c:
    // 0x26f37c: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x26f37cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f380: 0x0  nop
    ctx->pc = 0x26f380u;
    // NOP
    // 0x26f384: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26f384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26f388: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26f388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f38c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26f38cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x26f390: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x26f390u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26f394: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x26F394u;
    SET_GPR_U32(ctx, 31, 0x26F39Cu);
    ctx->pc = 0x26F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F394u;
    // 0x26f398: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x26F394u, 0x26F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F39Cu;
label_26f39c:
    // 0x26f39c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26F39Cu;
    {
        const bool branch_taken_0x26f39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F39Cu;
        // 0x26f3a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f39c) {
            ctx->pc = 0x26F3B8u;
            goto label_26f3b8;
        }
    }
    ctx->pc = 0x26F3A4u;
label_26f3a4:
    // 0x26f3a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26f3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26f3a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f3ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F3ACu;
    SET_GPR_U32(ctx, 31, 0x26F3B4u);
    ctx->pc = 0x26F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F3ACu;
    // 0x26f3b0: 0x24a5c700  addiu       $a1, $a1, -0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F3ACu, 0x26F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F3B4u;
label_26f3b4:
    // 0x26f3b4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26f3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26f3b8:
    // 0x26f3b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26f3b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26f3bc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26f3bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26f3c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26f3c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f3c4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26f3c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f3c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26f3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x26F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F3CCu;
        // 0x26f3d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F3D4u;
    // 0x26f3d4: 0x0  nop
    ctx->pc = 0x26f3d4u;
    // NOP
}
