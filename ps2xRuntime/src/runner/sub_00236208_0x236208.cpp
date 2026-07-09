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

// Function: sub_00236208
// Address: 0x236208 - 0x236260
void sub_00236208_0x236208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236208_0x236208");
#endif

    switch (ctx->pc) {
        case 0x236230u: goto label_236230;
        case 0x236244u: goto label_236244;
        default: break;
    }

    ctx->pc = 0x236208u;

    // 0x236208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x236208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23620c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23620cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x236210: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x236210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x236214: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x236214u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x236218: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x236218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23621c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23621cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236220: 0x24b20001  addiu       $s2, $a1, 0x1
    ctx->pc = 0x236220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x236224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236228: 0xc08d86e  jal         func_2361B8
    ctx->pc = 0x236228u;
    SET_GPR_U32(ctx, 31, 0x236230u);
    ctx->pc = 0x23622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236228u;
    // 0x23622c: 0x26109620  addiu       $s0, $s0, -0x69E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2361B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2361B8u, 0x236228u, 0x236230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236230u;
label_236230:
    // 0x236230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x236230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x236234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236238: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x236238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23623c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23623Cu;
    SET_GPR_U32(ctx, 31, 0x236244u);
    ctx->pc = 0x236240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23623Cu;
    // 0x236240: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23623Cu, 0x236244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236244u;
label_236244:
    // 0x236244: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x236244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236248: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x236248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23624c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23624cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236254: 0x3e00008  jr          $ra
    ctx->pc = 0x236254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236254u;
        // 0x236258: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23625Cu;
    // 0x23625c: 0x0  nop
    ctx->pc = 0x23625cu;
    // NOP
}
