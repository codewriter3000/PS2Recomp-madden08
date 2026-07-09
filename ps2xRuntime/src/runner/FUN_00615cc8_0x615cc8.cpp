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

// Function: FUN_00615cc8
// Address: 0x615cc8 - 0x615d98
void FUN_00615cc8_0x615cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00615cc8_0x615cc8");
#endif

    switch (ctx->pc) {
        case 0x615cecu: goto label_615cec;
        case 0x615d48u: goto label_615d48;
        default: break;
    }

    ctx->pc = 0x615cc8u;

    // 0x615cc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x615cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x615ccc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x615cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x615cd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x615cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x615cd4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x615cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615ce0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x615ce4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x615CE4u;
    SET_GPR_U32(ctx, 31, 0x615CECu);
    ctx->pc = 0x615CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615CE4u;
    // 0x615ce8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x615CE4u, 0x615CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615CECu;
label_615cec:
    // 0x615cec: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x615CECu;
    {
        const bool branch_taken_0x615cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x615cec) {
            ctx->pc = 0x615CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615CECu;
            // 0x615cf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615D88u;
            goto label_615d88;
        }
    }
    ctx->pc = 0x615CF4u;
    // 0x615cf4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x615cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x615cf8: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x615cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x615cfc: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x615cfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615d00: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x615D00u;
    {
        const bool branch_taken_0x615d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x615D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D00u;
        // 0x615d04: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615d00) {
            ctx->pc = 0x615D84u;
            goto label_615d84;
        }
    }
    ctx->pc = 0x615D08u;
    // 0x615d08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x615d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x615d0c: 0x24421120  addiu       $v0, $v0, 0x1120
    ctx->pc = 0x615d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4384));
    // 0x615d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615d14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x615d18: 0x800008  jr          $a0
    ctx->pc = 0x615D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615D20u: goto label_615d20;
            case 0x615D34u: goto label_615d34;
            case 0x615D68u: goto label_615d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615D18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615D20u;
label_615d20:
    // 0x615d20: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x615d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x615d24: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x615d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x615d28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615d2c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615d30: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x615d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_615d34:
    // 0x615d34: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x615d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x615d38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615d3c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x615d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x615d40: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615D40u;
    SET_GPR_U32(ctx, 31, 0x615D48u);
    ctx->pc = 0x615D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615D40u;
    // 0x615d44: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615D40u, 0x615D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615D48u;
label_615d48:
    // 0x615d48: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x615d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615d4c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x615D4Cu;
    {
        const bool branch_taken_0x615d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x615D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D4Cu;
        // 0x615d50: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615d4c) {
            ctx->pc = 0x615D68u;
            goto label_615d68;
        }
    }
    ctx->pc = 0x615D54u;
    // 0x615d54: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x615d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x615d58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615d5c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615d60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x615D60u;
    {
        const bool branch_taken_0x615d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D60u;
        // 0x615d64: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615d60) {
            ctx->pc = 0x615D84u;
            goto label_615d84;
        }
    }
    ctx->pc = 0x615D68u;
label_615d68:
    // 0x615d68: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x615d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x615d6c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x615d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x615d70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x615d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x615d74: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615d74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615d78: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615d7c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x615d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615d80: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_615d84:
    // 0x615d84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x615d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_615d88:
    // 0x615d88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x615d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615d90: 0x3e00008  jr          $ra
    ctx->pc = 0x615D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D90u;
        // 0x615d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615D98u;
}
