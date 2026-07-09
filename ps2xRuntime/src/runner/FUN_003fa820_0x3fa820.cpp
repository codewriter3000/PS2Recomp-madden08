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

// Function: FUN_003fa820
// Address: 0x3fa820 - 0x3fa890
void FUN_003fa820_0x3fa820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa820_0x3fa820");
#endif

    switch (ctx->pc) {
        case 0x3fa83cu: goto label_3fa83c;
        case 0x3fa868u: goto label_3fa868;
        case 0x3fa87cu: goto label_3fa87c;
        default: break;
    }

    ctx->pc = 0x3fa820u;

    // 0x3fa820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fa820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fa824: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fa824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fa828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fa828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fa82c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa834: 0xc0fe9ee  jal         func_3FA7B8
    ctx->pc = 0x3FA834u;
    SET_GPR_U32(ctx, 31, 0x3FA83Cu);
    ctx->pc = 0x3FA838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA834u;
    // 0x3fa838: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA7B8u, 0x3FA834u, 0x3FA83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA83Cu;
label_3fa83c:
    // 0x3fa83c: 0x8e08002c  lw          $t0, 0x2C($s0)
    ctx->pc = 0x3fa83cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fa840: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x3fa840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x3fa844: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fa844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fa848: 0x26040748  addiu       $a0, $s0, 0x748
    ctx->pc = 0x3fa848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x3fa84c: 0x1024018  mult        $t0, $t0, $v0
    ctx->pc = 0x3fa84cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x3fa850: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3fa850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa854: 0x24c62120  addiu       $a2, $a2, 0x2120
    ctx->pc = 0x3fa854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8480));
    // 0x3fa858: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3fa858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3fa85c: 0x250801e4  addiu       $t0, $t0, 0x1E4
    ctx->pc = 0x3fa85cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 484));
    // 0x3fa860: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FA860u;
    SET_GPR_U32(ctx, 31, 0x3FA868u);
    ctx->pc = 0x3FA864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA860u;
    // 0x3fa864: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FA860u, 0x3FA868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA868u;
label_3fa868:
    // 0x3fa868: 0x26040708  addiu       $a0, $s0, 0x708
    ctx->pc = 0x3fa868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    // 0x3fa86c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3fa86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa870: 0xae0206e8  sw          $v0, 0x6E8($s0)
    ctx->pc = 0x3fa870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1768), GPR_U32(ctx, 2));
    // 0x3fa874: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FA874u;
    SET_GPR_U32(ctx, 31, 0x3FA87Cu);
    ctx->pc = 0x3FA878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA874u;
    // 0x3fa878: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FA874u, 0x3FA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA87Cu;
label_3fa87c:
    // 0x3fa87c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fa87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fa880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa888: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA888u;
        // 0x3fa88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA890u;
}
