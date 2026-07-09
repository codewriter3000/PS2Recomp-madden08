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

// Function: sub_006AD9B0
// Address: 0x6ad9b0 - 0x6ada78
void sub_006AD9B0_0x6ad9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AD9B0_0x6ad9b0");
#endif

    switch (ctx->pc) {
        case 0x6ada14u: goto label_6ada14;
        case 0x6ada2cu: goto label_6ada2c;
        case 0x6ada38u: goto label_6ada38;
        default: break;
    }

    ctx->pc = 0x6ad9b0u;

    // 0x6ad9b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6ad9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6ad9b4: 0x8f82b70c  lw          $v0, -0x48F4($gp)
    ctx->pc = 0x6ad9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948620)));
    // 0x6ad9b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6ad9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6ad9bc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6ad9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6ad9c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6ad9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6ad9c4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6ad9c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad9c8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6ad9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6ad9cc: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x6ad9ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad9d0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6ad9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6ad9d4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6AD9D4u;
    {
        const bool branch_taken_0x6ad9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD9D4u;
        // 0x6ad9d8: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad9d4) {
            ctx->pc = 0x6ADA40u;
            goto label_6ada40;
        }
    }
    ctx->pc = 0x6AD9DCu;
    // 0x6ad9dc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ad9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ad9e0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6ad9e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ad9e4: 0x2442c0b0  addiu       $v0, $v0, -0x3F50
    ctx->pc = 0x6ad9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951088));
    // 0x6ad9e8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ad9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ad9ec: 0xa4490004  sh          $t1, 0x4($v0)
    ctx->pc = 0x6ad9ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x86C0B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C0B4u, _value); } while (0);
    // 0x6ad9f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6ad9f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad9f4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ad9f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad9f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ad9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad9fc: 0x24a53318  addiu       $a1, $a1, 0x3318
    ctx->pc = 0x6ad9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13080));
    // 0x6ada00: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6ada00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ada04: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x6ada04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ada08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ada08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ada0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ADA0Cu;
    SET_GPR_U32(ctx, 31, 0x6ADA14u);
    ctx->pc = 0x6ADA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADA0Cu;
    // 0x6ada10: 0x27a90040  addiu       $t1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ADA0Cu, 0x6ADA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADA14u;
label_6ada14:
    // 0x6ada14: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6ada14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ada18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ada18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ada1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ada1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ada20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ada20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ada24: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6ADA24u;
    SET_GPR_U32(ctx, 31, 0x6ADA2Cu);
    ctx->pc = 0x6ADA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADA24u;
    // 0x6ada28: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6ADA24u, 0x6ADA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADA2Cu;
label_6ada2c:
    // 0x6ada2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ada2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ada30: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6ADA30u;
    SET_GPR_U32(ctx, 31, 0x6ADA38u);
    ctx->pc = 0x6ADA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADA30u;
    // 0x6ada34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6ADA30u, 0x6ADA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADA38u;
label_6ada38:
    // 0x6ada38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6ADA38u;
    {
        const bool branch_taken_0x6ada38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADA38u;
        // 0x6ada3c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ada38) {
            ctx->pc = 0x6ADA5Cu;
            goto label_6ada5c;
        }
    }
    ctx->pc = 0x6ADA40u;
label_6ada40:
    // 0x6ada40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ada40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ada44: 0x24468f60  addiu       $a2, $v0, -0x70A0
    ctx->pc = 0x6ada44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938464));
    // 0x6ada48: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6ada48u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908F60u));
    // 0x6ada4c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6ada4cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908F61u));
    // 0x6ada50: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6ada50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ada54: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x6ada54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6ada58: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6ada58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_6ada5c:
    // 0x6ada5c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6ada5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ada60: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6ada60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ada64: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6ada64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ada68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6ada68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ada6c: 0x3e00008  jr          $ra
    ctx->pc = 0x6ADA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ADA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADA6Cu;
        // 0x6ada70: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ADA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ADA74u;
    // 0x6ada74: 0x0  nop
    ctx->pc = 0x6ada74u;
    // NOP
}
