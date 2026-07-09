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

// Function: sub_00441158
// Address: 0x441158 - 0x4411c8
void sub_00441158_0x441158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441158_0x441158");
#endif

    switch (ctx->pc) {
        case 0x441180u: goto label_441180;
        case 0x441198u: goto label_441198;
        case 0x4411a0u: goto label_4411a0;
        case 0x4411b8u: goto label_4411b8;
        default: break;
    }

    ctx->pc = 0x441158u;

    // 0x441158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44115c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x44115cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x441160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441164: 0x24624658  addiu       $v0, $v1, 0x4658
    ctx->pc = 0x441164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18008));
    // 0x441168: 0xac644658  sw          $a0, 0x4658($v1)
    ctx->pc = 0x441168u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x944658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944658u, _value); } while (0);
    // 0x44116c: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x44116cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x944668u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944668u, _value); } while (0);
    // 0x441170: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x441170u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x94465Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94465Cu, _value); } while (0);
    // 0x441174: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x441174u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x944660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944660u, _value); } while (0);
    // 0x441178: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x441178u;
    SET_GPR_U32(ctx, 31, 0x441180u);
    ctx->pc = 0x44117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441178u;
    // 0x44117c: 0xac47000c  sw          $a3, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x441178u, 0x441180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441180u;
label_441180:
    // 0x441180: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x441180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x441184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441188: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x441188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x44118c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x44118cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x441190: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x441190u;
    SET_GPR_U32(ctx, 31, 0x441198u);
    ctx->pc = 0x441194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441190u;
    // 0x441194: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x441190u, 0x441198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441198u;
label_441198:
    // 0x441198: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x441198u;
    SET_GPR_U32(ctx, 31, 0x4411A0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x441198u, 0x4411A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4411A0u;
label_4411a0:
    // 0x4411a0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x4411a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x4411a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4411a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4411a8: 0x34a5005a  ori         $a1, $a1, 0x5A
    ctx->pc = 0x4411a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)90);
    // 0x4411ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4411acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4411b0: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x4411B0u;
    SET_GPR_U32(ctx, 31, 0x4411B8u);
    ctx->pc = 0x4411B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4411B0u;
    // 0x4411b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x4411B0u, 0x4411B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4411B8u;
label_4411b8:
    // 0x4411b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4411b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4411bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4411BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4411C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4411BCu;
        // 0x4411c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4411BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4411C4u;
    // 0x4411c4: 0x0  nop
    ctx->pc = 0x4411c4u;
    // NOP
}
