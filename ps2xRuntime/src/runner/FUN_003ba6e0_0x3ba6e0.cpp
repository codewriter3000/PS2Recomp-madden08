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

// Function: FUN_003ba6e0
// Address: 0x3ba6e0 - 0x3ba740
void FUN_003ba6e0_0x3ba6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba6e0_0x3ba6e0");
#endif

    switch (ctx->pc) {
        case 0x3ba6e0u: goto label_3ba6e0;
        case 0x3ba6e4u: goto label_3ba6e4;
        case 0x3ba6e8u: goto label_3ba6e8;
        case 0x3ba6ecu: goto label_3ba6ec;
        case 0x3ba6f0u: goto label_3ba6f0;
        case 0x3ba6f4u: goto label_3ba6f4;
        case 0x3ba6f8u: goto label_3ba6f8;
        case 0x3ba6fcu: goto label_3ba6fc;
        case 0x3ba700u: goto label_3ba700;
        case 0x3ba704u: goto label_3ba704;
        case 0x3ba708u: goto label_3ba708;
        case 0x3ba70cu: goto label_3ba70c;
        case 0x3ba710u: goto label_3ba710;
        case 0x3ba714u: goto label_3ba714;
        case 0x3ba718u: goto label_3ba718;
        case 0x3ba71cu: goto label_3ba71c;
        case 0x3ba720u: goto label_3ba720;
        case 0x3ba724u: goto label_3ba724;
        case 0x3ba728u: goto label_3ba728;
        case 0x3ba72cu: goto label_3ba72c;
        case 0x3ba730u: goto label_3ba730;
        case 0x3ba734u: goto label_3ba734;
        case 0x3ba738u: goto label_3ba738;
        case 0x3ba73cu: goto label_3ba73c;
        default: break;
    }

    ctx->pc = 0x3ba6e0u;

label_3ba6e0:
    // 0x3ba6e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba6e4:
    // 0x3ba6e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba6e8:
    // 0x3ba6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba6ec:
    // 0x3ba6ec: 0xc115ad6  jal         func_456B58
label_3ba6f0:
    if (ctx->pc == 0x3BA6F0u) {
        ctx->pc = 0x3BA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA6ECu;
        // 0x3ba6f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA6F4u;
        goto label_3ba6f4;
    }
    ctx->pc = 0x3BA6ECu;
    SET_GPR_U32(ctx, 31, 0x3BA6F4u);
    ctx->pc = 0x3BA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA6ECu;
    // 0x3ba6f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BA6ECu, 0x3BA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA6F4u;
label_3ba6f4:
    // 0x3ba6f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ba6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ba6f8:
    // 0x3ba6f8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3ba6f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3ba6fc:
    // 0x3ba6fc: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3ba6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3ba700:
    // 0x3ba700: 0xa0f809  jalr        $a1
label_3ba704:
    if (ctx->pc == 0x3BA704u) {
        ctx->pc = 0x3BA704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA700u;
        // 0x3ba704: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA708u;
        goto label_3ba708;
    }
    ctx->pc = 0x3BA700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BA708u);
        ctx->pc = 0x3BA704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA700u;
        // 0x3ba704: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA700u, 0x3BA708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA708u;
label_3ba708:
    // 0x3ba708: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ba708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ba70c:
    // 0x3ba70c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3ba70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3ba710:
    // 0x3ba710: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3ba710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3ba714:
    // 0x3ba714: 0xa0f809  jalr        $a1
label_3ba718:
    if (ctx->pc == 0x3BA718u) {
        ctx->pc = 0x3BA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA714u;
        // 0x3ba718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA71Cu;
        goto label_3ba71c;
    }
    ctx->pc = 0x3BA714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BA71Cu);
        ctx->pc = 0x3BA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA714u;
        // 0x3ba718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA714u, 0x3BA71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA71Cu;
label_3ba71c:
    // 0x3ba71c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3ba71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3ba720:
    // 0x3ba720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ba720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ba724:
    // 0x3ba724: 0xc0d9d72  jal         func_3675C8
label_3ba728:
    if (ctx->pc == 0x3BA728u) {
        ctx->pc = 0x3BA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA724u;
        // 0x3ba728: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA72Cu;
        goto label_3ba72c;
    }
    ctx->pc = 0x3BA724u;
    SET_GPR_U32(ctx, 31, 0x3BA72Cu);
    ctx->pc = 0x3BA728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA724u;
    // 0x3ba728: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3BA724u, 0x3BA72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA72Cu;
label_3ba72c:
    // 0x3ba72c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba72cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba730:
    // 0x3ba730: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3ba730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3ba734:
    // 0x3ba734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba738:
    // 0x3ba738: 0x3e00008  jr          $ra
label_3ba73c:
    if (ctx->pc == 0x3BA73Cu) {
        ctx->pc = 0x3BA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA738u;
        // 0x3ba73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA740u;
        goto label_fallthrough_0x3ba738;
    }
    ctx->pc = 0x3BA738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA738u;
        // 0x3ba73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ba738:
    ctx->pc = 0x3BA740u;
}
