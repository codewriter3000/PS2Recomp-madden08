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

// Function: FUN_007a24d0
// Address: 0x7a24d0 - 0x7a25e0
void FUN_007a24d0_0x7a24d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a24d0_0x7a24d0");
#endif

    switch (ctx->pc) {
        case 0x7a2520u: goto label_7a2520;
        case 0x7a2550u: goto label_7a2550;
        case 0x7a2558u: goto label_7a2558;
        case 0x7a2560u: goto label_7a2560;
        case 0x7a2570u: goto label_7a2570;
        case 0x7a2594u: goto label_7a2594;
        case 0x7a259cu: goto label_7a259c;
        case 0x7a25a4u: goto label_7a25a4;
        case 0x7a25acu: goto label_7a25ac;
        default: break;
    }

    ctx->pc = 0x7a24d0u;

    // 0x7a24d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a24d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a24d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a24d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a24d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a24d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a24dc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x7a24dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x7a24e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a24e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a24e4: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x7a24e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x7a24e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a24e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a24ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a24ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a24f0: 0x8c68c548  lw          $t0, -0x3AB8($v1)
    ctx->pc = 0x7a24f0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x88C548u));
    // 0x7a24f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a24f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a24f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a24f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a24fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7a24fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2500: 0x11000030  beqz        $t0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7A2500u;
    {
        const bool branch_taken_0x7a2500 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2500u;
        // 0x7a2504: 0xa0e2c5c0  sb          $v0, -0x3A40($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 4294952384), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2500) {
            ctx->pc = 0x7A25C4u;
            goto label_7a25c4;
        }
    }
    ctx->pc = 0x7A2508u;
    // 0x7a2508: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a2508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a250c: 0x8c43c54c  lw          $v1, -0x3AB4($v0)
    ctx->pc = 0x7a250cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C54Cu));
    // 0x7a2510: 0x5060002d  beql        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x7A2510u;
    {
        const bool branch_taken_0x7a2510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2510) {
            ctx->pc = 0x7A2514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2510u;
            // 0x7a2514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A25C8u;
            goto label_7a25c8;
        }
    }
    ctx->pc = 0x7A2518u;
    // 0x7a2518: 0xc1e8928  jal         func_7A24A0
    ctx->pc = 0x7A2518u;
    SET_GPR_U32(ctx, 31, 0x7A2520u);
    ctx->pc = 0x7A24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A24A0u, 0x7A2518u, 0x7A2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2520u;
label_7a2520:
    // 0x7a2520: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a2520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7a2524: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x7a2524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x7a2528: 0x24421930  addiu       $v0, $v0, 0x1930
    ctx->pc = 0x7a2528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
    // 0x7a252c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a252cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a2530: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x7a2530u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x7a2534: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7a2534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7a2538: 0xac910a90  sw          $s1, 0xA90($a0)
    ctx->pc = 0x7a2538u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x950A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950A90u, _value); } while (0);
    // 0x7a253c: 0xac720c6c  sw          $s2, 0xC6C($v1)
    ctx->pc = 0x7a253cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x950C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950C6Cu, _value); } while (0);
    // 0x7a2540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a2540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2544: 0xaca2c570  sw          $v0, -0x3A90($a1)
    ctx->pc = 0x7a2544u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88C570u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C570u, _value); } while (0);
    // 0x7a2548: 0xc1e92fe  jal         func_7A4BF8
    ctx->pc = 0x7A2548u;
    SET_GPR_U32(ctx, 31, 0x7A2550u);
    ctx->pc = 0x7A254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2548u;
    // 0x7a254c: 0xacd00c68  sw          $s0, 0xC68($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 3176), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4BF8u, 0x7A2548u, 0x7A2550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2550u;
label_7a2550:
    // 0x7a2550: 0xc1e9004  jal         func_7A4010
    ctx->pc = 0x7A2550u;
    SET_GPR_U32(ctx, 31, 0x7A2558u);
    ctx->pc = 0x7A4010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4010u, 0x7A2550u, 0x7A2558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2558u;
label_7a2558:
    // 0x7a2558: 0xc1e9266  jal         func_7A4998
    ctx->pc = 0x7A2558u;
    SET_GPR_U32(ctx, 31, 0x7A2560u);
    ctx->pc = 0x7A255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2558u;
    // 0x7a255c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4998u, 0x7A2558u, 0x7A2560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2560u;
label_7a2560:
    // 0x7a2560: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a2560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a2564: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7a2564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7a2568: 0x24420c70  addiu       $v0, $v0, 0xC70
    ctx->pc = 0x7a2568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3184));
    // 0x7a256c: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x7a256cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_7a2570:
    // 0x7a2570: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a2570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7a2574: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7a2574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7a2578: 0x0  nop
    ctx->pc = 0x7a2578u;
    // NOP
    // 0x7a257c: 0x0  nop
    ctx->pc = 0x7a257cu;
    // NOP
    // 0x7a2580: 0x0  nop
    ctx->pc = 0x7a2580u;
    // NOP
    // 0x7a2584: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A2584u;
    {
        const bool branch_taken_0x7a2584 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7A2588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2584u;
        // 0x7a2588: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2584) {
            ctx->pc = 0x7A2570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2570;
        }
    }
    ctx->pc = 0x7A258Cu;
    // 0x7a258c: 0xc1e8536  jal         func_7A14D8
    ctx->pc = 0x7A258Cu;
    SET_GPR_U32(ctx, 31, 0x7A2594u);
    ctx->pc = 0x7A14D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A14D8u, 0x7A258Cu, 0x7A2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2594u;
label_7a2594:
    // 0x7a2594: 0xc1e88e8  jal         func_7A23A0
    ctx->pc = 0x7A2594u;
    SET_GPR_U32(ctx, 31, 0x7A259Cu);
    ctx->pc = 0x7A23A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A23A0u, 0x7A2594u, 0x7A259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A259Cu;
label_7a259c:
    // 0x7a259c: 0xc1e8288  jal         func_7A0A20
    ctx->pc = 0x7A259Cu;
    SET_GPR_U32(ctx, 31, 0x7A25A4u);
    ctx->pc = 0x7A0A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0A20u, 0x7A259Cu, 0x7A25A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A25A4u;
label_7a25a4:
    // 0x7a25a4: 0xc1e8554  jal         func_7A1550
    ctx->pc = 0x7A25A4u;
    SET_GPR_U32(ctx, 31, 0x7A25ACu);
    ctx->pc = 0x7A1550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1550u, 0x7A25A4u, 0x7A25ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A25ACu;
label_7a25ac:
    // 0x7a25ac: 0x3c030178  lui         $v1, 0x178
    ctx->pc = 0x7a25acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)376 << 16));
    // 0x7a25b0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7a25b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7a25b4: 0x34639a34  ori         $v1, $v1, 0x9A34
    ctx->pc = 0x7a25b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39476);
    // 0x7a25b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a25bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A25BCu;
    {
        const bool branch_taken_0x7a25bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A25BCu;
        // 0x7a25c0: 0xac83c55c  sw          $v1, -0x3AA4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294952284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a25bc) {
            ctx->pc = 0x7A25C8u;
            goto label_7a25c8;
        }
    }
    ctx->pc = 0x7A25C4u;
label_7a25c4:
    // 0x7a25c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a25c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a25c8:
    // 0x7a25c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a25c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a25cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a25ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a25d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a25d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a25d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a25d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a25d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A25D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A25D8u;
        // 0x7a25dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A25D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A25E0u;
}
