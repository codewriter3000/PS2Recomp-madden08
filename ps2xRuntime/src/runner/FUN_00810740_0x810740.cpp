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

// Function: FUN_00810740
// Address: 0x810740 - 0x8107e0
void FUN_00810740_0x810740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00810740_0x810740");
#endif

    switch (ctx->pc) {
        case 0x810788u: goto label_810788;
        case 0x8107a0u: goto label_8107a0;
        case 0x8107b8u: goto label_8107b8;
        case 0x8107c0u: goto label_8107c0;
        default: break;
    }

    ctx->pc = 0x810740u;

    // 0x810740: 0x27bdfa80  addiu       $sp, $sp, -0x580
    ctx->pc = 0x810740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965888));
    // 0x810744: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x810744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810748: 0x7fb00570  sq          $s0, 0x570($sp)
    ctx->pc = 0x810748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1392), GPR_VEC(ctx, 16));
    // 0x81074c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x81074cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810750: 0x7fb20550  sq          $s2, 0x550($sp)
    ctx->pc = 0x810750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1360), GPR_VEC(ctx, 18));
    // 0x810754: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x810754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810758: 0x7fb30540  sq          $s3, 0x540($sp)
    ctx->pc = 0x810758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1344), GPR_VEC(ctx, 19));
    // 0x81075c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x81075cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x810760: 0x7fb40530  sq          $s4, 0x530($sp)
    ctx->pc = 0x810760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), GPR_VEC(ctx, 20));
    // 0x810764: 0x311300ff  andi        $s3, $t0, 0xFF
    ctx->pc = 0x810764u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x810768: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x810768u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81076c: 0x7fb10560  sq          $s1, 0x560($sp)
    ctx->pc = 0x81076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1376), GPR_VEC(ctx, 17));
    // 0x810770: 0xffbf0520  sd          $ra, 0x520($sp)
    ctx->pc = 0x810770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1312), GPR_U64(ctx, 31));
    // 0x810774: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x810774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810778: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x810778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81077c: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x81077cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x810780: 0xc204006  jal         func_810018
    ctx->pc = 0x810780u;
    SET_GPR_U32(ctx, 31, 0x810788u);
    ctx->pc = 0x810784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810780u;
    // 0x810784: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810018u, 0x810780u, 0x810788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810788u;
label_810788:
    // 0x810788: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x810788u;
    {
        const bool branch_taken_0x810788 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x81078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810788u;
        // 0x81078c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810788) {
            ctx->pc = 0x810794u;
            goto label_810794;
        }
    }
    ctx->pc = 0x810790u;
    // 0x810790: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x810790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
label_810794:
    // 0x810794: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x810794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810798: 0xc204050  jal         func_810140
    ctx->pc = 0x810798u;
    SET_GPR_U32(ctx, 31, 0x8107A0u);
    ctx->pc = 0x81079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810798u;
    // 0x81079c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810140u, 0x810798u, 0x8107A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8107A0u;
label_8107a0:
    // 0x8107a0: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x8107a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x8107a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x8107a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8107a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x8107a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8107ac: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x8107acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8107b0: 0xc204176  jal         func_8105D8
    ctx->pc = 0x8107B0u;
    SET_GPR_U32(ctx, 31, 0x8107B8u);
    ctx->pc = 0x8107B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8107B0u;
    // 0x8107b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8105D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8105D8u, 0x8107B0u, 0x8107B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8107B8u;
label_8107b8:
    // 0x8107b8: 0xc204060  jal         func_810180
    ctx->pc = 0x8107B8u;
    SET_GPR_U32(ctx, 31, 0x8107C0u);
    ctx->pc = 0x8107BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8107B8u;
    // 0x8107bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810180u, 0x8107B8u, 0x8107C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8107C0u;
label_8107c0:
    // 0x8107c0: 0x7bb00570  lq          $s0, 0x570($sp)
    ctx->pc = 0x8107c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1392)));
    // 0x8107c4: 0x7bb10560  lq          $s1, 0x560($sp)
    ctx->pc = 0x8107c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1376)));
    // 0x8107c8: 0x7bb20550  lq          $s2, 0x550($sp)
    ctx->pc = 0x8107c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1360)));
    // 0x8107cc: 0x7bb30540  lq          $s3, 0x540($sp)
    ctx->pc = 0x8107ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
    // 0x8107d0: 0x7bb40530  lq          $s4, 0x530($sp)
    ctx->pc = 0x8107d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
    // 0x8107d4: 0xdfbf0520  ld          $ra, 0x520($sp)
    ctx->pc = 0x8107d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1312)));
    // 0x8107d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8107D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8107DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8107D8u;
        // 0x8107dc: 0x27bd0580  addiu       $sp, $sp, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8107D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8107E0u;
}
