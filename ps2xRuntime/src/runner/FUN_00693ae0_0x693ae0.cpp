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

// Function: FUN_00693ae0
// Address: 0x693ae0 - 0x693b60
void FUN_00693ae0_0x693ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693ae0_0x693ae0");
#endif

    switch (ctx->pc) {
        case 0x693af0u: goto label_693af0;
        case 0x693b38u: goto label_693b38;
        case 0x693b40u: goto label_693b40;
        case 0x693b54u: goto label_693b54;
        default: break;
    }

    ctx->pc = 0x693ae0u;

    // 0x693ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693ae8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x693AE8u;
    SET_GPR_U32(ctx, 31, 0x693AF0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x693AE8u, 0x693AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693AF0u;
label_693af0:
    // 0x693af0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x693af0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693af4: 0x9382b07c  lbu         $v0, -0x4F84($gp)
    ctx->pc = 0x693af4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946940)));
    // 0x693af8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x693AF8u;
    {
        const bool branch_taken_0x693af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x693AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693AF8u;
        // 0x693afc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693af8) {
            ctx->pc = 0x693B54u;
            goto label_693b54;
        }
    }
    ctx->pc = 0x693B00u;
    // 0x693b00: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x693B00u;
    {
        const bool branch_taken_0x693b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B00u;
        // 0x693b04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b00) {
            ctx->pc = 0x693B28u;
            goto label_693b28;
        }
    }
    ctx->pc = 0x693B08u;
    // 0x693b08: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693B08u;
    {
        const bool branch_taken_0x693b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B08u;
        // 0x693b0c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b08) {
            ctx->pc = 0x693B28u;
            goto label_693b28;
        }
    }
    ctx->pc = 0x693B10u;
    // 0x693b10: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693B10u;
    {
        const bool branch_taken_0x693b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B10u;
        // 0x693b14: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b10) {
            ctx->pc = 0x693B28u;
            goto label_693b28;
        }
    }
    ctx->pc = 0x693B18u;
    // 0x693b18: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x693B18u;
    {
        const bool branch_taken_0x693b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B18u;
        // 0x693b1c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b18) {
            ctx->pc = 0x693B28u;
            goto label_693b28;
        }
    }
    ctx->pc = 0x693B20u;
    // 0x693b20: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x693B20u;
    {
        const bool branch_taken_0x693b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x693B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B20u;
        // 0x693b24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b20) {
            ctx->pc = 0x693B58u;
            goto label_693b58;
        }
    }
    ctx->pc = 0x693B28u;
label_693b28:
    // 0x693b28: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x693b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x693b2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x693b2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x693b30: 0xc1a4e52  jal         func_693948
    ctx->pc = 0x693B30u;
    SET_GPR_U32(ctx, 31, 0x693B38u);
    ctx->pc = 0x693948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693948u, 0x693B30u, 0x693B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693B38u;
label_693b38:
    // 0x693b38: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x693B38u;
    SET_GPR_U32(ctx, 31, 0x693B40u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x693B38u, 0x693B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693B40u;
label_693b40:
    // 0x693b40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x693b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693b44: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x693b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x693b48: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x693b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x693b4c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x693B4Cu;
    SET_GPR_U32(ctx, 31, 0x693B54u);
    ctx->pc = 0x693B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693B4Cu;
    // 0x693b50: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x693B4Cu, 0x693B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693B54u;
label_693b54:
    // 0x693b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_693b58:
    // 0x693b58: 0x3e00008  jr          $ra
    ctx->pc = 0x693B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B58u;
        // 0x693b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693B60u;
}
