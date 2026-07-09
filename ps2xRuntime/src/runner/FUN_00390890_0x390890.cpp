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

// Function: FUN_00390890
// Address: 0x390890 - 0x390944
void FUN_00390890_0x390890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390890_0x390890");
#endif

    switch (ctx->pc) {
        case 0x3908b4u: goto label_3908b4;
        case 0x390914u: goto label_390914;
        case 0x390930u: goto label_390930;
        default: break;
    }

    ctx->pc = 0x390890u;

    // 0x390890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x390894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39089c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3908a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3908a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3908a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3908a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3908a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3908a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3908ac: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3908ACu;
    SET_GPR_U32(ctx, 31, 0x3908B4u);
    ctx->pc = 0x3908B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3908ACu;
    // 0x3908b0: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3908ACu, 0x3908B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3908B4u;
label_3908b4:
    // 0x3908b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3908b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3908b8: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3908B8u;
    {
        const bool branch_taken_0x3908b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3908BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908B8u;
        // 0x3908bc: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908b8) {
            ctx->pc = 0x3908FCu;
            goto label_3908fc;
        }
    }
    ctx->pc = 0x3908C0u;
    // 0x3908c0: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x3908c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3908c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3908C4u;
    {
        const bool branch_taken_0x3908c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3908C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908C4u;
        // 0x3908c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908c4) {
            ctx->pc = 0x3908DCu;
            goto label_3908dc;
        }
    }
    ctx->pc = 0x3908CCu;
    // 0x3908cc: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3908CCu;
    {
        const bool branch_taken_0x3908cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3908D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908CCu;
        // 0x3908d0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908cc) {
            ctx->pc = 0x3908FCu;
            goto label_3908fc;
        }
    }
    ctx->pc = 0x3908D4u;
    // 0x3908d4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3908D4u;
    {
        const bool branch_taken_0x3908d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3908D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908D4u;
        // 0x3908d8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908d4) {
            ctx->pc = 0x390920u;
            goto label_390920;
        }
    }
    ctx->pc = 0x3908DCu;
label_3908dc:
    // 0x3908dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3908dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3908e0: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3908E0u;
    {
        const bool branch_taken_0x3908e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3908e0) {
            ctx->pc = 0x3908E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3908E0u;
            // 0x3908e4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39091Cu;
            goto label_39091c;
        }
    }
    ctx->pc = 0x3908E8u;
    // 0x3908e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3908e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3908ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3908ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3908f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3908f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3908f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3908F4u;
    {
        const bool branch_taken_0x3908f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3908F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908F4u;
        // 0x3908f8: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908f4) {
            ctx->pc = 0x39090Cu;
            goto label_39090c;
        }
    }
    ctx->pc = 0x3908FCu;
label_3908fc:
    // 0x3908fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3908fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390900: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x390904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390908: 0x24a510f0  addiu       $a1, $a1, 0x10F0
    ctx->pc = 0x390908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4336));
label_39090c:
    // 0x39090c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x39090Cu;
    SET_GPR_U32(ctx, 31, 0x390914u);
    ctx->pc = 0x390910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39090Cu;
    // 0x390910: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39090Cu, 0x390914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390914u;
label_390914:
    // 0x390914: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x390914u;
    {
        const bool branch_taken_0x390914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390914u;
        // 0x390918: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390914) {
            ctx->pc = 0x390934u;
            goto label_390934;
        }
    }
    ctx->pc = 0x39091Cu;
label_39091c:
    // 0x39091c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39091cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390920:
    // 0x390920: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x390920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390924: 0x24a50350  addiu       $a1, $a1, 0x350
    ctx->pc = 0x390924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 848));
    // 0x390928: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x390928u;
    SET_GPR_U32(ctx, 31, 0x390930u);
    ctx->pc = 0x39092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390928u;
    // 0x39092c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390928u, 0x390930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390930u;
label_390930:
    // 0x390930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390934:
    // 0x390934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x390938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39093c: 0x3e00008  jr          $ra
    ctx->pc = 0x39093Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39093Cu;
        // 0x390940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39093Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390944u;
}
