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

// Function: FUN_00383098
// Address: 0x383098 - 0x383130
void FUN_00383098_0x383098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383098_0x383098");
#endif

    switch (ctx->pc) {
        case 0x3830bcu: goto label_3830bc;
        case 0x383100u: goto label_383100;
        case 0x38311cu: goto label_38311c;
        default: break;
    }

    ctx->pc = 0x383098u;

    // 0x383098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38309c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3830a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3830a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3830a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3830a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3830a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3830a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3830ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3830acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3830b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3830b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3830b4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3830B4u;
    SET_GPR_U32(ctx, 31, 0x3830BCu);
    ctx->pc = 0x3830B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3830B4u;
    // 0x3830b8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3830B4u, 0x3830BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3830BCu;
label_3830bc:
    // 0x3830bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3830bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3830c0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3830C0u;
    {
        const bool branch_taken_0x3830c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3830C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830C0u;
        // 0x3830c4: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3830c0) {
            ctx->pc = 0x3830E8u;
            goto label_3830e8;
        }
    }
    ctx->pc = 0x3830C8u;
    // 0x3830c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3830c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3830cc: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3830CCu;
    {
        const bool branch_taken_0x3830cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3830cc) {
            ctx->pc = 0x3830D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3830CCu;
            // 0x3830d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383108u;
            goto label_383108;
        }
    }
    ctx->pc = 0x3830D4u;
    // 0x3830d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3830d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3830d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3830d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3830dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3830dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3830e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3830E0u;
    {
        const bool branch_taken_0x3830e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3830E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830E0u;
        // 0x3830e4: 0x24a50b50  addiu       $a1, $a1, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3830e0) {
            ctx->pc = 0x3830F8u;
            goto label_3830f8;
        }
    }
    ctx->pc = 0x3830E8u;
label_3830e8:
    // 0x3830e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3830e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3830ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3830ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3830f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3830f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3830f4: 0x24a50190  addiu       $a1, $a1, 0x190
    ctx->pc = 0x3830f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 400));
label_3830f8:
    // 0x3830f8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3830F8u;
    SET_GPR_U32(ctx, 31, 0x383100u);
    ctx->pc = 0x3830FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3830F8u;
    // 0x3830fc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3830F8u, 0x383100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383100u;
label_383100:
    // 0x383100: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x383100u;
    {
        const bool branch_taken_0x383100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383100u;
        // 0x383104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383100) {
            ctx->pc = 0x383120u;
            goto label_383120;
        }
    }
    ctx->pc = 0x383108u;
label_383108:
    // 0x383108: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383108u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38310c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383110: 0x24a50b58  addiu       $a1, $a1, 0xB58
    ctx->pc = 0x383110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
    // 0x383114: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383114u;
    SET_GPR_U32(ctx, 31, 0x38311Cu);
    ctx->pc = 0x383118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383114u;
    // 0x383118: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383114u, 0x38311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38311Cu;
label_38311c:
    // 0x38311c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38311cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383120:
    // 0x383120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x383124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383128: 0x3e00008  jr          $ra
    ctx->pc = 0x383128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383128u;
        // 0x38312c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383130u;
}
