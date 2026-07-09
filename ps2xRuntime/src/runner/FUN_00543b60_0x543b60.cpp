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

// Function: FUN_00543b60
// Address: 0x543b60 - 0x543c2c
void FUN_00543b60_0x543b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543b60_0x543b60");
#endif

    switch (ctx->pc) {
        case 0x543ba4u: goto label_543ba4;
        case 0x543bf8u: goto label_543bf8;
        case 0x543c0cu: goto label_543c0c;
        default: break;
    }

    ctx->pc = 0x543b60u;

    // 0x543b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x543b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x543b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x543b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x543b68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x543b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x543b6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x543b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x543b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x543b74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x543b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b78: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x543B78u;
    {
        const bool branch_taken_0x543b78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x543B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543B78u;
        // 0x543b7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543b78) {
            ctx->pc = 0x543BE8u;
            goto label_543be8;
        }
    }
    ctx->pc = 0x543B80u;
    // 0x543b80: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x543b80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x543b84: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x543b84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x543b88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x543b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x543b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x543b90: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x543b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x543b94: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x543b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x543b98: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x543b98u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x543b9c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x543B9Cu;
    SET_GPR_U32(ctx, 31, 0x543BA4u);
    ctx->pc = 0x543BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543B9Cu;
    // 0x543ba0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x543B9Cu, 0x543BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543BA4u;
label_543ba4:
    // 0x543ba4: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x543ba4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x543ba8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x543ba8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x543bac: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x543bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x543bb0: 0x92240006  lbu         $a0, 0x6($s1)
    ctx->pc = 0x543bb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x543bb4: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x543bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x543bb8: 0x92460006  lbu         $a2, 0x6($s2)
    ctx->pc = 0x543bb8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x543bbc: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x543bbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x543bc0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x543bc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x543bc4: 0x92450007  lbu         $a1, 0x7($s2)
    ctx->pc = 0x543bc4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x543bc8: 0x862026  xor         $a0, $a0, $a2
    ctx->pc = 0x543bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 6));
    // 0x543bcc: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x543bccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x543bd0: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x543bd0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x543bd4: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x543bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x543bd8: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x543bd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x543bdc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x543bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x543be0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x543BE0u;
    {
        const bool branch_taken_0x543be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543BE0u;
        // 0x543be4: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543be0) {
            ctx->pc = 0x543C10u;
            goto label_543c10;
        }
    }
    ctx->pc = 0x543BE8u;
label_543be8:
    // 0x543be8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x543be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x543bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x543becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543bf0: 0xc206886  jal         func_81A218
    ctx->pc = 0x543BF0u;
    SET_GPR_U32(ctx, 31, 0x543BF8u);
    ctx->pc = 0x543BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543BF0u;
    // 0x543bf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x543BF0u, 0x543BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543BF8u;
label_543bf8:
    // 0x543bf8: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x543bf8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x543bfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x543bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543c00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x543c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x543c04: 0xc206886  jal         func_81A218
    ctx->pc = 0x543C04u;
    SET_GPR_U32(ctx, 31, 0x543C0Cu);
    ctx->pc = 0x543C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543C04u;
    // 0x543c08: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x543C04u, 0x543C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543C0Cu;
label_543c0c:
    // 0x543c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x543c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_543c10:
    // 0x543c10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x543c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543c14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x543c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x543c18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x543c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x543c1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x543c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543c24: 0x3e00008  jr          $ra
    ctx->pc = 0x543C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543C24u;
        // 0x543c28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543C2Cu;
}
