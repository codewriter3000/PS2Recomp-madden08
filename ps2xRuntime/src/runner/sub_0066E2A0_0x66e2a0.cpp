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

// Function: sub_0066E2A0
// Address: 0x66e2a0 - 0x66e348
void sub_0066E2A0_0x66e2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E2A0_0x66e2a0");
#endif

    switch (ctx->pc) {
        case 0x66e310u: goto label_66e310;
        case 0x66e32cu: goto label_66e32c;
        default: break;
    }

    ctx->pc = 0x66e2a0u;

    // 0x66e2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e2a4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66e2a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e2a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e2ac: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66e2acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e2b4: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66e2b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66e2b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66E2B8u;
    {
        const bool branch_taken_0x66e2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E2B8u;
        // 0x66e2bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e2b8) {
            ctx->pc = 0x66E318u;
            goto label_66e318;
        }
    }
    ctx->pc = 0x66E2C0u;
    // 0x66e2c0: 0x3c025454  lui         $v0, 0x5454
    ctx->pc = 0x66e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21588 << 16));
    // 0x66e2c4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66e2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66e2c8: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x66e2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x66e2cc: 0x24832e28  addiu       $v1, $a0, 0x2E28
    ctx->pc = 0x66e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11816));
    // 0x66e2d0: 0xac822e28  sw          $v0, 0x2E28($a0)
    ctx->pc = 0x66e2d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E28u, _value); } while (0);
    // 0x66e2d4: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66e2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66e2d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66e2d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932E2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E2Cu, _value); } while (0);
    // 0x66e2dc: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66e2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66e2e0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66e2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66e2e4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66e2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e2e8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66e2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66e2ec: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66e2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66e2f0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66e2f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E30u, _value); } while (0);
    // 0x66e2f4: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66e2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e2f8: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66e2f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932E38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E38u, _value); } while (0);
    // 0x66e2fc: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66e2fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932E34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E34u, _value); } while (0);
    // 0x66e300: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66e300u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932E3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E3Cu, _value); } while (0);
    // 0x66e304: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66e304u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66e308: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x66E308u;
    SET_GPR_U32(ctx, 31, 0x66E310u);
    ctx->pc = 0x66E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E308u;
    // 0x66e30c: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x66E308u, 0x66E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E310u;
label_66e310:
    // 0x66e310: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x66E310u;
    {
        const bool branch_taken_0x66e310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E310u;
        // 0x66e314: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e310) {
            ctx->pc = 0x66E334u;
            goto label_66e334;
        }
    }
    ctx->pc = 0x66E318u;
label_66e318:
    // 0x66e318: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66e318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e31c: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x66e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x66e320: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x66e320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e324: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x66E324u;
    SET_GPR_U32(ctx, 31, 0x66E32Cu);
    ctx->pc = 0x66E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E324u;
    // 0x66e328: 0x34844553  ori         $a0, $a0, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x66E324u, 0x66E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E32Cu;
label_66e32c:
    // 0x66e32c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e330: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66e334:
    // 0x66e334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e33c: 0x3e00008  jr          $ra
    ctx->pc = 0x66E33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E33Cu;
        // 0x66e340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E344u;
    // 0x66e344: 0x0  nop
    ctx->pc = 0x66e344u;
    // NOP
}
