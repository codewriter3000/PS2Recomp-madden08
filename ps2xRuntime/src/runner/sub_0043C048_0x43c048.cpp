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

// Function: sub_0043C048
// Address: 0x43c048 - 0x43c0f8
void sub_0043C048_0x43c048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C048_0x43c048");
#endif

    switch (ctx->pc) {
        case 0x43c0a8u: goto label_43c0a8;
        case 0x43c0c0u: goto label_43c0c0;
        case 0x43c0d8u: goto label_43c0d8;
        default: break;
    }

    ctx->pc = 0x43c048u;

    // 0x43c048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43c048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43c04c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c050: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43c054: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43c054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43c058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43c05c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43C05Cu;
    {
        const bool branch_taken_0x43c05c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C05Cu;
        // 0x43c060: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c05c) {
            ctx->pc = 0x43C0A0u;
            goto label_43c0a0;
        }
    }
    ctx->pc = 0x43C064u;
    // 0x43c064: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43c064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43c068: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C068u;
    {
        const bool branch_taken_0x43c068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43c068) {
            ctx->pc = 0x43C088u;
            goto label_43c088;
        }
    }
    ctx->pc = 0x43C070u;
    // 0x43c070: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c074: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43c074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43c078: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43C078u;
    {
        const bool branch_taken_0x43c078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C078u;
        // 0x43c07c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c078) {
            ctx->pc = 0x43C0E0u;
            goto label_43c0e0;
        }
    }
    ctx->pc = 0x43C080u;
    // 0x43c080: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43C080u;
    {
        const bool branch_taken_0x43c080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C080u;
        // 0x43c084: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c080) {
            ctx->pc = 0x43C0E8u;
            goto label_43c0e8;
        }
    }
    ctx->pc = 0x43C088u;
label_43c088:
    // 0x43c088: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c08c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43c08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43c090: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C090u;
    {
        const bool branch_taken_0x43c090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C090u;
        // 0x43c094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c090) {
            ctx->pc = 0x43C0B0u;
            goto label_43c0b0;
        }
    }
    ctx->pc = 0x43C098u;
    // 0x43c098: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43C098u;
    {
        const bool branch_taken_0x43c098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C098u;
        // 0x43c09c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c098) {
            ctx->pc = 0x43C0E8u;
            goto label_43c0e8;
        }
    }
    ctx->pc = 0x43C0A0u;
label_43c0a0:
    // 0x43c0a0: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43C0A0u;
    SET_GPR_U32(ctx, 31, 0x43C0A8u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43C0A0u, 0x43C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C0A8u;
label_43c0a8:
    // 0x43c0a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43C0A8u;
    {
        const bool branch_taken_0x43c0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C0A8u;
        // 0x43c0ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c0a8) {
            ctx->pc = 0x43C0E4u;
            goto label_43c0e4;
        }
    }
    ctx->pc = 0x43C0B0u;
label_43c0b0:
    // 0x43c0b0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43c0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43c0b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43c0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c0b8: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43C0B8u;
    SET_GPR_U32(ctx, 31, 0x43C0C0u);
    ctx->pc = 0x43C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C0B8u;
    // 0x43c0bc: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43C0B8u, 0x43C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C0C0u;
label_43c0c0:
    // 0x43c0c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c0c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43c0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43c0c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43c0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43c0cc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43c0d0: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43C0D0u;
    SET_GPR_U32(ctx, 31, 0x43C0D8u);
    ctx->pc = 0x43C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C0D0u;
    // 0x43c0d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43C0D0u, 0x43C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C0D8u;
label_43c0d8:
    // 0x43c0d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43C0D8u;
    {
        const bool branch_taken_0x43c0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C0D8u;
        // 0x43c0dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c0d8) {
            ctx->pc = 0x43C0E4u;
            goto label_43c0e4;
        }
    }
    ctx->pc = 0x43C0E0u;
label_43c0e0:
    // 0x43c0e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43c0e4:
    // 0x43c0e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43c0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43c0e8:
    // 0x43c0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43c0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x43C0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C0ECu;
        // 0x43c0f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C0F4u;
    // 0x43c0f4: 0x0  nop
    ctx->pc = 0x43c0f4u;
    // NOP
}
