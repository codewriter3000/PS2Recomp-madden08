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

// Function: FUN_00348420
// Address: 0x348420 - 0x348530
void FUN_00348420_0x348420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348420_0x348420");
#endif

    switch (ctx->pc) {
        case 0x348420u: goto label_348420;
        case 0x348424u: goto label_348424;
        case 0x348428u: goto label_348428;
        case 0x34842cu: goto label_34842c;
        case 0x348430u: goto label_348430;
        case 0x348434u: goto label_348434;
        case 0x348438u: goto label_348438;
        case 0x34843cu: goto label_34843c;
        case 0x348440u: goto label_348440;
        case 0x348444u: goto label_348444;
        case 0x348448u: goto label_348448;
        case 0x34844cu: goto label_34844c;
        case 0x348450u: goto label_348450;
        case 0x348454u: goto label_348454;
        case 0x348458u: goto label_348458;
        case 0x34845cu: goto label_34845c;
        case 0x348460u: goto label_348460;
        case 0x348464u: goto label_348464;
        case 0x348468u: goto label_348468;
        case 0x34846cu: goto label_34846c;
        case 0x348470u: goto label_348470;
        case 0x348474u: goto label_348474;
        case 0x348478u: goto label_348478;
        case 0x34847cu: goto label_34847c;
        case 0x348480u: goto label_348480;
        case 0x348484u: goto label_348484;
        case 0x348488u: goto label_348488;
        case 0x34848cu: goto label_34848c;
        case 0x348490u: goto label_348490;
        case 0x348494u: goto label_348494;
        case 0x348498u: goto label_348498;
        case 0x34849cu: goto label_34849c;
        case 0x3484a0u: goto label_3484a0;
        case 0x3484a4u: goto label_3484a4;
        case 0x3484a8u: goto label_3484a8;
        case 0x3484acu: goto label_3484ac;
        case 0x3484b0u: goto label_3484b0;
        case 0x3484b4u: goto label_3484b4;
        case 0x3484b8u: goto label_3484b8;
        case 0x3484bcu: goto label_3484bc;
        case 0x3484c0u: goto label_3484c0;
        case 0x3484c4u: goto label_3484c4;
        case 0x3484c8u: goto label_3484c8;
        case 0x3484ccu: goto label_3484cc;
        case 0x3484d0u: goto label_3484d0;
        case 0x3484d4u: goto label_3484d4;
        case 0x3484d8u: goto label_3484d8;
        case 0x3484dcu: goto label_3484dc;
        case 0x3484e0u: goto label_3484e0;
        case 0x3484e4u: goto label_3484e4;
        case 0x3484e8u: goto label_3484e8;
        case 0x3484ecu: goto label_3484ec;
        case 0x3484f0u: goto label_3484f0;
        case 0x3484f4u: goto label_3484f4;
        case 0x3484f8u: goto label_3484f8;
        case 0x3484fcu: goto label_3484fc;
        case 0x348500u: goto label_348500;
        case 0x348504u: goto label_348504;
        case 0x348508u: goto label_348508;
        case 0x34850cu: goto label_34850c;
        case 0x348510u: goto label_348510;
        case 0x348514u: goto label_348514;
        case 0x348518u: goto label_348518;
        case 0x34851cu: goto label_34851c;
        case 0x348520u: goto label_348520;
        case 0x348524u: goto label_348524;
        case 0x348528u: goto label_348528;
        case 0x34852cu: goto label_34852c;
        default: break;
    }

    ctx->pc = 0x348420u;

label_348420:
    // 0x348420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348424:
    // 0x348424: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348428:
    // 0x348428: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x348428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34842c:
    // 0x34842c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348430:
    // 0x348430: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_348434:
    // 0x348434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348438:
    // 0x348438: 0xc115ad6  jal         func_456B58
label_34843c:
    if (ctx->pc == 0x34843Cu) {
        ctx->pc = 0x34843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348438u;
        // 0x34843c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348440u;
        goto label_348440;
    }
    ctx->pc = 0x348438u;
    SET_GPR_U32(ctx, 31, 0x348440u);
    ctx->pc = 0x34843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348438u;
    // 0x34843c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x348438u, 0x348440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348440u;
label_348440:
    // 0x348440: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x348440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_348444:
    // 0x348444: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x348444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_348448:
    // 0x348448: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x348448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34844c:
    // 0x34844c: 0xa0f809  jalr        $a1
label_348450:
    if (ctx->pc == 0x348450u) {
        ctx->pc = 0x348450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34844Cu;
        // 0x348450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348454u;
        goto label_348454;
    }
    ctx->pc = 0x34844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348454u);
        ctx->pc = 0x348450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34844Cu;
        // 0x348450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34844Cu, 0x348454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348454u;
label_348454:
    // 0x348454: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348458:
    // 0x348458: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x348458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34845c:
    // 0x34845c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34845cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348460:
    // 0x348460: 0x24a5fbb8  addiu       $a1, $a1, -0x448
    ctx->pc = 0x348460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966200));
label_348464:
    // 0x348464: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348468:
    // 0x348468: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x348468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34846c:
    // 0x34846c: 0x40f809  jalr        $v0
label_348470:
    if (ctx->pc == 0x348470u) {
        ctx->pc = 0x348470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34846Cu;
        // 0x348470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348474u;
        goto label_348474;
    }
    ctx->pc = 0x34846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348474u);
        ctx->pc = 0x348470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34846Cu;
        // 0x348470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34846Cu, 0x348474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348474u;
