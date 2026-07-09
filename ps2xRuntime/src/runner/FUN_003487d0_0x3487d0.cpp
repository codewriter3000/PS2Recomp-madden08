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

// Function: FUN_003487d0
// Address: 0x3487d0 - 0x348844
void FUN_003487d0_0x3487d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003487d0_0x3487d0");
#endif

    switch (ctx->pc) {
        case 0x3487d0u: goto label_3487d0;
        case 0x3487d4u: goto label_3487d4;
        case 0x3487d8u: goto label_3487d8;
        case 0x3487dcu: goto label_3487dc;
        case 0x3487e0u: goto label_3487e0;
        case 0x3487e4u: goto label_3487e4;
        case 0x3487e8u: goto label_3487e8;
        case 0x3487ecu: goto label_3487ec;
        case 0x3487f0u: goto label_3487f0;
        case 0x3487f4u: goto label_3487f4;
        case 0x3487f8u: goto label_3487f8;
        case 0x3487fcu: goto label_3487fc;
        case 0x348800u: goto label_348800;
        case 0x348804u: goto label_348804;
        case 0x348808u: goto label_348808;
        case 0x34880cu: goto label_34880c;
        case 0x348810u: goto label_348810;
        case 0x348814u: goto label_348814;
        case 0x348818u: goto label_348818;
        case 0x34881cu: goto label_34881c;
        case 0x348820u: goto label_348820;
        case 0x348824u: goto label_348824;
        case 0x348828u: goto label_348828;
        case 0x34882cu: goto label_34882c;
        case 0x348830u: goto label_348830;
        case 0x348834u: goto label_348834;
        case 0x348838u: goto label_348838;
        case 0x34883cu: goto label_34883c;
        case 0x348840u: goto label_348840;
        default: break;
    }

    ctx->pc = 0x3487d0u;

label_3487d0:
    // 0x3487d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3487d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3487d4:
    // 0x3487d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3487d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3487d8:
    // 0x3487d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3487d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3487dc:
    // 0x3487dc: 0xc115ad6  jal         func_456B58
label_3487e0:
    if (ctx->pc == 0x3487E0u) {
        ctx->pc = 0x3487E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487DCu;
        // 0x3487e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487E4u;
        goto label_3487e4;
    }
    ctx->pc = 0x3487DCu;
    SET_GPR_U32(ctx, 31, 0x3487E4u);
    ctx->pc = 0x3487E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3487DCu;
    // 0x3487e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3487DCu, 0x3487E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3487E4u;
label_3487e4:
    // 0x3487e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3487e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3487e8:
    // 0x3487e8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3487e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3487ec:
    // 0x3487ec: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3487ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3487f0:
    // 0x3487f0: 0xa0f809  jalr        $a1
label_3487f4:
    if (ctx->pc == 0x3487F4u) {
        ctx->pc = 0x3487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487F0u;
        // 0x3487f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487F8u;
        goto label_3487f8;
    }
    ctx->pc = 0x3487F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3487F8u);
        ctx->pc = 0x3487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487F0u;
        // 0x3487f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487F0u, 0x3487F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3487F8u;
label_3487f8:
    // 0x3487f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3487f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3487fc:
    // 0x3487fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3487fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_348800:
    // 0x348800: 0x24a5fbd8  addiu       $a1, $a1, -0x428
    ctx->pc = 0x348800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966232));
label_348804:
    // 0x348804: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348808:
    // 0x348808: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x348808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34880c:
    // 0x34880c: 0xc0f809  jalr        $a2
label_348810:
    if (ctx->pc == 0x348810u) {
        ctx->pc = 0x348810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34880Cu;
        // 0x348810: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348814u;
        goto label_348814;
    }
    ctx->pc = 0x34880Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x348814u);
        ctx->pc = 0x348810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34880Cu;
        // 0x348810: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34880Cu, 0x348814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348814u;
label_348814:
    // 0x348814: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x348814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348818:
    // 0x348818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x348818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34881c:
    // 0x34881c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34881cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348820:
    // 0x348820: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x348820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_348824:
    // 0x348824: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x348824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_348828:
    // 0x348828: 0xe0f809  jalr        $a3
label_34882c:
    if (ctx->pc == 0x34882Cu) {
        ctx->pc = 0x34882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348828u;
        // 0x34882c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348830u;
        goto label_348830;
    }
    ctx->pc = 0x348828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x348830u);
        ctx->pc = 0x34882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348828u;
        // 0x34882c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348828u, 0x348830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348830u;
label_348830:
    // 0x348830: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x348830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348834:
    // 0x348834: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348838:
    // 0x348838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34883c:
    // 0x34883c: 0x3e00008  jr          $ra
label_348840:
    if (ctx->pc == 0x348840u) {
        ctx->pc = 0x348840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34883Cu;
        // 0x348840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348844u;
        goto label_fallthrough_0x34883c;
    }
    ctx->pc = 0x34883Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34883Cu;
        // 0x348840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34883Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34883c:
    ctx->pc = 0x348844u;
}
