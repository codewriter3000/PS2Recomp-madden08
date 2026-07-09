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

// Function: sub_0054F9E8
// Address: 0x54f9e8 - 0x54fa88
void sub_0054F9E8_0x54f9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F9E8_0x54f9e8");
#endif

    ctx->pc = 0x54f9e8u;

    // 0x54f9e8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x54f9e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f9ec: 0x240a0030  addiu       $t2, $zero, 0x30
    ctx->pc = 0x54f9ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54f9f0: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x54f9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x54f9f4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x54f9f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x54f9f8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x54f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x54f9fc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x54f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x54fa00: 0x8a2018  mult        $a0, $a0, $t2
    ctx->pc = 0x54fa00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54fa04: 0x2442c2d8  addiu       $v0, $v0, -0x3D28
    ctx->pc = 0x54fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951640));
    // 0x54fa08: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x54fa08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x54fa0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x54fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54fa10: 0x90690001  lbu         $t1, 0x1($v1)
    ctx->pc = 0x54fa10u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x54fa14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54fa18: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x54fa18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x54fa1c: 0xa4e2002c  sh          $v0, 0x2C($a3)
    ctx->pc = 0x54fa1cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x54fa20: 0xa0e5002e  sb          $a1, 0x2E($a3)
    ctx->pc = 0x54fa20u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 46), (uint8_t)GPR_U32(ctx, 5));
    // 0x54fa24: 0xace60028  sw          $a2, 0x28($a3)
    ctx->pc = 0x54fa24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 6));
    // 0x54fa28: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x54FA28u;
    {
        const bool branch_taken_0x54fa28 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FA28u;
        // 0x54fa2c: 0xa0e9002f  sb          $t1, 0x2F($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 47), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fa28) {
            ctx->pc = 0x54FA5Cu;
            goto label_54fa5c;
        }
    }
    ctx->pc = 0x54FA30u;
    // 0x54fa30: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x54fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x54fa34: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x54fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x54fa38: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x54fa38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54fa3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x54fa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54fa40: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x54fa40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x54fa44: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x54fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x54fa48: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x54fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x54fa4c: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x54fa4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54fa50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x54fa50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54fa54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54FA54u;
    {
        const bool branch_taken_0x54fa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FA54u;
        // 0x54fa58: 0xace30024  sw          $v1, 0x24($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fa54) {
            ctx->pc = 0x54FA64u;
            goto label_54fa64;
        }
    }
    ctx->pc = 0x54FA5Cu;
label_54fa5c:
    // 0x54fa5c: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x54fa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x54fa60: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x54fa60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
label_54fa64:
    // 0x54fa64: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x54fa64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x54fa68: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x54fa68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fa6c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x54fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x54fa70: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x54fa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x54fa74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x54fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x54fa78: 0xad040010  sw          $a0, 0x10($t0)
    ctx->pc = 0x54fa78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 4));
    // 0x54fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x54FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FA7Cu;
        // 0x54fa80: 0xad030008  sw          $v1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FA84u;
    // 0x54fa84: 0x0  nop
    ctx->pc = 0x54fa84u;
    // NOP
}
