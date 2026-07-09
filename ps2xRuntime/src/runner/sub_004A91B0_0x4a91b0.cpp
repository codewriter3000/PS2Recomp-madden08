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

// Function: sub_004A91B0
// Address: 0x4a91b0 - 0x4a9248
void sub_004A91B0_0x4a91b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A91B0_0x4a91b0");
#endif

    switch (ctx->pc) {
        case 0x4a91ecu: goto label_4a91ec;
        case 0x4a91f4u: goto label_4a91f4;
        case 0x4a9208u: goto label_4a9208;
        case 0x4a9220u: goto label_4a9220;
        default: break;
    }

    ctx->pc = 0x4a91b0u;

    // 0x4a91b0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4a91b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4a91b4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a91b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a91b8: 0x244384c0  addiu       $v1, $v0, -0x7B40
    ctx->pc = 0x4a91b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935744));
    // 0x4a91bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a91bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a91c0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x4a91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9184C8u));
    // 0x4a91c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a91c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a91c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a91c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a91cc: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x4a91ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a91d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A91D0u;
    {
        const bool branch_taken_0x4a91d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A91D0u;
        // 0x4a91d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a91d0) {
            ctx->pc = 0x4A922Cu;
            goto label_4a922c;
        }
    }
    ctx->pc = 0x4A91D8u;
    // 0x4a91d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A91D8u;
    {
        const bool branch_taken_0x4a91d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a91d8) {
            ctx->pc = 0x4A91DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A91D8u;
            // 0x4a91dc: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A91ECu;
            goto label_4a91ec;
        }
    }
    ctx->pc = 0x4A91E0u;
    // 0x4a91e0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x4a91e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a91e4: 0xc12a396  jal         func_4A8E58
    ctx->pc = 0x4A91E4u;
    SET_GPR_U32(ctx, 31, 0x4A91ECu);
    ctx->pc = 0x4A91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A91E4u;
    // 0x4a91e8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8E58u, 0x4A91E4u, 0x4A91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A91ECu;
label_4a91ec:
    // 0x4a91ec: 0xc12a334  jal         func_4A8CD0
    ctx->pc = 0x4A91ECu;
    SET_GPR_U32(ctx, 31, 0x4A91F4u);
    ctx->pc = 0x4A91F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A91ECu;
    // 0x4a91f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8CD0u, 0x4A91ECu, 0x4A91F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A91F4u;
label_4a91f4:
    // 0x4a91f4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A91F4u;
    {
        const bool branch_taken_0x4a91f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A91F4u;
        // 0x4a91f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a91f4) {
            ctx->pc = 0x4A922Cu;
            goto label_4a922c;
        }
    }
    ctx->pc = 0x4A91FCu;
    // 0x4a91fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x4a91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x4a9200: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A9200u;
    {
        const bool branch_taken_0x4a9200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9200u;
        // 0x4a9204: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9200) {
            ctx->pc = 0x4A920Cu;
            goto label_4a920c;
        }
    }
    ctx->pc = 0x4A9208u;
label_4a9208:
    // 0x4a9208: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a9208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4a920c:
    // 0x4a920c: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x4a920cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a9210: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A9210u;
    {
        const bool branch_taken_0x4a9210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9210u;
        // 0x4a9214: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9210) {
            ctx->pc = 0x4A9230u;
            goto label_4a9230;
        }
    }
    ctx->pc = 0x4A9218u;
    // 0x4a9218: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A9218u;
    SET_GPR_U32(ctx, 31, 0x4A9220u);
    ctx->pc = 0x4A921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9218u;
    // 0x4a921c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A9218u, 0x4A9220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9220u;
label_4a9220:
    // 0x4a9220: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4A9220u;
    {
        const bool branch_taken_0x4a9220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9220u;
        // 0x4a9224: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9220) {
            ctx->pc = 0x4A9208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9208;
        }
    }
    ctx->pc = 0x4A9228u;
    // 0x4a9228: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a9228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a922c:
    // 0x4a922c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a922cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a9230:
    // 0x4a9230: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a9230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a9234: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a9234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a9238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a9238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a923c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A923Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A923Cu;
        // 0x4a9240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A923Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9244u;
    // 0x4a9244: 0x0  nop
    ctx->pc = 0x4a9244u;
    // NOP
}
