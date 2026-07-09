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

// Function: FUN_00615c10
// Address: 0x615c10 - 0x615cc8
void FUN_00615c10_0x615c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00615c10_0x615c10");
#endif

    switch (ctx->pc) {
        case 0x615c38u: goto label_615c38;
        case 0x615c50u: goto label_615c50;
        case 0x615c74u: goto label_615c74;
        default: break;
    }

    ctx->pc = 0x615c10u;

    // 0x615c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x615c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x615c14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x615c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x615c18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x615c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x615c1c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x615c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x615c24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x615c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615c2c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x615c30: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x615C30u;
    SET_GPR_U32(ctx, 31, 0x615C38u);
    ctx->pc = 0x615C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615C30u;
    // 0x615c34: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x615C30u, 0x615C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615C38u;
label_615c38:
    // 0x615c38: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x615C38u;
    {
        const bool branch_taken_0x615c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615C38u;
        // 0x615c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615c38) {
            ctx->pc = 0x615CB0u;
            goto label_615cb0;
        }
    }
    ctx->pc = 0x615C40u;
    // 0x615c40: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x615c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x615c44: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x615c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615c48: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615C48u;
    SET_GPR_U32(ctx, 31, 0x615C50u);
    ctx->pc = 0x615C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615C48u;
    // 0x615c4c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615C48u, 0x615C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615C50u;
label_615c50:
    // 0x615c50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x615c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x615c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615c58: 0x56420009  bnel        $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x615C58u;
    {
        const bool branch_taken_0x615c58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x615c58) {
            ctx->pc = 0x615C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615C58u;
            // 0x615c5c: 0x92240b30  lbu         $a0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615C80u;
            goto label_615c80;
        }
    }
    ctx->pc = 0x615C60u;
    // 0x615c60: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x615c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x615c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x615c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x615c6c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615C6Cu;
    SET_GPR_U32(ctx, 31, 0x615C74u);
    ctx->pc = 0x615C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615C6Cu;
    // 0x615c70: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615C6Cu, 0x615C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615C74u;
label_615c74:
    // 0x615c74: 0x5052000f  beql        $v0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x615C74u;
    {
        const bool branch_taken_0x615c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x615c74) {
            ctx->pc = 0x615C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615C74u;
            // 0x615c78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615CB4u;
            goto label_615cb4;
        }
    }
    ctx->pc = 0x615C7Cu;
    // 0x615c7c: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x615c7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_615c80:
    // 0x615c80: 0x28820013  slti        $v0, $a0, 0x13
    ctx->pc = 0x615c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x615c84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x615C84u;
    {
        const bool branch_taken_0x615c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615C84u;
        // 0x615c88: 0x2882000a  slti        $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615c84) {
            ctx->pc = 0x615CB0u;
            goto label_615cb0;
        }
    }
    ctx->pc = 0x615C8Cu;
    // 0x615c8c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x615C8Cu;
    {
        const bool branch_taken_0x615c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x615c8c) {
            ctx->pc = 0x615C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615C8Cu;
            // 0x615c90: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615CB4u;
            goto label_615cb4;
        }
    }
    ctx->pc = 0x615C94u;
    // 0x615c94: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x615c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x615c98: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x615c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x615c9c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x615c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615ca0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615ca4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615ca8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x615ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615cac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_615cb0:
    // 0x615cb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x615cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_615cb4:
    // 0x615cb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x615cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x615cb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x615cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x615CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615CC0u;
        // 0x615cc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615CC8u;
}
