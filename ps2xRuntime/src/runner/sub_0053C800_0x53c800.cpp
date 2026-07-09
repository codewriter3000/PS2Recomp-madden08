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

// Function: sub_0053C800
// Address: 0x53c800 - 0x53c8b8
void sub_0053C800_0x53c800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C800_0x53c800");
#endif

    switch (ctx->pc) {
        case 0x53c840u: goto label_53c840;
        case 0x53c848u: goto label_53c848;
        default: break;
    }

    ctx->pc = 0x53c800u;

    // 0x53c800: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53c800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53c804: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53c804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53c808: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53c808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53c80c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x53c80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c810: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53c810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53c814: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x53c814u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c818: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53c818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53c81c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53c81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53c820: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x53C820u;
    {
        const bool branch_taken_0x53c820 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C820u;
        // 0x53c824: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c820) {
            ctx->pc = 0x53C890u;
            goto label_53c890;
        }
    }
    ctx->pc = 0x53C828u;
    // 0x53c828: 0x96530004  lhu         $s3, 0x4($s2)
    ctx->pc = 0x53c828u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x53c82c: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x53C82Cu;
    {
        const bool branch_taken_0x53c82c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C82Cu;
        // 0x53c830: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c82c) {
            ctx->pc = 0x53C890u;
            goto label_53c890;
        }
    }
    ctx->pc = 0x53C834u;
    // 0x53c834: 0x3c114243  lui         $s1, 0x4243
    ctx->pc = 0x53c834u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16963 << 16));
    // 0x53c838: 0x36314f41  ori         $s1, $s1, 0x4F41
    ctx->pc = 0x53c838u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)20289);
    // 0x53c83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53c83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53c840:
    // 0x53c840: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x53C840u;
    SET_GPR_U32(ctx, 31, 0x53C848u);
    ctx->pc = 0x53C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C840u;
    // 0x53c844: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x53C840u, 0x53C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C848u;
label_53c848:
    // 0x53c848: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x53C848u;
    {
        const bool branch_taken_0x53c848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c848) {
            ctx->pc = 0x53C84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C848u;
            // 0x53c84c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C880u;
            goto label_53c880;
        }
    }
    ctx->pc = 0x53C850u;
    // 0x53c850: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53c850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c854: 0x3c024746  lui         $v0, 0x4746
    ctx->pc = 0x53c854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
    // 0x53c858: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x53c858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x53c85c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53C85Cu;
    {
        const bool branch_taken_0x53c85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C85Cu;
        // 0x53c860: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c85c) {
            ctx->pc = 0x53C87Cu;
            goto label_53c87c;
        }
    }
    ctx->pc = 0x53C864u;
    // 0x53c864: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x53C864u;
    {
        const bool branch_taken_0x53c864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C864u;
        // 0x53c868: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c864) {
            ctx->pc = 0x53C880u;
            goto label_53c880;
        }
    }
    ctx->pc = 0x53C86Cu;
    // 0x53c86c: 0x54710005  bnel        $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x53C86Cu;
    {
        const bool branch_taken_0x53c86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x53c86c) {
            ctx->pc = 0x53C870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C86Cu;
            // 0x53c870: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C884u;
            goto label_53c884;
        }
    }
    ctx->pc = 0x53C874u;
    // 0x53c874: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x53c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x53c878: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x53c878u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_53c87c:
    // 0x53c87c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_53c880:
    // 0x53c880: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53c880u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_53c884:
    // 0x53c884: 0x213182b  sltu        $v1, $s0, $s3
    ctx->pc = 0x53c884u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x53c888: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x53C888u;
    {
        const bool branch_taken_0x53c888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C888u;
        // 0x53c88c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c888) {
            ctx->pc = 0x53C840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c840;
        }
    }
    ctx->pc = 0x53C890u;
label_53c890:
    // 0x53c890: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x53c890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c894: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53c894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53c898: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53c898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c89c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53c89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53c8a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53c8a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53c8a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53c8a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53c8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53c8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x53C8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C8ACu;
        // 0x53c8b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C8B4u;
    // 0x53c8b4: 0x0  nop
    ctx->pc = 0x53c8b4u;
    // NOP
}
