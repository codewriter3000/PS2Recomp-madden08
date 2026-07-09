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

// Function: sub_001C8138
// Address: 0x1c8138 - 0x1c81e8
void sub_001C8138_0x1c8138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8138_0x1c8138");
#endif

    switch (ctx->pc) {
        case 0x1c8170u: goto label_1c8170;
        case 0x1c8194u: goto label_1c8194;
        default: break;
    }

    ctx->pc = 0x1c8138u;

    // 0x1c8138: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c8138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c813c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1c8140: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c8140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1c8144: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c8144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8148: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c814c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c814cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8150: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c8150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8154: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c815c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c8160: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c8160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1c8164: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1c8164u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c8168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8168u;
    SET_GPR_U32(ctx, 31, 0x1C8170u);
    ctx->pc = 0x1C816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8168u;
    // 0x1c816c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8168u, 0x1C8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8170u;
label_1c8170:
    // 0x1c8170: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1c8170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8174: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8174u;
    {
        const bool branch_taken_0x1c8174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8174u;
        // 0x1c8178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8174) {
            ctx->pc = 0x1C819Cu;
            goto label_1c819c;
        }
    }
    ctx->pc = 0x1C817Cu;
    // 0x1c817c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C817Cu;
    {
        const bool branch_taken_0x1c817c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C817Cu;
        // 0x1c8180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c817c) {
            ctx->pc = 0x1C81A0u;
            goto label_1c81a0;
        }
    }
    ctx->pc = 0x1C8184u;
    // 0x1c8184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c8184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c8188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c818c: 0xc0853ee  jal         func_214FB8
    ctx->pc = 0x1C818Cu;
    SET_GPR_U32(ctx, 31, 0x1C8194u);
    ctx->pc = 0x1C8190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C818Cu;
    // 0x1c8190: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214FB8u, 0x1C818Cu, 0x1C8194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8194u;
label_1c8194:
    // 0x1c8194: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c8194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8198: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1c8198u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1c819c:
    // 0x1c819c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c819cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c81a0:
    // 0x1c81a0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C81A0u;
    {
        const bool branch_taken_0x1c81a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C81A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C81A0u;
        // 0x1c81a4: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c81a0) {
            ctx->pc = 0x1C81B4u;
            goto label_1c81b4;
        }
    }
    ctx->pc = 0x1C81A8u;
    // 0x1c81a8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C81A8u;
    {
        const bool branch_taken_0x1c81a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c81a8) {
            ctx->pc = 0x1C81ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C81A8u;
            // 0x1c81ac: 0xa3a30001  sb          $v1, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C81B0u;
            goto label_1c81b0;
        }
    }
    ctx->pc = 0x1C81B0u;
label_1c81b0:
    // 0x1c81b0: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1c81b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_1c81b4:
    // 0x1c81b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C81B4u;
    {
        const bool branch_taken_0x1c81b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C81B4u;
        // 0x1c81b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c81b4) {
            ctx->pc = 0x1C81C4u;
            goto label_1c81c4;
        }
    }
    ctx->pc = 0x1C81BCu;
    // 0x1c81bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C81BCu;
    {
        const bool branch_taken_0x1c81bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C81BCu;
        // 0x1c81c0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c81bc) {
            ctx->pc = 0x1C81C8u;
            goto label_1c81c8;
        }
    }
    ctx->pc = 0x1C81C4u;
label_1c81c4:
    // 0x1c81c4: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x1c81c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c81c8:
    // 0x1c81c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c81c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c81cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c81ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c81d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c81d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c81d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c81d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c81d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c81d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c81dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C81DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C81DCu;
        // 0x1c81e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C81DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C81E4u;
    // 0x1c81e4: 0x0  nop
    ctx->pc = 0x1c81e4u;
    // NOP
}
