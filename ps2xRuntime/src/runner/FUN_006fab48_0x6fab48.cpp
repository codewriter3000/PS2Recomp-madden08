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

// Function: FUN_006fab48
// Address: 0x6fab48 - 0x6fac00
void FUN_006fab48_0x6fab48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fab48_0x6fab48");
#endif

    switch (ctx->pc) {
        case 0x6fab68u: goto label_6fab68;
        case 0x6fab78u: goto label_6fab78;
        case 0x6fab88u: goto label_6fab88;
        default: break;
    }

    ctx->pc = 0x6fab48u;

    // 0x6fab48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fab48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fab4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fab50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fab54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fab58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fab5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6fab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fab60: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6FAB60u;
    SET_GPR_U32(ctx, 31, 0x6FAB68u);
    ctx->pc = 0x6FAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAB60u;
    // 0x6fab64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6FAB60u, 0x6FAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB68u;
label_6fab68:
    // 0x6fab68: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6FAB68u;
    {
        const bool branch_taken_0x6fab68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB68u;
        // 0x6fab6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fab68) {
            ctx->pc = 0x6FABECu;
            goto label_6fabec;
        }
    }
    ctx->pc = 0x6FAB70u;
    // 0x6fab70: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FAB70u;
    SET_GPR_U32(ctx, 31, 0x6FAB78u);
    ctx->pc = 0x6FAB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAB70u;
    // 0x6fab74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FAB70u, 0x6FAB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB78u;
label_6fab78:
    // 0x6fab78: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6FAB78u;
    {
        const bool branch_taken_0x6fab78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB78u;
        // 0x6fab7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fab78) {
            ctx->pc = 0x6FABECu;
            goto label_6fabec;
        }
    }
    ctx->pc = 0x6FAB80u;
    // 0x6fab80: 0xc1beb5c  jal         func_6FAD70
    ctx->pc = 0x6FAB80u;
    SET_GPR_U32(ctx, 31, 0x6FAB88u);
    ctx->pc = 0x6FAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FAD70u, 0x6FAB80u, 0x6FAB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB88u;
label_6fab88:
    // 0x6fab88: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x6fab88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6fab8c: 0x8f82c820  lw          $v0, -0x37E0($gp)
    ctx->pc = 0x6fab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952992)));
    // 0x6fab90: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FAB90u;
    {
        const bool branch_taken_0x6fab90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6fab90) {
            ctx->pc = 0x6FAB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FAB90u;
            // 0x6fab94: 0xaf80c824  sw          $zero, -0x37DC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294952996), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FAB98u;
            goto label_6fab98;
        }
    }
    ctx->pc = 0x6FAB98u;
label_6fab98:
    // 0x6fab98: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fab98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fab9c: 0x8f85c824  lw          $a1, -0x37DC($gp)
    ctx->pc = 0x6fab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952996)));
    // 0x6faba0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6faba0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faba4: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6faba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6faba8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x6faba8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938184u));
    // 0x6fabac: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x6fabacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6fabb0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FABB0u;
    {
        const bool branch_taken_0x6fabb0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6FABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABB0u;
        // 0x6fabb4: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabb0) {
            ctx->pc = 0x6FABC8u;
            goto label_6fabc8;
        }
    }
    ctx->pc = 0x6FABB8u;
    // 0x6fabb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FABB8u;
    {
        const bool branch_taken_0x6fabb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABB8u;
        // 0x6fabbc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabb8) {
            ctx->pc = 0x6FABD8u;
            goto label_6fabd8;
        }
    }
    ctx->pc = 0x6FABC0u;
    // 0x6fabc0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FABC0u;
    {
        const bool branch_taken_0x6fabc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABC0u;
        // 0x6fabc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabc0) {
            ctx->pc = 0x6FABF0u;
            goto label_6fabf0;
        }
    }
    ctx->pc = 0x6FABC8u;
label_6fabc8:
    // 0x6fabc8: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x6fabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6fabcc: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6fabccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fabd0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FABD0u;
    {
        const bool branch_taken_0x6fabd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABD0u;
        // 0x6fabd4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabd0) {
            ctx->pc = 0x6FABECu;
            goto label_6fabec;
        }
    }
    ctx->pc = 0x6FABD8u;
label_6fabd8:
    // 0x6fabd8: 0x24638178  addiu       $v1, $v1, -0x7E88
    ctx->pc = 0x6fabd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934904));
    // 0x6fabdc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6fabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6fabe0: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x6fabe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x6fabe4: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x6fabe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6fabe8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6fabe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6fabec:
    // 0x6fabec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fabecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fabf0:
    // 0x6fabf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fabf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fabf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fabf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fabf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FABF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABF8u;
        // 0x6fabfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FABF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC00u;
}
