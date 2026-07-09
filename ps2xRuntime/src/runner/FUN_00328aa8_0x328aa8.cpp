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

// Function: FUN_00328aa8
// Address: 0x328aa8 - 0x328b04
void FUN_00328aa8_0x328aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328aa8_0x328aa8");
#endif

    switch (ctx->pc) {
        case 0x328aa8u: goto label_328aa8;
        case 0x328aacu: goto label_328aac;
        case 0x328ab0u: goto label_328ab0;
        case 0x328ab4u: goto label_328ab4;
        case 0x328ab8u: goto label_328ab8;
        case 0x328abcu: goto label_328abc;
        case 0x328ac0u: goto label_328ac0;
        case 0x328ac4u: goto label_328ac4;
        case 0x328ac8u: goto label_328ac8;
        case 0x328accu: goto label_328acc;
        case 0x328ad0u: goto label_328ad0;
        case 0x328ad4u: goto label_328ad4;
        case 0x328ad8u: goto label_328ad8;
        case 0x328adcu: goto label_328adc;
        case 0x328ae0u: goto label_328ae0;
        case 0x328ae4u: goto label_328ae4;
        case 0x328ae8u: goto label_328ae8;
        case 0x328aecu: goto label_328aec;
        case 0x328af0u: goto label_328af0;
        case 0x328af4u: goto label_328af4;
        case 0x328af8u: goto label_328af8;
        case 0x328afcu: goto label_328afc;
        case 0x328b00u: goto label_328b00;
        default: break;
    }

    ctx->pc = 0x328aa8u;

label_328aa8:
    // 0x328aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328aac:
    // 0x328aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328ab0:
    // 0x328ab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328ab4:
    // 0x328ab4: 0x244274d8  addiu       $v0, $v0, 0x74D8
    ctx->pc = 0x328ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29912));
label_328ab8:
    // 0x328ab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328abc:
    // 0x328abc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328ac0:
    // 0x328ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328ac4:
    // 0x328ac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328ac8:
    // 0x328ac8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_328acc:
    // 0x328acc: 0xc0ca372  jal         func_328DC8
label_328ad0:
    if (ctx->pc == 0x328AD0u) {
        ctx->pc = 0x328AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328ACCu;
        // 0x328ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328AD4u;
        goto label_328ad4;
    }
    ctx->pc = 0x328ACCu;
    SET_GPR_U32(ctx, 31, 0x328AD4u);
    ctx->pc = 0x328AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328ACCu;
    // 0x328ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328ACCu, 0x328AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328AD4u;
label_328ad4:
    // 0x328ad4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328ad4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328ad8:
    // 0x328ad8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_328adc:
    if (ctx->pc == 0x328ADCu) {
        ctx->pc = 0x328ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AD8u;
        // 0x328adc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328AE0u;
        goto label_328ae0;
    }
    ctx->pc = 0x328AD8u;
    {
        const bool branch_taken_0x328ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AD8u;
        // 0x328adc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328ad8) {
            ctx->pc = 0x328AF0u;
            goto label_328af0;
        }
    }
    ctx->pc = 0x328AE0u;
label_328ae0:
    // 0x328ae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328ae4:
    // 0x328ae4: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x328ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_328ae8:
    // 0x328ae8: 0x60f809  jalr        $v1
label_328aec:
    if (ctx->pc == 0x328AECu) {
        ctx->pc = 0x328AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AE8u;
        // 0x328aec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328AF0u;
        goto label_328af0;
    }
    ctx->pc = 0x328AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328AF0u);
        ctx->pc = 0x328AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AE8u;
        // 0x328aec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328AE8u, 0x328AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328AF0u;
label_328af0:
    // 0x328af0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328af4:
    // 0x328af4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328af8:
    // 0x328af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328afc:
    // 0x328afc: 0x3e00008  jr          $ra
label_328b00:
    if (ctx->pc == 0x328B00u) {
        ctx->pc = 0x328B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AFCu;
        // 0x328b00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B04u;
        goto label_fallthrough_0x328afc;
    }
    ctx->pc = 0x328AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AFCu;
        // 0x328b00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x328afc:
    ctx->pc = 0x328B04u;
}
