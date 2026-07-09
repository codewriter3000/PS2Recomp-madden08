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

// Function: sub_0022FF98
// Address: 0x22ff98 - 0x230008
void sub_0022FF98_0x22ff98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FF98_0x22ff98");
#endif

    switch (ctx->pc) {
        case 0x22ffacu: goto label_22ffac;
        case 0x22ffecu: goto label_22ffec;
        default: break;
    }

    ctx->pc = 0x22ff98u;

    // 0x22ff98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22ff98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22ff9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22ff9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22ffa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22ffa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22ffa4: 0xc08c002  jal         func_230008
    ctx->pc = 0x22FFA4u;
    SET_GPR_U32(ctx, 31, 0x22FFACu);
    ctx->pc = 0x22FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFA4u;
    // 0x22ffa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230008u, 0x22FFA4u, 0x22FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFACu;
label_22ffac:
    // 0x22ffac: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x22ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x22ffb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22ffb4: 0x248347a8  addiu       $v1, $a0, 0x47A8
    ctx->pc = 0x22ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18344));
    // 0x22ffb8: 0xac8047a8  sw          $zero, 0x47A8($a0)
    ctx->pc = 0x22ffb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847A8u, _value); } while (0);
    // 0x22ffbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22ffbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22ffc0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22ffc4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x22ffc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8847B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847B0u, _value); } while (0);
    // 0x22ffc8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x22ffc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ffcc: 0xaf90dbd8  sw          $s0, -0x2428($gp)
    ctx->pc = 0x22ffccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958040), GPR_U32(ctx, 16));
    // 0x22ffd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22ffd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ffd4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x22ffd4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x22ffd8: 0x24a585e8  addiu       $a1, $a1, -0x7A18
    ctx->pc = 0x22ffd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936040));
    // 0x22ffdc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x22ffdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847B4u, _value); } while (0);
    // 0x22ffe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ffe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FFE4u;
    SET_GPR_U32(ctx, 31, 0x22FFECu);
    ctx->pc = 0x22FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFE4u;
    // 0x22ffe8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FFE4u, 0x22FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFECu;
label_22ffec:
    // 0x22ffec: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x22ffecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22fff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22fff4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fff8: 0xaf83dbdc  sw          $v1, -0x2424($gp)
    ctx->pc = 0x22fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958044), GPR_U32(ctx, 3));
    // 0x22fffc: 0x3e00008  jr          $ra
    ctx->pc = 0x22FFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FFFCu;
        // 0x230000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230004u;
    // 0x230004: 0x0  nop
    ctx->pc = 0x230004u;
    // NOP
}
