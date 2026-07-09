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

// Function: FUN_00642ad0
// Address: 0x642ad0 - 0x642b44
void FUN_00642ad0_0x642ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00642ad0_0x642ad0");
#endif

    switch (ctx->pc) {
        case 0x642aecu: goto label_642aec;
        case 0x642afcu: goto label_642afc;
        case 0x642b10u: goto label_642b10;
        case 0x642b20u: goto label_642b20;
        default: break;
    }

    ctx->pc = 0x642ad0u;

    // 0x642ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x642ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x642ad4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x642ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x642ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x642ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x642adc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x642adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642ae4: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x642AE4u;
    SET_GPR_U32(ctx, 31, 0x642AECu);
    ctx->pc = 0x642AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642AE4u;
    // 0x642ae8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x642AE4u, 0x642AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642AECu;
label_642aec:
    // 0x642aec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x642AECu;
    {
        const bool branch_taken_0x642aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x642aec) {
            ctx->pc = 0x642B00u;
            goto label_642b00;
        }
    }
    ctx->pc = 0x642AF4u;
    // 0x642af4: 0xc1994c8  jal         func_665320
    ctx->pc = 0x642AF4u;
    SET_GPR_U32(ctx, 31, 0x642AFCu);
    ctx->pc = 0x642AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642AF4u;
    // 0x642af8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x642AF4u, 0x642AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642AFCu;
label_642afc:
    // 0x642afc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x642afcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_642b00:
    // 0x642b00: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x642B00u;
    {
        const bool branch_taken_0x642b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x642B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B00u;
        // 0x642b04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642b00) {
            ctx->pc = 0x642B30u;
            goto label_642b30;
        }
    }
    ctx->pc = 0x642B08u;
    // 0x642b08: 0xc199506  jal         func_665418
    ctx->pc = 0x642B08u;
    SET_GPR_U32(ctx, 31, 0x642B10u);
    ctx->pc = 0x642B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B08u;
    // 0x642b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x642B08u, 0x642B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642B10u;
label_642b10:
    // 0x642b10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x642B10u;
    {
        const bool branch_taken_0x642b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B10u;
        // 0x642b14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642b10) {
            ctx->pc = 0x642B30u;
            goto label_642b30;
        }
    }
    ctx->pc = 0x642B18u;
    // 0x642b18: 0xc199522  jal         func_665488
    ctx->pc = 0x642B18u;
    SET_GPR_U32(ctx, 31, 0x642B20u);
    ctx->pc = 0x642B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B18u;
    // 0x642b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665488u, 0x642B18u, 0x642B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642B20u;
label_642b20:
    // 0x642b20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x642b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x642b24: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x642b24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x642b28: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x642b28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x642b2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x642b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_642b30:
    // 0x642b30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x642b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x642b34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x642b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x642b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x642B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B3Cu;
        // 0x642b40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642B44u;
}
