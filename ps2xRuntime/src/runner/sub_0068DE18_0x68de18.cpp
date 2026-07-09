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

// Function: sub_0068DE18
// Address: 0x68de18 - 0x68deb0
void sub_0068DE18_0x68de18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068DE18_0x68de18");
#endif

    switch (ctx->pc) {
        case 0x68de30u: goto label_68de30;
        case 0x68de38u: goto label_68de38;
        case 0x68de40u: goto label_68de40;
        case 0x68de50u: goto label_68de50;
        case 0x68de90u: goto label_68de90;
        case 0x68de98u: goto label_68de98;
        default: break;
    }

    ctx->pc = 0x68de18u;

    // 0x68de18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68de18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68de1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68de1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68de20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68de20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68de24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68de24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68de28: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x68DE28u;
    SET_GPR_U32(ctx, 31, 0x68DE30u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x68DE28u, 0x68DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DE30u;
label_68de30:
    // 0x68de30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x68DE30u;
    SET_GPR_U32(ctx, 31, 0x68DE38u);
    ctx->pc = 0x68DE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DE30u;
    // 0x68de34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x68DE30u, 0x68DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DE38u;
label_68de38:
    // 0x68de38: 0xc156302  jal         func_558C08
    ctx->pc = 0x68DE38u;
    SET_GPR_U32(ctx, 31, 0x68DE40u);
    ctx->pc = 0x68DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DE38u;
    // 0x68de3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558C08u, 0x68DE38u, 0x68DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DE40u;
label_68de40:
    // 0x68de40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x68DE40u;
    {
        const bool branch_taken_0x68de40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68de40) {
            ctx->pc = 0x68DE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68DE40u;
            // 0x68de44: 0x92040019  lbu         $a0, 0x19($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68DE58u;
            goto label_68de58;
        }
    }
    ctx->pc = 0x68DE48u;
    // 0x68de48: 0xc156224  jal         func_558890
    ctx->pc = 0x68DE48u;
    SET_GPR_U32(ctx, 31, 0x68DE50u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x68DE48u, 0x68DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DE50u;
label_68de50:
    // 0x68de50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68DE50u;
    {
        const bool branch_taken_0x68de50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68de50) {
            ctx->pc = 0x68DE90u;
            goto label_68de90;
        }
    }
    ctx->pc = 0x68DE58u;
label_68de58:
    // 0x68de58: 0x1491000b  bne         $a0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x68DE58u;
    {
        const bool branch_taken_0x68de58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        if (branch_taken_0x68de58) {
            ctx->pc = 0x68DE88u;
            goto label_68de88;
        }
    }
    ctx->pc = 0x68DE60u;
    // 0x68de60: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x68de60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x68de64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x68de64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68de68: 0x0  nop
    ctx->pc = 0x68de68u;
    // NOP
    // 0x68de6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x68de6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68de70: 0x0  nop
    ctx->pc = 0x68de70u;
    // NOP
    // 0x68de74: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x68DE74u;
    {
        const bool branch_taken_0x68de74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x68DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DE74u;
        // 0x68de78: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68de74) {
            ctx->pc = 0x68DE88u;
            goto label_68de88;
        }
    }
    ctx->pc = 0x68DE7Cu;
    // 0x68de7c: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x68de7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x68de80: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68DE80u;
    {
        const bool branch_taken_0x68de80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DE80u;
        // 0x68de84: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68de80) {
            ctx->pc = 0x68DE90u;
            goto label_68de90;
        }
    }
    ctx->pc = 0x68DE88u;
label_68de88:
    // 0x68de88: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x68DE88u;
    SET_GPR_U32(ctx, 31, 0x68DE90u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x68DE88u, 0x68DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DE90u;
label_68de90:
    // 0x68de90: 0xc12688e  jal         func_49A238
    ctx->pc = 0x68DE90u;
    SET_GPR_U32(ctx, 31, 0x68DE98u);
    ctx->pc = 0x68DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DE90u;
    // 0x68de94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x68DE90u, 0x68DE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DE98u;
label_68de98:
    // 0x68de98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68de98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68de9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68de9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68dea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68dea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68dea4: 0x3e00008  jr          $ra
    ctx->pc = 0x68DEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DEA4u;
        // 0x68dea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68DEACu;
    // 0x68deac: 0x0  nop
    ctx->pc = 0x68deacu;
    // NOP
}
