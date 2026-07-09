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

// Function: sub_004581B0
// Address: 0x4581b0 - 0x458230
void sub_004581B0_0x4581b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004581B0_0x4581b0");
#endif

    switch (ctx->pc) {
        case 0x4581d4u: goto label_4581d4;
        case 0x458210u: goto label_458210;
        default: break;
    }

    ctx->pc = 0x4581b0u;

    // 0x4581b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4581b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4581b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4581b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4581b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4581b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4581bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4581bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4581c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4581c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4581c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4581c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4581c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4581c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4581cc: 0xc1165a2  jal         func_459688
    ctx->pc = 0x4581CCu;
    SET_GPR_U32(ctx, 31, 0x4581D4u);
    ctx->pc = 0x4581D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4581CCu;
    // 0x4581d0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459688u, 0x4581CCu, 0x4581D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4581D4u;
label_4581d4:
    // 0x4581d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4581d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4581d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4581d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4581dc: 0x24635690  addiu       $v1, $v1, 0x5690
    ctx->pc = 0x4581dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22160));
    // 0x4581e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4581e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4581e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4581e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4581e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4581e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4581ec: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x4581ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4581f0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4581f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4581f4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x4581f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x4581f8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x4581f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x4581fc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4581fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x458200: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x458200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x458204: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x458204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x458208: 0xc115f92  jal         func_457E48
    ctx->pc = 0x458208u;
    SET_GPR_U32(ctx, 31, 0x458210u);
    ctx->pc = 0x45820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458208u;
    // 0x45820c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457E48u, 0x458208u, 0x458210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458210u;
label_458210:
    // 0x458210: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x458210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x458218: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45821c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45821cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x458220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x458224: 0x3e00008  jr          $ra
    ctx->pc = 0x458224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458224u;
        // 0x458228: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45822Cu;
    // 0x45822c: 0x0  nop
    ctx->pc = 0x45822cu;
    // NOP
}
