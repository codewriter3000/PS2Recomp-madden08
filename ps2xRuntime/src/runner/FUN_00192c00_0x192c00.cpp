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

// Function: FUN_00192c00
// Address: 0x192c00 - 0x192cb0
void FUN_00192c00_0x192c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192c00_0x192c00");
#endif

    switch (ctx->pc) {
        case 0x192c24u: goto label_192c24;
        case 0x192c38u: goto label_192c38;
        case 0x192c4cu: goto label_192c4c;
        case 0x192c5cu: goto label_192c5c;
        default: break;
    }

    ctx->pc = 0x192c00u;

    // 0x192c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192c04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x192c08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192c08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x192c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x192c10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c18: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x192c18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x192c1c: 0xc065eaa  jal         func_197AA8
    ctx->pc = 0x192C1Cu;
    SET_GPR_U32(ctx, 31, 0x192C24u);
    ctx->pc = 0x192C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C1Cu;
    // 0x192c20: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197AA8u, 0x192C1Cu, 0x192C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C24u;
label_192c24:
    // 0x192c24: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x192C24u;
    {
        const bool branch_taken_0x192c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192c24) {
            ctx->pc = 0x192C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192C24u;
            // 0x192c28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192CA0u;
            goto label_192ca0;
        }
    }
    ctx->pc = 0x192C2Cu;
    // 0x192c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c30: 0xc065ebe  jal         func_197AF8
    ctx->pc = 0x192C30u;
    SET_GPR_U32(ctx, 31, 0x192C38u);
    ctx->pc = 0x192C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C30u;
    // 0x192c34: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x197AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197AF8u, 0x192C30u, 0x192C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C38u;
label_192c38:
    // 0x192c38: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x192C38u;
    {
        const bool branch_taken_0x192c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192c38) {
            ctx->pc = 0x192C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192C38u;
            // 0x192c3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192CA0u;
            goto label_192ca0;
        }
    }
    ctx->pc = 0x192C40u;
    // 0x192c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c44: 0xc065ed2  jal         func_197B48
    ctx->pc = 0x192C44u;
    SET_GPR_U32(ctx, 31, 0x192C4Cu);
    ctx->pc = 0x192C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C44u;
    // 0x192c48: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x197B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197B48u, 0x192C44u, 0x192C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C4Cu;
label_192c4c:
    // 0x192c4c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x192C4Cu;
    {
        const bool branch_taken_0x192c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C4Cu;
        // 0x192c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c4c) {
            ctx->pc = 0x192C9Cu;
            goto label_192c9c;
        }
    }
    ctx->pc = 0x192C54u;
    // 0x192c54: 0xc064a12  jal         func_192848
    ctx->pc = 0x192C54u;
    SET_GPR_U32(ctx, 31, 0x192C5Cu);
    ctx->pc = 0x192C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C54u;
    // 0x192c58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x192C54u, 0x192C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C5Cu;
label_192c5c:
    // 0x192c5c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x192C5Cu;
    {
        const bool branch_taken_0x192c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C5Cu;
        // 0x192c60: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c5c) {
            ctx->pc = 0x192C94u;
            goto label_192c94;
        }
    }
    ctx->pc = 0x192C64u;
    // 0x192c64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x192C64u;
    {
        const bool branch_taken_0x192c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C64u;
        // 0x192c68: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c64) {
            ctx->pc = 0x192C80u;
            goto label_192c80;
        }
    }
    ctx->pc = 0x192C6Cu;
    // 0x192c6c: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x192C6Cu;
    {
        const bool branch_taken_0x192c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x192c6c) {
            ctx->pc = 0x192C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192C6Cu;
            // 0x192c70: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192C94u;
            goto label_192c94;
        }
    }
    ctx->pc = 0x192C74u;
    // 0x192c74: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x192c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x192c78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x192C78u;
    {
        const bool branch_taken_0x192c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192c78) {
            ctx->pc = 0x192C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192C78u;
            // 0x192c7c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192C94u;
            goto label_192c94;
        }
    }
    ctx->pc = 0x192C80u;
label_192c80:
    // 0x192c80: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x192C80u;
    {
        const bool branch_taken_0x192c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x192C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C80u;
        // 0x192c84: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c80) {
            ctx->pc = 0x192C94u;
            goto label_192c94;
        }
    }
    ctx->pc = 0x192C88u;
    // 0x192c88: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x192C88u;
    {
        const bool branch_taken_0x192c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x192c88) {
            ctx->pc = 0x192C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192C88u;
            // 0x192c8c: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192C98u;
            goto label_192c98;
        }
    }
    ctx->pc = 0x192C90u;
    // 0x192c90: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x192c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_192c94:
    // 0x192c94: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x192c94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
label_192c98:
    // 0x192c98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192c9c:
    // 0x192c9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x192c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_192ca0:
    // 0x192ca0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x192ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192ca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x192CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CA8u;
        // 0x192cac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192CB0u;
}
