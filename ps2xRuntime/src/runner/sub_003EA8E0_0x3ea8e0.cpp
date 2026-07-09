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

// Function: sub_003EA8E0
// Address: 0x3ea8e0 - 0x3ea990
void sub_003EA8E0_0x3ea8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA8E0_0x3ea8e0");
#endif

    switch (ctx->pc) {
        case 0x3ea914u: goto label_3ea914;
        case 0x3ea92cu: goto label_3ea92c;
        case 0x3ea944u: goto label_3ea944;
        case 0x3ea968u: goto label_3ea968;
        default: break;
    }

    ctx->pc = 0x3ea8e0u;

    // 0x3ea8e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ea8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3ea8e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ea8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3ea8e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ea8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3ea8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ea8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea8f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ea8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3ea8f4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3ea8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea8f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ea8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3ea8fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ea8fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea900: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ea900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3ea904: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3ea904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea90c: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3EA90Cu;
    SET_GPR_U32(ctx, 31, 0x3EA914u);
    ctx->pc = 0x3EA910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA90Cu;
    // 0x3ea910: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3EA90Cu, 0x3EA914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA914u;
label_3ea914:
    // 0x3ea914: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3ea914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ea918: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x3EA918u;
    {
        const bool branch_taken_0x3ea918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EA91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA918u;
        // 0x3ea91c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea918) {
            ctx->pc = 0x3EA96Cu;
            goto label_3ea96c;
        }
    }
    ctx->pc = 0x3EA920u;
    // 0x3ea920: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3ea920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ea924: 0xc101830  jal         func_4060C0
    ctx->pc = 0x3EA924u;
    SET_GPR_U32(ctx, 31, 0x3EA92Cu);
    ctx->pc = 0x3EA928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA924u;
    // 0x3ea928: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4060C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4060C0u, 0x3EA924u, 0x3EA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA92Cu;
label_3ea92c:
    // 0x3ea92c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3ea92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ea930: 0x52420005  beql        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EA930u;
    {
        const bool branch_taken_0x3ea930 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3ea930) {
            ctx->pc = 0x3EA934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA930u;
            // 0x3ea934: 0x8e0200c0  lw          $v0, 0xC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA948u;
            goto label_3ea948;
        }
    }
    ctx->pc = 0x3EA938u;
    // 0x3ea938: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3ea938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ea93c: 0xc101850  jal         func_406140
    ctx->pc = 0x3EA93Cu;
    SET_GPR_U32(ctx, 31, 0x3EA944u);
    ctx->pc = 0x3EA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA93Cu;
    // 0x3ea940: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406140u, 0x3EA93Cu, 0x3EA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA944u;
label_3ea944:
    // 0x3ea944: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x3ea944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_3ea948:
    // 0x3ea948: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EA948u;
    {
        const bool branch_taken_0x3ea948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA948u;
        // 0x3ea94c: 0xae13001c  sw          $s3, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea948) {
            ctx->pc = 0x3EA968u;
            goto label_3ea968;
        }
    }
    ctx->pc = 0x3EA950u;
    // 0x3ea950: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3ea950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ea954: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ea954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea958: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3ea958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ea95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea960: 0xc101864  jal         func_406190
    ctx->pc = 0x3EA960u;
    SET_GPR_U32(ctx, 31, 0x3EA968u);
    ctx->pc = 0x3EA964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA960u;
    // 0x3ea964: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406190u, 0x3EA960u, 0x3EA968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA968u;
label_3ea968:
    // 0x3ea968: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ea968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ea96c:
    // 0x3ea96c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ea96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ea970: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ea970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ea974: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ea974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ea978: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ea978u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea97c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ea97cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea984: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA984u;
        // 0x3ea988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA98Cu;
    // 0x3ea98c: 0x0  nop
    ctx->pc = 0x3ea98cu;
    // NOP
}
