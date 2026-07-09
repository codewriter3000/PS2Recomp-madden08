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

// Function: sub_00502798
// Address: 0x502798 - 0x502828
void sub_00502798_0x502798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00502798_0x502798");
#endif

    switch (ctx->pc) {
        case 0x5027acu: goto label_5027ac;
        case 0x5027e0u: goto label_5027e0;
        case 0x502808u: goto label_502808;
        default: break;
    }

    ctx->pc = 0x502798u;

    // 0x502798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x502798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50279c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x50279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5027a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5027a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5027a4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5027A4u;
    SET_GPR_U32(ctx, 31, 0x5027ACu);
    ctx->pc = 0x5027A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5027A4u;
    // 0x5027a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5027A4u, 0x5027ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5027ACu;
label_5027ac:
    // 0x5027ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5027acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5027b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5027b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5027b4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5027B4u;
    {
        const bool branch_taken_0x5027b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5027B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5027B4u;
        // 0x5027b8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5027b4) {
            ctx->pc = 0x5027D8u;
            goto label_5027d8;
        }
    }
    ctx->pc = 0x5027BCu;
    // 0x5027bc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5027BCu;
    {
        const bool branch_taken_0x5027bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5027bc) {
            ctx->pc = 0x5027C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5027BCu;
            // 0x5027c0: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5027F0u;
            goto label_5027f0;
        }
    }
    ctx->pc = 0x5027C4u;
    // 0x5027c4: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x5027c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5027c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5027C8u;
    {
        const bool branch_taken_0x5027c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5027CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5027C8u;
        // 0x5027cc: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5027c8) {
            ctx->pc = 0x5027ECu;
            goto label_5027ec;
        }
    }
    ctx->pc = 0x5027D0u;
    // 0x5027d0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5027D0u;
    {
        const bool branch_taken_0x5027d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5027d0) {
            ctx->pc = 0x5027D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5027D0u;
            // 0x5027d4: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5027F0u;
            goto label_5027f0;
        }
    }
    ctx->pc = 0x5027D8u;
label_5027d8:
    // 0x5027d8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5027D8u;
    SET_GPR_U32(ctx, 31, 0x5027E0u);
    ctx->pc = 0x5027DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5027D8u;
    // 0x5027dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5027D8u, 0x5027E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5027E0u;
label_5027e0:
    // 0x5027e0: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5027e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5027e4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5027E4u;
    {
        const bool branch_taken_0x5027e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5027e4) {
            ctx->pc = 0x5027E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5027E4u;
            // 0x5027e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502818u;
            goto label_502818;
        }
    }
    ctx->pc = 0x5027ECu;
label_5027ec:
    // 0x5027ec: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5027ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5027f0:
    // 0x5027f0: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x5027f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x5027f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5027f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5027f8: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5027F8u;
    {
        const bool branch_taken_0x5027f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5027f8) {
            ctx->pc = 0x5027FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5027F8u;
            // 0x5027fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502818u;
            goto label_502818;
        }
    }
    ctx->pc = 0x502800u;
    // 0x502800: 0xc14075c  jal         func_501D70
    ctx->pc = 0x502800u;
    SET_GPR_U32(ctx, 31, 0x502808u);
    ctx->pc = 0x502804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502800u;
    // 0x502804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x501D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x501D70u, 0x502800u, 0x502808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502808u;
label_502808:
    // 0x502808: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x502808u;
    {
        const bool branch_taken_0x502808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502808u;
        // 0x50280c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502808) {
            ctx->pc = 0x502814u;
            goto label_502814;
        }
    }
    ctx->pc = 0x502810u;
    // 0x502810: 0xa2020155  sb          $v0, 0x155($s0)
    ctx->pc = 0x502810u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 341), (uint8_t)GPR_U32(ctx, 2));
label_502814:
    // 0x502814: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x502814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_502818:
    // 0x502818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50281c: 0x3e00008  jr          $ra
    ctx->pc = 0x50281Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50281Cu;
        // 0x502820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50281Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502824u;
    // 0x502824: 0x0  nop
    ctx->pc = 0x502824u;
    // NOP
}