label_348474:
    // 0x348474: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x348474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348478:
    // 0x348478: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x348478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34847c:
    // 0x34847c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34847cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348480:
    // 0x348480: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x348480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_348484:
    // 0x348484: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x348484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_348488:
    // 0x348488: 0xe0f809  jalr        $a3
label_34848c:
    if (ctx->pc == 0x34848Cu) {
        ctx->pc = 0x34848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348488u;
        // 0x34848c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348490u;
        goto label_348490;
    }
    ctx->pc = 0x348488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x348490u);
        ctx->pc = 0x34848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348488u;
        // 0x34848c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348488u, 0x348490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348490u;
label_348490:
    // 0x348490: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_348494:
    if (ctx->pc == 0x348494u) {
        ctx->pc = 0x348494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348490u;
        // 0x348494: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348498u;
        goto label_348498;
    }
    ctx->pc = 0x348490u;
    {
        const bool branch_taken_0x348490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348490u;
        // 0x348494: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348490) {
            ctx->pc = 0x348518u;
            goto label_348518;
        }
    }
    ctx->pc = 0x348498u;
label_348498:
    // 0x348498: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34849c:
    // 0x34849c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34849cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3484a0:
    // 0x3484a0: 0x24a5fbc0  addiu       $a1, $a1, -0x440
    ctx->pc = 0x3484a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
label_3484a4:
    // 0x3484a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3484a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3484a8:
    // 0x3484a8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3484a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3484ac:
    // 0x3484ac: 0x40f809  jalr        $v0
label_3484b0:
    if (ctx->pc == 0x3484B0u) {
        ctx->pc = 0x3484B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ACu;
        // 0x3484b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484B4u;
        goto label_3484b4;
    }
    ctx->pc = 0x3484ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3484B4u);
        ctx->pc = 0x3484B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ACu;
        // 0x3484b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484ACu, 0x3484B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3484B4u;
label_3484b4:
    // 0x3484b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3484b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3484b8:
    // 0x3484b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3484b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3484bc:
    // 0x3484bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3484bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3484c0:
    // 0x3484c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3484c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3484c4:
    // 0x3484c4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3484c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3484c8:
    // 0x3484c8: 0xe0f809  jalr        $a3
label_3484cc:
    if (ctx->pc == 0x3484CCu) {
        ctx->pc = 0x3484CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484C8u;
        // 0x3484cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484D0u;
        goto label_3484d0;
    }
    ctx->pc = 0x3484C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3484D0u);
        ctx->pc = 0x3484CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484C8u;
        // 0x3484cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484C8u, 0x3484D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3484D0u;
label_3484d0:
    // 0x3484d0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3484d4:
    if (ctx->pc == 0x3484D4u) {
        ctx->pc = 0x3484D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484D0u;
        // 0x3484d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484D8u;
        goto label_3484d8;
    }
    ctx->pc = 0x3484D0u;
    {
        const bool branch_taken_0x3484d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3484D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484D0u;
        // 0x3484d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3484d0) {
            ctx->pc = 0x348518u;
            goto label_348518;
        }
    }
    ctx->pc = 0x3484D8u;
label_3484d8:
    // 0x3484d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3484d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3484dc:
    // 0x3484dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3484dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3484e0:
    // 0x3484e0: 0x24a5fbc8  addiu       $a1, $a1, -0x438
    ctx->pc = 0x3484e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966216));
label_3484e4:
    // 0x3484e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3484e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3484e8:
    // 0x3484e8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3484e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3484ec:
    // 0x3484ec: 0x40f809  jalr        $v0
label_3484f0:
    if (ctx->pc == 0x3484F0u) {
        ctx->pc = 0x3484F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ECu;
        // 0x3484f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3484F4u;
        goto label_3484f4;
    }
    ctx->pc = 0x3484ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3484F4u);
        ctx->pc = 0x3484F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484ECu;
        // 0x3484f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484ECu, 0x3484F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3484F4u;
label_3484f4:
    // 0x3484f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3484f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3484f8:
    // 0x3484f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3484f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3484fc:
    // 0x3484fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3484fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348500:
    // 0x348500: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x348500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_348504:
    // 0x348504: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x348504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_348508:
    // 0x348508: 0xe0f809  jalr        $a3
label_34850c:
    if (ctx->pc == 0x34850Cu) {
        ctx->pc = 0x34850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348508u;
        // 0x34850c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348510u;
        goto label_348510;
    }
    ctx->pc = 0x348508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x348510u);
        ctx->pc = 0x34850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348508u;
        // 0x34850c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348508u, 0x348510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348510u;
label_348510:
    // 0x348510: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x348510u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348514:
    // 0x348514: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x348514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348518:
    // 0x348518: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x348518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34851c:
    // 0x34851c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34851cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_348520:
    // 0x348520: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x348520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348524:
    // 0x348524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348528:
    // 0x348528: 0x3e00008  jr          $ra
label_34852c:
    if (ctx->pc == 0x34852Cu) {
        ctx->pc = 0x34852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348528u;
        // 0x34852c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348530u;
        goto label_fallthrough_0x348528;
    }
    ctx->pc = 0x348528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348528u;
        // 0x34852c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348528:
    ctx->pc = 0x348530u;
}
