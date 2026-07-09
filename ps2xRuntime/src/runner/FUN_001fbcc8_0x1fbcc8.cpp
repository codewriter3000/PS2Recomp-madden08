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

// Function: FUN_001fbcc8
// Address: 0x1fbcc8 - 0x1fbd50
void FUN_001fbcc8_0x1fbcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fbcc8_0x1fbcc8");
#endif

    switch (ctx->pc) {
        case 0x1fbcecu: goto label_1fbcec;
        case 0x1fbd0cu: goto label_1fbd0c;
        default: break;
    }

    ctx->pc = 0x1fbcc8u;

    // 0x1fbcc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fbcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fbccc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbcccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbcd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fbcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fbcd4: 0x24a53150  addiu       $a1, $a1, 0x3150
    ctx->pc = 0x1fbcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12624));
    // 0x1fbcd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fbcd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbcdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fbcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fbce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBCE4u;
    SET_GPR_U32(ctx, 31, 0x1FBCECu);
    ctx->pc = 0x1FBCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBCE4u;
    // 0x1fbce8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBCE4u, 0x1FBCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBCECu;
label_1fbcec:
    // 0x1fbcec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fbcecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbcf0: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FBCF0u;
    {
        const bool branch_taken_0x1fbcf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbcf0) {
            ctx->pc = 0x1FBCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBCF0u;
            // 0x1fbcf4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBD40u;
            goto label_1fbd40;
        }
    }
    ctx->pc = 0x1FBCF8u;
    // 0x1fbcf8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbcfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fbd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBD04u;
    SET_GPR_U32(ctx, 31, 0x1FBD0Cu);
    ctx->pc = 0x1FBD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBD04u;
    // 0x1fbd08: 0x24a53178  addiu       $a1, $a1, 0x3178 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBD04u, 0x1FBD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD0Cu;
label_1fbd0c:
    // 0x1fbd0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fbd0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd10: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FBD10u;
    {
        const bool branch_taken_0x1fbd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD10u;
        // 0x1fbd14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd10) {
            ctx->pc = 0x1FBD34u;
            goto label_1fbd34;
        }
    }
    ctx->pc = 0x1FBD18u;
    // 0x1fbd18: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fbd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fbd1c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FBD1Cu;
    {
        const bool branch_taken_0x1fbd1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FBD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD1Cu;
        // 0x1fbd20: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd1c) {
            ctx->pc = 0x1FBD34u;
            goto label_1fbd34;
        }
    }
    ctx->pc = 0x1FBD24u;
    // 0x1fbd24: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBD24u;
    {
        const bool branch_taken_0x1fbd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD24u;
        // 0x1fbd28: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd24) {
            ctx->pc = 0x1FBD34u;
            goto label_1fbd34;
        }
    }
    ctx->pc = 0x1FBD2Cu;
    // 0x1fbd2c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBD2Cu;
    {
        const bool branch_taken_0x1fbd2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fbd2c) {
            ctx->pc = 0x1FBD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBD2Cu;
            // 0x1fbd30: 0x4180b  movn        $v1, $zero, $a0 (Delay Slot)
            if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBD3Cu;
            goto label_1fbd3c;
        }
    }
    ctx->pc = 0x1FBD34u;
label_1fbd34:
    // 0x1fbd34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fbd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fbd38: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x1fbd38u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1fbd3c:
    // 0x1fbd3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fbd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1fbd40:
    // 0x1fbd40: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fbd40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fbd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbd48: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD48u;
        // 0x1fbd4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBD50u;
}
