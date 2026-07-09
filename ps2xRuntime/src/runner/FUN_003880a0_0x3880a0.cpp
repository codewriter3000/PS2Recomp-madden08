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

// Function: FUN_003880a0
// Address: 0x3880a0 - 0x388138
void FUN_003880a0_0x3880a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003880a0_0x3880a0");
#endif

    switch (ctx->pc) {
        case 0x3880c4u: goto label_3880c4;
        case 0x388108u: goto label_388108;
        case 0x388124u: goto label_388124;
        default: break;
    }

    ctx->pc = 0x3880a0u;

    // 0x3880a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3880a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3880a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3880a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3880a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3880a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3880ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3880acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3880b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3880b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3880b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3880b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3880b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3880b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3880bc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3880BCu;
    SET_GPR_U32(ctx, 31, 0x3880C4u);
    ctx->pc = 0x3880C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3880BCu;
    // 0x3880c0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3880BCu, 0x3880C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3880C4u;
label_3880c4:
    // 0x3880c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3880c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3880c8: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3880C8u;
    {
        const bool branch_taken_0x3880c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3880CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880C8u;
        // 0x3880cc: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3880c8) {
            ctx->pc = 0x3880F0u;
            goto label_3880f0;
        }
    }
    ctx->pc = 0x3880D0u;
    // 0x3880d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3880d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3880d4: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3880D4u;
    {
        const bool branch_taken_0x3880d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3880d4) {
            ctx->pc = 0x3880D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3880D4u;
            // 0x3880d8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388110u;
            goto label_388110;
        }
    }
    ctx->pc = 0x3880DCu;
    // 0x3880dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3880dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3880e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3880e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3880e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3880e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3880e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3880E8u;
    {
        const bool branch_taken_0x3880e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3880ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880E8u;
        // 0x3880ec: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3880e8) {
            ctx->pc = 0x388100u;
            goto label_388100;
        }
    }
    ctx->pc = 0x3880F0u;
label_3880f0:
    // 0x3880f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3880f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3880f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3880f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3880f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3880f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3880fc: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x3880fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_388100:
    // 0x388100: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388100u;
    SET_GPR_U32(ctx, 31, 0x388108u);
    ctx->pc = 0x388104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388100u;
    // 0x388104: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388100u, 0x388108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388108u;
label_388108:
    // 0x388108: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x388108u;
    {
        const bool branch_taken_0x388108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388108u;
        // 0x38810c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388108) {
            ctx->pc = 0x388128u;
            goto label_388128;
        }
    }
    ctx->pc = 0x388110u;
label_388110:
    // 0x388110: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388110u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388118: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x388118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
    // 0x38811c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38811Cu;
    SET_GPR_U32(ctx, 31, 0x388124u);
    ctx->pc = 0x388120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38811Cu;
    // 0x388120: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38811Cu, 0x388124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388124u;
label_388124:
    // 0x388124: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388128:
    // 0x388128: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38812c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38812cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388130: 0x3e00008  jr          $ra
    ctx->pc = 0x388130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388130u;
        // 0x388134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388138u;
}
