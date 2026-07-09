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

// Function: FUN_002a89c8
// Address: 0x2a89c8 - 0x2a8a58
void FUN_002a89c8_0x2a89c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a89c8_0x2a89c8");
#endif

    switch (ctx->pc) {
        case 0x2a8a1cu: goto label_2a8a1c;
        default: break;
    }

    ctx->pc = 0x2a89c8u;

    // 0x2a89c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a89c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a89cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a89ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a89d0: 0x9382ffdd  lbu         $v0, -0x23($gp)
    ctx->pc = 0x2a89d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967261)));
    // 0x2a89d4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2a89d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a89d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a89d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a89dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a89dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a89e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a89e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a89e4: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x2a89e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x2a89e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a89e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a89ec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A89ECu;
    {
        const bool branch_taken_0x2a89ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A89F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A89ECu;
        // 0x2a89f0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a89ec) {
            ctx->pc = 0x2A8A04u;
            goto label_2a8a04;
        }
    }
    ctx->pc = 0x2A89F4u;
    // 0x2a89f4: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A89F4u;
    {
        const bool branch_taken_0x2a89f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A89F4u;
        // 0x2a89f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a89f4) {
            ctx->pc = 0x2A8A40u;
            goto label_2a8a40;
        }
    }
    ctx->pc = 0x2A89FCu;
    // 0x2a89fc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A89FCu;
    {
        const bool branch_taken_0x2a89fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A89FCu;
        // 0x2a8a00: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a89fc) {
            ctx->pc = 0x2A8A4Cu;
            goto label_2a8a4c;
        }
    }
    ctx->pc = 0x2A8A04u;
label_2a8a04:
    // 0x2a8a04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a8a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8a0c: 0x24a5ed78  addiu       $a1, $a1, -0x1288
    ctx->pc = 0x2a8a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962552));
    // 0x2a8a10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a8a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8A14u;
    SET_GPR_U32(ctx, 31, 0x2A8A1Cu);
    ctx->pc = 0x2A8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8A14u;
    // 0x2a8a18: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8A14u, 0x2A8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8A1Cu;
label_2a8a1c:
    // 0x2a8a1c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A8A1Cu;
    {
        const bool branch_taken_0x2a8a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8A1Cu;
        // 0x2a8a20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8a1c) {
            ctx->pc = 0x2A8A48u;
            goto label_2a8a48;
        }
    }
    ctx->pc = 0x2A8A24u;
    // 0x2a8a24: 0x9382ffdc  lbu         $v0, -0x24($gp)
    ctx->pc = 0x2a8a24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967260)));
    // 0x2a8a28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A8A28u;
    {
        const bool branch_taken_0x2a8a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8A28u;
        // 0x2a8a2c: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8a28) {
            ctx->pc = 0x2A8A44u;
            goto label_2a8a44;
        }
    }
    ctx->pc = 0x2A8A30u;
    // 0x2a8a30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a8a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8a34: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2a8a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a8a38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A8A38u;
    {
        const bool branch_taken_0x2a8a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8A38u;
        // 0x2a8a3c: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8a38) {
            ctx->pc = 0x2A8A44u;
            goto label_2a8a44;
        }
    }
    ctx->pc = 0x2A8A40u;
label_2a8a40:
    // 0x2a8a40: 0x2410001e  addiu       $s0, $zero, 0x1E
    ctx->pc = 0x2a8a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2a8a44:
    // 0x2a8a44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a8a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a8a48:
    // 0x2a8a48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a8a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2a8a4c:
    // 0x2a8a4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a8a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a8a50: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8A50u;
        // 0x2a8a54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8A58u;
}
