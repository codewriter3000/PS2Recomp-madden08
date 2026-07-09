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

// Function: FUN_00679ad8
// Address: 0x679ad8 - 0x679bb0
void FUN_00679ad8_0x679ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679ad8_0x679ad8");
#endif

    switch (ctx->pc) {
        case 0x679afcu: goto label_679afc;
        case 0x679b14u: goto label_679b14;
        case 0x679b24u: goto label_679b24;
        case 0x679b34u: goto label_679b34;
        case 0x679b44u: goto label_679b44;
        case 0x679b54u: goto label_679b54;
        case 0x679b64u: goto label_679b64;
        case 0x679b78u: goto label_679b78;
        case 0x679b94u: goto label_679b94;
        case 0x679ba4u: goto label_679ba4;
        default: break;
    }

    ctx->pc = 0x679ad8u;

    // 0x679ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x679ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x679adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x679adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x679ae0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679ae4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x679ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x679ae8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x679ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x679aec: 0x24a57f90  addiu       $a1, $a1, 0x7F90
    ctx->pc = 0x679aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32656));
    // 0x679af0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679AF4u;
    SET_GPR_U32(ctx, 31, 0x679AFCu);
    ctx->pc = 0x679AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679AF4u;
    // 0x679af8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679AF4u, 0x679AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679AFCu;
label_679afc:
    // 0x679afc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x679afcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679b00: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x679B00u;
    {
        const bool branch_taken_0x679b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679B00u;
        // 0x679b04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679b00) {
            ctx->pc = 0x679B64u;
            goto label_679b64;
        }
    }
    ctx->pc = 0x679B08u;
    // 0x679b08: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679b0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679B0Cu;
    SET_GPR_U32(ctx, 31, 0x679B14u);
    ctx->pc = 0x679B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B0Cu;
    // 0x679b10: 0x24a57fb8  addiu       $a1, $a1, 0x7FB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679B0Cu, 0x679B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B14u;
label_679b14:
    // 0x679b14: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679b18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679B1Cu;
    SET_GPR_U32(ctx, 31, 0x679B24u);
    ctx->pc = 0x679B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B1Cu;
    // 0x679b20: 0x24a57fd0  addiu       $a1, $a1, 0x7FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679B1Cu, 0x679B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B24u;
label_679b24:
    // 0x679b24: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679b2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679B2Cu;
    SET_GPR_U32(ctx, 31, 0x679B34u);
    ctx->pc = 0x679B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B2Cu;
    // 0x679b30: 0x24a57fe8  addiu       $a1, $a1, 0x7FE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679B2Cu, 0x679B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B34u;
label_679b34:
    // 0x679b34: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679B3Cu;
    SET_GPR_U32(ctx, 31, 0x679B44u);
    ctx->pc = 0x679B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B3Cu;
    // 0x679b40: 0x24a58000  addiu       $a1, $a1, -0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679B3Cu, 0x679B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B44u;
label_679b44:
    // 0x679b44: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679B4Cu;
    SET_GPR_U32(ctx, 31, 0x679B54u);
    ctx->pc = 0x679B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B4Cu;
    // 0x679b50: 0x24a58018  addiu       $a1, $a1, -0x7FE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679B4Cu, 0x679B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B54u;
label_679b54:
    // 0x679b54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679b58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679b5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679B5Cu;
    SET_GPR_U32(ctx, 31, 0x679B64u);
    ctx->pc = 0x679B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B5Cu;
    // 0x679b60: 0x24a58030  addiu       $a1, $a1, -0x7FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679B5Cu, 0x679B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B64u;
label_679b64:
    // 0x679b64: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x679B64u;
    {
        const bool branch_taken_0x679b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x679B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679B64u;
        // 0x679b68: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679b64) {
            ctx->pc = 0x679BA8u;
            goto label_679ba8;
        }
    }
    ctx->pc = 0x679B6Cu;
    // 0x679b6c: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x679b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x679b70: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x679B70u;
    SET_GPR_U32(ctx, 31, 0x679B78u);
    ctx->pc = 0x679B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B70u;
    // 0x679b74: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x679B70u, 0x679B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B78u;
label_679b78:
    // 0x679b78: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x679B78u;
    {
        const bool branch_taken_0x679b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x679B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679B78u;
        // 0x679b7c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679b78) {
            ctx->pc = 0x679BA8u;
            goto label_679ba8;
        }
    }
    ctx->pc = 0x679B80u;
    // 0x679b80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x679b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x679b84: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x679b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x679b88: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x679b88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x679b8c: 0xc197a10  jal         func_65E840
    ctx->pc = 0x679B8Cu;
    SET_GPR_U32(ctx, 31, 0x679B94u);
    ctx->pc = 0x679B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B8Cu;
    // 0x679b90: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x679B8Cu, 0x679B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679B94u;
label_679b94:
    // 0x679b94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x679B94u;
    {
        const bool branch_taken_0x679b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x679B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679B94u;
        // 0x679b98: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679b94) {
            ctx->pc = 0x679BA8u;
            goto label_679ba8;
        }
    }
    ctx->pc = 0x679B9Cu;
    // 0x679b9c: 0xc088600  jal         func_221800
    ctx->pc = 0x679B9Cu;
    SET_GPR_U32(ctx, 31, 0x679BA4u);
    ctx->pc = 0x679BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679B9Cu;
    // 0x679ba0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221800u, 0x679B9Cu, 0x679BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679BA4u;
label_679ba4:
    // 0x679ba4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x679ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_679ba8:
    // 0x679ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x679BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679BA8u;
        // 0x679bac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679BB0u;
}
