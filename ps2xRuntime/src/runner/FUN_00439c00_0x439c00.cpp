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

// Function: FUN_00439c00
// Address: 0x439c00 - 0x439cc8
void FUN_00439c00_0x439c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439c00_0x439c00");
#endif

    switch (ctx->pc) {
        case 0x439c48u: goto label_439c48;
        case 0x439c68u: goto label_439c68;
        case 0x439c88u: goto label_439c88;
        case 0x439ca8u: goto label_439ca8;
        default: break;
    }

    ctx->pc = 0x439c00u;

    // 0x439c00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x439c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x439c04: 0x93820d40  lbu         $v0, 0xD40($gp)
    ctx->pc = 0x439c04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3392)));
    // 0x439c08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x439c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x439c0c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x439c0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x439c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x439c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x439c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x439c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x439c1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x439c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439c24: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x439C24u;
    {
        const bool branch_taken_0x439c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439C24u;
        // 0x439c28: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439c24) {
            ctx->pc = 0x439CACu;
            goto label_439cac;
        }
    }
    ctx->pc = 0x439C2Cu;
    // 0x439c2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c34: 0x24a5bda8  addiu       $a1, $a1, -0x4258
    ctx->pc = 0x439c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950312));
    // 0x439c38: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x439c38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x439c3c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x439c3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x439c40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439C40u;
    SET_GPR_U32(ctx, 31, 0x439C48u);
    ctx->pc = 0x439C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439C40u;
    // 0x439c44: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439C40u, 0x439C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439C48u;
label_439c48:
    // 0x439c48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x439c48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c4c: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x439C4Cu;
    {
        const bool branch_taken_0x439c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x439c4c) {
            ctx->pc = 0x439C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439C4Cu;
            // 0x439c50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439CB0u;
            goto label_439cb0;
        }
    }
    ctx->pc = 0x439C54u;
    // 0x439c54: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x439c54u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439c58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x439c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x439c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c60: 0xc10e6ee  jal         func_439BB8
    ctx->pc = 0x439C60u;
    SET_GPR_U32(ctx, 31, 0x439C68u);
    ctx->pc = 0x439C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439C60u;
    // 0x439c64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439BB8u, 0x439C60u, 0x439C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439C68u;
label_439c68:
    // 0x439c68: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x439c68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x439c6c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439c70: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x439c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x439c74: 0x24a5bdf0  addiu       $a1, $a1, -0x4210
    ctx->pc = 0x439c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950384));
    // 0x439c78: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x439c78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x439c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439C80u;
    SET_GPR_U32(ctx, 31, 0x439C88u);
    ctx->pc = 0x439C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439C80u;
    // 0x439c84: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439C80u, 0x439C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439C88u;
label_439c88:
    // 0x439c88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x439c88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439c8c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x439C8Cu;
    {
        const bool branch_taken_0x439c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x439C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439C8Cu;
        // 0x439c90: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439c8c) {
            ctx->pc = 0x439CB0u;
            goto label_439cb0;
        }
    }
    ctx->pc = 0x439C94u;
    // 0x439c94: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439c98: 0x97a60000  lhu         $a2, 0x0($sp)
    ctx->pc = 0x439c98u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439c9c: 0x24a5be38  addiu       $a1, $a1, -0x41C8
    ctx->pc = 0x439c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950456));
    // 0x439ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439CA0u;
    SET_GPR_U32(ctx, 31, 0x439CA8u);
    ctx->pc = 0x439CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439CA0u;
    // 0x439ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439CA0u, 0x439CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439CA8u;
label_439ca8:
    // 0x439ca8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x439ca8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_439cac:
    // 0x439cac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x439cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_439cb0:
    // 0x439cb0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x439cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439cb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x439cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x439cb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x439cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x439cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x439CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439CC0u;
        // 0x439cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439CC8u;
}
