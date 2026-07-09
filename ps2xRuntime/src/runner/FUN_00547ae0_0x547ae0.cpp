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

// Function: FUN_00547ae0
// Address: 0x547ae0 - 0x547b40
void FUN_00547ae0_0x547ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00547ae0_0x547ae0");
#endif

    switch (ctx->pc) {
        case 0x547af4u: goto label_547af4;
        case 0x547b08u: goto label_547b08;
        case 0x547b14u: goto label_547b14;
        case 0x547b2cu: goto label_547b2c;
        default: break;
    }

    ctx->pc = 0x547ae0u;

    // 0x547ae0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x547ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x547ae4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x547ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x547ae8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x547ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x547aec: 0xc15709a  jal         func_55C268
    ctx->pc = 0x547AECu;
    SET_GPR_U32(ctx, 31, 0x547AF4u);
    ctx->pc = 0x547AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547AECu;
    // 0x547af0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x547AECu, 0x547AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547AF4u;
label_547af4:
    // 0x547af4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x547af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x547af8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x547AF8u;
    {
        const bool branch_taken_0x547af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x547AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547AF8u;
        // 0x547afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547af8) {
            ctx->pc = 0x547B30u;
            goto label_547b30;
        }
    }
    ctx->pc = 0x547B00u;
    // 0x547b00: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x547B00u;
    SET_GPR_U32(ctx, 31, 0x547B08u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x547B00u, 0x547B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B08u;
label_547b08:
    // 0x547b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x547b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547b0c: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x547B0Cu;
    SET_GPR_U32(ctx, 31, 0x547B14u);
    ctx->pc = 0x547B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547B0Cu;
    // 0x547b10: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x547B0Cu, 0x547B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B14u;
label_547b14:
    // 0x547b14: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x547b14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x547b18: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x547b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x547b1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x547B1Cu;
    {
        const bool branch_taken_0x547b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547B1Cu;
        // 0x547b20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547b1c) {
            ctx->pc = 0x547B30u;
            goto label_547b30;
        }
    }
    ctx->pc = 0x547B24u;
    // 0x547b24: 0xc1516ea  jal         func_545BA8
    ctx->pc = 0x547B24u;
    SET_GPR_U32(ctx, 31, 0x547B2Cu);
    ctx->pc = 0x547B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547B24u;
    // 0x547b28: 0x92040008  lbu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545BA8u, 0x547B24u, 0x547B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B2Cu;
label_547b2c:
    // 0x547b2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547b30:
    // 0x547b30: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x547b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x547b34: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x547b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x547b38: 0x3e00008  jr          $ra
    ctx->pc = 0x547B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547B38u;
        // 0x547b3c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547B40u;
}
