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

// Function: FUN_0038fc58
// Address: 0x38fc58 - 0x38fd1c
void FUN_0038fc58_0x38fc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038fc58_0x38fc58");
#endif

    switch (ctx->pc) {
        case 0x38fc7cu: goto label_38fc7c;
        case 0x38fcecu: goto label_38fcec;
        case 0x38fd08u: goto label_38fd08;
        default: break;
    }

    ctx->pc = 0x38fc58u;

    // 0x38fc58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38fc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38fc5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38fc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38fc60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38fc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38fc64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38fc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38fc6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38fc6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc74: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38FC74u;
    SET_GPR_U32(ctx, 31, 0x38FC7Cu);
    ctx->pc = 0x38FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC74u;
    // 0x38fc78: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FC74u, 0x38FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC7Cu;
label_38fc7c:
    // 0x38fc7c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x38fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x38fc80: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x38FC80u;
    {
        const bool branch_taken_0x38fc80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC80u;
        // 0x38fc84: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc80) {
            ctx->pc = 0x38FCD4u;
            goto label_38fcd4;
        }
    }
    ctx->pc = 0x38FC88u;
    // 0x38fc88: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x38fc88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x38fc8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x38FC8Cu;
    {
        const bool branch_taken_0x38fc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC8Cu;
        // 0x38fc90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc8c) {
            ctx->pc = 0x38FCA4u;
            goto label_38fca4;
        }
    }
    ctx->pc = 0x38FC94u;
    // 0x38fc94: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x38FC94u;
    {
        const bool branch_taken_0x38fc94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC94u;
        // 0x38fc98: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc94) {
            ctx->pc = 0x38FCC4u;
            goto label_38fcc4;
        }
    }
    ctx->pc = 0x38FC9Cu;
    // 0x38fc9c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x38FC9Cu;
    {
        const bool branch_taken_0x38fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC9Cu;
        // 0x38fca0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc9c) {
            ctx->pc = 0x38FCF4u;
            goto label_38fcf4;
        }
    }
    ctx->pc = 0x38FCA4u;
label_38fca4:
    // 0x38fca4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x38fca8: 0x56020012  bnel        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x38FCA8u;
    {
        const bool branch_taken_0x38fca8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x38fca8) {
            ctx->pc = 0x38FCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38FCA8u;
            // 0x38fcac: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38FCF4u;
            goto label_38fcf4;
        }
    }
    ctx->pc = 0x38FCB0u;
    // 0x38fcb0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38fcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38fcb4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38fcb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fcbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x38FCBCu;
    {
        const bool branch_taken_0x38fcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCBCu;
        // 0x38fcc0: 0x24a50fc8  addiu       $a1, $a1, 0xFC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fcbc) {
            ctx->pc = 0x38FCE4u;
            goto label_38fce4;
        }
    }
    ctx->pc = 0x38FCC4u;
label_38fcc4:
    // 0x38fcc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38fcc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fccc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x38FCCCu;
    {
        const bool branch_taken_0x38fccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCCCu;
        // 0x38fcd0: 0x24a50fe0  addiu       $a1, $a1, 0xFE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fccc) {
            ctx->pc = 0x38FCE4u;
            goto label_38fce4;
        }
    }
    ctx->pc = 0x38FCD4u;
label_38fcd4:
    // 0x38fcd4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38fcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38fcd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38fcdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fce0: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x38fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
label_38fce4:
    // 0x38fce4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38FCE4u;
    SET_GPR_U32(ctx, 31, 0x38FCECu);
    ctx->pc = 0x38FCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FCE4u;
    // 0x38fce8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FCE4u, 0x38FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FCECu;
label_38fcec:
    // 0x38fcec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x38FCECu;
    {
        const bool branch_taken_0x38fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCECu;
        // 0x38fcf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fcec) {
            ctx->pc = 0x38FD0Cu;
            goto label_38fd0c;
        }
    }
    ctx->pc = 0x38FCF4u;
label_38fcf4:
    // 0x38fcf4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38fcf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fcfc: 0x24a51018  addiu       $a1, $a1, 0x1018
    ctx->pc = 0x38fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4120));
    // 0x38fd00: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38FD00u;
    SET_GPR_U32(ctx, 31, 0x38FD08u);
    ctx->pc = 0x38FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FD00u;
    // 0x38fd04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FD00u, 0x38FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FD08u;
label_38fd08:
    // 0x38fd08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38fd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38fd0c:
    // 0x38fd0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38fd0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38fd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38fd14: 0x3e00008  jr          $ra
    ctx->pc = 0x38FD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD14u;
        // 0x38fd18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FD1Cu;
}
