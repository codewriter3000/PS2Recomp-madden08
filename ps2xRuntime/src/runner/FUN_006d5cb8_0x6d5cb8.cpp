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

// Function: FUN_006d5cb8
// Address: 0x6d5cb8 - 0x6d5d40
void FUN_006d5cb8_0x6d5cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d5cb8_0x6d5cb8");
#endif

    switch (ctx->pc) {
        case 0x6d5cf8u: goto label_6d5cf8;
        case 0x6d5d18u: goto label_6d5d18;
        case 0x6d5d2cu: goto label_6d5d2c;
        default: break;
    }

    ctx->pc = 0x6d5cb8u;

    // 0x6d5cb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d5cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d5cbc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6d5cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6d5cc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d5cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d5cc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d5cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d5cc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d5cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d5ccc: 0x2470ce80  addiu       $s0, $v1, -0x3180
    ctx->pc = 0x6d5cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954624));
    // 0x6d5cd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d5cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d5cd4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d5cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d5cd8: 0xac60ce80  sw          $zero, -0x3180($v1)
    ctx->pc = 0x6d5cd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86CE80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86CE80u, _value); } while (0);
    // 0x6d5cdc: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6d5cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6d5ce0: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5ce0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d5ce4: 0x2631a5c0  addiu       $s1, $s1, -0x5A40
    ctx->pc = 0x6d5ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944192));
    // 0x6d5ce8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6d5ce8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86CE88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86CE88u, _value); } while (0);
    // 0x6d5cec: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x6d5cecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86CE84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CE84u, _value); } while (0);
    // 0x6d5cf0: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D5CF0u;
    SET_GPR_U32(ctx, 31, 0x6D5CF8u);
    ctx->pc = 0x6D5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5CF0u;
    // 0x6d5cf4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D5CF0u, 0x6D5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5CF8u;
label_6d5cf8:
    // 0x6d5cf8: 0x3c09008f  lui         $t1, 0x8F
    ctx->pc = 0x6d5cf8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)143 << 16));
    // 0x6d5cfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6d5cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5d00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d5d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5d04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d5d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5d08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d5d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5d0c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6d5d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d5d10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D5D10u;
    SET_GPR_U32(ctx, 31, 0x6D5D18u);
    ctx->pc = 0x6D5D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5D10u;
    // 0x6d5d14: 0x2529a628  addiu       $t1, $t1, -0x59D8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D5D10u, 0x6D5D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5D18u;
label_6d5d18:
    // 0x6d5d18: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6d5d18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d5d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d5d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5d20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d5d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5d24: 0xc1b571a  jal         func_6D5C68
    ctx->pc = 0x6D5D24u;
    SET_GPR_U32(ctx, 31, 0x6D5D2Cu);
    ctx->pc = 0x6D5D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5D24u;
    // 0x6d5d28: 0xaf83c168  sw          $v1, -0x3E98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951272), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5C68u, 0x6D5D24u, 0x6D5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5D2Cu;
label_6d5d2c:
    // 0x6d5d2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d5d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d5d30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d5d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d5d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d5d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d5d38: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5D38u;
        // 0x6d5d3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5D40u;
}
