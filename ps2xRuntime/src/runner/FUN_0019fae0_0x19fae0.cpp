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

// Function: FUN_0019fae0
// Address: 0x19fae0 - 0x19fbd0
void FUN_0019fae0_0x19fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019fae0_0x19fae0");
#endif

    switch (ctx->pc) {
        case 0x19faf8u: goto label_19faf8;
        case 0x19fb14u: goto label_19fb14;
        case 0x19fb2cu: goto label_19fb2c;
        case 0x19fb48u: goto label_19fb48;
        case 0x19fb60u: goto label_19fb60;
        case 0x19fb80u: goto label_19fb80;
        case 0x19fb94u: goto label_19fb94;
        case 0x19fbb4u: goto label_19fbb4;
        default: break;
    }

    ctx->pc = 0x19fae0u;

    // 0x19fae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19fae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19fae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19fae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19faec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19faecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19faf0: 0xc190734  jal         func_641CD0
    ctx->pc = 0x19FAF0u;
    SET_GPR_U32(ctx, 31, 0x19FAF8u);
    ctx->pc = 0x19FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAF0u;
    // 0x19faf4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641CD0u, 0x19FAF0u, 0x19FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAF8u;
label_19faf8:
    // 0x19faf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19faf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fafc: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x19FAFCu;
    {
        const bool branch_taken_0x19fafc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAFCu;
        // 0x19fb00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fafc) {
            ctx->pc = 0x19FBBCu;
            goto label_19fbbc;
        }
    }
    ctx->pc = 0x19FB04u;
    // 0x19fb04: 0x3c05524f  lui         $a1, 0x524F
    ctx->pc = 0x19fb04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21071 << 16));
    // 0x19fb08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb0c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x19FB0Cu;
    SET_GPR_U32(ctx, 31, 0x19FB14u);
    ctx->pc = 0x19FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB0Cu;
    // 0x19fb10: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x19FB0Cu, 0x19FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB14u;
label_19fb14:
    // 0x19fb14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FB14u;
    {
        const bool branch_taken_0x19fb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB14u;
        // 0x19fb18: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb14) {
            ctx->pc = 0x19FB30u;
            goto label_19fb30;
        }
    }
    ctx->pc = 0x19FB1Cu;
    // 0x19fb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb20: 0x24a59140  addiu       $a1, $a1, -0x6EC0
    ctx->pc = 0x19fb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938944));
    // 0x19fb24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FB24u;
    SET_GPR_U32(ctx, 31, 0x19FB2Cu);
    ctx->pc = 0x19FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB24u;
    // 0x19fb28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FB24u, 0x19FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB2Cu;
label_19fb2c:
    // 0x19fb2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19fb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19fb30:
    // 0x19fb30: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x19FB30u;
    {
        const bool branch_taken_0x19fb30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB30u;
        // 0x19fb34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb30) {
            ctx->pc = 0x19FBBCu;
            goto label_19fbbc;
        }
    }
    ctx->pc = 0x19FB38u;
    // 0x19fb38: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x19fb38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x19fb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb40: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x19FB40u;
    SET_GPR_U32(ctx, 31, 0x19FB48u);
    ctx->pc = 0x19FB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB40u;
    // 0x19fb44: 0x34a55941  ori         $a1, $a1, 0x5941 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22849);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x19FB40u, 0x19FB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB48u;
label_19fb48:
    // 0x19fb48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FB48u;
    {
        const bool branch_taken_0x19fb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB48u;
        // 0x19fb4c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb48) {
            ctx->pc = 0x19FB64u;
            goto label_19fb64;
        }
    }
    ctx->pc = 0x19FB50u;
    // 0x19fb50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb54: 0x24a59168  addiu       $a1, $a1, -0x6E98
    ctx->pc = 0x19fb54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938984));
    // 0x19fb58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FB58u;
    SET_GPR_U32(ctx, 31, 0x19FB60u);
    ctx->pc = 0x19FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB58u;
    // 0x19fb5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FB58u, 0x19FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB60u;
label_19fb60:
    // 0x19fb60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19fb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19fb64:
    // 0x19fb64: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19FB64u;
    {
        const bool branch_taken_0x19fb64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB64u;
        // 0x19fb68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb64) {
            ctx->pc = 0x19FBBCu;
            goto label_19fbbc;
        }
    }
    ctx->pc = 0x19FB6Cu;
    // 0x19fb6c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19fb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19fb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb74: 0x24a59190  addiu       $a1, $a1, -0x6E70
    ctx->pc = 0x19fb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939024));
    // 0x19fb78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FB78u;
    SET_GPR_U32(ctx, 31, 0x19FB80u);
    ctx->pc = 0x19FB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB78u;
    // 0x19fb7c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FB78u, 0x19FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB80u;
label_19fb80:
    // 0x19fb80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19fb80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb84: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19FB84u;
    {
        const bool branch_taken_0x19fb84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB84u;
        // 0x19fb88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb84) {
            ctx->pc = 0x19FBBCu;
            goto label_19fbbc;
        }
    }
    ctx->pc = 0x19FB8Cu;
    // 0x19fb8c: 0xc197bc6  jal         func_65EF18
    ctx->pc = 0x19FB8Cu;
    SET_GPR_U32(ctx, 31, 0x19FB94u);
    ctx->pc = 0x19FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB8Cu;
    // 0x19fb90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65EF18u, 0x19FB8Cu, 0x19FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB94u;
label_19fb94:
    // 0x19fb94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19fb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fb98: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19FB98u;
    {
        const bool branch_taken_0x19fb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB98u;
        // 0x19fb9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb98) {
            ctx->pc = 0x19FBBCu;
            goto label_19fbbc;
        }
    }
    ctx->pc = 0x19FBA0u;
    // 0x19fba0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19fba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19fba4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19fba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fba8: 0x24a591b8  addiu       $a1, $a1, -0x6E48
    ctx->pc = 0x19fba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939064));
    // 0x19fbac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FBACu;
    SET_GPR_U32(ctx, 31, 0x19FBB4u);
    ctx->pc = 0x19FBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FBACu;
    // 0x19fbb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FBACu, 0x19FBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FBB4u;
label_19fbb4:
    // 0x19fbb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19fbb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19fbb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19fbbc:
    // 0x19fbbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19fbbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fbc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19fbc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fbc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x19FBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBC8u;
        // 0x19fbcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FBD0u;
}
