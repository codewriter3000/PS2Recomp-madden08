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

// Function: FUN_004b2458
// Address: 0x4b2458 - 0x4b24a0
void FUN_004b2458_0x4b2458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2458_0x4b2458");
#endif

    switch (ctx->pc) {
        case 0x4b248cu: goto label_4b248c;
        default: break;
    }

    ctx->pc = 0x4b2458u;

    // 0x4b2458: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x4b2458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b245c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b245cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b2460: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x4b2460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b2464: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b2464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4b2468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b246c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b246cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b2470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b2470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b2474: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x4b2474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4b2478: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b2478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4b247c: 0x24708b00  addiu       $s0, $v1, -0x7500
    ctx->pc = 0x4b247cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937344));
    // 0x4b2480: 0xa4608b00  sh          $zero, -0x7500($v1)
    ctx->pc = 0x4b2480u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x918B00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x918B00u, _value); } while (0);
    // 0x4b2484: 0xc12c760  jal         func_4B1D80
    ctx->pc = 0x4B2484u;
    SET_GPR_U32(ctx, 31, 0x4B248Cu);
    ctx->pc = 0x4B2488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2484u;
    // 0x4b2488: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1D80u, 0x4B2484u, 0x4B248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B248Cu;
label_4b248c:
    // 0x4b248c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4b248cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b2490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2494: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b2494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2498: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2498u;
        // 0x4b249c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B24A0u;
}
