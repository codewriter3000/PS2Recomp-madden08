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

// Function: FUN_0057e9c8
// Address: 0x57e9c8 - 0x57ea58
void FUN_0057e9c8_0x57e9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e9c8_0x57e9c8");
#endif

    switch (ctx->pc) {
        case 0x57e9f4u: goto label_57e9f4;
        case 0x57ea40u: goto label_57ea40;
        default: break;
    }

    ctx->pc = 0x57e9c8u;

    // 0x57e9c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57e9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57e9cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57e9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e9d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57e9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e9d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57e9dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57e9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57e9e0: 0x96500b1c  lhu         $s0, 0xB1C($s2)
    ctx->pc = 0x57e9e0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2844)));
    // 0x57e9e4: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x57e9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x57e9e8: 0x2610ff6a  addiu       $s0, $s0, -0x96
    ctx->pc = 0x57e9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967146));
    // 0x57e9ec: 0xc15fa40  jal         func_57E900
    ctx->pc = 0x57E9ECu;
    SET_GPR_U32(ctx, 31, 0x57E9F4u);
    ctx->pc = 0x57E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E9ECu;
    // 0x57e9f0: 0x2e100047  sltiu       $s0, $s0, 0x47 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E900u, 0x57E9ECu, 0x57E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E9F4u;
label_57e9f4:
    // 0x57e9f4: 0x8e240d10  lw          $a0, 0xD10($s1)
    ctx->pc = 0x57e9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3344)));
    // 0x57e9f8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57e9fc: 0x2443d6b0  addiu       $v1, $v0, -0x2950
    ctx->pc = 0x57e9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956720));
    // 0x57ea00: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x57ea00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ea04: 0xac44d6b0  sw          $a0, -0x2950($v0)
    ctx->pc = 0x57ea04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91D6B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91D6B0u, _value); } while (0);
    // 0x57ea08: 0x3c090058  lui         $t1, 0x58
    ctx->pc = 0x57ea08u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)88 << 16));
    // 0x57ea0c: 0x8f8493a4  lw          $a0, -0x6C5C($gp)
    ctx->pc = 0x57ea0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939556)));
    // 0x57ea10: 0x2529e9b8  addiu       $t1, $t1, -0x1648
    ctx->pc = 0x57ea10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961592));
    // 0x57ea14: 0x96450b1c  lhu         $a1, 0xB1C($s2)
    ctx->pc = 0x57ea14u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2844)));
    // 0x57ea18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57ea18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ea1c: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x57ea1cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x91D6B4u));
    // 0x57ea20: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x57ea20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x57ea24: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x57ea24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x91D6B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91D6B8u, _value); } while (0);
    // 0x57ea28: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x57ea28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ea2c: 0x92420b2e  lbu         $v0, 0xB2E($s2)
    ctx->pc = 0x57ea2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2862)));
    // 0x57ea30: 0xa070000d  sb          $s0, 0xD($v1)
    ctx->pc = 0x57ea30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x91D6BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91D6BDu, _value); } while (0);
    // 0x57ea34: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x57ea34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91D6BCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91D6BCu, _value); } while (0);
    // 0x57ea38: 0xc1f5ec0  jal         func_7D7B00
    ctx->pc = 0x57EA38u;
    SET_GPR_U32(ctx, 31, 0x57EA40u);
    ctx->pc = 0x57EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EA38u;
    // 0x57ea3c: 0xa06b000e  sb          $t3, 0xE($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7B00u, 0x57EA38u, 0x57EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EA40u;
label_57ea40:
    // 0x57ea40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57ea40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57ea44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57ea44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57ea48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57ea48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ea4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ea4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ea50: 0x3e00008  jr          $ra
    ctx->pc = 0x57EA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EA50u;
        // 0x57ea54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57EA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57EA58u;
}
