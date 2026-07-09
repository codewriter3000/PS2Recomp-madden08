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

// Function: FUN_002a31e0
// Address: 0x2a31e0 - 0x2a3268
void FUN_002a31e0_0x2a31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a31e0_0x2a31e0");
#endif

    switch (ctx->pc) {
        case 0x2a3200u: goto label_2a3200;
        case 0x2a3210u: goto label_2a3210;
        case 0x2a3224u: goto label_2a3224;
        case 0x2a3238u: goto label_2a3238;
        case 0x2a3254u: goto label_2a3254;
        default: break;
    }

    ctx->pc = 0x2a31e0u;

    // 0x2a31e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a31e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a31e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a31e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a31e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a31e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a31ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a31ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a31f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a31f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a31f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a31f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a31f8: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x2A31F8u;
    SET_GPR_U32(ctx, 31, 0x2A3200u);
    ctx->pc = 0x2A31FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A31F8u;
    // 0x2a31fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x2A31F8u, 0x2A3200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3200u;
label_2a3200:
    // 0x2a3200: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a3200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a3204: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3208: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A3208u;
    SET_GPR_U32(ctx, 31, 0x2A3210u);
    ctx->pc = 0x2A320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3208u;
    // 0x2a320c: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A3208u, 0x2A3210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3210u;
label_2a3210:
    // 0x2a3210: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A3210u;
    {
        const bool branch_taken_0x2a3210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3210u;
        // 0x2a3214: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3210) {
            ctx->pc = 0x2A3240u;
            goto label_2a3240;
        }
    }
    ctx->pc = 0x2A3218u;
    // 0x2a3218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a321c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A321Cu;
    SET_GPR_U32(ctx, 31, 0x2A3224u);
    ctx->pc = 0x2A3220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A321Cu;
    // 0x2a3220: 0x2484d648  addiu       $a0, $a0, -0x29B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A321Cu, 0x2A3224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3224u;
label_2a3224:
    // 0x2a3224: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3224u;
    {
        const bool branch_taken_0x2a3224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3224u;
        // 0x2a3228: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3224) {
            ctx->pc = 0x2A3240u;
            goto label_2a3240;
        }
    }
    ctx->pc = 0x2A322Cu;
    // 0x2a322c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a322cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3230: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A3230u;
    SET_GPR_U32(ctx, 31, 0x2A3238u);
    ctx->pc = 0x2A3234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3230u;
    // 0x2a3234: 0x2484d650  addiu       $a0, $a0, -0x29B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A3230u, 0x2A3238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3238u;
label_2a3238:
    // 0x2a3238: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3238u;
    {
        const bool branch_taken_0x2a3238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3238) {
            ctx->pc = 0x2A323Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3238u;
            // 0x2a323c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3258u;
            goto label_2a3258;
        }
    }
    ctx->pc = 0x2A3240u;
label_2a3240:
    // 0x2a3240: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a3240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a3244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a3244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3248: 0x24a5d658  addiu       $a1, $a1, -0x29A8
    ctx->pc = 0x2a3248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956632));
    // 0x2a324c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A324Cu;
    SET_GPR_U32(ctx, 31, 0x2A3254u);
    ctx->pc = 0x2A3250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A324Cu;
    // 0x2a3250: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A324Cu, 0x2A3254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3254u;
label_2a3254:
    // 0x2a3254: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a3254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2a3258:
    // 0x2a3258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a3258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a325c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a325cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a3260: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3260u;
        // 0x2a3264: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3268u;
}
