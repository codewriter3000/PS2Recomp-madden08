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

// Function: FUN_006c5ec0
// Address: 0x6c5ec0 - 0x6c5f48
void FUN_006c5ec0_0x6c5ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5ec0_0x6c5ec0");
#endif

    switch (ctx->pc) {
        case 0x6c5ef4u: goto label_6c5ef4;
        case 0x6c5f20u: goto label_6c5f20;
        case 0x6c5f28u: goto label_6c5f28;
        case 0x6c5f34u: goto label_6c5f34;
        default: break;
    }

    ctx->pc = 0x6c5ec0u;

    // 0x6c5ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c5ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c5ec4: 0x9782bc4a  lhu         $v0, -0x43B6($gp)
    ctx->pc = 0x6c5ec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949962)));
    // 0x6c5ec8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c5ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c5ecc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c5eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5ed0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6c5ed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c5ed4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6C5ED4u;
    {
        const bool branch_taken_0x6c5ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5ED4u;
        // 0x6c5ed8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5ed4) {
            ctx->pc = 0x6C5F2Cu;
            goto label_6c5f2c;
        }
    }
    ctx->pc = 0x6C5EDCu;
    // 0x6c5edc: 0x9383bc5a  lbu         $v1, -0x43A6($gp)
    ctx->pc = 0x6c5edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949978)));
    // 0x6c5ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5ee4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C5EE4u;
    {
        const bool branch_taken_0x6c5ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5EE4u;
        // 0x6c5ee8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5ee4) {
            ctx->pc = 0x6C5EFCu;
            goto label_6c5efc;
        }
    }
    ctx->pc = 0x6C5EECu;
    // 0x6c5eec: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x6C5EECu;
    SET_GPR_U32(ctx, 31, 0x6C5EF4u);
    ctx->pc = 0x6C5EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5EECu;
    // 0x6c5ef0: 0x8f84bc54  lw          $a0, -0x43AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x6C5EECu, 0x6C5EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5EF4u;
label_6c5ef4:
    // 0x6c5ef4: 0xa380bc5a  sb          $zero, -0x43A6($gp)
    ctx->pc = 0x6c5ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949978), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c5ef8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c5ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6c5efc:
    // 0x6c5efc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c5efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5f00: 0x2442c9a8  addiu       $v0, $v0, -0x3658
    ctx->pc = 0x6c5f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953384));
    // 0x6c5f04: 0x24a56570  addiu       $a1, $a1, 0x6570
    ctx->pc = 0x6c5f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25968));
    // 0x6c5f08: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x6c5f08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6c5f0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c5f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5f14: 0x2787bc54  addiu       $a3, $gp, -0x43AC
    ctx->pc = 0x6c5f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949972));
    // 0x6c5f18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5F18u;
    SET_GPR_U32(ctx, 31, 0x6C5F20u);
    ctx->pc = 0x6C5F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5F18u;
    // 0x6c5f1c: 0xa790bc48  sh          $s0, -0x43B8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949960), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5F18u, 0x6C5F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5F20u;
label_6c5f20:
    // 0x6c5f20: 0xc1b1b06  jal         func_6C6C18
    ctx->pc = 0x6C5F20u;
    SET_GPR_U32(ctx, 31, 0x6C5F28u);
    ctx->pc = 0x6C5F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5F20u;
    // 0x6c5f24: 0x8f84bc54  lw          $a0, -0x43AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6C18u, 0x6C5F20u, 0x6C5F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5F28u;
label_6c5f28:
    // 0x6c5f28: 0xa382bc58  sb          $v0, -0x43A8($gp)
    ctx->pc = 0x6c5f28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949976), (uint8_t)GPR_U32(ctx, 2));
label_6c5f2c:
    // 0x6c5f2c: 0xc1b1942  jal         func_6C6508
    ctx->pc = 0x6C5F2Cu;
    SET_GPR_U32(ctx, 31, 0x6C5F34u);
    ctx->pc = 0x6C6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6508u, 0x6C5F2Cu, 0x6C5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5F34u;
label_6c5f34:
    // 0x6c5f34: 0x9382bc58  lbu         $v0, -0x43A8($gp)
    ctx->pc = 0x6c5f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949976)));
    // 0x6c5f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c5f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5f40: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5F40u;
        // 0x6c5f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5F48u;
}
