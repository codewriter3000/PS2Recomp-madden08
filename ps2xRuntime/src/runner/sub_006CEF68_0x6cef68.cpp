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

// Function: sub_006CEF68
// Address: 0x6cef68 - 0x6cefa8
void sub_006CEF68_0x6cef68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CEF68_0x6cef68");
#endif

    switch (ctx->pc) {
        case 0x6cef94u: goto label_6cef94;
        default: break;
    }

    ctx->pc = 0x6cef68u;

    // 0x6cef68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cef6c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6cef6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6cef70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cef70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cef74: 0x24c6cd80  addiu       $a2, $a2, -0x3280
    ctx->pc = 0x6cef74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954368));
    // 0x6cef78: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6cef78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CD84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CD84u, _value); } while (0);
    // 0x6cef7c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cef7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cef80: 0x24a58b08  addiu       $a1, $a1, -0x74F8
    ctx->pc = 0x6cef80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937352));
    // 0x6cef84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cef84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cef88: 0x2788bec8  addiu       $t0, $gp, -0x4138
    ctx->pc = 0x6cef88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950600));
    // 0x6cef8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CEF8Cu;
    SET_GPR_U32(ctx, 31, 0x6CEF94u);
    ctx->pc = 0x6CEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEF8Cu;
    // 0x6cef90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CEF8Cu, 0x6CEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEF94u;
label_6cef94:
    // 0x6cef94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6cef94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cef98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cef9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEF9Cu;
        // 0x6cefa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEFA4u;
    // 0x6cefa4: 0x0  nop
    ctx->pc = 0x6cefa4u;
    // NOP
}
