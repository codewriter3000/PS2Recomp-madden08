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

// Function: FUN_0039d0c0
// Address: 0x39d0c0 - 0x39d120
void FUN_0039d0c0_0x39d0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d0c0_0x39d0c0");
#endif

    switch (ctx->pc) {
        case 0x39d0c0u: goto label_39d0c0;
        case 0x39d0c4u: goto label_39d0c4;
        case 0x39d0c8u: goto label_39d0c8;
        case 0x39d0ccu: goto label_39d0cc;
        case 0x39d0d0u: goto label_39d0d0;
        case 0x39d0d4u: goto label_39d0d4;
        case 0x39d0d8u: goto label_39d0d8;
        case 0x39d0dcu: goto label_39d0dc;
        case 0x39d0e0u: goto label_39d0e0;
        case 0x39d0e4u: goto label_39d0e4;
        case 0x39d0e8u: goto label_39d0e8;
        case 0x39d0ecu: goto label_39d0ec;
        case 0x39d0f0u: goto label_39d0f0;
        case 0x39d0f4u: goto label_39d0f4;
        case 0x39d0f8u: goto label_39d0f8;
        case 0x39d0fcu: goto label_39d0fc;
        case 0x39d100u: goto label_39d100;
        case 0x39d104u: goto label_39d104;
        case 0x39d108u: goto label_39d108;
        case 0x39d10cu: goto label_39d10c;
        case 0x39d110u: goto label_39d110;
        case 0x39d114u: goto label_39d114;
        case 0x39d118u: goto label_39d118;
        case 0x39d11cu: goto label_39d11c;
        default: break;
    }

    ctx->pc = 0x39d0c0u;

label_39d0c0:
    // 0x39d0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d0c4:
    // 0x39d0c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d0c8:
    // 0x39d0c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d0cc:
    if (ctx->pc == 0x39D0CCu) {
        ctx->pc = 0x39D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0C8u;
        // 0x39d0cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0D0u;
        goto label_39d0d0;
    }
    ctx->pc = 0x39D0C8u;
    {
        const bool branch_taken_0x39d0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0C8u;
        // 0x39d0cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d0c8) {
            ctx->pc = 0x39D10Cu;
            goto label_39d10c;
        }
    }
    ctx->pc = 0x39D0D0u;
label_39d0d0:
    // 0x39d0d0: 0xc0e94b8  jal         func_3A52E0
label_39d0d4:
    if (ctx->pc == 0x39D0D4u) {
        ctx->pc = 0x39D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0D0u;
        // 0x39d0d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0D8u;
        goto label_39d0d8;
    }
    ctx->pc = 0x39D0D0u;
    SET_GPR_U32(ctx, 31, 0x39D0D8u);
    ctx->pc = 0x39D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D0D0u;
    // 0x39d0d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D0D0u, 0x39D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0D8u;
label_39d0d8:
    // 0x39d0d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d0dc:
    // 0x39d0dc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d0e0:
    // 0x39d0e0: 0xc0e1ca4  jal         func_387290
label_39d0e4:
    if (ctx->pc == 0x39D0E4u) {
        ctx->pc = 0x39D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0E0u;
        // 0x39d0e4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0E8u;
        goto label_39d0e8;
    }
    ctx->pc = 0x39D0E0u;
    SET_GPR_U32(ctx, 31, 0x39D0E8u);
    ctx->pc = 0x39D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D0E0u;
    // 0x39d0e4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D0E0u, 0x39D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0E8u;
label_39d0e8:
    // 0x39d0e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d0ec:
    // 0x39d0ec: 0x846401e0  lh          $a0, 0x1E0($v1)
    ctx->pc = 0x39d0ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 480)));
label_39d0f0:
    // 0x39d0f0: 0x8c6501e4  lw          $a1, 0x1E4($v1)
    ctx->pc = 0x39d0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 484)));
label_39d0f4:
    // 0x39d0f4: 0xa0f809  jalr        $a1
label_39d0f8:
    if (ctx->pc == 0x39D0F8u) {
        ctx->pc = 0x39D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0F4u;
        // 0x39d0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0FCu;
        goto label_39d0fc;
    }
    ctx->pc = 0x39D0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D0FCu);
        ctx->pc = 0x39D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0F4u;
        // 0x39d0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D0F4u, 0x39D0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D0FCu;
label_39d0fc:
    // 0x39d0fc: 0xc0e9516  jal         func_3A5458
label_39d100:
    if (ctx->pc == 0x39D100u) {
        ctx->pc = 0x39D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0FCu;
        // 0x39d100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D104u;
        goto label_39d104;
    }
    ctx->pc = 0x39D0FCu;
    SET_GPR_U32(ctx, 31, 0x39D104u);
    ctx->pc = 0x39D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D0FCu;
    // 0x39d100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D0FCu, 0x39D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D104u;
label_39d104:
    // 0x39d104: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d108:
    if (ctx->pc == 0x39D108u) {
        ctx->pc = 0x39D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D104u;
        // 0x39d108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D10Cu;
        goto label_39d10c;
    }
    ctx->pc = 0x39D104u;
    {
        const bool branch_taken_0x39d104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D104u;
        // 0x39d108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d104) {
            ctx->pc = 0x39D118u;
            goto label_39d118;
        }
    }
    ctx->pc = 0x39D10Cu;
label_39d10c:
    // 0x39d10c: 0xc0e94f0  jal         func_3A53C0
label_39d110:
    if (ctx->pc == 0x39D110u) {
        ctx->pc = 0x39D114u;
        goto label_39d114;
    }
    ctx->pc = 0x39D10Cu;
    SET_GPR_U32(ctx, 31, 0x39D114u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D10Cu, 0x39D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D114u;
label_39d114:
    // 0x39d114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d118:
    // 0x39d118: 0x3e00008  jr          $ra
label_39d11c:
    if (ctx->pc == 0x39D11Cu) {
        ctx->pc = 0x39D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D118u;
        // 0x39d11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D120u;
        goto label_fallthrough_0x39d118;
    }
    ctx->pc = 0x39D118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D118u;
        // 0x39d11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d118:
    ctx->pc = 0x39D120u;
}
