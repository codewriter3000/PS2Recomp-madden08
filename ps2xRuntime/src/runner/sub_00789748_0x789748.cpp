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

// Function: sub_00789748
// Address: 0x789748 - 0x7897b0
void sub_00789748_0x789748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789748_0x789748");
#endif

    switch (ctx->pc) {
        case 0x789780u: goto label_789780;
        default: break;
    }

    ctx->pc = 0x789748u;

    // 0x789748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x789748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78974c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78974cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x789750: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x789750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x789754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x789754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x789758: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x789758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78975c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78975cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789760: 0x24634c70  addiu       $v1, $v1, 0x4C70
    ctx->pc = 0x789760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19568));
    // 0x789764: 0xac824c98  sw          $v0, 0x4C98($a0)
    ctx->pc = 0x789764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x944C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C98u, _value); } while (0);
    // 0x789768: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x789768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78976c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x78976cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x789770: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x789770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789774: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x789774u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x944C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C74u, _value); } while (0);
    // 0x789778: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x789778u;
    SET_GPR_U32(ctx, 31, 0x789780u);
    ctx->pc = 0x78977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789778u;
    // 0x78977c: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x789778u, 0x789780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789780u;
label_789780:
    // 0x789780: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x789780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x789784: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x789784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x789788: 0xac624c94  sw          $v0, 0x4C94($v1)
    ctx->pc = 0x789788u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x944C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C94u, _value); } while (0);
    // 0x78978c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x789790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789794: 0xac50b720  sw          $s0, -0x48E0($v0)
    ctx->pc = 0x789794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x88B720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88B720u, _value); } while (0);
    // 0x789798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x789798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78979c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78979cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7897a0: 0xac804c88  sw          $zero, 0x4C88($a0)
    ctx->pc = 0x7897a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x944C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C88u, _value); } while (0);
    // 0x7897a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7897A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7897A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7897A4u;
        // 0x7897a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7897A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7897ACu;
    // 0x7897ac: 0x0  nop
    ctx->pc = 0x7897acu;
    // NOP
}
