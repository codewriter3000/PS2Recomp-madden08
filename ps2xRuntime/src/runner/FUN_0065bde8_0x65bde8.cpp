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

// Function: FUN_0065bde8
// Address: 0x65bde8 - 0x65beb0
void FUN_0065bde8_0x65bde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065bde8_0x65bde8");
#endif

    switch (ctx->pc) {
        case 0x65be30u: goto label_65be30;
        case 0x65be48u: goto label_65be48;
        case 0x65be5cu: goto label_65be5c;
        case 0x65be70u: goto label_65be70;
        case 0x65be80u: goto label_65be80;
        case 0x65be94u: goto label_65be94;
        default: break;
    }

    ctx->pc = 0x65bde8u;

    // 0x65bde8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65bde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65bdec: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65bdf0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65bdf4: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65bdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65bdf8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65bdfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65bdfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be00: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65be04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65be04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be08: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65be08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65be0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65be0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be10: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65be10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65be14: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65be14u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65be18: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65be18u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65be1c: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65be1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65be20: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65be20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65be24: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65be24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65be28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65BE28u;
    SET_GPR_U32(ctx, 31, 0x65BE30u);
    ctx->pc = 0x65BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE28u;
    // 0x65be2c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BE28u, 0x65BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE30u;
label_65be30:
    // 0x65be30: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65be30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65be34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65be34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be38: 0x24a5bb18  addiu       $a1, $a1, -0x44E8
    ctx->pc = 0x65be38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949656));
    // 0x65be3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65be3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BE40u;
    SET_GPR_U32(ctx, 31, 0x65BE48u);
    ctx->pc = 0x65BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE40u;
    // 0x65be44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BE40u, 0x65BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE48u;
label_65be48:
    // 0x65be48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65be48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be4c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65BE4Cu;
    {
        const bool branch_taken_0x65be4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65be4c) {
            ctx->pc = 0x65BE78u;
            goto label_65be78;
        }
    }
    ctx->pc = 0x65BE54u;
    // 0x65be54: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BE54u;
    SET_GPR_U32(ctx, 31, 0x65BE5Cu);
    ctx->pc = 0x65BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE54u;
    // 0x65be58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BE54u, 0x65BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE5Cu;
label_65be5c:
    // 0x65be5c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65be5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65be60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65be60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be64: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65be64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65be68: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BE68u;
    SET_GPR_U32(ctx, 31, 0x65BE70u);
    ctx->pc = 0x65BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE68u;
    // 0x65be6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BE68u, 0x65BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE70u;
label_65be70:
    // 0x65be70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65BE70u;
    {
        const bool branch_taken_0x65be70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE70u;
        // 0x65be74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65be70) {
            ctx->pc = 0x65BE98u;
            goto label_65be98;
        }
    }
    ctx->pc = 0x65BE78u;
label_65be78:
    // 0x65be78: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BE78u;
    SET_GPR_U32(ctx, 31, 0x65BE80u);
    ctx->pc = 0x65BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE78u;
    // 0x65be7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BE78u, 0x65BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE80u;
label_65be80:
    // 0x65be80: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65be80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65be84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65be84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65be88: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65be88u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65be8c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BE8Cu;
    SET_GPR_U32(ctx, 31, 0x65BE94u);
    ctx->pc = 0x65BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE8Cu;
    // 0x65be90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BE8Cu, 0x65BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE94u;
label_65be94:
    // 0x65be94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65be94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65be98:
    // 0x65be98: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65be98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65be9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65be9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65bea0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65bea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65bea4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65bea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65bea8: 0x3e00008  jr          $ra
    ctx->pc = 0x65BEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BEA8u;
        // 0x65beac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BEB0u;
}
