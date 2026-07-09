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

// Function: sub_0066AF50
// Address: 0x66af50 - 0x66afe0
void sub_0066AF50_0x66af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066AF50_0x66af50");
#endif

    switch (ctx->pc) {
        case 0x66af80u: goto label_66af80;
        default: break;
    }

    ctx->pc = 0x66af50u;

    // 0x66af50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66af54: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x66af54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66af58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66af5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66af60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66af60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66af64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66af64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66af68: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x66af68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x66af6c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66af6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66af70: 0x24a54310  addiu       $a1, $a1, 0x4310
    ctx->pc = 0x66af70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17168));
    // 0x66af74: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x66af74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x66af78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AF78u;
    SET_GPR_U32(ctx, 31, 0x66AF80u);
    ctx->pc = 0x66AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AF78u;
    // 0x66af7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AF78u, 0x66AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AF80u;
label_66af80:
    // 0x66af80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66af80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66af84: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x66AF84u;
    {
        const bool branch_taken_0x66af84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF84u;
        // 0x66af88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66af84) {
            ctx->pc = 0x66AFA8u;
            goto label_66afa8;
        }
    }
    ctx->pc = 0x66AF8Cu;
    // 0x66af8c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66af90: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66AF90u;
    {
        const bool branch_taken_0x66af90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF90u;
        // 0x66af94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66af90) {
            ctx->pc = 0x66AFA8u;
            goto label_66afa8;
        }
    }
    ctx->pc = 0x66AF98u;
    // 0x66af98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66AF98u;
    {
        const bool branch_taken_0x66af98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF98u;
        // 0x66af9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66af98) {
            ctx->pc = 0x66AFA8u;
            goto label_66afa8;
        }
    }
    ctx->pc = 0x66AFA0u;
    // 0x66afa0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66AFA0u;
    {
        const bool branch_taken_0x66afa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AFA0u;
        // 0x66afa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66afa0) {
            ctx->pc = 0x66AFB0u;
            goto label_66afb0;
        }
    }
    ctx->pc = 0x66AFA8u;
label_66afa8:
    // 0x66afa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x66afa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66afac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66afacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66afb0:
    // 0x66afb0: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66AFB0u;
    {
        const bool branch_taken_0x66afb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x66afb0) {
            ctx->pc = 0x66AFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AFB0u;
            // 0x66afb4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66AFCCu;
            goto label_66afcc;
        }
    }
    ctx->pc = 0x66AFB8u;
    // 0x66afb8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x66AFB8u;
    {
        const bool branch_taken_0x66afb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AFB8u;
        // 0x66afbc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66afb8) {
            ctx->pc = 0x66AFC8u;
            goto label_66afc8;
        }
    }
    ctx->pc = 0x66AFC0u;
    // 0x66afc0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x66afc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66afc4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x66afc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_66afc8:
    // 0x66afc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66afc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66afcc:
    // 0x66afcc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66afccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66afd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66afd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66afd4: 0x3e00008  jr          $ra
    ctx->pc = 0x66AFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AFD4u;
        // 0x66afd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AFDCu;
    // 0x66afdc: 0x0  nop
    ctx->pc = 0x66afdcu;
    // NOP
}
