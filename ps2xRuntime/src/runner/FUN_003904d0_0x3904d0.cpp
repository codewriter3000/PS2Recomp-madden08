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

// Function: FUN_003904d0
// Address: 0x3904d0 - 0x390568
void FUN_003904d0_0x3904d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003904d0_0x3904d0");
#endif

    switch (ctx->pc) {
        case 0x3904f4u: goto label_3904f4;
        case 0x390538u: goto label_390538;
        case 0x390554u: goto label_390554;
        default: break;
    }

    ctx->pc = 0x3904d0u;

    // 0x3904d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3904d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3904d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3904d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3904d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3904d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3904dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3904dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3904e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3904e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3904e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3904e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3904e8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3904e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3904ec: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3904ECu;
    SET_GPR_U32(ctx, 31, 0x3904F4u);
    ctx->pc = 0x3904F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3904ECu;
    // 0x3904f0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3904ECu, 0x3904F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3904F4u;
label_3904f4:
    // 0x3904f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3904f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3904f8: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3904F8u;
    {
        const bool branch_taken_0x3904f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3904FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904F8u;
        // 0x3904fc: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3904f8) {
            ctx->pc = 0x390520u;
            goto label_390520;
        }
    }
    ctx->pc = 0x390500u;
    // 0x390500: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x390500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x390504: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x390504u;
    {
        const bool branch_taken_0x390504 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x390504) {
            ctx->pc = 0x390508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390504u;
            // 0x390508: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390540u;
            goto label_390540;
        }
    }
    ctx->pc = 0x39050Cu;
    // 0x39050c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39050cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390510: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390510u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390518: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x390518u;
    {
        const bool branch_taken_0x390518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390518u;
        // 0x39051c: 0x24a51060  addiu       $a1, $a1, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390518) {
            ctx->pc = 0x390530u;
            goto label_390530;
        }
    }
    ctx->pc = 0x390520u;
label_390520:
    // 0x390520: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390524: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390524u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39052c: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x39052cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_390530:
    // 0x390530: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x390530u;
    SET_GPR_U32(ctx, 31, 0x390538u);
    ctx->pc = 0x390534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390530u;
    // 0x390534: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390530u, 0x390538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390538u;
label_390538:
    // 0x390538: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x390538u;
    {
        const bool branch_taken_0x390538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390538u;
        // 0x39053c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390538) {
            ctx->pc = 0x390558u;
            goto label_390558;
        }
    }
    ctx->pc = 0x390540u;
label_390540:
    // 0x390540: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390548: 0x24a51088  addiu       $a1, $a1, 0x1088
    ctx->pc = 0x390548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4232));
    // 0x39054c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x39054Cu;
    SET_GPR_U32(ctx, 31, 0x390554u);
    ctx->pc = 0x390550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39054Cu;
    // 0x390550: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39054Cu, 0x390554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390554u;
label_390554:
    // 0x390554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390558:
    // 0x390558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39055c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39055cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x390560: 0x3e00008  jr          $ra
    ctx->pc = 0x390560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390560u;
        // 0x390564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390568u;
}
