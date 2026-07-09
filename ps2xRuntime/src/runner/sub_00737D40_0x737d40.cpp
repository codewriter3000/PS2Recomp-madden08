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

// Function: sub_00737D40
// Address: 0x737d40 - 0x737da8
void sub_00737D40_0x737d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00737D40_0x737d40");
#endif

    ctx->pc = 0x737d40u;

    // 0x737d40: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x737d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x737d44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x737d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x737d48: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x737D48u;
    {
        const bool branch_taken_0x737d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x737D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D48u;
        // 0x737d4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737d48) {
            ctx->pc = 0x737D9Cu;
            goto label_737d9c;
        }
    }
    ctx->pc = 0x737D50u;
    // 0x737d50: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x737d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x737d54: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x737d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x737d58: 0x8cc30074  lw          $v1, 0x74($a2)
    ctx->pc = 0x737d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 116)));
    // 0x737d5c: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x737d5cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x737d60: 0x90c500be  lbu         $a1, 0xBE($a2)
    ctx->pc = 0x737d60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 190)));
    // 0x737d64: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x737d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x737d68: 0x34e40001  ori         $a0, $a3, 0x1
    ctx->pc = 0x737d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)1);
    // 0x737d6c: 0x82380a  movz        $a3, $a0, $v0
    ctx->pc = 0x737d6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x737d70: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x737d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x737d74: 0x34e20002  ori         $v0, $a3, 0x2
    ctx->pc = 0x737d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2);
    // 0x737d78: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x737D78u;
    {
        const bool branch_taken_0x737d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x737D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D78u;
        // 0x737d7c: 0x43380a  movz        $a3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737d78) {
            ctx->pc = 0x737D88u;
            goto label_737d88;
        }
    }
    ctx->pc = 0x737D80u;
    // 0x737d80: 0xa0c000be  sb          $zero, 0xBE($a2)
    ctx->pc = 0x737d80u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 190), (uint8_t)GPR_U32(ctx, 0));
    // 0x737d84: 0x34e70040  ori         $a3, $a3, 0x40
    ctx->pc = 0x737d84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)64);
label_737d88:
    // 0x737d88: 0x90c200bf  lbu         $v0, 0xBF($a2)
    ctx->pc = 0x737d88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 191)));
    // 0x737d8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x737D8Cu;
    {
        const bool branch_taken_0x737d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x737d8c) {
            ctx->pc = 0x737D9Cu;
            goto label_737d9c;
        }
    }
    ctx->pc = 0x737D94u;
    // 0x737d94: 0xa0c000bf  sb          $zero, 0xBF($a2)
    ctx->pc = 0x737d94u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 191), (uint8_t)GPR_U32(ctx, 0));
    // 0x737d98: 0x34e70080  ori         $a3, $a3, 0x80
    ctx->pc = 0x737d98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)128);
label_737d9c:
    // 0x737d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x737D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x737DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D9Cu;
        // 0x737da0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x737DA4u;
    // 0x737da4: 0x0  nop
    ctx->pc = 0x737da4u;
    // NOP
}
