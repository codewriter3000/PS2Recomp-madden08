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

// Function: FUN_00347490
// Address: 0x347490 - 0x34754c
void FUN_00347490_0x347490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347490_0x347490");
#endif

    switch (ctx->pc) {
        case 0x347490u: goto label_347490;
        case 0x347494u: goto label_347494;
        case 0x347498u: goto label_347498;
        case 0x34749cu: goto label_34749c;
        case 0x3474a0u: goto label_3474a0;
        case 0x3474a4u: goto label_3474a4;
        case 0x3474a8u: goto label_3474a8;
        case 0x3474acu: goto label_3474ac;
        case 0x3474b0u: goto label_3474b0;
        case 0x3474b4u: goto label_3474b4;
        case 0x3474b8u: goto label_3474b8;
        case 0x3474bcu: goto label_3474bc;
        case 0x3474c0u: goto label_3474c0;
        case 0x3474c4u: goto label_3474c4;
        case 0x3474c8u: goto label_3474c8;
        case 0x3474ccu: goto label_3474cc;
        case 0x3474d0u: goto label_3474d0;
        case 0x3474d4u: goto label_3474d4;
        case 0x3474d8u: goto label_3474d8;
        case 0x3474dcu: goto label_3474dc;
        case 0x3474e0u: goto label_3474e0;
        case 0x3474e4u: goto label_3474e4;
        case 0x3474e8u: goto label_3474e8;
        case 0x3474ecu: goto label_3474ec;
        case 0x3474f0u: goto label_3474f0;
        case 0x3474f4u: goto label_3474f4;
        case 0x3474f8u: goto label_3474f8;
        case 0x3474fcu: goto label_3474fc;
        case 0x347500u: goto label_347500;
        case 0x347504u: goto label_347504;
        case 0x347508u: goto label_347508;
        case 0x34750cu: goto label_34750c;
        case 0x347510u: goto label_347510;
        case 0x347514u: goto label_347514;
        case 0x347518u: goto label_347518;
        case 0x34751cu: goto label_34751c;
        case 0x347520u: goto label_347520;
        case 0x347524u: goto label_347524;
        case 0x347528u: goto label_347528;
        case 0x34752cu: goto label_34752c;
        case 0x347530u: goto label_347530;
        case 0x347534u: goto label_347534;
        case 0x347538u: goto label_347538;
        case 0x34753cu: goto label_34753c;
        case 0x347540u: goto label_347540;
        case 0x347544u: goto label_347544;
        case 0x347548u: goto label_347548;
        default: break;
    }

    ctx->pc = 0x347490u;

label_347490:
    // 0x347490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x347490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_347494:
    // 0x347494: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x347494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_347498:
    // 0x347498: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34749c:
    // 0x34749c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34749cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3474a0:
    // 0x3474a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3474a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3474a4:
    // 0x3474a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3474a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3474a8:
    // 0x3474a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3474a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3474ac:
    // 0x3474ac: 0xc115ad6  jal         func_456B58
label_3474b0:
    if (ctx->pc == 0x3474B0u) {
        ctx->pc = 0x3474B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474ACu;
        // 0x3474b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474B4u;
        goto label_3474b4;
    }
    ctx->pc = 0x3474ACu;
    SET_GPR_U32(ctx, 31, 0x3474B4u);
    ctx->pc = 0x3474B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474ACu;
    // 0x3474b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3474ACu, 0x3474B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474B4u;
label_3474b4:
    // 0x3474b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3474b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3474b8:
    // 0x3474b8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3474b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3474bc:
    // 0x3474bc: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3474bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3474c0:
    // 0x3474c0: 0xa0f809  jalr        $a1
label_3474c4:
    if (ctx->pc == 0x3474C4u) {
        ctx->pc = 0x3474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474C0u;
        // 0x3474c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474C8u;
        goto label_3474c8;
    }
    ctx->pc = 0x3474C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3474C8u);
        ctx->pc = 0x3474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474C0u;
        // 0x3474c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3474C0u, 0x3474C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3474C8u;
label_3474c8:
    // 0x3474c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3474c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3474cc:
    // 0x3474cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3474ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3474d0:
    // 0x3474d0: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x3474d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_3474d4:
    // 0x3474d4: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x3474d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_3474d8:
    // 0x3474d8: 0x40f809  jalr        $v0
label_3474dc:
    if (ctx->pc == 0x3474DCu) {
        ctx->pc = 0x3474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474D8u;
        // 0x3474dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474E0u;
        goto label_3474e0;
    }
    ctx->pc = 0x3474D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3474E0u);
        ctx->pc = 0x3474DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474D8u;
        // 0x3474dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3474D8u, 0x3474E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3474E0u;
label_3474e0:
    // 0x3474e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3474e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3474e4:
    // 0x3474e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3474e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3474e8:
    // 0x3474e8: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
label_3474ec:
    if (ctx->pc == 0x3474ECu) {
        ctx->pc = 0x3474ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474E8u;
        // 0x3474ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3474F0u;
        goto label_3474f0;
    }
    ctx->pc = 0x3474E8u;
    {
        const bool branch_taken_0x3474e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3474ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474E8u;
        // 0x3474ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3474e8) {
            ctx->pc = 0x347530u;
            goto label_347530;
        }
    }
    ctx->pc = 0x3474F0u;
label_3474f0:
    // 0x3474f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3474f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3474f4:
    // 0x3474f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3474f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3474f8:
    // 0x3474f8: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x3474f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
label_3474fc:
    // 0x3474fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3474fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347500:
    // 0x347500: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347504:
    // 0x347504: 0x40f809  jalr        $v0
label_347508:
    if (ctx->pc == 0x347508u) {
        ctx->pc = 0x347508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347504u;
        // 0x347508: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34750Cu;
        goto label_34750c;
    }
    ctx->pc = 0x347504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34750Cu);
        ctx->pc = 0x347508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347504u;
        // 0x347508: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347504u, 0x34750Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34750Cu;
label_34750c:
    // 0x34750c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34750cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347510:
    // 0x347510: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x347510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347514:
    // 0x347514: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347518:
    // 0x347518: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34751c:
    // 0x34751c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x34751cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347520:
    // 0x347520: 0xe0f809  jalr        $a3
label_347524:
    if (ctx->pc == 0x347524u) {
        ctx->pc = 0x347524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347520u;
        // 0x347524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347528u;
        goto label_347528;
    }
    ctx->pc = 0x347520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347528u);
        ctx->pc = 0x347524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347520u;
        // 0x347524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347520u, 0x347528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347528u;
label_347528:
    // 0x347528: 0x242980a  movz        $s3, $s2, $v0
    ctx->pc = 0x347528u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
label_34752c:
    // 0x34752c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x34752cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_347530:
    // 0x347530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x347530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347534:
    // 0x347534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x347534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347538:
    // 0x347538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x347538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34753c:
    // 0x34753c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34753cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347540:
    // 0x347540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347544:
    // 0x347544: 0x3e00008  jr          $ra
label_347548:
    if (ctx->pc == 0x347548u) {
        ctx->pc = 0x347548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347544u;
        // 0x347548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34754Cu;
        goto label_fallthrough_0x347544;
    }
    ctx->pc = 0x347544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347544u;
        // 0x347548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347544:
    ctx->pc = 0x34754Cu;
}
