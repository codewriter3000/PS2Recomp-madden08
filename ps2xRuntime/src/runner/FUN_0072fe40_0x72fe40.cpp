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

// Function: FUN_0072fe40
// Address: 0x72fe40 - 0x72fec8
void FUN_0072fe40_0x72fe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072fe40_0x72fe40");
#endif

    switch (ctx->pc) {
        case 0x72fe60u: goto label_72fe60;
        default: break;
    }

    ctx->pc = 0x72fe40u;

    // 0x72fe40: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x72fe40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72fe44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72fe44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72fe48: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72fe4c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x72fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x72fe50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72fe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72fe54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72fe54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72fe58: 0xc16d01a  jal         func_5B4068
    ctx->pc = 0x72FE58u;
    SET_GPR_U32(ctx, 31, 0x72FE60u);
    ctx->pc = 0x72FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FE58u;
    // 0x72fe5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4068u, 0x72FE58u, 0x72FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FE60u;
label_72fe60:
    // 0x72fe60: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x72fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72fe64: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x72fe64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72fe68: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72FE68u;
    {
        const bool branch_taken_0x72fe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FE68u;
        // 0x72fe6c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fe68) {
            ctx->pc = 0x72FEB4u;
            goto label_72feb4;
        }
    }
    ctx->pc = 0x72FE70u;
    // 0x72fe70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72fe74: 0x24429600  addiu       $v0, $v0, -0x6A00
    ctx->pc = 0x72fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940160));
    // 0x72fe78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72fe7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72fe80: 0x800008  jr          $a0
    ctx->pc = 0x72FE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72FE88u: goto label_72fe88;
            case 0x72FE90u: goto label_72fe90;
            case 0x72FE98u: goto label_72fe98;
            case 0x72FEA0u: goto label_72fea0;
            case 0x72FEA8u: goto label_72fea8;
            case 0x72FEB0u: goto label_72feb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72FE80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72FE88u;
label_72fe88:
    // 0x72fe88: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72FE88u;
    {
        const bool branch_taken_0x72fe88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FE88u;
        // 0x72fe8c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fe88) {
            ctx->pc = 0x72FEB4u;
            goto label_72feb4;
        }
    }
    ctx->pc = 0x72FE90u;
label_72fe90:
    // 0x72fe90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72FE90u;
    {
        const bool branch_taken_0x72fe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FE90u;
        // 0x72fe94: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fe90) {
            ctx->pc = 0x72FEB4u;
            goto label_72feb4;
        }
    }
    ctx->pc = 0x72FE98u;
label_72fe98:
    // 0x72fe98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72FE98u;
    {
        const bool branch_taken_0x72fe98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FE98u;
        // 0x72fe9c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fe98) {
            ctx->pc = 0x72FEB4u;
            goto label_72feb4;
        }
    }
    ctx->pc = 0x72FEA0u;
label_72fea0:
    // 0x72fea0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72FEA0u;
    {
        const bool branch_taken_0x72fea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FEA0u;
        // 0x72fea4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fea0) {
            ctx->pc = 0x72FEB4u;
            goto label_72feb4;
        }
    }
    ctx->pc = 0x72FEA8u;
label_72fea8:
    // 0x72fea8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72FEA8u;
    {
        const bool branch_taken_0x72fea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FEA8u;
        // 0x72feac: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fea8) {
            ctx->pc = 0x72FEB4u;
            goto label_72feb4;
        }
    }
    ctx->pc = 0x72FEB0u;
label_72feb0:
    // 0x72feb0: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x72feb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_72feb4:
    // 0x72feb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72feb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72feb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72feb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72febc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72febcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72fec0: 0x3e00008  jr          $ra
    ctx->pc = 0x72FEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FEC0u;
        // 0x72fec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72FEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72FEC8u;
}
