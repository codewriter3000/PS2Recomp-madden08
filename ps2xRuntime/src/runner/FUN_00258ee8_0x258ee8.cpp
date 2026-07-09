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

// Function: FUN_00258ee8
// Address: 0x258ee8 - 0x258f90
void FUN_00258ee8_0x258ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258ee8_0x258ee8");
#endif

    switch (ctx->pc) {
        case 0x258f24u: goto label_258f24;
        case 0x258f44u: goto label_258f44;
        case 0x258f54u: goto label_258f54;
        case 0x258f74u: goto label_258f74;
        default: break;
    }

    ctx->pc = 0x258ee8u;

    // 0x258ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x258ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x258eec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x258eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x258ef0: 0x8f83e778  lw          $v1, -0x1888($gp)
    ctx->pc = 0x258ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961016)));
    // 0x258ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258ef8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x258ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x258efc: 0xac222eb8  sw          $v0, 0x2EB8($at)
    ctx->pc = 0x258efcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EB8u, _value); } while (0);
    // 0x258f00: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x258f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x258f04: 0xa0202eb5  sb          $zero, 0x2EB5($at)
    ctx->pc = 0x258f04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912EB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EB5u, _value); } while (0);
    // 0x258f08: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x258f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x258f0c: 0xa0202eb4  sb          $zero, 0x2EB4($at)
    ctx->pc = 0x258f0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912EB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EB4u, _value); } while (0);
    // 0x258f10: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x258F10u;
    {
        const bool branch_taken_0x258f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x258F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F10u;
        // 0x258f14: 0xaf805740  sw          $zero, 0x5740($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f10) {
            ctx->pc = 0x258F44u;
            goto label_258f44;
        }
    }
    ctx->pc = 0x258F18u;
    // 0x258f18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x258f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f1c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x258F1Cu;
    SET_GPR_U32(ctx, 31, 0x258F24u);
    ctx->pc = 0x258F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F1Cu;
    // 0x258f20: 0x24040164  addiu       $a0, $zero, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x258F1Cu, 0x258F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F24u;
label_258f24:
    // 0x258f24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258f28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x258f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f2c: 0x24a55788  addiu       $a1, $a1, 0x5788
    ctx->pc = 0x258f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22408));
    // 0x258f30: 0xaf82e778  sw          $v0, -0x1888($gp)
    ctx->pc = 0x258f30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961016), GPR_U32(ctx, 2));
    // 0x258f34: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x258f34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x258f38: 0x24c62eb8  addiu       $a2, $a2, 0x2EB8
    ctx->pc = 0x258f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11960));
    // 0x258f3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258F3Cu;
    SET_GPR_U32(ctx, 31, 0x258F44u);
    ctx->pc = 0x258F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F3Cu;
    // 0x258f40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258F3Cu, 0x258F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F44u;
label_258f44:
    // 0x258f44: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x258f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x258f48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f4c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x258F4Cu;
    SET_GPR_U32(ctx, 31, 0x258F54u);
    ctx->pc = 0x258F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F4Cu;
    // 0x258f50: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x258F4Cu, 0x258F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F54u;
label_258f54:
    // 0x258f54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258F54u;
    {
        const bool branch_taken_0x258f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F54u;
        // 0x258f58: 0x3c055948  lui         $a1, 0x5948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22856 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f54) {
            ctx->pc = 0x258F68u;
            goto label_258f68;
        }
    }
    ctx->pc = 0x258F5Cu;
    // 0x258f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258f60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x258f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x258f64: 0xa0222eb4  sb          $v0, 0x2EB4($at)
    ctx->pc = 0x258f64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EB4u, _value); } while (0);
label_258f68:
    // 0x258f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f6c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x258F6Cu;
    SET_GPR_U32(ctx, 31, 0x258F74u);
    ctx->pc = 0x258F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F6Cu;
    // 0x258f70: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x258F6Cu, 0x258F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F74u;
label_258f74:
    // 0x258f74: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258F74u;
    {
        const bool branch_taken_0x258f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F74u;
        // 0x258f78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f74) {
            ctx->pc = 0x258F88u;
            goto label_258f88;
        }
    }
    ctx->pc = 0x258F7Cu;
    // 0x258f7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258f80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x258f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x258f84: 0xa0222eb5  sb          $v0, 0x2EB5($at)
    ctx->pc = 0x258f84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EB5u, _value); } while (0);
label_258f88:
    // 0x258f88: 0x3e00008  jr          $ra
    ctx->pc = 0x258F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F88u;
        // 0x258f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258F90u;
}
