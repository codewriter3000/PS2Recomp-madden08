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

// Function: FUN_003be498
// Address: 0x3be498 - 0x3be534
void FUN_003be498_0x3be498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be498_0x3be498");
#endif

    switch (ctx->pc) {
        case 0x3be498u: goto label_3be498;
        case 0x3be49cu: goto label_3be49c;
        case 0x3be4a0u: goto label_3be4a0;
        case 0x3be4a4u: goto label_3be4a4;
        case 0x3be4a8u: goto label_3be4a8;
        case 0x3be4acu: goto label_3be4ac;
        case 0x3be4b0u: goto label_3be4b0;
        case 0x3be4b4u: goto label_3be4b4;
        case 0x3be4b8u: goto label_3be4b8;
        case 0x3be4bcu: goto label_3be4bc;
        case 0x3be4c0u: goto label_3be4c0;
        case 0x3be4c4u: goto label_3be4c4;
        case 0x3be4c8u: goto label_3be4c8;
        case 0x3be4ccu: goto label_3be4cc;
        case 0x3be4d0u: goto label_3be4d0;
        case 0x3be4d4u: goto label_3be4d4;
        case 0x3be4d8u: goto label_3be4d8;
        case 0x3be4dcu: goto label_3be4dc;
        case 0x3be4e0u: goto label_3be4e0;
        case 0x3be4e4u: goto label_3be4e4;
        case 0x3be4e8u: goto label_3be4e8;
        case 0x3be4ecu: goto label_3be4ec;
        case 0x3be4f0u: goto label_3be4f0;
        case 0x3be4f4u: goto label_3be4f4;
        case 0x3be4f8u: goto label_3be4f8;
        case 0x3be4fcu: goto label_3be4fc;
        case 0x3be500u: goto label_3be500;
        case 0x3be504u: goto label_3be504;
        case 0x3be508u: goto label_3be508;
        case 0x3be50cu: goto label_3be50c;
        case 0x3be510u: goto label_3be510;
        case 0x3be514u: goto label_3be514;
        case 0x3be518u: goto label_3be518;
        case 0x3be51cu: goto label_3be51c;
        case 0x3be520u: goto label_3be520;
        case 0x3be524u: goto label_3be524;
        case 0x3be528u: goto label_3be528;
        case 0x3be52cu: goto label_3be52c;
        case 0x3be530u: goto label_3be530;
        default: break;
    }

    ctx->pc = 0x3be498u;

label_3be498:
    // 0x3be498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3be498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3be49c:
    // 0x3be49c: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be4a0:
    // 0x3be4a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3be4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3be4a4:
    // 0x3be4a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3be4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3be4a8:
    // 0x3be4a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3be4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3be4ac:
    // 0x3be4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be4b0:
    // 0x3be4b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3be4b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be4b4:
    // 0x3be4b4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be4b8:
    // 0x3be4b8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be4b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be4bc:
    // 0x3be4bc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be4c0:
    // 0x3be4c0: 0x40f809  jalr        $v0
label_3be4c4:
    if (ctx->pc == 0x3BE4C4u) {
        ctx->pc = 0x3BE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4C0u;
        // 0x3be4c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE4C8u;
        goto label_3be4c8;
    }
    ctx->pc = 0x3BE4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE4C8u);
        ctx->pc = 0x3BE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4C0u;
        // 0x3be4c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE4C0u, 0x3BE4C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE4C8u;
label_3be4c8:
    // 0x3be4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be4cc:
    // 0x3be4cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be4d0:
    // 0x3be4d0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3be4d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3be4d4:
    // 0x3be4d4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3be4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3be4d8:
    // 0x3be4d8: 0x40f809  jalr        $v0
label_3be4dc:
    if (ctx->pc == 0x3BE4DCu) {
        ctx->pc = 0x3BE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4D8u;
        // 0x3be4dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE4E0u;
        goto label_3be4e0;
    }
    ctx->pc = 0x3BE4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE4E0u);
        ctx->pc = 0x3BE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4D8u;
        // 0x3be4dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE4D8u, 0x3BE4E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE4E0u;
label_3be4e0:
    // 0x3be4e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be4e4:
    // 0x3be4e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3be4e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be4e8:
    // 0x3be4e8: 0x26450148  addiu       $a1, $s2, 0x148
    ctx->pc = 0x3be4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
label_3be4ec:
    // 0x3be4ec: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3be4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3be4f0:
    // 0x3be4f0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3be4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3be4f4:
    // 0x3be4f4: 0x40f809  jalr        $v0
label_3be4f8:
    if (ctx->pc == 0x3BE4F8u) {
        ctx->pc = 0x3BE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4F4u;
        // 0x3be4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE4FCu;
        goto label_3be4fc;
    }
    ctx->pc = 0x3BE4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE4FCu);
        ctx->pc = 0x3BE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4F4u;
        // 0x3be4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE4F4u, 0x3BE4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE4FCu;
label_3be4fc:
    // 0x3be4fc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3be4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3be500:
    // 0x3be500: 0xc116efa  jal         func_45BBE8
label_3be504:
    if (ctx->pc == 0x3BE504u) {
        ctx->pc = 0x3BE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE500u;
        // 0x3be504: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE508u;
        goto label_3be508;
    }
    ctx->pc = 0x3BE500u;
    SET_GPR_U32(ctx, 31, 0x3BE508u);
    ctx->pc = 0x3BE504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE500u;
    // 0x3be504: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BE500u, 0x3BE508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE508u;
label_3be508:
    // 0x3be508: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3be508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3be50c:
    // 0x3be50c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3be50cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3be510:
    // 0x3be510: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3be510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3be514:
    // 0x3be514: 0xa0f809  jalr        $a1
label_3be518:
    if (ctx->pc == 0x3BE518u) {
        ctx->pc = 0x3BE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE514u;
        // 0x3be518: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE51Cu;
        goto label_3be51c;
    }
    ctx->pc = 0x3BE514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BE51Cu);
        ctx->pc = 0x3BE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE514u;
        // 0x3be518: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE514u, 0x3BE51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE51Cu;
label_3be51c:
    // 0x3be51c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3be51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be520:
    // 0x3be520: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3be520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be524:
    // 0x3be524: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3be524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be528:
    // 0x3be528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be52c:
    // 0x3be52c: 0x3e00008  jr          $ra
label_3be530:
    if (ctx->pc == 0x3BE530u) {
        ctx->pc = 0x3BE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE52Cu;
        // 0x3be530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE534u;
        goto label_fallthrough_0x3be52c;
    }
    ctx->pc = 0x3BE52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE52Cu;
        // 0x3be530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3be52c:
    ctx->pc = 0x3BE534u;
}
