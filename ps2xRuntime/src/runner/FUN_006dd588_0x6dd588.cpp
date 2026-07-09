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

// Function: FUN_006dd588
// Address: 0x6dd588 - 0x6dd638
void FUN_006dd588_0x6dd588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dd588_0x6dd588");
#endif

    switch (ctx->pc) {
        case 0x6dd5acu: goto label_6dd5ac;
        default: break;
    }

    ctx->pc = 0x6dd588u;

    // 0x6dd588: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dd588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dd58c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd590: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dd590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dd594: 0x24a5b798  addiu       $a1, $a1, -0x4868
    ctx->pc = 0x6dd594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948760));
    // 0x6dd598: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dd598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dd59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dd59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd5a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dd5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dd5a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD5A4u;
    SET_GPR_U32(ctx, 31, 0x6DD5ACu);
    ctx->pc = 0x6DD5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD5A4u;
    // 0x6dd5a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD5A4u, 0x6DD5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD5ACu;
label_6dd5ac:
    // 0x6dd5ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6dd5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dd5b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6dd5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6dd5b4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD5B4u;
    {
        const bool branch_taken_0x6dd5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5B4u;
        // 0x6dd5b8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5b4) {
            ctx->pc = 0x6DD5C4u;
            goto label_6dd5c4;
        }
    }
    ctx->pc = 0x6DD5BCu;
    // 0x6dd5bc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6DD5BCu;
    {
        const bool branch_taken_0x6dd5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5BCu;
        // 0x6dd5c0: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5bc) {
            ctx->pc = 0x6DD624u;
            goto label_6dd624;
        }
    }
    ctx->pc = 0x6DD5C4u;
label_6dd5c4:
    // 0x6dd5c4: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x6dd5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x6dd5c8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6dd5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dd5cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD5CCu;
    {
        const bool branch_taken_0x6dd5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5CCu;
        // 0x6dd5d0: 0x2462fffa  addiu       $v0, $v1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5cc) {
            ctx->pc = 0x6DD5DCu;
            goto label_6dd5dc;
        }
    }
    ctx->pc = 0x6DD5D4u;
    // 0x6dd5d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6DD5D4u;
    {
        const bool branch_taken_0x6dd5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5D4u;
        // 0x6dd5d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5d4) {
            ctx->pc = 0x6DD624u;
            goto label_6dd624;
        }
    }
    ctx->pc = 0x6DD5DCu;
label_6dd5dc:
    // 0x6dd5dc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6dd5dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6dd5e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD5E0u;
    {
        const bool branch_taken_0x6dd5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5E0u;
        // 0x6dd5e4: 0x2462fff7  addiu       $v0, $v1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5e0) {
            ctx->pc = 0x6DD5F0u;
            goto label_6dd5f0;
        }
    }
    ctx->pc = 0x6DD5E8u;
    // 0x6dd5e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6DD5E8u;
    {
        const bool branch_taken_0x6dd5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5E8u;
        // 0x6dd5ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5e8) {
            ctx->pc = 0x6DD624u;
            goto label_6dd624;
        }
    }
    ctx->pc = 0x6DD5F0u;
label_6dd5f0:
    // 0x6dd5f0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6dd5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6dd5f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD5F4u;
    {
        const bool branch_taken_0x6dd5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5F4u;
        // 0x6dd5f8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5f4) {
            ctx->pc = 0x6DD604u;
            goto label_6dd604;
        }
    }
    ctx->pc = 0x6DD5FCu;
    // 0x6dd5fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6DD5FCu;
    {
        const bool branch_taken_0x6dd5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD5FCu;
        // 0x6dd600: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd5fc) {
            ctx->pc = 0x6DD624u;
            goto label_6dd624;
        }
    }
    ctx->pc = 0x6DD604u;
label_6dd604:
    // 0x6dd604: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD604u;
    {
        const bool branch_taken_0x6dd604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD604u;
        // 0x6dd608: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd604) {
            ctx->pc = 0x6DD614u;
            goto label_6dd614;
        }
    }
    ctx->pc = 0x6DD60Cu;
    // 0x6dd60c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD60Cu;
    {
        const bool branch_taken_0x6dd60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD60Cu;
        // 0x6dd610: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd60c) {
            ctx->pc = 0x6DD624u;
            goto label_6dd624;
        }
    }
    ctx->pc = 0x6DD614u;
label_6dd614:
    // 0x6dd614: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6dd614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6dd618: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6dd618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6dd61c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6dd61cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6dd620: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x6dd620u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_6dd624:
    // 0x6dd624: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dd624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd628: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dd628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dd62c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dd62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dd630: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD630u;
        // 0x6dd634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD638u;
}
