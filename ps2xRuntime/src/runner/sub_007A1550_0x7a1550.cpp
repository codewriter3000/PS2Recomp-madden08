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

// Function: sub_007A1550
// Address: 0x7a1550 - 0x7a1608
void sub_007A1550_0x7a1550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1550_0x7a1550");
#endif

    switch (ctx->pc) {
        case 0x7a1578u: goto label_7a1578;
        case 0x7a15a8u: goto label_7a15a8;
        case 0x7a15ccu: goto label_7a15cc;
        default: break;
    }

    ctx->pc = 0x7a1550u;

    // 0x7a1550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a1550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a1554: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1558: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a1558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a155c: 0x24420ae8  addiu       $v0, $v0, 0xAE8
    ctx->pc = 0x7a155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a1560: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a1560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a1564: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a1564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1568: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a1568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a156c: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x7a156cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7a1570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a1570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a1574: 0x0  nop
    ctx->pc = 0x7a1574u;
    // NOP
label_7a1578:
    // 0x7a1578: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a1578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7a157c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7a157cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7a1580: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x7a1580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x7a1584: 0x0  nop
    ctx->pc = 0x7a1584u;
    // NOP
    // 0x7a1588: 0x0  nop
    ctx->pc = 0x7a1588u;
    // NOP
    // 0x7a158c: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A158Cu;
    {
        const bool branch_taken_0x7a158c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x7A1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A158Cu;
        // 0x7a1590: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a158c) {
            ctx->pc = 0x7A1578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1578;
        }
    }
    ctx->pc = 0x7A1594u;
    // 0x7a1594: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1598: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x7a1598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7a159c: 0x24500ae8  addiu       $s0, $v0, 0xAE8
    ctx->pc = 0x7a159cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a15a0: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x7a15a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7a15a4: 0x0  nop
    ctx->pc = 0x7a15a4u;
    // NOP
label_7a15a8:
    // 0x7a15a8: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x7a15a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x7a15ac: 0xa2000046  sb          $zero, 0x46($s0)
    ctx->pc = 0x7a15acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a15b0: 0xa6000044  sh          $zero, 0x44($s0)
    ctx->pc = 0x7a15b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a15b4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x7a15b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x7a15b8: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x7a15b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x7a15bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A15BCu;
    {
        const bool branch_taken_0x7a15bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A15BCu;
        // 0x7a15c0: 0xa2120047  sb          $s2, 0x47($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a15bc) {
            ctx->pc = 0x7A15CCu;
            goto label_7a15cc;
        }
    }
    ctx->pc = 0x7A15C4u;
    // 0x7a15c4: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A15C4u;
    SET_GPR_U32(ctx, 31, 0x7A15CCu);
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A15C4u, 0x7A15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A15CCu;
label_7a15cc:
    // 0x7a15cc: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x7a15ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x7a15d0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7a15d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7a15d4: 0x621fff4  bgez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x7A15D4u;
    {
        const bool branch_taken_0x7a15d4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x7A15D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A15D4u;
        // 0x7a15d8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a15d4) {
            ctx->pc = 0x7A15A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a15a8;
        }
    }
    ctx->pc = 0x7A15DCu;
    // 0x7a15dc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a15e0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a15e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a15e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a15e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a15e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a15e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a15ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a15ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a15f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a15f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a15f4: 0xac400c94  sw          $zero, 0xC94($v0)
    ctx->pc = 0x7a15f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950C94u, _value); } while (0);
    // 0x7a15f8: 0xa4600c98  sh          $zero, 0xC98($v1)
    ctx->pc = 0x7a15f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950C98u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950C98u, _value); } while (0);
    // 0x7a15fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A15FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A15FCu;
        // 0x7a1600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A15FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1604u;
    // 0x7a1604: 0x0  nop
    ctx->pc = 0x7a1604u;
    // NOP
}
