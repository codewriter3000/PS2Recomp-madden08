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

// Function: sub_00447450
// Address: 0x447450 - 0x447528
void sub_00447450_0x447450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447450_0x447450");
#endif

    switch (ctx->pc) {
        case 0x447450u: goto label_447450;
        case 0x447454u: goto label_447454;
        case 0x447458u: goto label_447458;
        case 0x44745cu: goto label_44745c;
        case 0x447460u: goto label_447460;
        case 0x447464u: goto label_447464;
        case 0x447468u: goto label_447468;
        case 0x44746cu: goto label_44746c;
        case 0x447470u: goto label_447470;
        case 0x447474u: goto label_447474;
        case 0x447478u: goto label_447478;
        case 0x44747cu: goto label_44747c;
        case 0x447480u: goto label_447480;
        case 0x447484u: goto label_447484;
        case 0x447488u: goto label_447488;
        case 0x44748cu: goto label_44748c;
        case 0x447490u: goto label_447490;
        case 0x447494u: goto label_447494;
        case 0x447498u: goto label_447498;
        case 0x44749cu: goto label_44749c;
        case 0x4474a0u: goto label_4474a0;
        case 0x4474a4u: goto label_4474a4;
        case 0x4474a8u: goto label_4474a8;
        case 0x4474acu: goto label_4474ac;
        case 0x4474b0u: goto label_4474b0;
        case 0x4474b4u: goto label_4474b4;
        case 0x4474b8u: goto label_4474b8;
        case 0x4474bcu: goto label_4474bc;
        case 0x4474c0u: goto label_4474c0;
        case 0x4474c4u: goto label_4474c4;
        case 0x4474c8u: goto label_4474c8;
        case 0x4474ccu: goto label_4474cc;
        case 0x4474d0u: goto label_4474d0;
        case 0x4474d4u: goto label_4474d4;
        case 0x4474d8u: goto label_4474d8;
        case 0x4474dcu: goto label_4474dc;
        case 0x4474e0u: goto label_4474e0;
        case 0x4474e4u: goto label_4474e4;
        case 0x4474e8u: goto label_4474e8;
        case 0x4474ecu: goto label_4474ec;
        case 0x4474f0u: goto label_4474f0;
        case 0x4474f4u: goto label_4474f4;
        case 0x4474f8u: goto label_4474f8;
        case 0x4474fcu: goto label_4474fc;
        case 0x447500u: goto label_447500;
        case 0x447504u: goto label_447504;
        case 0x447508u: goto label_447508;
        case 0x44750cu: goto label_44750c;
        case 0x447510u: goto label_447510;
        case 0x447514u: goto label_447514;
        case 0x447518u: goto label_447518;
        case 0x44751cu: goto label_44751c;
        case 0x447520u: goto label_447520;
        case 0x447524u: goto label_447524;
        default: break;
    }

    ctx->pc = 0x447450u;

label_447450:
    // 0x447450: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_447454:
    // 0x447454: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x447454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_447458:
    // 0x447458: 0x24420e60  addiu       $v0, $v0, 0xE60
    ctx->pc = 0x447458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3680));
label_44745c:
    // 0x44745c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44745cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447460:
    // 0x447460: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x447460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_447464:
    // 0x447464: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_447468:
    if (ctx->pc == 0x447468u) {
        ctx->pc = 0x447468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447464u;
        // 0x447468: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44746Cu;
        goto label_44746c;
    }
    ctx->pc = 0x447464u;
    {
        const bool branch_taken_0x447464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x447468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447464u;
        // 0x447468: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447464) {
            ctx->pc = 0x447474u;
            goto label_447474;
        }
    }
    ctx->pc = 0x44746Cu;
label_44746c:
    // 0x44746c: 0xc1f203e  jal         func_7C80F8
label_447470:
    if (ctx->pc == 0x447470u) {
        ctx->pc = 0x447474u;
        goto label_447474;
    }
    ctx->pc = 0x44746Cu;
    SET_GPR_U32(ctx, 31, 0x447474u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44746Cu, 0x447474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447474u;
label_447474:
    // 0x447474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447478:
    // 0x447478: 0x3e00008  jr          $ra
label_44747c:
    if (ctx->pc == 0x44747Cu) {
        ctx->pc = 0x44747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447478u;
        // 0x44747c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447480u;
        goto label_447480;
    }
    ctx->pc = 0x447478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447478u;
        // 0x44747c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447480u;
label_447480:
    // 0x447480: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x447480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_447484:
    // 0x447484: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x447484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_447488:
    // 0x447488: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x447488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_44748c:
    // 0x44748c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44748cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_447490:
    // 0x447490: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x447490u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_447494:
    // 0x447494: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_447498:
    if (ctx->pc == 0x447498u) {
        ctx->pc = 0x447498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447494u;
        // 0x447498: 0x26020004  addiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44749Cu;
        goto label_44749c;
    }
    ctx->pc = 0x447494u;
    {
        const bool branch_taken_0x447494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x447498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447494u;
        // 0x447498: 0x26020004  addiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447494) {
            ctx->pc = 0x447504u;
            goto label_447504;
        }
    }
    ctx->pc = 0x44749Cu;
