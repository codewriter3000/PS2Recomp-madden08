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

// Function: sub_004B8AA8
// Address: 0x4b8aa8 - 0x4b8b50
void sub_004B8AA8_0x4b8aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8AA8_0x4b8aa8");
#endif

    switch (ctx->pc) {
        case 0x4b8af0u: goto label_4b8af0;
        case 0x4b8b04u: goto label_4b8b04;
        default: break;
    }

    ctx->pc = 0x4b8aa8u;

    // 0x4b8aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b8aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b8aac: 0x8f838bd0  lw          $v1, -0x7430($gp)
    ctx->pc = 0x4b8aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8ab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b8ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b8ab4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4b8ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b8ab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b8ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b8abc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4b8abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4b8ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b8ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b8ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b8ac8: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x4b8ac8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b8acc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4b8accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b8ad0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x4b8ad0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b8ad4: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4B8AD4u;
    {
        const bool branch_taken_0x4b8ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8AD4u;
        // 0x4b8ad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8ad4) {
            ctx->pc = 0x4B8B38u;
            goto label_4b8b38;
        }
    }
    ctx->pc = 0x4B8ADCu;
    // 0x4b8adc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b8adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b8ae0: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x4b8ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b8ae4: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x4b8ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4b8ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b8ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b8aec: 0x0  nop
    ctx->pc = 0x4b8aecu;
    // NOP
label_4b8af0:
    // 0x4b8af0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4b8af0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b8af4: 0x1448000b  bne         $v0, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B8AF4u;
    {
        const bool branch_taken_0x4b8af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x4B8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8AF4u;
        // 0x4b8af8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8af4) {
            ctx->pc = 0x4B8B24u;
            goto label_4b8b24;
        }
    }
    ctx->pc = 0x4B8AFCu;
    // 0x4b8afc: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x4B8AFCu;
    SET_GPR_U32(ctx, 31, 0x4B8B04u);
    ctx->pc = 0x4B8B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8AFCu;
    // 0x4b8b00: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x4B8AFCu, 0x4B8B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8B04u;
label_4b8b04:
    // 0x4b8b04: 0x8f838bd0  lw          $v1, -0x7430($gp)
    ctx->pc = 0x4b8b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8b08: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x4b8b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4b8b0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b8b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b8b10: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x4b8b10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4b8b14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4b8b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4b8b18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4b8b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4b8b1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B8B1Cu;
    {
        const bool branch_taken_0x4b8b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8B1Cu;
        // 0x4b8b20: 0xa040fffc  sb          $zero, -0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8b1c) {
            ctx->pc = 0x4B8B38u;
            goto label_4b8b38;
        }
    }
    ctx->pc = 0x4B8B24u;
label_4b8b24:
    // 0x4b8b24: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x4b8b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x4b8b28: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x4b8b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x4b8b2c: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x4b8b2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b8b30: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4B8B30u;
    {
        const bool branch_taken_0x4b8b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8B30u;
        // 0x4b8b34: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8b30) {
            ctx->pc = 0x4B8AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b8af0;
        }
    }
    ctx->pc = 0x4B8B38u;
label_4b8b38:
    // 0x4b8b38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b8b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b8b3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b8b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b8b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b8b44: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8B44u;
        // 0x4b8b48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8B4Cu;
    // 0x4b8b4c: 0x0  nop
    ctx->pc = 0x4b8b4cu;
    // NOP
}
