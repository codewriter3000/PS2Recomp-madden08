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

// Function: FUN_003c21a0
// Address: 0x3c21a0 - 0x3c21fc
void FUN_003c21a0_0x3c21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c21a0_0x3c21a0");
#endif

    switch (ctx->pc) {
        case 0x3c21a0u: goto label_3c21a0;
        case 0x3c21a4u: goto label_3c21a4;
        case 0x3c21a8u: goto label_3c21a8;
        case 0x3c21acu: goto label_3c21ac;
        case 0x3c21b0u: goto label_3c21b0;
        case 0x3c21b4u: goto label_3c21b4;
        case 0x3c21b8u: goto label_3c21b8;
        case 0x3c21bcu: goto label_3c21bc;
        case 0x3c21c0u: goto label_3c21c0;
        case 0x3c21c4u: goto label_3c21c4;
        case 0x3c21c8u: goto label_3c21c8;
        case 0x3c21ccu: goto label_3c21cc;
        case 0x3c21d0u: goto label_3c21d0;
        case 0x3c21d4u: goto label_3c21d4;
        case 0x3c21d8u: goto label_3c21d8;
        case 0x3c21dcu: goto label_3c21dc;
        case 0x3c21e0u: goto label_3c21e0;
        case 0x3c21e4u: goto label_3c21e4;
        case 0x3c21e8u: goto label_3c21e8;
        case 0x3c21ecu: goto label_3c21ec;
        case 0x3c21f0u: goto label_3c21f0;
        case 0x3c21f4u: goto label_3c21f4;
        case 0x3c21f8u: goto label_3c21f8;
        default: break;
    }

    ctx->pc = 0x3c21a0u;

label_3c21a0:
    // 0x3c21a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c21a4:
    // 0x3c21a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c21a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c21a8:
    // 0x3c21a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c21ac:
    // 0x3c21ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c21acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c21b0:
    // 0x3c21b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c21b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c21b4:
    // 0x3c21b4: 0xc115d5a  jal         func_457568
label_3c21b8:
    if (ctx->pc == 0x3C21B8u) {
        ctx->pc = 0x3C21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21B4u;
        // 0x3c21b8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21BCu;
        goto label_3c21bc;
    }
    ctx->pc = 0x3C21B4u;
    SET_GPR_U32(ctx, 31, 0x3C21BCu);
    ctx->pc = 0x3C21B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C21B4u;
    // 0x3c21b8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C21B4u, 0x3C21BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C21BCu;
label_3c21bc:
    // 0x3c21bc: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3c21bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c21c0:
    // 0x3c21c0: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3c21c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c21c4:
    // 0x3c21c4: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_3c21c8:
    if (ctx->pc == 0x3C21C8u) {
        ctx->pc = 0x3C21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21C4u;
        // 0x3c21c8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21CCu;
        goto label_3c21cc;
    }
    ctx->pc = 0x3C21C4u;
    {
        const bool branch_taken_0x3c21c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21C4u;
        // 0x3c21c8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c21c4) {
            ctx->pc = 0x3C21E4u;
            goto label_3c21e4;
        }
    }
    ctx->pc = 0x3C21CCu;
label_3c21cc:
    // 0x3c21cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c21ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c21d0:
    // 0x3c21d0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x3c21d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3c21d4:
    // 0x3c21d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c21d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c21d8:
    // 0x3c21d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c21dc:
    // 0x3c21dc: 0x60f809  jalr        $v1
label_3c21e0:
    if (ctx->pc == 0x3C21E0u) {
        ctx->pc = 0x3C21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21DCu;
        // 0x3c21e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21E4u;
        goto label_3c21e4;
    }
    ctx->pc = 0x3C21DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C21E4u);
        ctx->pc = 0x3C21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21DCu;
        // 0x3c21e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C21DCu, 0x3C21E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C21E4u;
label_3c21e4:
    // 0x3c21e4: 0xc115d3c  jal         func_4574F0
label_3c21e8:
    if (ctx->pc == 0x3C21E8u) {
        ctx->pc = 0x3C21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21E4u;
        // 0x3c21e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21ECu;
        goto label_3c21ec;
    }
    ctx->pc = 0x3C21E4u;
    SET_GPR_U32(ctx, 31, 0x3C21ECu);
    ctx->pc = 0x3C21E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C21E4u;
    // 0x3c21e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C21E4u, 0x3C21ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C21ECu;
label_3c21ec:
    // 0x3c21ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c21ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c21f0:
    // 0x3c21f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c21f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c21f4:
    // 0x3c21f4: 0x3e00008  jr          $ra
label_3c21f8:
    if (ctx->pc == 0x3C21F8u) {
        ctx->pc = 0x3C21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21F4u;
        // 0x3c21f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21FCu;
        goto label_fallthrough_0x3c21f4;
    }
    ctx->pc = 0x3C21F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21F4u;
        // 0x3c21f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C21F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c21f4:
    ctx->pc = 0x3C21FCu;
}
