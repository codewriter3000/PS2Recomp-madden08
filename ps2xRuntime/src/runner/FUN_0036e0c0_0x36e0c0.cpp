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

// Function: FUN_0036e0c0
// Address: 0x36e0c0 - 0x36e134
void FUN_0036e0c0_0x36e0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e0c0_0x36e0c0");
#endif

    switch (ctx->pc) {
        case 0x36e0c0u: goto label_36e0c0;
        case 0x36e0c4u: goto label_36e0c4;
        case 0x36e0c8u: goto label_36e0c8;
        case 0x36e0ccu: goto label_36e0cc;
        case 0x36e0d0u: goto label_36e0d0;
        case 0x36e0d4u: goto label_36e0d4;
        case 0x36e0d8u: goto label_36e0d8;
        case 0x36e0dcu: goto label_36e0dc;
        case 0x36e0e0u: goto label_36e0e0;
        case 0x36e0e4u: goto label_36e0e4;
        case 0x36e0e8u: goto label_36e0e8;
        case 0x36e0ecu: goto label_36e0ec;
        case 0x36e0f0u: goto label_36e0f0;
        case 0x36e0f4u: goto label_36e0f4;
        case 0x36e0f8u: goto label_36e0f8;
        case 0x36e0fcu: goto label_36e0fc;
        case 0x36e100u: goto label_36e100;
        case 0x36e104u: goto label_36e104;
        case 0x36e108u: goto label_36e108;
        case 0x36e10cu: goto label_36e10c;
        case 0x36e110u: goto label_36e110;
        case 0x36e114u: goto label_36e114;
        case 0x36e118u: goto label_36e118;
        case 0x36e11cu: goto label_36e11c;
        case 0x36e120u: goto label_36e120;
        case 0x36e124u: goto label_36e124;
        case 0x36e128u: goto label_36e128;
        case 0x36e12cu: goto label_36e12c;
        case 0x36e130u: goto label_36e130;
        default: break;
    }

    ctx->pc = 0x36e0c0u;

label_36e0c0:
    // 0x36e0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e0c4:
    // 0x36e0c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36e0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36e0c8:
    // 0x36e0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e0cc:
    // 0x36e0cc: 0x24a50638  addiu       $a1, $a1, 0x638
    ctx->pc = 0x36e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1592));
label_36e0d0:
    // 0x36e0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e0d4:
    // 0x36e0d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36e0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e0d8:
    // 0x36e0d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e0dc:
    // 0x36e0dc: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x36e0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36e0e0:
    // 0x36e0e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36e0e4:
    // 0x36e0e4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36e0e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36e0e8:
    // 0x36e0e8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36e0ec:
    // 0x36e0ec: 0x40f809  jalr        $v0
label_36e0f0:
    if (ctx->pc == 0x36E0F0u) {
        ctx->pc = 0x36E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0ECu;
        // 0x36e0f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E0F4u;
        goto label_36e0f4;
    }
    ctx->pc = 0x36E0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E0F4u);
        ctx->pc = 0x36E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0ECu;
        // 0x36e0f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E0ECu, 0x36E0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E0F4u;
label_36e0f4:
    // 0x36e0f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36e0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e0f8:
    // 0x36e0f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36e0fc:
    // 0x36e0fc: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
label_36e100:
    if (ctx->pc == 0x36E100u) {
        ctx->pc = 0x36E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0FCu;
        // 0x36e100: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E104u;
        goto label_36e104;
    }
    ctx->pc = 0x36E0FCu;
    {
        const bool branch_taken_0x36e0fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0FCu;
        // 0x36e100: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e0fc) {
            ctx->pc = 0x36E120u;
            goto label_36e120;
        }
    }
    ctx->pc = 0x36E104u;
label_36e104:
    // 0x36e104: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36e104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36e108:
    // 0x36e108: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36e108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36e10c:
    // 0x36e10c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36e110:
    // 0x36e110: 0x40f809  jalr        $v0
label_36e114:
    if (ctx->pc == 0x36E114u) {
        ctx->pc = 0x36E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E110u;
        // 0x36e114: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E118u;
        goto label_36e118;
    }
    ctx->pc = 0x36E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E118u);
        ctx->pc = 0x36E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E110u;
        // 0x36e114: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E110u, 0x36E118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E118u;
label_36e118:
    // 0x36e118: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36e118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e11c:
    // 0x36e11c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36e11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e120:
    // 0x36e120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e124:
    // 0x36e124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e128:
    // 0x36e128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e12c:
    // 0x36e12c: 0x3e00008  jr          $ra
label_36e130:
    if (ctx->pc == 0x36E130u) {
        ctx->pc = 0x36E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E12Cu;
        // 0x36e130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E134u;
        goto label_fallthrough_0x36e12c;
    }
    ctx->pc = 0x36E12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E12Cu;
        // 0x36e130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e12c:
    ctx->pc = 0x36E134u;
}
