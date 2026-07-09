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

// Function: sub_005451F8
// Address: 0x5451f8 - 0x545290
void sub_005451F8_0x5451f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005451F8_0x5451f8");
#endif

    switch (ctx->pc) {
        case 0x545248u: goto label_545248;
        case 0x545250u: goto label_545250;
        default: break;
    }

    ctx->pc = 0x5451f8u;

    // 0x5451f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5451f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5451fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5451fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x545200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x545200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x545204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x545204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54520c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x54520cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x545210: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x545210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x545214: 0x1051000e  beq         $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x545214u;
    {
        const bool branch_taken_0x545214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x545218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545214u;
        // 0x545218: 0x8f828ecc  lw          $v0, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545214) {
            ctx->pc = 0x545250u;
            goto label_545250;
        }
    }
    ctx->pc = 0x54521Cu;
    // 0x54521c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54521cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545220: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x545220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x545224: 0x26050bfc  addiu       $a1, $s0, 0xBFC
    ctx->pc = 0x545224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x545228: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x545228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54522c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54522cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x545230: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x545230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x545234: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x545234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545238: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x545238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x54523c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x54523cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545240: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x545240u;
    SET_GPR_U32(ctx, 31, 0x545248u);
    ctx->pc = 0x545244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545240u;
    // 0x545244: 0xa0710001  sb          $s1, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x545240u, 0x545248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545248u;
label_545248:
    // 0x545248: 0xc12e6de  jal         func_4B9B78
    ctx->pc = 0x545248u;
    SET_GPR_U32(ctx, 31, 0x545250u);
    ctx->pc = 0x54524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545248u;
    // 0x54524c: 0x92040008  lbu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9B78u, 0x545248u, 0x545250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545250u;
label_545250:
    // 0x545250: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x545250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x545254: 0x2404fbff  addiu       $a0, $zero, -0x401
    ctx->pc = 0x545254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x545258: 0x2405bfff  addiu       $a1, $zero, -0x4001
    ctx->pc = 0x545258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x54525c: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x54525cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x545260: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x545260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x545264: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x545264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x545268: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x545268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x54526c: 0xa2110008  sb          $s1, 0x8($s0)
    ctx->pc = 0x54526cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 17));
    // 0x545270: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x545270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x545274: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x545274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x545278: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x545278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x54527c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54527cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x545280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x545280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x545284: 0x3e00008  jr          $ra
    ctx->pc = 0x545284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545284u;
        // 0x545288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54528Cu;
    // 0x54528c: 0x0  nop
    ctx->pc = 0x54528cu;
    // NOP
}
