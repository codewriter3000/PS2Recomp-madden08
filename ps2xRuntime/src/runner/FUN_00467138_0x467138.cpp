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

// Function: FUN_00467138
// Address: 0x467138 - 0x4671b0
void FUN_00467138_0x467138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467138_0x467138");
#endif

    switch (ctx->pc) {
        case 0x46716cu: goto label_46716c;
        case 0x467178u: goto label_467178;
        case 0x467184u: goto label_467184;
        case 0x467198u: goto label_467198;
        default: break;
    }

    ctx->pc = 0x467138u;

    // 0x467138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46713c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467140: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467144: 0x24425c90  addiu       $v0, $v0, 0x5C90
    ctx->pc = 0x467144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23696));
    // 0x467148: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46714c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46714cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467150: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467154: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467154u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46715c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46715cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467160: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467164: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467164u;
    SET_GPR_U32(ctx, 31, 0x46716Cu);
    ctx->pc = 0x467168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467164u;
    // 0x467168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467164u, 0x46716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46716Cu;
label_46716c:
    // 0x46716c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46716cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467170: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467170u;
    SET_GPR_U32(ctx, 31, 0x467178u);
    ctx->pc = 0x467174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467170u;
    // 0x467174: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467170u, 0x467178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467178u;
label_467178:
    // 0x467178: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46717c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46717Cu;
    SET_GPR_U32(ctx, 31, 0x467184u);
    ctx->pc = 0x467180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46717Cu;
    // 0x467180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46717Cu, 0x467184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467184u;
label_467184:
    // 0x467184: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467184u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467188: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467188u;
    {
        const bool branch_taken_0x467188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467188u;
        // 0x46718c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467188) {
            ctx->pc = 0x46719Cu;
            goto label_46719c;
        }
    }
    ctx->pc = 0x467190u;
    // 0x467190: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467190u;
    SET_GPR_U32(ctx, 31, 0x467198u);
    ctx->pc = 0x467194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467190u;
    // 0x467194: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467190u, 0x467198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467198u;
label_467198:
    // 0x467198: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46719c:
    // 0x46719c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46719cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4671a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4671a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4671a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4671a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4671a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4671A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4671ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4671A8u;
        // 0x4671ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4671A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4671B0u;
}
