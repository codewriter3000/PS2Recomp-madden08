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

// Function: sub_0071E128
// Address: 0x71e128 - 0x71e1e0
void sub_0071E128_0x71e128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071E128_0x71e128");
#endif

    switch (ctx->pc) {
        case 0x71e190u: goto label_71e190;
        default: break;
    }

    ctx->pc = 0x71e128u;

    // 0x71e128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x71e128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71e12c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x71e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x71e130: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71e130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x71e134: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x71e134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x71e138: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x71E138u;
    {
        const bool branch_taken_0x71e138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x71E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E138u;
        // 0x71e13c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e138) {
            ctx->pc = 0x71E1A4u;
            goto label_71e1a4;
        }
    }
    ctx->pc = 0x71E140u;
    // 0x71e140: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x71e140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x71e144: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71E144u;
    {
        const bool branch_taken_0x71e144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E144u;
        // 0x71e148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e144) {
            ctx->pc = 0x71E15Cu;
            goto label_71e15c;
        }
    }
    ctx->pc = 0x71E14Cu;
    // 0x71e14c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x71E14Cu;
    {
        const bool branch_taken_0x71e14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x71E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E14Cu;
        // 0x71e150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e14c) {
            ctx->pc = 0x71E170u;
            goto label_71e170;
        }
    }
    ctx->pc = 0x71E154u;
    // 0x71e154: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x71E154u;
    {
        const bool branch_taken_0x71e154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E154u;
        // 0x71e158: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e154) {
            ctx->pc = 0x71E1BCu;
            goto label_71e1bc;
        }
    }
    ctx->pc = 0x71E15Cu;
label_71e15c:
    // 0x71e15c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x71e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x71e160: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x71E160u;
    {
        const bool branch_taken_0x71e160 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x71E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E160u;
        // 0x71e164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e160) {
            ctx->pc = 0x71E1B0u;
            goto label_71e1b0;
        }
    }
    ctx->pc = 0x71E168u;
    // 0x71e168: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x71E168u;
    {
        const bool branch_taken_0x71e168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E168u;
        // 0x71e16c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e168) {
            ctx->pc = 0x71E1BCu;
            goto label_71e1bc;
        }
    }
    ctx->pc = 0x71E170u;
label_71e170:
    // 0x71e170: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71e170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71e174: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x71e174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71e178: 0x24508bc0  addiu       $s0, $v0, -0x7440
    ctx->pc = 0x71e178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937536));
    // 0x71e17c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x71e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938BECu));
    // 0x71e180: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71E180u;
    {
        const bool branch_taken_0x71e180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x71E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E180u;
        // 0x71e184: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e180) {
            ctx->pc = 0x71E19Cu;
            goto label_71e19c;
        }
    }
    ctx->pc = 0x71E188u;
    // 0x71e188: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71E188u;
    SET_GPR_U32(ctx, 31, 0x71E190u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71E188u, 0x71E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E190u;
label_71e190:
    // 0x71e190: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x71e190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x71e194: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x71E194u;
    {
        const bool branch_taken_0x71e194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E194u;
        // 0x71e198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e194) {
            ctx->pc = 0x71E1B8u;
            goto label_71e1b8;
        }
    }
    ctx->pc = 0x71E19Cu;
label_71e19c:
    // 0x71e19c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x71E19Cu;
    {
        const bool branch_taken_0x71e19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E19Cu;
        // 0x71e1a0: 0x92228bc0  lbu         $v0, -0x7440($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294937536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e19c) {
            ctx->pc = 0x71E1B8u;
            goto label_71e1b8;
        }
    }
    ctx->pc = 0x71E1A4u;
label_71e1a4:
    // 0x71e1a4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71e1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71e1a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x71E1A8u;
    {
        const bool branch_taken_0x71e1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E1A8u;
        // 0x71e1ac: 0x90628bc1  lbu         $v0, -0x743F($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294937537)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e1a8) {
            ctx->pc = 0x71E1B8u;
            goto label_71e1b8;
        }
    }
    ctx->pc = 0x71E1B0u;
label_71e1b0:
    // 0x71e1b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71e1b4: 0x90628bc2  lbu         $v0, -0x743E($v1)
    ctx->pc = 0x71e1b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x938BC2u));
label_71e1b8:
    // 0x71e1b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71e1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71e1bc:
    // 0x71e1bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x71e1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71e1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71e1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71e1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x71E1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E1C4u;
        // 0x71e1c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71E1CCu;
    // 0x71e1cc: 0x0  nop
    ctx->pc = 0x71e1ccu;
    // NOP
    // 0x71e1d0: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x71e1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71e1d4: 0x0  nop
    ctx->pc = 0x71e1d4u;
    // NOP
    // 0x71e1d8: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x71e1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x71e1dc: 0x0  nop
    ctx->pc = 0x71e1dcu;
    // NOP
}
