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

// Function: FUN_005c7ba8
// Address: 0x5c7ba8 - 0x5c7c48
void FUN_005c7ba8_0x5c7ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c7ba8_0x5c7ba8");
#endif

    switch (ctx->pc) {
        case 0x5c7bd8u: goto label_5c7bd8;
        case 0x5c7c08u: goto label_5c7c08;
        case 0x5c7c2cu: goto label_5c7c2c;
        default: break;
    }

    ctx->pc = 0x5c7ba8u;

    // 0x5c7ba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c7ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c7bac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c7bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c7bb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c7bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c7bb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5c7bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7bb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c7bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c7bbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5c7bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7bc0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c7bc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7bc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c7bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c7bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7bd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7BD0u;
    SET_GPR_U32(ctx, 31, 0x5C7BD8u);
    ctx->pc = 0x5C7BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7BD0u;
    // 0x5c7bd4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7BD0u, 0x5C7BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7BD8u;
label_5c7bd8:
    // 0x5c7bd8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x5c7bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c7bdc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x5c7bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5c7be0: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x5c7be0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7be4: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c7be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c7be8: 0x904301c4  lbu         $v1, 0x1C4($v0)
    ctx->pc = 0x5c7be8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 452)));
    // 0x5c7bec: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x5c7becu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7bf0: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x5c7bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7bf4: 0x16040002  bne         $s0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C7BF4u;
    {
        const bool branch_taken_0x5c7bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7BF4u;
        // 0x5c7bf8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7bf4) {
            ctx->pc = 0x5C7C00u;
            goto label_5c7c00;
        }
    }
    ctx->pc = 0x5C7BFCu;
    // 0x5c7bfc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c7bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_5c7c00:
    // 0x5c7c00: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5C7C00u;
    SET_GPR_U32(ctx, 31, 0x5C7C08u);
    ctx->pc = 0x5C7C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7C00u;
    // 0x5c7c04: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5C7C00u, 0x5C7C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7C08u;
label_5c7c08:
    // 0x5c7c08: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c7c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c7c0c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x5c7c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5c7c10: 0x92470002  lbu         $a3, 0x2($s2)
    ctx->pc = 0x5c7c10u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5c7c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c18: 0x906201c4  lbu         $v0, 0x1C4($v1)
    ctx->pc = 0x5c7c18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 452)));
    // 0x5c7c1c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c7c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c7c20: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x5c7c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5c7c24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7C24u;
    SET_GPR_U32(ctx, 31, 0x5C7C2Cu);
    ctx->pc = 0x5C7C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7C24u;
    // 0x5c7c28: 0xa06201b8  sb          $v0, 0x1B8($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 440), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7C24u, 0x5C7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7C2Cu;
label_5c7c2c:
    // 0x5c7c2c: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x5c7c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7c30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c7c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c7c34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c7c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c7c38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c7c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c7c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c7c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c7c40: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7C40u;
        // 0x5c7c44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7C48u;
}
