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

// Function: FUN_003777a0
// Address: 0x3777a0 - 0x377808
void FUN_003777a0_0x3777a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003777a0_0x3777a0");
#endif

    switch (ctx->pc) {
        case 0x3777a0u: goto label_3777a0;
        case 0x3777a4u: goto label_3777a4;
        case 0x3777a8u: goto label_3777a8;
        case 0x3777acu: goto label_3777ac;
        case 0x3777b0u: goto label_3777b0;
        case 0x3777b4u: goto label_3777b4;
        case 0x3777b8u: goto label_3777b8;
        case 0x3777bcu: goto label_3777bc;
        case 0x3777c0u: goto label_3777c0;
        case 0x3777c4u: goto label_3777c4;
        case 0x3777c8u: goto label_3777c8;
        case 0x3777ccu: goto label_3777cc;
        case 0x3777d0u: goto label_3777d0;
        case 0x3777d4u: goto label_3777d4;
        case 0x3777d8u: goto label_3777d8;
        case 0x3777dcu: goto label_3777dc;
        case 0x3777e0u: goto label_3777e0;
        case 0x3777e4u: goto label_3777e4;
        case 0x3777e8u: goto label_3777e8;
        case 0x3777ecu: goto label_3777ec;
        case 0x3777f0u: goto label_3777f0;
        case 0x3777f4u: goto label_3777f4;
        case 0x3777f8u: goto label_3777f8;
        case 0x3777fcu: goto label_3777fc;
        case 0x377800u: goto label_377800;
        case 0x377804u: goto label_377804;
        default: break;
    }

    ctx->pc = 0x3777a0u;

label_3777a0:
    // 0x3777a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3777a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3777a4:
    // 0x3777a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3777a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3777a8:
    // 0x3777a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3777a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3777ac:
    // 0x3777ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3777acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3777b0:
    // 0x3777b0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3777b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3777b4:
    // 0x3777b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3777b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3777b8:
    // 0x3777b8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3777b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3777bc:
    // 0x3777bc: 0xc117194  jal         func_45C650
label_3777c0:
    if (ctx->pc == 0x3777C0u) {
        ctx->pc = 0x3777C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3777BCu;
        // 0x3777c0: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3777C4u;
        goto label_3777c4;
    }
    ctx->pc = 0x3777BCu;
    SET_GPR_U32(ctx, 31, 0x3777C4u);
    ctx->pc = 0x3777C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3777BCu;
    // 0x3777c0: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3777BCu, 0x3777C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3777C4u;
label_3777c4:
    // 0x3777c4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3777c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3777c8:
    // 0x3777c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3777c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3777cc:
    // 0x3777cc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3777ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3777d0:
    // 0x3777d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3777d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3777d4:
    // 0x3777d4: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x3777d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_3777d8:
    // 0x3777d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3777d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3777dc:
    // 0x3777dc: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x3777dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_3777e0:
    // 0x3777e0: 0x60f809  jalr        $v1
label_3777e4:
    if (ctx->pc == 0x3777E4u) {
        ctx->pc = 0x3777E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3777E0u;
        // 0x3777e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3777E8u;
        goto label_3777e8;
    }
    ctx->pc = 0x3777E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3777E8u);
        ctx->pc = 0x3777E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3777E0u;
        // 0x3777e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3777E0u, 0x3777E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3777E8u;
label_3777e8:
    // 0x3777e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3777e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3777ec:
    // 0x3777ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3777ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3777f0:
    // 0x3777f0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3777f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3777f4:
    // 0x3777f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3777f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3777f8:
    // 0x3777f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3777f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3777fc:
    // 0x3777fc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x3777fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_377800:
    // 0x377800: 0x3e00008  jr          $ra
label_377804:
    if (ctx->pc == 0x377804u) {
        ctx->pc = 0x377804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377800u;
        // 0x377804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377808u;
        goto label_fallthrough_0x377800;
    }
    ctx->pc = 0x377800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377800u;
        // 0x377804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x377800:
    ctx->pc = 0x377808u;
}
