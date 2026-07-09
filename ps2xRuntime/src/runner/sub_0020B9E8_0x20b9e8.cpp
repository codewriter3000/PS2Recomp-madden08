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

// Function: sub_0020B9E8
// Address: 0x20b9e8 - 0x20ba88
void sub_0020B9E8_0x20b9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B9E8_0x20b9e8");
#endif

    switch (ctx->pc) {
        case 0x20ba04u: goto label_20ba04;
        case 0x20ba30u: goto label_20ba30;
        case 0x20ba54u: goto label_20ba54;
        case 0x20ba5cu: goto label_20ba5c;
        case 0x20ba70u: goto label_20ba70;
        default: break;
    }

    ctx->pc = 0x20b9e8u;

    // 0x20b9e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20b9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20b9ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x20b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x20b9f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b9f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20b9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20b9f8: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x20b9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x20b9fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B9FCu;
    SET_GPR_U32(ctx, 31, 0x20BA04u);
    ctx->pc = 0x20BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B9FCu;
    // 0x20ba00: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B9FCu, 0x20BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA04u;
label_20ba04:
    // 0x20ba04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20ba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba08: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x20BA08u;
    {
        const bool branch_taken_0x20ba08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA08u;
        // 0x20ba0c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba08) {
            ctx->pc = 0x20BA78u;
            goto label_20ba78;
        }
    }
    ctx->pc = 0x20BA10u;
    // 0x20ba10: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x20ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x20ba14: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x20ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20ba18: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x20BA18u;
    {
        const bool branch_taken_0x20ba18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA18u;
        // 0x20ba1c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba18) {
            ctx->pc = 0x20BA78u;
            goto label_20ba78;
        }
    }
    ctx->pc = 0x20BA20u;
    // 0x20ba20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20ba20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba24: 0x24a584a0  addiu       $a1, $a1, -0x7B60
    ctx->pc = 0x20ba24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
    // 0x20ba28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20BA28u;
    SET_GPR_U32(ctx, 31, 0x20BA30u);
    ctx->pc = 0x20BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BA28u;
    // 0x20ba2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20BA28u, 0x20BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA30u;
label_20ba30:
    // 0x20ba30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20ba30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba34: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20BA34u;
    {
        const bool branch_taken_0x20ba34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA34u;
        // 0x20ba38: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba34) {
            ctx->pc = 0x20BA78u;
            goto label_20ba78;
        }
    }
    ctx->pc = 0x20BA3Cu;
    // 0x20ba3c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20ba3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ba40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ba44: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20BA44u;
    {
        const bool branch_taken_0x20ba44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA44u;
        // 0x20ba48: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba44) {
            ctx->pc = 0x20BA7Cu;
            goto label_20ba7c;
        }
    }
    ctx->pc = 0x20BA4Cu;
    // 0x20ba4c: 0xc082156  jal         func_208558
    ctx->pc = 0x20BA4Cu;
    SET_GPR_U32(ctx, 31, 0x20BA54u);
    ctx->pc = 0x208558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208558u, 0x20BA4Cu, 0x20BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA54u;
label_20ba54:
    // 0x20ba54: 0xc082d78  jal         func_20B5E0
    ctx->pc = 0x20BA54u;
    SET_GPR_U32(ctx, 31, 0x20BA5Cu);
    ctx->pc = 0x20B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B5E0u, 0x20BA54u, 0x20BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA5Cu;
label_20ba5c:
    // 0x20ba5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba60: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20BA60u;
    {
        const bool branch_taken_0x20ba60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA60u;
        // 0x20ba64: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba60) {
            ctx->pc = 0x20BA78u;
            goto label_20ba78;
        }
    }
    ctx->pc = 0x20BA68u;
    // 0x20ba68: 0xc082d8a  jal         func_20B628
    ctx->pc = 0x20BA68u;
    SET_GPR_U32(ctx, 31, 0x20BA70u);
    ctx->pc = 0x20B628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B628u, 0x20BA68u, 0x20BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA70u;
label_20ba70:
    // 0x20ba70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20ba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20ba74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20ba78:
    // 0x20ba78: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x20ba78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20ba7c:
    // 0x20ba7c: 0x3e00008  jr          $ra
    ctx->pc = 0x20BA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA7Cu;
        // 0x20ba80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BA84u;
    // 0x20ba84: 0x0  nop
    ctx->pc = 0x20ba84u;
    // NOP
}
