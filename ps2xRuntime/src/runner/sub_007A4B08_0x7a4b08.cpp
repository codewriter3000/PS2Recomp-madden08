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

// Function: sub_007A4B08
// Address: 0x7a4b08 - 0x7a4bb0
void sub_007A4B08_0x7a4b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4B08_0x7a4b08");
#endif

    switch (ctx->pc) {
        case 0x7a4b48u: goto label_7a4b48;
        default: break;
    }

    ctx->pc = 0x7a4b08u;

    // 0x7a4b08: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a4b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a4b0c: 0x28a30021  slti        $v1, $a1, 0x21
    ctx->pc = 0x7a4b0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x7a4b10: 0x8c47c5b8  lw          $a3, -0x3A48($v0)
    ctx->pc = 0x7a4b10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952376)));
    // 0x7a4b14: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x7a4b14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7a4b18: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a4b1c: 0xa3580b  movn        $t3, $a1, $v1
    ctx->pc = 0x7a4b1cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 5));
    // 0x7a4b20: 0x245911a2  addiu       $t9, $v0, 0x11A2
    ctx->pc = 0x7a4b20u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 4514));
    // 0x7a4b24: 0x308dffff  andi        $t5, $a0, 0xFFFF
    ctx->pc = 0x7a4b24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a4b28: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7a4b28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a4b2c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x7a4b2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a4b30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7a4b30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4b34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7a4b34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4b38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7a4b38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4b3c: 0x3c180095  lui         $t8, 0x95
    ctx->pc = 0x7a4b3cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)149 << 16));
    // 0x7a4b40: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x7a4b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a4b44: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x7a4b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a4b48:
    // 0x7a4b48: 0x12b102a  slt         $v0, $t1, $t3
    ctx->pc = 0x7a4b48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x7a4b4c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A4B4Cu;
    {
        const bool branch_taken_0x7a4b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4B4Cu;
        // 0x7a4b50: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4b4c) {
            ctx->pc = 0x7A4B80u;
            goto label_7a4b80;
        }
    }
    ctx->pc = 0x7A4B54u;
    // 0x7a4b54: 0x991021  addu        $v0, $a0, $t9
    ctx->pc = 0x7a4b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 25)));
    // 0x7a4b58: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7a4b58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a4b5c: 0x14660009  bne         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A4B5Cu;
    {
        const bool branch_taken_0x7a4b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x7A4B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4B5Cu;
        // 0x7a4b60: 0x270511a0  addiu       $a1, $t8, 0x11A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), 4512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4b5c) {
            ctx->pc = 0x7A4B84u;
            goto label_7a4b84;
        }
    }
    ctx->pc = 0x7A4B64u;
    // 0x7a4b64: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x7a4b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7a4b68: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a4b68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a4b6c: 0x144d0005  bne         $v0, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A4B6Cu;
    {
        const bool branch_taken_0x7a4b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x7A4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4B6Cu;
        // 0x7a4b70: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4b6c) {
            ctx->pc = 0x7A4B84u;
            goto label_7a4b84;
        }
    }
    ctx->pc = 0x7A4B74u;
    // 0x7a4b74: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7a4b74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a4b78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A4B78u;
    {
        const bool branch_taken_0x7a4b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4B78u;
        // 0x7a4b7c: 0x252cffff  addiu       $t4, $t1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4b78) {
            ctx->pc = 0x7A4B84u;
            goto label_7a4b84;
        }
    }
    ctx->pc = 0x7A4B80u;
label_7a4b80:
    // 0x7a4b80: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7a4b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a4b84:
    // 0x7a4b84: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7a4b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7a4b88: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x7a4b88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x7a4b8c: 0x24e20020  addiu       $v0, $a3, 0x20
    ctx->pc = 0x7a4b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x7a4b90: 0x1e7182a  slt         $v1, $t7, $a3
    ctx->pc = 0x7a4b90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7a4b94: 0x29440021  slti        $a0, $t2, 0x21
    ctx->pc = 0x7a4b94u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x7a4b98: 0x1c4400a  movz        $t0, $t6, $a0
    ctx->pc = 0x7a4b98u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 14));
    // 0x7a4b9c: 0x1100ffea  beqz        $t0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7A4B9Cu;
    {
        const bool branch_taken_0x7a4b9c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4B9Cu;
        // 0x7a4ba0: 0x43380a  movz        $a3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4b9c) {
            ctx->pc = 0x7A4B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4b48;
        }
    }
    ctx->pc = 0x7A4BA4u;
    // 0x7a4ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4BA4u;
        // 0x7a4ba8: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4BACu;
    // 0x7a4bac: 0x0  nop
    ctx->pc = 0x7a4bacu;
    // NOP
}
