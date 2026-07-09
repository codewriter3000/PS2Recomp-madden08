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

// Function: FUN_003951d0
// Address: 0x3951d0 - 0x395220
void FUN_003951d0_0x3951d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003951d0_0x3951d0");
#endif

    switch (ctx->pc) {
        case 0x3951d0u: goto label_3951d0;
        case 0x3951d4u: goto label_3951d4;
        case 0x3951d8u: goto label_3951d8;
        case 0x3951dcu: goto label_3951dc;
        case 0x3951e0u: goto label_3951e0;
        case 0x3951e4u: goto label_3951e4;
        case 0x3951e8u: goto label_3951e8;
        case 0x3951ecu: goto label_3951ec;
        case 0x3951f0u: goto label_3951f0;
        case 0x3951f4u: goto label_3951f4;
        case 0x3951f8u: goto label_3951f8;
        case 0x3951fcu: goto label_3951fc;
        case 0x395200u: goto label_395200;
        case 0x395204u: goto label_395204;
        case 0x395208u: goto label_395208;
        case 0x39520cu: goto label_39520c;
        case 0x395210u: goto label_395210;
        case 0x395214u: goto label_395214;
        case 0x395218u: goto label_395218;
        case 0x39521cu: goto label_39521c;
        default: break;
    }

    ctx->pc = 0x3951d0u;

label_3951d0:
    // 0x3951d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3951d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3951d4:
    // 0x3951d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3951d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3951d8:
    // 0x3951d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3951d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3951dc:
    // 0x3951dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3951dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3951e0:
    // 0x3951e0: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3951e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3951e4:
    // 0x3951e4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3951e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3951e8:
    // 0x3951e8: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x3951e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_3951ec:
    // 0x3951ec: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x3951ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_3951f0:
    // 0x3951f0: 0x60f809  jalr        $v1
label_3951f4:
    if (ctx->pc == 0x3951F4u) {
        ctx->pc = 0x3951F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3951F0u;
        // 0x3951f4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3951F8u;
        goto label_3951f8;
    }
    ctx->pc = 0x3951F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3951F8u);
        ctx->pc = 0x3951F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3951F0u;
        // 0x3951f4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3951F0u, 0x3951F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3951F8u;
label_3951f8:
    // 0x3951f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3951f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3951fc:
    // 0x3951fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3951fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395200:
    // 0x395200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x395200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395204:
    // 0x395204: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x395204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_395208:
    // 0x395208: 0xc0e3cea  jal         func_38F3A8
label_39520c:
    if (ctx->pc == 0x39520Cu) {
        ctx->pc = 0x39520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395208u;
        // 0x39520c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395210u;
        goto label_395210;
    }
    ctx->pc = 0x395208u;
    SET_GPR_U32(ctx, 31, 0x395210u);
    ctx->pc = 0x39520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395208u;
    // 0x39520c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x395208u, 0x395210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395210u;
label_395210:
    // 0x395210: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395214:
    // 0x395214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395218:
    // 0x395218: 0x3e00008  jr          $ra
label_39521c:
    if (ctx->pc == 0x39521Cu) {
        ctx->pc = 0x39521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395218u;
        // 0x39521c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395220u;
        goto label_fallthrough_0x395218;
    }
    ctx->pc = 0x395218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395218u;
        // 0x39521c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395218:
    ctx->pc = 0x395220u;
}
