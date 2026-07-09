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

// Function: sub_00578CD0
// Address: 0x578cd0 - 0x578d60
void sub_00578CD0_0x578cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578CD0_0x578cd0");
#endif

    switch (ctx->pc) {
        case 0x578cf8u: goto label_578cf8;
        case 0x578d0cu: goto label_578d0c;
        case 0x578d18u: goto label_578d18;
        case 0x578d24u: goto label_578d24;
        case 0x578d2cu: goto label_578d2c;
        case 0x578d38u: goto label_578d38;
        default: break;
    }

    ctx->pc = 0x578cd0u;

    // 0x578cd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x578cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x578cd4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x578cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x578cd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x578cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578cdc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x578cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x578ce0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x578ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x578ce4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x578ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x578ce8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x578ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x578cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578cf0: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x578CF0u;
    SET_GPR_U32(ctx, 31, 0x578CF8u);
    ctx->pc = 0x578CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578CF0u;
    // 0x578cf4: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x578CF0u, 0x578CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578CF8u;
label_578cf8:
    // 0x578cf8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x578cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x578cfc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x578cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578d00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x578d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x578d04: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x578D04u;
    SET_GPR_U32(ctx, 31, 0x578D0Cu);
    ctx->pc = 0x578D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578D04u;
    // 0x578d08: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x578D04u, 0x578D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578D0Cu;
label_578d0c:
    // 0x578d0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x578d0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578d10: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x578D10u;
    SET_GPR_U32(ctx, 31, 0x578D18u);
    ctx->pc = 0x578D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578D10u;
    // 0x578d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x578D10u, 0x578D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578D18u;
label_578d18:
    // 0x578d18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x578d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578d1c: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x578D1Cu;
    SET_GPR_U32(ctx, 31, 0x578D24u);
    ctx->pc = 0x578D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578D1Cu;
    // 0x578d20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x578D1Cu, 0x578D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578D24u;
label_578d24:
    // 0x578d24: 0xc1f89a0  jal         func_7E2680
    ctx->pc = 0x578D24u;
    SET_GPR_U32(ctx, 31, 0x578D2Cu);
    ctx->pc = 0x578D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578D24u;
    // 0x578d28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2680u, 0x578D24u, 0x578D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578D2Cu;
label_578d2c:
    // 0x578d2c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x578d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x578d30: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x578D30u;
    SET_GPR_U32(ctx, 31, 0x578D38u);
    ctx->pc = 0x578D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578D30u;
    // 0x578d34: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x578D30u, 0x578D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578D38u;
label_578d38:
    // 0x578d38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x578d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578d3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x578d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x578d40: 0xa2030028  sb          $v1, 0x28($s0)
    ctx->pc = 0x578d40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x578d44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x578d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x578d48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x578d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578d4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x578d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578d54: 0x3e00008  jr          $ra
    ctx->pc = 0x578D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578D54u;
        // 0x578d58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578D5Cu;
    // 0x578d5c: 0x0  nop
    ctx->pc = 0x578d5cu;
    // NOP
}
