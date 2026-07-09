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

// Function: sub_006C7FF0
// Address: 0x6c7ff0 - 0x6c8060
void sub_006C7FF0_0x6c7ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7FF0_0x6c7ff0");
#endif

    switch (ctx->pc) {
        case 0x6c8004u: goto label_6c8004;
        case 0x6c8044u: goto label_6c8044;
        default: break;
    }

    ctx->pc = 0x6c7ff0u;

    // 0x6c7ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c7ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c7ff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c7ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c7ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c7ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c7ffc: 0xc1b2018  jal         func_6C8060
    ctx->pc = 0x6C7FFCu;
    SET_GPR_U32(ctx, 31, 0x6C8004u);
    ctx->pc = 0x6C8000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7FFCu;
    // 0x6c8000: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8060u, 0x6C7FFCu, 0x6C8004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8004u;
label_6c8004:
    // 0x6c8004: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6c8004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6c8008: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c8008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c800c: 0x2483cb28  addiu       $v1, $a0, -0x34D8
    ctx->pc = 0x6c800cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953768));
    // 0x6c8010: 0xac80cb28  sw          $zero, -0x34D8($a0)
    ctx->pc = 0x6c8010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86CB28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86CB28u, _value); } while (0);
    // 0x6c8014: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c8014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c8018: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c801c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6c801cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86CB30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86CB30u, _value); } while (0);
    // 0x6c8020: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6c8020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8024: 0xaf90bc90  sw          $s0, -0x4370($gp)
    ctx->pc = 0x6c8024u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950032), GPR_U32(ctx, 16));
    // 0x6c8028: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c8028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c802c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6c802cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c8030: 0x24a56ff8  addiu       $a1, $a1, 0x6FF8
    ctx->pc = 0x6c8030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28664));
    // 0x6c8034: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x6c8034u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86CB34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86CB34u, _value); } while (0);
    // 0x6c8038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c8038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c803c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C803Cu;
    SET_GPR_U32(ctx, 31, 0x6C8044u);
    ctx->pc = 0x6C8040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C803Cu;
    // 0x6c8040: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C803Cu, 0x6C8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8044u;
label_6c8044:
    // 0x6c8044: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6c8044u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c8048: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c8048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c804c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c8050: 0xaf83bc94  sw          $v1, -0x436C($gp)
    ctx->pc = 0x6c8050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950036), GPR_U32(ctx, 3));
    // 0x6c8054: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8054u;
        // 0x6c8058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C805Cu;
    // 0x6c805c: 0x0  nop
    ctx->pc = 0x6c805cu;
    // NOP
}
