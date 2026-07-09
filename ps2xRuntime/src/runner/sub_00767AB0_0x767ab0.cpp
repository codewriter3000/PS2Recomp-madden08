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

// Function: sub_00767AB0
// Address: 0x767ab0 - 0x767b38
void sub_00767AB0_0x767ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00767AB0_0x767ab0");
#endif

    switch (ctx->pc) {
        case 0x767ad8u: goto label_767ad8;
        case 0x767aecu: goto label_767aec;
        case 0x767af8u: goto label_767af8;
        case 0x767b04u: goto label_767b04;
        case 0x767b0cu: goto label_767b0c;
        case 0x767b18u: goto label_767b18;
        default: break;
    }

    ctx->pc = 0x767ab0u;

    // 0x767ab0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x767ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x767ab4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x767ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x767ab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x767ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767abc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x767abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x767ac0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x767ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x767ac4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x767ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x767ac8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x767ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x767acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767ad0: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x767AD0u;
    SET_GPR_U32(ctx, 31, 0x767AD8u);
    ctx->pc = 0x767AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767AD0u;
    // 0x767ad4: 0x26130010  addiu       $s3, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x767AD0u, 0x767AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767AD8u;
label_767ad8:
    // 0x767ad8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x767ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x767adc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x767adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767ae0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x767ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x767ae4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x767AE4u;
    SET_GPR_U32(ctx, 31, 0x767AECu);
    ctx->pc = 0x767AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767AE4u;
    // 0x767ae8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x767AE4u, 0x767AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767AECu;
label_767aec:
    // 0x767aec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x767aecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767af0: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x767AF0u;
    SET_GPR_U32(ctx, 31, 0x767AF8u);
    ctx->pc = 0x767AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767AF0u;
    // 0x767af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x767AF0u, 0x767AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767AF8u;
label_767af8:
    // 0x767af8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x767af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767afc: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x767AFCu;
    SET_GPR_U32(ctx, 31, 0x767B04u);
    ctx->pc = 0x767B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767AFCu;
    // 0x767b00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x767AFCu, 0x767B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767B04u;
label_767b04:
    // 0x767b04: 0xc1f89a0  jal         func_7E2680
    ctx->pc = 0x767B04u;
    SET_GPR_U32(ctx, 31, 0x767B0Cu);
    ctx->pc = 0x767B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767B04u;
    // 0x767b08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2680u, 0x767B04u, 0x767B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767B0Cu;
label_767b0c:
    // 0x767b0c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x767b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x767b10: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x767B10u;
    SET_GPR_U32(ctx, 31, 0x767B18u);
    ctx->pc = 0x767B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767B10u;
    // 0x767b14: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x767B10u, 0x767B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767B18u;
label_767b18:
    // 0x767b18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x767b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x767b1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x767b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x767b20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x767b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x767b24: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x767b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x767b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x767B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767B2Cu;
        // 0x767b30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767B34u;
    // 0x767b34: 0x0  nop
    ctx->pc = 0x767b34u;
    // NOP
}