label_44749c:
    // 0x44749c: 0xc115ad6  jal         func_456B58
label_4474a0:
    if (ctx->pc == 0x4474A0u) {
        ctx->pc = 0x4474A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44749Cu;
        // 0x4474a0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4474A4u;
        goto label_4474a4;
    }
    ctx->pc = 0x44749Cu;
    SET_GPR_U32(ctx, 31, 0x4474A4u);
    ctx->pc = 0x4474A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44749Cu;
    // 0x4474a0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44749Cu, 0x4474A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4474A4u;
label_4474a4:
    // 0x4474a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4474a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4474a8:
    // 0x4474a8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4474a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4474ac:
    // 0x4474ac: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x4474acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4474b0:
    // 0x4474b0: 0xa0f809  jalr        $a1
label_4474b4:
    if (ctx->pc == 0x4474B4u) {
        ctx->pc = 0x4474B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474B0u;
        // 0x4474b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4474B8u;
        goto label_4474b8;
    }
    ctx->pc = 0x4474B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4474B8u);
        ctx->pc = 0x4474B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474B0u;
        // 0x4474b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4474B0u, 0x4474B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4474B8u;
label_4474b8:
    // 0x4474b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4474b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4474bc:
    // 0x4474bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4474bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4474c0:
    // 0x4474c0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x4474c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_4474c4:
    // 0x4474c4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4474c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4474c8:
    // 0x4474c8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4474c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4474cc:
    // 0x4474cc: 0xe0f809  jalr        $a3
label_4474d0:
    if (ctx->pc == 0x4474D0u) {
        ctx->pc = 0x4474D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474CCu;
        // 0x4474d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4474D4u;
        goto label_4474d4;
    }
    ctx->pc = 0x4474CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4474D4u);
        ctx->pc = 0x4474D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474CCu;
        // 0x4474d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4474CCu, 0x4474D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4474D4u;
label_4474d4:
    // 0x4474d4: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x4474d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_4474d8:
    // 0x4474d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4474dc:
    if (ctx->pc == 0x4474DCu) {
        ctx->pc = 0x4474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474D8u;
        // 0x4474dc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4474E0u;
        goto label_4474e0;
    }
    ctx->pc = 0x4474D8u;
    {
        const bool branch_taken_0x4474d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474D8u;
        // 0x4474dc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4474d8) {
            ctx->pc = 0x447500u;
            goto label_447500;
        }
    }
    ctx->pc = 0x4474E0u;
label_4474e0:
    // 0x4474e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4474e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4474e4:
    // 0x4474e4: 0x24a51330  addiu       $a1, $a1, 0x1330
    ctx->pc = 0x4474e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4912));
label_4474e8:
    // 0x4474e8: 0xc1eb8be  jal         func_7AE2F8
label_4474ec:
    if (ctx->pc == 0x4474ECu) {
        ctx->pc = 0x4474ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474E8u;
        // 0x4474ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4474F0u;
        goto label_4474f0;
    }
    ctx->pc = 0x4474E8u;
    SET_GPR_U32(ctx, 31, 0x4474F0u);
    ctx->pc = 0x4474ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4474E8u;
    // 0x4474ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4474E8u, 0x4474F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4474F0u;
label_4474f0:
    // 0x4474f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4474f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4474f4:
    // 0x4474f4: 0x8c84eba8  lw          $a0, -0x1458($a0)
    ctx->pc = 0x4474f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294962088)));
label_4474f8:
    // 0x4474f8: 0xc1d1cd2  jal         func_747348
label_4474fc:
    if (ctx->pc == 0x4474FCu) {
        ctx->pc = 0x4474FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4474F8u;
        // 0x4474fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447500u;
        goto label_447500;
    }
    ctx->pc = 0x4474F8u;
    SET_GPR_U32(ctx, 31, 0x447500u);
    ctx->pc = 0x4474FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4474F8u;
    // 0x4474fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747348u, 0x4474F8u, 0x447500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447500u;
label_447500:
    // 0x447500: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x447500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_447504:
    // 0x447504: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x447504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_447508:
    // 0x447508: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x447508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44750c:
    // 0x44750c: 0x3e00008  jr          $ra
label_447510:
    if (ctx->pc == 0x447510u) {
        ctx->pc = 0x447510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44750Cu;
        // 0x447510: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447514u;
        goto label_447514;
    }
    ctx->pc = 0x44750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44750Cu;
        // 0x447510: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447514u;
label_447514:
    // 0x447514: 0x0  nop
    ctx->pc = 0x447514u;
    // NOP
label_447518:
    // 0x447518: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x447518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44751c:
    // 0x44751c: 0x2442eb78  addiu       $v0, $v0, -0x1488
    ctx->pc = 0x44751cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962040));
label_447520:
    // 0x447520: 0x3e00008  jr          $ra
label_447524:
    if (ctx->pc == 0x447524u) {
        ctx->pc = 0x447528u;
        goto label_fallthrough_0x447520;
    }
    ctx->pc = 0x447520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x447520:
    ctx->pc = 0x447528u;
}
