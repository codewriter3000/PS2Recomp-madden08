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

// Function: sub_003CA9C0
// Address: 0x3ca9c0 - 0x3caa90
void sub_003CA9C0_0x3ca9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CA9C0_0x3ca9c0");
#endif

    switch (ctx->pc) {
        case 0x3ca9d8u: goto label_3ca9d8;
        case 0x3caa14u: goto label_3caa14;
        case 0x3caa60u: goto label_3caa60;
        case 0x3caa7cu: goto label_3caa7c;
        default: break;
    }

    ctx->pc = 0x3ca9c0u;

    // 0x3ca9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ca9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ca9c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ca9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ca9c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ca9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ca9cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ca9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ca9d0: 0xc0f3616  jal         func_3CD858
    ctx->pc = 0x3CA9D0u;
    SET_GPR_U32(ctx, 31, 0x3CA9D8u);
    ctx->pc = 0x3CA9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA9D0u;
    // 0x3ca9d4: 0x8ca5001c  lw          $a1, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD858u, 0x3CA9D0u, 0x3CA9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA9D8u;
label_3ca9d8:
    // 0x3ca9d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ca9d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ca9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ca9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ca9e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ca9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ca9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CA9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA9E4u;
        // 0x3ca9e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CA9ECu;
    // 0x3ca9ec: 0x0  nop
    ctx->pc = 0x3ca9ecu;
    // NOP
    // 0x3ca9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ca9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ca9f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ca9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ca9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ca9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ca9fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ca9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3caa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3caa04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3caa04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caa08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3caa08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caa0c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3CAA0Cu;
    SET_GPR_U32(ctx, 31, 0x3CAA14u);
    ctx->pc = 0x3CAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAA0Cu;
    // 0x3caa10: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CAA0Cu, 0x3CAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAA14u;
label_3caa14:
    // 0x3caa14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3caa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3caa18: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3CAA18u;
    {
        const bool branch_taken_0x3caa18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAA18u;
        // 0x3caa1c: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3caa18) {
            ctx->pc = 0x3CAA48u;
            goto label_3caa48;
        }
    }
    ctx->pc = 0x3CAA20u;
    // 0x3caa20: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x3caa20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3caa24: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3CAA24u;
    {
        const bool branch_taken_0x3caa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAA24u;
        // 0x3caa28: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3caa24) {
            ctx->pc = 0x3CAA68u;
            goto label_3caa68;
        }
    }
    ctx->pc = 0x3CAA2Cu;
    // 0x3caa2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3caa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3caa30: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3CAA30u;
    {
        const bool branch_taken_0x3caa30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CAA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAA30u;
        // 0x3caa34: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3caa30) {
            ctx->pc = 0x3CAA6Cu;
            goto label_3caa6c;
        }
    }
    ctx->pc = 0x3CAA38u;
    // 0x3caa38: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3caa38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3caa3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3caa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caa40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3CAA40u;
    {
        const bool branch_taken_0x3caa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CAA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAA40u;
        // 0x3caa44: 0x24a5b030  addiu       $a1, $a1, -0x4FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3caa40) {
            ctx->pc = 0x3CAA58u;
            goto label_3caa58;
        }
    }
    ctx->pc = 0x3CAA48u;
label_3caa48:
    // 0x3caa48: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3caa48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3caa4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3caa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3caa50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3caa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caa54: 0x24a5b040  addiu       $a1, $a1, -0x4FC0
    ctx->pc = 0x3caa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946880));
label_3caa58:
    // 0x3caa58: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3CAA58u;
    SET_GPR_U32(ctx, 31, 0x3CAA60u);
    ctx->pc = 0x3CAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAA58u;
    // 0x3caa5c: 0x24c624c8  addiu       $a2, $a2, 0x24C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3CAA58u, 0x3CAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAA60u;
label_3caa60:
    // 0x3caa60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3CAA60u;
    {
        const bool branch_taken_0x3caa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CAA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAA60u;
        // 0x3caa64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3caa60) {
            ctx->pc = 0x3CAA80u;
            goto label_3caa80;
        }
    }
    ctx->pc = 0x3CAA68u;
label_3caa68:
    // 0x3caa68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3caa68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3caa6c:
    // 0x3caa6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3caa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caa70: 0x24a5b050  addiu       $a1, $a1, -0x4FB0
    ctx->pc = 0x3caa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946896));
    // 0x3caa74: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3CAA74u;
    SET_GPR_U32(ctx, 31, 0x3CAA7Cu);
    ctx->pc = 0x3CAA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAA74u;
    // 0x3caa78: 0x24c624c8  addiu       $a2, $a2, 0x24C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3CAA74u, 0x3CAA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAA7Cu;
label_3caa7c:
    // 0x3caa7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3caa7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3caa80:
    // 0x3caa80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3caa80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3caa84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3caa84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3caa88: 0x3e00008  jr          $ra
    ctx->pc = 0x3CAA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAA88u;
        // 0x3caa8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CAA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CAA90u;
}
