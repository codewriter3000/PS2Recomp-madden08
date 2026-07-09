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

// Function: FUN_0081a0f8
// Address: 0x81a0f8 - 0x81a188
void FUN_0081a0f8_0x81a0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a0f8_0x81a0f8");
#endif

    switch (ctx->pc) {
        case 0x81a130u: goto label_81a130;
        case 0x81a144u: goto label_81a144;
        case 0x81a15cu: goto label_81a15c;
        default: break;
    }

    ctx->pc = 0x81a0f8u;

    // 0x81a0f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x81a0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x81a0fc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x81a0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x81a100: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x81a100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x81a104: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81a104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a108: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x81a108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x81a10c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x81a10cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a110: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x81a110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x81a114: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x81a114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a118: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x81a118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x81a11c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x81a11cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a120: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x81a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x81a124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a128: 0xc20676a  jal         func_819DA8
    ctx->pc = 0x81A128u;
    SET_GPR_U32(ctx, 31, 0x81A130u);
    ctx->pc = 0x81A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A128u;
    // 0x81a12c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819DA8u, 0x81A128u, 0x81A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A130u;
label_81a130:
    // 0x81a130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81a130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a134: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x81A134u;
    {
        const bool branch_taken_0x81a134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A134u;
        // 0x81a138: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a134) {
            ctx->pc = 0x81A164u;
            goto label_81a164;
        }
    }
    ctx->pc = 0x81A13Cu;
    // 0x81a13c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x81A13Cu;
    SET_GPR_U32(ctx, 31, 0x81A144u);
    ctx->pc = 0x81A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A13Cu;
    // 0x81a140: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x81A13Cu, 0x81A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A144u;
label_81a144:
    // 0x81a144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81a144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a148: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x81a148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a14c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x81a14cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a150: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x81a150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a154: 0xc20665c  jal         func_819970
    ctx->pc = 0x81A154u;
    SET_GPR_U32(ctx, 31, 0x81A15Cu);
    ctx->pc = 0x81A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A154u;
    // 0x81a158: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819970u, 0x81A154u, 0x81A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A15Cu;
label_81a15c:
    // 0x81a15c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x81a15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a160: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x81a160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_81a164:
    // 0x81a164: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x81a164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x81a168: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x81a168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81a16c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x81a16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81a170: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x81a170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a174: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81a174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a178: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x81a178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a180: 0x3e00008  jr          $ra
    ctx->pc = 0x81A180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A180u;
        // 0x81a184: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A188u;
}
