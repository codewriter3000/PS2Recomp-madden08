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

// Function: FUN_004445e0
// Address: 0x4445e0 - 0x444650
void FUN_004445e0_0x4445e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004445e0_0x4445e0");
#endif

    switch (ctx->pc) {
        case 0x4445e0u: goto label_4445e0;
        case 0x4445e4u: goto label_4445e4;
        case 0x4445e8u: goto label_4445e8;
        case 0x4445ecu: goto label_4445ec;
        case 0x4445f0u: goto label_4445f0;
        case 0x4445f4u: goto label_4445f4;
        case 0x4445f8u: goto label_4445f8;
        case 0x4445fcu: goto label_4445fc;
        case 0x444600u: goto label_444600;
        case 0x444604u: goto label_444604;
        case 0x444608u: goto label_444608;
        case 0x44460cu: goto label_44460c;
        case 0x444610u: goto label_444610;
        case 0x444614u: goto label_444614;
        case 0x444618u: goto label_444618;
        case 0x44461cu: goto label_44461c;
        case 0x444620u: goto label_444620;
        case 0x444624u: goto label_444624;
        case 0x444628u: goto label_444628;
        case 0x44462cu: goto label_44462c;
        case 0x444630u: goto label_444630;
        case 0x444634u: goto label_444634;
        case 0x444638u: goto label_444638;
        case 0x44463cu: goto label_44463c;
        case 0x444640u: goto label_444640;
        case 0x444644u: goto label_444644;
        case 0x444648u: goto label_444648;
        case 0x44464cu: goto label_44464c;
        default: break;
    }

    ctx->pc = 0x4445e0u;

label_4445e0:
    // 0x4445e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4445e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4445e4:
    // 0x4445e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4445e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4445e8:
    // 0x4445e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4445e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4445ec:
    // 0x4445ec: 0xc115ad6  jal         func_456B58
label_4445f0:
    if (ctx->pc == 0x4445F0u) {
        ctx->pc = 0x4445F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445ECu;
        // 0x4445f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445F4u;
        goto label_4445f4;
    }
    ctx->pc = 0x4445ECu;
    SET_GPR_U32(ctx, 31, 0x4445F4u);
    ctx->pc = 0x4445F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4445ECu;
    // 0x4445f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4445ECu, 0x4445F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4445F4u;
label_4445f4:
    // 0x4445f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4445f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4445f8:
    // 0x4445f8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4445f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4445fc:
    // 0x4445fc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4445fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_444600:
    // 0x444600: 0xa0f809  jalr        $a1
label_444604:
    if (ctx->pc == 0x444604u) {
        ctx->pc = 0x444604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444600u;
        // 0x444604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444608u;
        goto label_444608;
    }
    ctx->pc = 0x444600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444608u);
        ctx->pc = 0x444604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444600u;
        // 0x444604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444600u, 0x444608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444608u;
label_444608:
    // 0x444608: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44460c:
    // 0x44460c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44460cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444610:
    // 0x444610: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x444610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_444614:
    // 0x444614: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x444614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_444618:
    // 0x444618: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x444618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44461c:
    // 0x44461c: 0xc0f809  jalr        $a2
label_444620:
    if (ctx->pc == 0x444620u) {
        ctx->pc = 0x444620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44461Cu;
        // 0x444620: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444624u;
        goto label_444624;
    }
    ctx->pc = 0x44461Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444624u);
        ctx->pc = 0x444620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44461Cu;
        // 0x444620: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44461Cu, 0x444624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444624u;
label_444624:
    // 0x444624: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444628:
    // 0x444628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x444628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44462c:
    // 0x44462c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44462cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_444630:
    // 0x444630: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x444630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_444634:
    // 0x444634: 0x8c670044  lw          $a3, 0x44($v1)
    ctx->pc = 0x444634u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_444638:
    // 0x444638: 0xe0f809  jalr        $a3
label_44463c:
    if (ctx->pc == 0x44463Cu) {
        ctx->pc = 0x44463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444638u;
        // 0x44463c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444640u;
        goto label_444640;
    }
    ctx->pc = 0x444638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x444640u);
        ctx->pc = 0x44463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444638u;
        // 0x44463c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444638u, 0x444640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444640u;
label_444640:
    // 0x444640: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x444640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444644:
    // 0x444644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444648:
    // 0x444648: 0x3e00008  jr          $ra
label_44464c:
    if (ctx->pc == 0x44464Cu) {
        ctx->pc = 0x44464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444648u;
        // 0x44464c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444650u;
        goto label_fallthrough_0x444648;
    }
    ctx->pc = 0x444648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444648u;
        // 0x44464c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x444648:
    ctx->pc = 0x444650u;
}
