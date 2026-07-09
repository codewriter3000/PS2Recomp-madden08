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

// Function: sub_00768198
// Address: 0x768198 - 0x7681e0
void sub_00768198_0x768198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768198_0x768198");
#endif

    switch (ctx->pc) {
        case 0x7681acu: goto label_7681ac;
        case 0x7681d0u: goto label_7681d0;
        default: break;
    }

    ctx->pc = 0x768198u;

    // 0x768198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x768198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76819c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76819cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7681a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7681a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7681a4: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x7681A4u;
    SET_GPR_U32(ctx, 31, 0x7681ACu);
    ctx->pc = 0x7681A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7681A4u;
    // 0x7681a8: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x7681A4u, 0x7681ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7681ACu;
label_7681ac:
    // 0x7681ac: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7681acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7681b0: 0x24050089  addiu       $a1, $zero, 0x89
    ctx->pc = 0x7681b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x7681b4: 0x2483c080  addiu       $v1, $a0, -0x3F80
    ctx->pc = 0x7681b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951040));
    // 0x7681b8: 0xfc80c080  sd          $zero, -0x3F80($a0)
    ctx->pc = 0x7681b8u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93C080u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x93C080u, _value); } while (0);
    // 0x7681bc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7681bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93C088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93C088u, _value); } while (0);
    // 0x7681c0: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x7681c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93C08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93C08Cu, _value); } while (0);
    // 0x7681c4: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x7681c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93C0B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93C0B0u, _value); } while (0);
    // 0x7681c8: 0xc1d9f14  jal         func_767C50
    ctx->pc = 0x7681C8u;
    SET_GPR_U32(ctx, 31, 0x7681D0u);
    ctx->pc = 0x7681CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7681C8u;
    // 0x7681cc: 0xac600034  sw          $zero, 0x34($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x767C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767C50u, 0x7681C8u, 0x7681D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7681D0u;
label_7681d0:
    // 0x7681d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7681d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7681d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7681D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7681D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7681D4u;
        // 0x7681d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7681D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7681DCu;
    // 0x7681dc: 0x0  nop
    ctx->pc = 0x7681dcu;
    // NOP
}
