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

// Function: sub_0043C0F8
// Address: 0x43c0f8 - 0x43c1e0
void sub_0043C0F8_0x43c0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C0F8_0x43c0f8");
#endif

    switch (ctx->pc) {
        case 0x43c158u: goto label_43c158;
        case 0x43c170u: goto label_43c170;
        case 0x43c178u: goto label_43c178;
        case 0x43c190u: goto label_43c190;
        case 0x43c1a8u: goto label_43c1a8;
        case 0x43c1c0u: goto label_43c1c0;
        default: break;
    }

    ctx->pc = 0x43c0f8u;

    // 0x43c0f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43c0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43c0fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c100: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43c100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43c104: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43c104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43c108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43c108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43c10c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43C10Cu;
    {
        const bool branch_taken_0x43c10c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C10Cu;
        // 0x43c110: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c10c) {
            ctx->pc = 0x43C150u;
            goto label_43c150;
        }
    }
    ctx->pc = 0x43C114u;
    // 0x43c114: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43c114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43c118: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C118u;
    {
        const bool branch_taken_0x43c118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43c118) {
            ctx->pc = 0x43C138u;
            goto label_43c138;
        }
    }
    ctx->pc = 0x43C120u;
    // 0x43c120: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c124: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43c124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43c128: 0x10820027  beq         $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x43C128u;
    {
        const bool branch_taken_0x43c128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C128u;
        // 0x43c12c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c128) {
            ctx->pc = 0x43C1C8u;
            goto label_43c1c8;
        }
    }
    ctx->pc = 0x43C130u;
    // 0x43c130: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x43C130u;
    {
        const bool branch_taken_0x43c130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C130u;
        // 0x43c134: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c130) {
            ctx->pc = 0x43C1D0u;
            goto label_43c1d0;
        }
    }
    ctx->pc = 0x43C138u;
label_43c138:
    // 0x43c138: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c13c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43c13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43c140: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C140u;
    {
        const bool branch_taken_0x43c140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C140u;
        // 0x43c144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c140) {
            ctx->pc = 0x43C160u;
            goto label_43c160;
        }
    }
    ctx->pc = 0x43C148u;
    // 0x43c148: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x43C148u;
    {
        const bool branch_taken_0x43c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C148u;
        // 0x43c14c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c148) {
            ctx->pc = 0x43C1D0u;
            goto label_43c1d0;
        }
    }
    ctx->pc = 0x43C150u;
label_43c150:
    // 0x43c150: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43C150u;
    SET_GPR_U32(ctx, 31, 0x43C158u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43C150u, 0x43C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C158u;
label_43c158:
    // 0x43c158: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x43C158u;
    {
        const bool branch_taken_0x43c158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C158u;
        // 0x43c15c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c158) {
            ctx->pc = 0x43C1CCu;
            goto label_43c1cc;
        }
    }
    ctx->pc = 0x43C160u;
label_43c160:
    // 0x43c160: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43c160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43c164: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43c164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c168: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43C168u;
    SET_GPR_U32(ctx, 31, 0x43C170u);
    ctx->pc = 0x43C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C168u;
    // 0x43c16c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43C168u, 0x43C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C170u;
label_43c170:
    // 0x43c170: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43C170u;
    SET_GPR_U32(ctx, 31, 0x43C178u);
    ctx->pc = 0x43C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C170u;
    // 0x43c174: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43C170u, 0x43C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C178u;
label_43c178:
    // 0x43c178: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43c178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c17c: 0x97a60008  lhu         $a2, 0x8($sp)
    ctx->pc = 0x43c17cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x43c180: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43c180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43c184: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43c184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c188: 0xc10ed6c  jal         func_43B5B0
    ctx->pc = 0x43C188u;
    SET_GPR_U32(ctx, 31, 0x43C190u);
    ctx->pc = 0x43C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C188u;
    // 0x43c18c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B5B0u, 0x43C188u, 0x43C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C190u;
label_43c190:
    // 0x43c190: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x43c190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x43c194: 0x97a60004  lhu         $a2, 0x4($sp)
    ctx->pc = 0x43c194u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x43c198: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43c198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43c19c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c1a0: 0xc10ed6c  jal         func_43B5B0
    ctx->pc = 0x43C1A0u;
    SET_GPR_U32(ctx, 31, 0x43C1A8u);
    ctx->pc = 0x43C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C1A0u;
    // 0x43c1a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B5B0u, 0x43C1A0u, 0x43C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C1A8u;
label_43c1a8:
    // 0x43c1a8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x43c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x43c1ac: 0x97a60000  lhu         $a2, 0x0($sp)
    ctx->pc = 0x43c1acu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c1b0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43c1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43c1b4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c1b8: 0xc10ed6c  jal         func_43B5B0
    ctx->pc = 0x43C1B8u;
    SET_GPR_U32(ctx, 31, 0x43C1C0u);
    ctx->pc = 0x43C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C1B8u;
    // 0x43c1bc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B5B0u, 0x43C1B8u, 0x43C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C1C0u;
label_43c1c0:
    // 0x43c1c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43C1C0u;
    {
        const bool branch_taken_0x43c1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C1C0u;
        // 0x43c1c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c1c0) {
            ctx->pc = 0x43C1CCu;
            goto label_43c1cc;
        }
    }
    ctx->pc = 0x43C1C8u;
label_43c1c8:
    // 0x43c1c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43c1cc:
    // 0x43c1cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43c1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_43c1d0:
    // 0x43c1d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43c1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43c1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x43C1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C1D4u;
        // 0x43c1d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C1DCu;
    // 0x43c1dc: 0x0  nop
    ctx->pc = 0x43c1dcu;
    // NOP
}
