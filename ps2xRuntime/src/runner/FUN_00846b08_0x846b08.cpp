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

// Function: FUN_00846b08
// Address: 0x846b08 - 0x846b88
void FUN_00846b08_0x846b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00846b08_0x846b08");
#endif

    switch (ctx->pc) {
        case 0x846b7cu: goto label_846b7c;
        default: break;
    }

    ctx->pc = 0x846b08u;

    // 0x846b08: 0x87845b80  lh          $a0, 0x5B80($gp)
    ctx->pc = 0x846b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x846b0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x846b0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x846b10: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x846b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x846b14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x846B14u;
    {
        const bool branch_taken_0x846b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846B14u;
        // 0x846b18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846b14) {
            ctx->pc = 0x846B38u;
            goto label_846b38;
        }
    }
    ctx->pc = 0x846B1Cu;
    // 0x846b1c: 0x18800006  blez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x846B1Cu;
    {
        const bool branch_taken_0x846b1c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x846B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846B1Cu;
        // 0x846b20: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846b1c) {
            ctx->pc = 0x846B38u;
            goto label_846b38;
        }
    }
    ctx->pc = 0x846B24u;
    // 0x846b24: 0x8f835b84  lw          $v1, 0x5B84($gp)
    ctx->pc = 0x846b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x846b28: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x846b28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x846b2c: 0xa7825b80  sh          $v0, 0x5B80($gp)
    ctx->pc = 0x846b2cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 2));
    // 0x846b30: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x846b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x846b34: 0xaf835b84  sw          $v1, 0x5B84($gp)
    ctx->pc = 0x846b34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 3));
label_846b38:
    // 0x846b38: 0x87835b80  lh          $v1, 0x5B80($gp)
    ctx->pc = 0x846b38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x846b3c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x846b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x846b40: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x846B40u;
    {
        const bool branch_taken_0x846b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x846B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846B40u;
        // 0x846b44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846b40) {
            ctx->pc = 0x846B80u;
            goto label_846b80;
        }
    }
    ctx->pc = 0x846B48u;
    // 0x846b48: 0x97835b82  lhu         $v1, 0x5B82($gp)
    ctx->pc = 0x846b48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x846b4c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x846b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x846b50: 0x2484ebf0  addiu       $a0, $a0, -0x1410
    ctx->pc = 0x846b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962160));
    // 0x846b54: 0x93855b84  lbu         $a1, 0x5B84($gp)
    ctx->pc = 0x846b54u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x846b58: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x846b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x846b5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x846b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x846b60: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x846b60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846b64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x846b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x846b68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x846b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x846b6c: 0xa7835b82  sh          $v1, 0x5B82($gp)
    ctx->pc = 0x846b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 3));
    // 0x846b70: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x846b70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x846b74: 0xc211aa4  jal         func_846A90
    ctx->pc = 0x846B74u;
    SET_GPR_U32(ctx, 31, 0x846B7Cu);
    ctx->pc = 0x846B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846B74u;
    // 0x846b78: 0xa7805b80  sh          $zero, 0x5B80($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846A90u, 0x846B74u, 0x846B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x846B7Cu;
label_846b7c:
    // 0x846b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x846b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_846b80:
    // 0x846b80: 0x3e00008  jr          $ra
    ctx->pc = 0x846B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846B80u;
        // 0x846b84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846B88u;
}
