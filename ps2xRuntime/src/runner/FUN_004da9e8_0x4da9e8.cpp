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

// Function: FUN_004da9e8
// Address: 0x4da9e8 - 0x4daa94
void FUN_004da9e8_0x4da9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004da9e8_0x4da9e8");
#endif

    switch (ctx->pc) {
        case 0x4daa2cu: goto label_4daa2c;
        case 0x4daa64u: goto label_4daa64;
        case 0x4daa70u: goto label_4daa70;
        default: break;
    }

    ctx->pc = 0x4da9e8u;

    // 0x4da9e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4da9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4da9ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4da9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4da9f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4da9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4da9f4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4da9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4da9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4da9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4da9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4da9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4daa00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4daa00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa04: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4daa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4daa08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4daa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa0c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4daa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4daa10: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4daa10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4daa14: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x4daa14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x4daa18: 0xa6000036  sh          $zero, 0x36($s0)
    ctx->pc = 0x4daa18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x4daa1c: 0xa206002e  sb          $a2, 0x2E($s0)
    ctx->pc = 0x4daa1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 6));
    // 0x4daa20: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x4daa20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x4daa24: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DAA24u;
    SET_GPR_U32(ctx, 31, 0x4DAA2Cu);
    ctx->pc = 0x4DAA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAA24u;
    // 0x4daa28: 0xa202002d  sb          $v0, 0x2D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DAA24u, 0x4DAA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAA2Cu;
label_4daa2c:
    // 0x4daa2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4daa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4daa30: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4daa30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa34: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x4daa34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa38: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x4daa38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x4daa3c: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x4daa3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4daa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa44: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x4daa44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa48: 0x34a5e38e  ori         $a1, $a1, 0xE38E
    ctx->pc = 0x4daa48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)58254);
    // 0x4daa4c: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x4daa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa50: 0xa2000039  sb          $zero, 0x39($s0)
    ctx->pc = 0x4daa50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa54: 0xa200003b  sb          $zero, 0x3B($s0)
    ctx->pc = 0x4daa54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa58: 0xa2030038  sb          $v1, 0x38($s0)
    ctx->pc = 0x4daa58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x4daa5c: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4DAA5Cu;
    SET_GPR_U32(ctx, 31, 0x4DAA64u);
    ctx->pc = 0x4DAA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAA5Cu;
    // 0x4daa60: 0xa2020034  sb          $v0, 0x34($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4DAA5Cu, 0x4DAA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAA64u;
label_4daa64:
    // 0x4daa64: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x4daa64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x4daa68: 0xc135c9a  jal         func_4D7268
    ctx->pc = 0x4DAA68u;
    SET_GPR_U32(ctx, 31, 0x4DAA70u);
    ctx->pc = 0x4DAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAA68u;
    // 0x4daa6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D7268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D7268u, 0x4DAA68u, 0x4DAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAA70u;
label_4daa70:
    // 0x4daa70: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x4daa70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x4daa74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4daa74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4daa78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4daa78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4daa7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4daa7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4daa80: 0xae230150  sw          $v1, 0x150($s1)
    ctx->pc = 0x4daa80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    // 0x4daa84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4daa84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4daa88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4daa8c: 0x3e00008  jr          $ra
    ctx->pc = 0x4DAA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAA8Cu;
        // 0x4daa90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DAA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DAA94u;
}
