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

// Function: FUN_006139b8
// Address: 0x6139b8 - 0x613a88
void FUN_006139b8_0x6139b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006139b8_0x6139b8");
#endif

    switch (ctx->pc) {
        case 0x6139d0u: goto label_6139d0;
        case 0x6139ecu: goto label_6139ec;
        case 0x613a64u: goto label_613a64;
        case 0x613a74u: goto label_613a74;
        default: break;
    }

    ctx->pc = 0x6139b8u;

    // 0x6139b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6139b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6139bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6139bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6139c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6139c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6139c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6139c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6139c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6139C8u;
    SET_GPR_U32(ctx, 31, 0x6139D0u);
    ctx->pc = 0x6139CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6139C8u;
    // 0x6139cc: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6139C8u, 0x6139D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6139D0u;
label_6139d0:
    // 0x6139d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6139d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6139d4: 0x93829c66  lbu         $v0, -0x639A($gp)
    ctx->pc = 0x6139d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941798)));
    // 0x6139d8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6139D8u;
    {
        const bool branch_taken_0x6139d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6139DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6139D8u;
        // 0x6139dc: 0x93839c66  lbu         $v1, -0x639A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941798)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6139d8) {
            ctx->pc = 0x6139F8u;
            goto label_6139f8;
        }
    }
    ctx->pc = 0x6139E0u;
    // 0x6139e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6139e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6139e4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6139E4u;
    SET_GPR_U32(ctx, 31, 0x6139ECu);
    ctx->pc = 0x6139E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6139E4u;
    // 0x6139e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6139E4u, 0x6139ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6139ECu;
label_6139ec:
    // 0x6139ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6139ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6139f0: 0xa3829c66  sb          $v0, -0x639A($gp)
    ctx->pc = 0x6139f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941798), (uint8_t)GPR_U32(ctx, 2));
    // 0x6139f4: 0x93839c66  lbu         $v1, -0x639A($gp)
    ctx->pc = 0x6139f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941798)));
label_6139f8:
    // 0x6139f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6139f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6139fc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6139FCu;
    {
        const bool branch_taken_0x6139fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6139FCu;
        // 0x613a00: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6139fc) {
            ctx->pc = 0x613A40u;
            goto label_613a40;
        }
    }
    ctx->pc = 0x613A04u;
    // 0x613a04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x613A04u;
    {
        const bool branch_taken_0x613a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A04u;
        // 0x613a08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a04) {
            ctx->pc = 0x613A1Cu;
            goto label_613a1c;
        }
    }
    ctx->pc = 0x613A0Cu;
    // 0x613a0c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x613A0Cu;
    {
        const bool branch_taken_0x613a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A0Cu;
        // 0x613a10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a0c) {
            ctx->pc = 0x613A38u;
            goto label_613a38;
        }
    }
    ctx->pc = 0x613A14u;
    // 0x613a14: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x613A14u;
    {
        const bool branch_taken_0x613a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A14u;
        // 0x613a18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a14) {
            ctx->pc = 0x613A5Cu;
            goto label_613a5c;
        }
    }
    ctx->pc = 0x613A1Cu;
label_613a1c:
    // 0x613a1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x613a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x613a20: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x613A20u;
    {
        const bool branch_taken_0x613a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A20u;
        // 0x613a24: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a20) {
            ctx->pc = 0x613A48u;
            goto label_613a48;
        }
    }
    ctx->pc = 0x613A28u;
    // 0x613a28: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x613A28u;
    {
        const bool branch_taken_0x613a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A28u;
        // 0x613a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a28) {
            ctx->pc = 0x613A50u;
            goto label_613a50;
        }
    }
    ctx->pc = 0x613A30u;
    // 0x613a30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x613A30u;
    {
        const bool branch_taken_0x613a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A30u;
        // 0x613a34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a30) {
            ctx->pc = 0x613A5Cu;
            goto label_613a5c;
        }
    }
    ctx->pc = 0x613A38u;
label_613a38:
    // 0x613a38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x613A38u;
    {
        const bool branch_taken_0x613a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A38u;
        // 0x613a3c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a38) {
            ctx->pc = 0x613A54u;
            goto label_613a54;
        }
    }
    ctx->pc = 0x613A40u;
label_613a40:
    // 0x613a40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x613A40u;
    {
        const bool branch_taken_0x613a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A40u;
        // 0x613a44: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a40) {
            ctx->pc = 0x613A54u;
            goto label_613a54;
        }
    }
    ctx->pc = 0x613A48u;
label_613a48:
    // 0x613a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x613A48u;
    {
        const bool branch_taken_0x613a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A48u;
        // 0x613a4c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a48) {
            ctx->pc = 0x613A54u;
            goto label_613a54;
        }
    }
    ctx->pc = 0x613A50u;
label_613a50:
    // 0x613a50: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x613a50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_613a54:
    // 0x613a54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x613a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613a58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x613a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_613a5c:
    // 0x613a5c: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x613A5Cu;
    SET_GPR_U32(ctx, 31, 0x613A64u);
    ctx->pc = 0x613A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613A5Cu;
    // 0x613a60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x613A5Cu, 0x613A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613A64u;
label_613a64:
    // 0x613a64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x613A64u;
    {
        const bool branch_taken_0x613a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A64u;
        // 0x613a68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613a64) {
            ctx->pc = 0x613A78u;
            goto label_613a78;
        }
    }
    ctx->pc = 0x613A6Cu;
    // 0x613a6c: 0xc1408f4  jal         func_5023D0
    ctx->pc = 0x613A6Cu;
    SET_GPR_U32(ctx, 31, 0x613A74u);
    ctx->pc = 0x613A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613A6Cu;
    // 0x613a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5023D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5023D0u, 0x613A6Cu, 0x613A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613A74u;
label_613a74:
    // 0x613a74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x613a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_613a78:
    // 0x613a78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x613a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x613a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x613a80: 0x3e00008  jr          $ra
    ctx->pc = 0x613A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613A80u;
        // 0x613a84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613A88u;
}
