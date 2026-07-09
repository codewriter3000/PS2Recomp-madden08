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

// Function: FUN_00815d30
// Address: 0x815d30 - 0x815e70
void FUN_00815d30_0x815d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815d30_0x815d30");
#endif

    switch (ctx->pc) {
        case 0x815d50u: goto label_815d50;
        case 0x815d58u: goto label_815d58;
        case 0x815d98u: goto label_815d98;
        case 0x815df8u: goto label_815df8;
        case 0x815e28u: goto label_815e28;
        default: break;
    }

    ctx->pc = 0x815d30u;

    // 0x815d30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x815d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x815d34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x815d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x815d38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x815d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x815d3c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x815d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x815d40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x815d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x815d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815d48: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x815D48u;
    SET_GPR_U32(ctx, 31, 0x815D50u);
    ctx->pc = 0x815D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815D48u;
    // 0x815d4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x815D48u, 0x815D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815D50u;
label_815d50:
    // 0x815d50: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x815D50u;
    SET_GPR_U32(ctx, 31, 0x815D58u);
    ctx->pc = 0x815D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815D50u;
    // 0x815d54: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x815D50u, 0x815D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815D58u;
label_815d58:
    // 0x815d58: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x815d58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815d5c: 0x1081c0  sll         $s0, $s0, 7
    ctx->pc = 0x815d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x815d60: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x815d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x815d64: 0x240c8000  addiu       $t4, $zero, -0x8000
    ctx->pc = 0x815d64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x815d68: 0x2442db30  addiu       $v0, $v0, -0x24D0
    ctx->pc = 0x815d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957872));
    // 0x815d6c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x815d6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x815d70: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x815d70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x815d74: 0x340a8000  ori         $t2, $zero, 0x8000
    ctx->pc = 0x815d74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x815d78: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x815d78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x815d7c: 0x9493a  dsrl        $t1, $t1, 4
    ctx->pc = 0x815d7cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> 4);
    // 0x815d80: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x815d80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x815d84: 0x8437c  dsll32      $t0, $t0, 13
    ctx->pc = 0x815d84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 13));
    // 0x815d88: 0x2407fff0  addiu       $a3, $zero, -0x10
    ctx->pc = 0x815d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x815d8c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x815d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x815d90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x815d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x815d94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x815d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_815d98:
    // 0x815d98: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x815d98u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x815d9c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x815d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x815da0: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x815da0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x815da4: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x815da4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x815da8: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x815da8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x815dac: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x815dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x815db0: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x815db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x815db4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x815db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x815db8: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x815db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x815dbc: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x815dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x815dc0: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x815dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x815dc4: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x815dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x815dc8: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x815dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x815dcc: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x815dccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x815dd0: 0x4a1fff1  bgez        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x815DD0u;
    {
        const bool branch_taken_0x815dd0 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x815DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815DD0u;
        // 0x815dd4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815dd0) {
            ctx->pc = 0x815D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815d98;
        }
    }
    ctx->pc = 0x815DD8u;
    // 0x815dd8: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x815dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x815ddc: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x815ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x815de0: 0xfe430078  sd          $v1, 0x78($s2)
    ctx->pc = 0x815de0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 120), GPR_U64(ctx, 3));
    // 0x815de4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x815de4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x815de8: 0xfe430058  sd          $v1, 0x58($s2)
    ctx->pc = 0x815de8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 3));
    // 0x815dec: 0xfe420038  sd          $v0, 0x38($s2)
    ctx->pc = 0x815decu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 2));
    // 0x815df0: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x815DF0u;
    SET_GPR_U32(ctx, 31, 0x815DF8u);
    ctx->pc = 0x815DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815DF0u;
    // 0x815df4: 0xfe420018  sd          $v0, 0x18($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x815DF0u, 0x815DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815DF8u;
label_815df8:
    // 0x815df8: 0x222202a  slt         $a0, $s1, $v0
    ctx->pc = 0x815df8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x815dfc: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x815dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x815e00: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x815e00u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x815e04: 0x138142  srl         $s0, $s3, 5
    ctx->pc = 0x815e04u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 19), 5));
    // 0x815e08: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x815e08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x815e0c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x815e0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x815e10: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x815e10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x815e14: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x815e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x815e18: 0x2031025  or          $v0, $s0, $v1
    ctx->pc = 0x815e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x815e1c: 0xfe420050  sd          $v0, 0x50($s2)
    ctx->pc = 0x815e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 80), GPR_U64(ctx, 2));
    // 0x815e20: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x815E20u;
    SET_GPR_U32(ctx, 31, 0x815E28u);
    ctx->pc = 0x815E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815E20u;
    // 0x815e24: 0xfe420010  sd          $v0, 0x10($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x815E20u, 0x815E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815E28u;
label_815e28:
    // 0x815e28: 0x222882a  slt         $s1, $s1, $v0
    ctx->pc = 0x815e28u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x815e2c: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x815e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x815e30: 0x51180b  movn        $v1, $v0, $s1
    ctx->pc = 0x815e30u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x815e34: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x815e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x815e38: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x815e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x815e3c: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x815e3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x815e40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x815e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x815e44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x815e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815e48: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x815e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x815e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815e50: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x815e50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x815e54: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x815e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x815e58: 0xfe420070  sd          $v0, 0x70($s2)
    ctx->pc = 0x815e58u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 112), GPR_U64(ctx, 2));
    // 0x815e5c: 0xfe420030  sd          $v0, 0x30($s2)
    ctx->pc = 0x815e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 2));
    // 0x815e60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x815e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x815e64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x815e64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x815e68: 0x3e00008  jr          $ra
    ctx->pc = 0x815E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815E68u;
        // 0x815e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815E70u;
}
