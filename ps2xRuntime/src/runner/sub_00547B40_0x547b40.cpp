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

// Function: sub_00547B40
// Address: 0x547b40 - 0x547ba8
void sub_00547B40_0x547b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00547B40_0x547b40");
#endif

    switch (ctx->pc) {
        case 0x547b58u: goto label_547b58;
        case 0x547b64u: goto label_547b64;
        case 0x547b6cu: goto label_547b6c;
        case 0x547b8cu: goto label_547b8c;
        default: break;
    }

    ctx->pc = 0x547b40u;

    // 0x547b40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x547b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x547b44: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x547b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x547b48: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x547b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x547b4c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x547b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x547b50: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x547B50u;
    SET_GPR_U32(ctx, 31, 0x547B58u);
    ctx->pc = 0x547B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547B50u;
    // 0x547b54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x547B50u, 0x547B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B58u;
label_547b58:
    // 0x547b58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x547b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547b5c: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x547B5Cu;
    SET_GPR_U32(ctx, 31, 0x547B64u);
    ctx->pc = 0x547B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547B5Cu;
    // 0x547b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x547B5Cu, 0x547B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B64u;
label_547b64:
    // 0x547b64: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x547B64u;
    SET_GPR_U32(ctx, 31, 0x547B6Cu);
    ctx->pc = 0x547B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547B64u;
    // 0x547b68: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x547B64u, 0x547B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B6Cu;
label_547b6c:
    // 0x547b6c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x547B6Cu;
    {
        const bool branch_taken_0x547b6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x547B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547B6Cu;
        // 0x547b70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547b6c) {
            ctx->pc = 0x547B90u;
            goto label_547b90;
        }
    }
    ctx->pc = 0x547B74u;
    // 0x547b74: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x547b74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x547b78: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x547b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x547b7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x547B7Cu;
    {
        const bool branch_taken_0x547b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547B7Cu;
        // 0x547b80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547b7c) {
            ctx->pc = 0x547B90u;
            goto label_547b90;
        }
    }
    ctx->pc = 0x547B84u;
    // 0x547b84: 0xc1516ea  jal         func_545BA8
    ctx->pc = 0x547B84u;
    SET_GPR_U32(ctx, 31, 0x547B8Cu);
    ctx->pc = 0x547B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547B84u;
    // 0x547b88: 0x92240008  lbu         $a0, 0x8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545BA8u, 0x547B84u, 0x547B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547B8Cu;
label_547b8c:
    // 0x547b8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547b90:
    // 0x547b90: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x547b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x547b94: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x547b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x547b98: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x547b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x547b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x547B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547B9Cu;
        // 0x547ba0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547BA4u;
    // 0x547ba4: 0x0  nop
    ctx->pc = 0x547ba4u;
    // NOP
}
