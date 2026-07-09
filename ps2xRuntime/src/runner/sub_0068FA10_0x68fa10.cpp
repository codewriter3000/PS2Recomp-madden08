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

// Function: sub_0068FA10
// Address: 0x68fa10 - 0x68fa88
void sub_0068FA10_0x68fa10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068FA10_0x68fa10");
#endif

    switch (ctx->pc) {
        case 0x68fa24u: goto label_68fa24;
        case 0x68fa2cu: goto label_68fa2c;
        case 0x68fa40u: goto label_68fa40;
        case 0x68fa54u: goto label_68fa54;
        case 0x68fa5cu: goto label_68fa5c;
        default: break;
    }

    ctx->pc = 0x68fa10u;

    // 0x68fa10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68fa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68fa14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68fa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68fa18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68fa18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68fa1c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x68FA1Cu;
    SET_GPR_U32(ctx, 31, 0x68FA24u);
    ctx->pc = 0x68FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FA1Cu;
    // 0x68fa20: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x68FA1Cu, 0x68FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FA24u;
label_68fa24:
    // 0x68fa24: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x68FA24u;
    SET_GPR_U32(ctx, 31, 0x68FA2Cu);
    ctx->pc = 0x68FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FA24u;
    // 0x68fa28: 0x8f84afa0  lw          $a0, -0x5060($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x68FA24u, 0x68FA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FA2Cu;
label_68fa2c:
    // 0x68fa2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68fa30: 0x9384af9c  lbu         $a0, -0x5064($gp)
    ctx->pc = 0x68fa30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946716)));
    // 0x68fa34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68fa34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68fa38: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x68FA38u;
    SET_GPR_U32(ctx, 31, 0x68FA40u);
    ctx->pc = 0x68FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FA38u;
    // 0x68fa3c: 0xaf82afa0  sw          $v0, -0x5060($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946720), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x68FA38u, 0x68FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FA40u;
label_68fa40:
    // 0x68fa40: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68fa40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68fa44: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x68fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68fa48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68fa48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68fa4c: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x68FA4Cu;
    SET_GPR_U32(ctx, 31, 0x68FA54u);
    ctx->pc = 0x68FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FA4Cu;
    // 0x68fa50: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x68FA4Cu, 0x68FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FA54u;
label_68fa54:
    // 0x68fa54: 0xc11e600  jal         func_479800
    ctx->pc = 0x68FA54u;
    SET_GPR_U32(ctx, 31, 0x68FA5Cu);
    ctx->pc = 0x68FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FA54u;
    // 0x68fa58: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479800u, 0x68FA54u, 0x68FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FA5Cu;
label_68fa5c:
    // 0x68fa5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68fa60: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x68fa60u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x68fa64: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x68FA64u;
    {
        const bool branch_taken_0x68fa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68fa64) {
            ctx->pc = 0x68FA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68FA64u;
            // 0x68fa68: 0xa780c888  sh          $zero, -0x3778($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294953096), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68FA74u;
            goto label_68fa74;
        }
    }
    ctx->pc = 0x68FA6Cu;
    // 0x68fa6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68FA6Cu;
    {
        const bool branch_taken_0x68fa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FA6Cu;
        // 0x68fa70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fa6c) {
            ctx->pc = 0x68FA78u;
            goto label_68fa78;
        }
    }
    ctx->pc = 0x68FA74u;
label_68fa74:
    // 0x68fa74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68fa74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68fa78:
    // 0x68fa78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68fa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x68FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FA7Cu;
        // 0x68fa80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68FA84u;
    // 0x68fa84: 0x0  nop
    ctx->pc = 0x68fa84u;
    // NOP
}
