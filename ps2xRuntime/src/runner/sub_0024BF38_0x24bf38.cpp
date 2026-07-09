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

// Function: sub_0024BF38
// Address: 0x24bf38 - 0x24bf98
void sub_0024BF38_0x24bf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BF38_0x24bf38");
#endif

    switch (ctx->pc) {
        case 0x24bf7cu: goto label_24bf7c;
        default: break;
    }

    ctx->pc = 0x24bf38u;

    // 0x24bf38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24bf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24bf3c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x24bf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x24bf40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24bf44: 0x24834e80  addiu       $v1, $a0, 0x4E80
    ctx->pc = 0x24bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20096));
    // 0x24bf48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24bf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24bf4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24bf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24bf50: 0xac804e80  sw          $zero, 0x4E80($a0)
    ctx->pc = 0x24bf50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E80u, _value); } while (0);
    // 0x24bf54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24bf54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24bf58: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24bf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf5c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x24bf5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884E88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E88u, _value); } while (0);
    // 0x24bf60: 0x24a51650  addiu       $a1, $a1, 0x1650
    ctx->pc = 0x24bf60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5712));
    // 0x24bf64: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x24bf64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E84u, _value); } while (0);
    // 0x24bf68: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x24bf68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E8Cu, _value); } while (0);
    // 0x24bf6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24bf6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf70: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24bf70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bf74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24BF74u;
    SET_GPR_U32(ctx, 31, 0x24BF7Cu);
    ctx->pc = 0x24BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF74u;
    // 0x24bf78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24BF74u, 0x24BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF7Cu;
label_24bf7c:
    // 0x24bf7c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x24bf7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24bf80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24bf80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24bf84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24bf84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf88: 0xaf83e508  sw          $v1, -0x1AF8($gp)
    ctx->pc = 0x24bf88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960392), GPR_U32(ctx, 3));
    // 0x24bf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x24BF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF8Cu;
        // 0x24bf90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BF94u;
    // 0x24bf94: 0x0  nop
    ctx->pc = 0x24bf94u;
    // NOP
}
