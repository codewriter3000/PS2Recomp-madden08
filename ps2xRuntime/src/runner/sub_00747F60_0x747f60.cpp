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

// Function: sub_00747F60
// Address: 0x747f60 - 0x748000
void sub_00747F60_0x747f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747F60_0x747f60");
#endif

    switch (ctx->pc) {
        case 0x747f60u: goto label_747f60;
        case 0x747f64u: goto label_747f64;
        case 0x747f68u: goto label_747f68;
        case 0x747f6cu: goto label_747f6c;
        case 0x747f70u: goto label_747f70;
        case 0x747f74u: goto label_747f74;
        case 0x747f78u: goto label_747f78;
        case 0x747f7cu: goto label_747f7c;
        case 0x747f80u: goto label_747f80;
        case 0x747f84u: goto label_747f84;
        case 0x747f88u: goto label_747f88;
        case 0x747f8cu: goto label_747f8c;
        case 0x747f90u: goto label_747f90;
        case 0x747f94u: goto label_747f94;
        case 0x747f98u: goto label_747f98;
        case 0x747f9cu: goto label_747f9c;
        case 0x747fa0u: goto label_747fa0;
        case 0x747fa4u: goto label_747fa4;
        case 0x747fa8u: goto label_747fa8;
        case 0x747facu: goto label_747fac;
        case 0x747fb0u: goto label_747fb0;
        case 0x747fb4u: goto label_747fb4;
        case 0x747fb8u: goto label_747fb8;
        case 0x747fbcu: goto label_747fbc;
        case 0x747fc0u: goto label_747fc0;
        case 0x747fc4u: goto label_747fc4;
        case 0x747fc8u: goto label_747fc8;
        case 0x747fccu: goto label_747fcc;
        case 0x747fd0u: goto label_747fd0;
        case 0x747fd4u: goto label_747fd4;
        case 0x747fd8u: goto label_747fd8;
        case 0x747fdcu: goto label_747fdc;
        case 0x747fe0u: goto label_747fe0;
        case 0x747fe4u: goto label_747fe4;
        case 0x747fe8u: goto label_747fe8;
        case 0x747fecu: goto label_747fec;
        case 0x747ff0u: goto label_747ff0;
        case 0x747ff4u: goto label_747ff4;
        case 0x747ff8u: goto label_747ff8;
        case 0x747ffcu: goto label_747ffc;
        default: break;
    }

    ctx->pc = 0x747f60u;

label_747f60:
    // 0x747f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x747f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_747f64:
    // 0x747f64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x747f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_747f68:
    // 0x747f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747f6c:
    // 0x747f6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747f70:
    // 0x747f70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x747f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_747f74:
    // 0x747f74: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
label_747f78:
    if (ctx->pc == 0x747F78u) {
        ctx->pc = 0x747F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F74u;
        // 0x747f78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747F7Cu;
        goto label_747f7c;
    }
    ctx->pc = 0x747F74u;
    {
        const bool branch_taken_0x747f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747f74) {
            ctx->pc = 0x747F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747F74u;
            // 0x747f78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747FF0u;
            goto label_747ff0;
        }
    }
    ctx->pc = 0x747F7Cu;
label_747f7c:
    // 0x747f7c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x747f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_747f80:
    // 0x747f80: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_747f84:
    if (ctx->pc == 0x747F84u) {
        ctx->pc = 0x747F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747F80u;
        // 0x747f84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747F88u;
        goto label_747f88;
    }
    ctx->pc = 0x747F80u;
    {
        const bool branch_taken_0x747f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747f80) {
            ctx->pc = 0x747F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747F80u;
            // 0x747f84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747FF0u;
            goto label_747ff0;
        }
    }
    ctx->pc = 0x747F88u;
label_747f88:
    // 0x747f88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x747f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_747f8c:
    // 0x747f8c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x747f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_747f90:
    // 0x747f90: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x747f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_747f94:
    // 0x747f94: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x747f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_747f98:
    // 0x747f98: 0x8f82cd9c  lw          $v0, -0x3264($gp)
    ctx->pc = 0x747f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_747f9c:
    // 0x747f9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x747f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_747fa0:
    // 0x747fa0: 0x5464000b  bnel        $v1, $a0, . + 4 + (0xB << 2)
label_747fa4:
    if (ctx->pc == 0x747FA4u) {
        ctx->pc = 0x747FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FA0u;
        // 0x747fa4: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747FA8u;
        goto label_747fa8;
    }
    ctx->pc = 0x747FA0u;
    {
        const bool branch_taken_0x747fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x747fa0) {
            ctx->pc = 0x747FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747FA0u;
            // 0x747fa4: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747FD0u;
            goto label_747fd0;
        }
    }
    ctx->pc = 0x747FA8u;
label_747fa8:
    // 0x747fa8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x747fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_747fac:
    // 0x747fac: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x747facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_747fb0:
    // 0x747fb0: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x747fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_747fb4:
    // 0x747fb4: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x747fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_747fb8:
    // 0x747fb8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x747fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_747fbc:
    // 0x747fbc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x747fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_747fc0:
    // 0x747fc0: 0x60f809  jalr        $v1
label_747fc4:
    if (ctx->pc == 0x747FC4u) {
        ctx->pc = 0x747FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FC0u;
        // 0x747fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747FC8u;
        goto label_747fc8;
    }
    ctx->pc = 0x747FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x747FC8u);
        ctx->pc = 0x747FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FC0u;
        // 0x747fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747FC0u, 0x747FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747FC8u;
label_747fc8:
    // 0x747fc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_747fcc:
    if (ctx->pc == 0x747FCCu) {
        ctx->pc = 0x747FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FC8u;
        // 0x747fcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747FD0u;
        goto label_747fd0;
    }
    ctx->pc = 0x747FC8u;
    {
        const bool branch_taken_0x747fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FC8u;
        // 0x747fcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747fc8) {
            ctx->pc = 0x747FDCu;
            goto label_747fdc;
        }
    }
    ctx->pc = 0x747FD0u;
label_747fd0:
    // 0x747fd0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x747fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_747fd4:
    // 0x747fd4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x747fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_747fd8:
    // 0x747fd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x747fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747fdc:
    // 0x747fdc: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x747fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_747fe0:
    // 0x747fe0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_747fe4:
    if (ctx->pc == 0x747FE4u) {
        ctx->pc = 0x747FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FE0u;
        // 0x747fe4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747FE8u;
        goto label_747fe8;
    }
    ctx->pc = 0x747FE0u;
    {
        const bool branch_taken_0x747fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FE0u;
        // 0x747fe4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747fe0) {
            ctx->pc = 0x747FECu;
            goto label_747fec;
        }
    }
    ctx->pc = 0x747FE8u;
label_747fe8:
    // 0x747fe8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x747fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_747fec:
    // 0x747fec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x747fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_747ff0:
    // 0x747ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747ff4:
    // 0x747ff4: 0x3e00008  jr          $ra
label_747ff8:
    if (ctx->pc == 0x747FF8u) {
        ctx->pc = 0x747FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FF4u;
        // 0x747ff8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747FFCu;
        goto label_747ffc;
    }
    ctx->pc = 0x747FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747FF4u;
        // 0x747ff8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747FFCu;
label_747ffc:
    // 0x747ffc: 0x0  nop
    ctx->pc = 0x747ffcu;
    // NOP
}
