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

// Function: FUN_00447480
// Address: 0x447480 - 0x447514
void FUN_00447480_0x447480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00447480_0x447480");
#endif

    switch (ctx->pc) {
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
        default: break;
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
        goto label_fallthrough_0x44750c;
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
label_fallthrough_0x44750c:
    ctx->pc = 0x447514u;
}
