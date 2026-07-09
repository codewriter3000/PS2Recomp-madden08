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

// Function: sub_00594AE0
// Address: 0x594ae0 - 0x594b78
void sub_00594AE0_0x594ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594AE0_0x594ae0");
#endif

    switch (ctx->pc) {
        case 0x594b48u: goto label_594b48;
        default: break;
    }

    ctx->pc = 0x594ae0u;

    // 0x594ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x594ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x594ae4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x594ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x594ae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x594ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x594aec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x594aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594af0: 0x2442db50  addiu       $v0, $v0, -0x24B0
    ctx->pc = 0x594af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957904));
    // 0x594af4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x594af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x594af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594afc: 0xa28821  addu        $s1, $a1, $v0
    ctx->pc = 0x594afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x594b00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x594b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x594b04: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x594b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x594b08: 0x24634c38  addiu       $v1, $v1, 0x4C38
    ctx->pc = 0x594b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19512));
    // 0x594b0c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x594b0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x594b10: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x594b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x594b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x594b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x594b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594b1c: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x594B1Cu;
    {
        const bool branch_taken_0x594b1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x594B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594B1Cu;
        // 0x594b20: 0x96070000  lhu         $a3, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594b1c) {
            ctx->pc = 0x594B5Cu;
            goto label_594b5c;
        }
    }
    ctx->pc = 0x594B24u;
    // 0x594b24: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x594b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x594b28: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x594b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x594b2c: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x594b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x594b30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x594b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x594b34: 0x9064000d  lbu         $a0, 0xD($v1)
    ctx->pc = 0x594b34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x594b38: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x594B38u;
    {
        const bool branch_taken_0x594b38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x594b38) {
            ctx->pc = 0x594B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594B38u;
            // 0x594b3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594B60u;
            goto label_594b60;
        }
    }
    ctx->pc = 0x594B40u;
    // 0x594b40: 0xc1f3c90  jal         func_7CF240
    ctx->pc = 0x594B40u;
    SET_GPR_U32(ctx, 31, 0x594B48u);
    ctx->pc = 0x594B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594B40u;
    // 0x594b44: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF240u, 0x594B40u, 0x594B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594B48u;
label_594b48:
    // 0x594b48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x594b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594b4c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x594B4Cu;
    {
        const bool branch_taken_0x594b4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x594B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594B4Cu;
        // 0x594b50: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594b4c) {
            ctx->pc = 0x594B5Cu;
            goto label_594b5c;
        }
    }
    ctx->pc = 0x594B54u;
    // 0x594b54: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x594b54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x594b58: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x594b58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_594b5c:
    // 0x594b5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x594b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_594b60:
    // 0x594b60: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x594b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x594b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x594B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594B6Cu;
        // 0x594b70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594B74u;
    // 0x594b74: 0x0  nop
    ctx->pc = 0x594b74u;
    // NOP
}
