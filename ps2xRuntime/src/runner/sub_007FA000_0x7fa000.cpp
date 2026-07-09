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

// Function: sub_007FA000
// Address: 0x7fa000 - 0x7fa0c8
void sub_007FA000_0x7fa000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA000_0x7fa000");
#endif

    switch (ctx->pc) {
        case 0x7fa028u: goto label_7fa028;
        case 0x7fa044u: goto label_7fa044;
        default: break;
    }

    ctx->pc = 0x7fa000u;

    // 0x7fa000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7fa000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7fa004: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7fa004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7fa008: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7fa008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7fa00c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7fa00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa010: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7fa010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa014: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7fa014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7fa018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa01c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7fa01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa020: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA020u;
    SET_GPR_U32(ctx, 31, 0x7FA028u);
    ctx->pc = 0x7FA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA020u;
    // 0x7fa024: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA020u, 0x7FA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA028u;
label_7fa028:
    // 0x7fa028: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fa028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa02c: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x7FA02Cu;
    {
        const bool branch_taken_0x7fa02c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA02Cu;
        // 0x7fa030: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa02c) {
            ctx->pc = 0x7FA0ACu;
            goto label_7fa0ac;
        }
    }
    ctx->pc = 0x7FA034u;
    // 0x7fa034: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7FA034u;
    {
        const bool branch_taken_0x7fa034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA034u;
        // 0x7fa038: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa034) {
            ctx->pc = 0x7FA0A4u;
            goto label_7fa0a4;
        }
    }
    ctx->pc = 0x7FA03Cu;
    // 0x7fa03c: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x7FA03Cu;
    SET_GPR_U32(ctx, 31, 0x7FA044u);
    ctx->pc = 0x7FA040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA03Cu;
    // 0x7fa040: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x7FA03Cu, 0x7FA044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA044u;
label_7fa044:
    // 0x7fa044: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fa044u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa048: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7fa048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7fa04c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA04Cu;
    {
        const bool branch_taken_0x7fa04c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA04Cu;
        // 0x7fa050: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa04c) {
            ctx->pc = 0x7FA05Cu;
            goto label_7fa05c;
        }
    }
    ctx->pc = 0x7FA054u;
    // 0x7fa054: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7FA054u;
    {
        const bool branch_taken_0x7fa054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA054u;
        // 0x7fa058: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa054) {
            ctx->pc = 0x7FA0A8u;
            goto label_7fa0a8;
        }
    }
    ctx->pc = 0x7FA05Cu;
label_7fa05c:
    // 0x7fa05c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x7fa05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x7fa060: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fa060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fa064: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x7fa064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7fa068: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fa068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7fa06c: 0x8ca60054  lw          $a2, 0x54($a1)
    ctx->pc = 0x7fa06cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x7fa070: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7fa070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa074: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7fa074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7fa078: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7fa078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa07c: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x7fa07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x7fa080: 0x8ce20058  lw          $v0, 0x58($a3)
    ctx->pc = 0x7fa080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x7fa084: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7fa084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7fa088: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x7fa088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7fa08c: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x7fa08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
    // 0x7fa090: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x7fa090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7fa094: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FA094u;
    {
        const bool branch_taken_0x7fa094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA094u;
        // 0x7fa098: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa094) {
            ctx->pc = 0x7FA0A8u;
            goto label_7fa0a8;
        }
    }
    ctx->pc = 0x7FA09Cu;
    // 0x7fa09c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FA09Cu;
    {
        const bool branch_taken_0x7fa09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA09Cu;
        // 0x7fa0a0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa09c) {
            ctx->pc = 0x7FA0A8u;
            goto label_7fa0a8;
        }
    }
    ctx->pc = 0x7FA0A4u;
label_7fa0a4:
    // 0x7fa0a4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x7fa0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7fa0a8:
    // 0x7fa0a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7fa0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fa0ac:
    // 0x7fa0ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7fa0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fa0b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7fa0b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fa0b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7fa0b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fa0b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA0BCu;
        // 0x7fa0c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA0C4u;
    // 0x7fa0c4: 0x0  nop
    ctx->pc = 0x7fa0c4u;
    // NOP
}
