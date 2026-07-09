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

// Function: sub_0069D060
// Address: 0x69d060 - 0x69d110
void sub_0069D060_0x69d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069D060_0x69d060");
#endif

    switch (ctx->pc) {
        case 0x69d088u: goto label_69d088;
        case 0x69d090u: goto label_69d090;
        case 0x69d09cu: goto label_69d09c;
        case 0x69d0a8u: goto label_69d0a8;
        case 0x69d0c0u: goto label_69d0c0;
        case 0x69d0d4u: goto label_69d0d4;
        case 0x69d0e8u: goto label_69d0e8;
        default: break;
    }

    ctx->pc = 0x69d060u;

    // 0x69d060: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69d060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69d064: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69d064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69d068: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x69d068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x69d06c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69d06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69d070: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69d070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69d074: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69d074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69d078: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69d07c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69d07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69d080: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69D080u;
    SET_GPR_U32(ctx, 31, 0x69D088u);
    ctx->pc = 0x69D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D080u;
    // 0x69d084: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69D080u, 0x69D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D088u;
label_69d088:
    // 0x69d088: 0xc1a7214  jal         func_69C850
    ctx->pc = 0x69D088u;
    SET_GPR_U32(ctx, 31, 0x69D090u);
    ctx->pc = 0x69D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D088u;
    // 0x69d08c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C850u, 0x69D088u, 0x69D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D090u;
label_69d090:
    // 0x69d090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69d090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d094: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69D094u;
    SET_GPR_U32(ctx, 31, 0x69D09Cu);
    ctx->pc = 0x69D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D094u;
    // 0x69d098: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69D094u, 0x69D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D09Cu;
label_69d09c:
    // 0x69d09c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69d09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d0a0: 0xc11c116  jal         func_470458
    ctx->pc = 0x69D0A0u;
    SET_GPR_U32(ctx, 31, 0x69D0A8u);
    ctx->pc = 0x69D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D0A0u;
    // 0x69d0a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470458u, 0x69D0A0u, 0x69D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D0A8u;
label_69d0a8:
    // 0x69d0a8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69d0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69d0ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69d0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d0b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69d0b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d0b4: 0x24a5fe70  addiu       $a1, $a1, -0x190
    ctx->pc = 0x69d0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966896));
    // 0x69d0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69D0B8u;
    SET_GPR_U32(ctx, 31, 0x69D0C0u);
    ctx->pc = 0x69D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D0B8u;
    // 0x69d0bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69D0B8u, 0x69D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D0C0u;
label_69d0c0:
    // 0x69d0c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x69d0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d0c4: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69D0C4u;
    {
        const bool branch_taken_0x69d0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x69D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D0C4u;
        // 0x69d0c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d0c4) {
            ctx->pc = 0x69D0D8u;
            goto label_69d0d8;
        }
    }
    ctx->pc = 0x69D0CCu;
    // 0x69d0cc: 0xc067f10  jal         func_19FC40
    ctx->pc = 0x69D0CCu;
    SET_GPR_U32(ctx, 31, 0x69D0D4u);
    ctx->pc = 0x19FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC40u, 0x69D0CCu, 0x69D0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D0D4u;
label_69d0d4:
    // 0x69d0d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69d0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_69d0d8:
    // 0x69d0d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d0dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69d0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d0e0: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x69D0E0u;
    SET_GPR_U32(ctx, 31, 0x69D0E8u);
    ctx->pc = 0x69D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D0E0u;
    // 0x69d0e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x69D0E0u, 0x69D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D0E8u;
label_69d0e8:
    // 0x69d0e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69d0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d0ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69d0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69d0f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69d0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69d0f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69d0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69d0f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69d0f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69d0fc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69d0fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69d100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69d100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69d104: 0x3e00008  jr          $ra
    ctx->pc = 0x69D104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D104u;
        // 0x69d108: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D10Cu;
    // 0x69d10c: 0x0  nop
    ctx->pc = 0x69d10cu;
    // NOP
}
