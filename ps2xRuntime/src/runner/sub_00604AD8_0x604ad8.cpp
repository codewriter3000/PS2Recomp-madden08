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

// Function: sub_00604AD8
// Address: 0x604ad8 - 0x604b60
void sub_00604AD8_0x604ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00604AD8_0x604ad8");
#endif

    switch (ctx->pc) {
        case 0x604b08u: goto label_604b08;
        case 0x604b14u: goto label_604b14;
        case 0x604b2cu: goto label_604b2c;
        default: break;
    }

    ctx->pc = 0x604ad8u;

    // 0x604ad8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x604ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x604adc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x604adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x604ae0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x604ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x604ae4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x604ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604ae8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x604ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x604aec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x604aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604af0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x604af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x604af4: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x604af4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x604af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x604af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x604afc: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x604afcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x604b00: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x604b00u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x604b04: 0x0  nop
    ctx->pc = 0x604b04u;
    // NOP
label_604b08:
    // 0x604b08: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x604b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x604b0c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604B0Cu;
    SET_GPR_U32(ctx, 31, 0x604B14u);
    ctx->pc = 0x604B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604B0Cu;
    // 0x604b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604B0Cu, 0x604B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604B14u;
label_604b14:
    // 0x604b14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x604b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604b18: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x604B18u;
    {
        const bool branch_taken_0x604b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604B18u;
        // 0x604b1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604b18) {
            ctx->pc = 0x604B24u;
            goto label_604b24;
        }
    }
    ctx->pc = 0x604B20u;
    // 0x604b20: 0xa053045b  sb          $s3, 0x45B($v0)
    ctx->pc = 0x604b20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1115), (uint8_t)GPR_U32(ctx, 19));
label_604b24:
    // 0x604b24: 0xc14df54  jal         func_537D50
    ctx->pc = 0x604B24u;
    SET_GPR_U32(ctx, 31, 0x604B2Cu);
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x604B24u, 0x604B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604B2Cu;
label_604b2c:
    // 0x604b2c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x604b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x604b30: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x604b30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x604b34: 0x2e230004  sltiu       $v1, $s1, 0x4
    ctx->pc = 0x604b34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x604b38: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x604B38u;
    {
        const bool branch_taken_0x604b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x604B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604B38u;
        // 0x604b3c: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604b38) {
            ctx->pc = 0x604B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604b08;
        }
    }
    ctx->pc = 0x604B40u;
    // 0x604b40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x604b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x604b44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x604b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x604b48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x604b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x604b4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x604b4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x604b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x604b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x604b54: 0x3e00008  jr          $ra
    ctx->pc = 0x604B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x604B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604B54u;
        // 0x604b58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x604B5Cu;
    // 0x604b5c: 0x0  nop
    ctx->pc = 0x604b5cu;
    // NOP
}
