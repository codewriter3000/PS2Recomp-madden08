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

// Function: FUN_006be840
// Address: 0x6be840 - 0x6be8a8
void FUN_006be840_0x6be840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006be840_0x6be840");
#endif

    switch (ctx->pc) {
        case 0x6be87cu: goto label_6be87c;
        case 0x6be88cu: goto label_6be88c;
        default: break;
    }

    ctx->pc = 0x6be840u;

    // 0x6be840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6be840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6be844: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6be844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6be848: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6be848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6be84c: 0x2442c7f8  addiu       $v0, $v0, -0x3808
    ctx->pc = 0x6be84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952952));
    // 0x6be850: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6be850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6be854: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6be854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be858: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6be858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6be85c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6be85cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be860: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x6be860u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86C7FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C7FCu, _value); } while (0);
    // 0x6be864: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6be864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6be868: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6be868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be86c: 0x24a55668  addiu       $a1, $a1, 0x5668
    ctx->pc = 0x6be86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22120));
    // 0x6be870: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6be870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BE874u;
    SET_GPR_U32(ctx, 31, 0x6BE87Cu);
    ctx->pc = 0x6BE878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE874u;
    // 0x6be878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BE874u, 0x6BE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE87Cu;
label_6be87c:
    // 0x6be87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6be87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be880: 0x2606ffff  addiu       $a2, $s0, -0x1
    ctx->pc = 0x6be880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6be884: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6BE884u;
    SET_GPR_U32(ctx, 31, 0x6BE88Cu);
    ctx->pc = 0x6BE888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE884u;
    // 0x6be888: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6BE884u, 0x6BE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE88Cu;
label_6be88c:
    // 0x6be88c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x6be88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6be890: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6be890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6be894: 0xa200ffff  sb          $zero, -0x1($s0)
    ctx->pc = 0x6be894u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x6be898: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6be898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6be89c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6be89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6be8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE8A0u;
        // 0x6be8a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE8A8u;
}
