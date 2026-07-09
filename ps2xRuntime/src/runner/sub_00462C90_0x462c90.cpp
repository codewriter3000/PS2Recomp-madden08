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

// Function: sub_00462C90
// Address: 0x462c90 - 0x462d48
void sub_00462C90_0x462c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00462C90_0x462c90");
#endif

    switch (ctx->pc) {
        case 0x462cd0u: goto label_462cd0;
        case 0x462cf0u: goto label_462cf0;
        case 0x462d04u: goto label_462d04;
        case 0x462d1cu: goto label_462d1c;
        case 0x462d30u: goto label_462d30;
        default: break;
    }

    ctx->pc = 0x462c90u;

    // 0x462c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x462c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x462c94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x462c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x462c98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x462c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x462c9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x462c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x462ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x462ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x462ca4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x462ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x462ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x462cac: 0x244264a0  addiu       $v0, $v0, 0x64A0
    ctx->pc = 0x462cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25760));
    // 0x462cb0: 0x246364d0  addiu       $v1, $v1, 0x64D0
    ctx->pc = 0x462cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25808));
    // 0x462cb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x462cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x462cb8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x462cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x462cbc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x462cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x462cc0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x462CC0u;
    {
        const bool branch_taken_0x462cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x462CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462CC0u;
        // 0x462cc4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462cc0) {
            ctx->pc = 0x462CD4u;
            goto label_462cd4;
        }
    }
    ctx->pc = 0x462CC8u;
    // 0x462cc8: 0xc0fef84  jal         func_3FBE10
    ctx->pc = 0x462CC8u;
    SET_GPR_U32(ctx, 31, 0x462CD0u);
    ctx->pc = 0x3FBE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE10u, 0x462CC8u, 0x462CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462CD0u;
label_462cd0:
    // 0x462cd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x462cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_462cd4:
    // 0x462cd4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x462cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x462cd8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x462CD8u;
    {
        const bool branch_taken_0x462cd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x462CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462CD8u;
        // 0x462cdc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462cd8) {
            ctx->pc = 0x462CF0u;
            goto label_462cf0;
        }
    }
    ctx->pc = 0x462CE0u;
    // 0x462ce0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x462ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x462ce4: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x462ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x462ce8: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x462CE8u;
    SET_GPR_U32(ctx, 31, 0x462CF0u);
    ctx->pc = 0x462CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462CE8u;
    // 0x462cec: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x462CE8u, 0x462CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462CF0u;
label_462cf0:
    // 0x462cf0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x462cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x462cf4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x462CF4u;
    {
        const bool branch_taken_0x462cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x462CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462CF4u;
        // 0x462cf8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462cf4) {
            ctx->pc = 0x462D08u;
            goto label_462d08;
        }
    }
    ctx->pc = 0x462CFCu;
    // 0x462cfc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x462CFCu;
    SET_GPR_U32(ctx, 31, 0x462D04u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x462CFCu, 0x462D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D04u;
label_462d04:
    // 0x462d04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x462d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_462d08:
    // 0x462d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x462d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x462d0c: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x462d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x462d10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x462d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x462d14: 0xc118c1e  jal         func_463078
    ctx->pc = 0x462D14u;
    SET_GPR_U32(ctx, 31, 0x462D1Cu);
    ctx->pc = 0x462D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D14u;
    // 0x462d18: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463078u, 0x462D14u, 0x462D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D1Cu;
label_462d1c:
    // 0x462d1c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x462d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x462d20: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x462D20u;
    {
        const bool branch_taken_0x462d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x462d20) {
            ctx->pc = 0x462D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462D20u;
            // 0x462d24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462D34u;
            goto label_462d34;
        }
    }
    ctx->pc = 0x462D28u;
    // 0x462d28: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x462D28u;
    SET_GPR_U32(ctx, 31, 0x462D30u);
    ctx->pc = 0x462D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D28u;
    // 0x462d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x462D28u, 0x462D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D30u;
label_462d30:
    // 0x462d30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x462d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_462d34:
    // 0x462d34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x462d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x462d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x462d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x462D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D3Cu;
        // 0x462d40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462D44u;
    // 0x462d44: 0x0  nop
    ctx->pc = 0x462d44u;
    // NOP
}
