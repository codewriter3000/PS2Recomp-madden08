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

// Function: sub_0066F420
// Address: 0x66f420 - 0x66f4a8
void sub_0066F420_0x66f420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F420_0x66f420");
#endif

    switch (ctx->pc) {
        case 0x66f448u: goto label_66f448;
        case 0x66f464u: goto label_66f464;
        case 0x66f480u: goto label_66f480;
        default: break;
    }

    ctx->pc = 0x66f420u;

    // 0x66f420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66f420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66f424: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x66f424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x66f428: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66f428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66f42c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x66f42cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f430: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66f430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66f434: 0x245063b0  addiu       $s0, $v0, 0x63B0
    ctx->pc = 0x66f434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25520));
    // 0x66f438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f43c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66F43Cu;
    {
        const bool branch_taken_0x66f43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F43Cu;
        // 0x66f440: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f43c) {
            ctx->pc = 0x66F44Cu;
            goto label_66f44c;
        }
    }
    ctx->pc = 0x66F444u;
    // 0x66f444: 0x0  nop
    ctx->pc = 0x66f444u;
    // NOP
label_66f448:
    // 0x66f448: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x66f448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_66f44c:
    // 0x66f44c: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x66f44cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x66f450: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x66F450u;
    {
        const bool branch_taken_0x66f450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66f450) {
            ctx->pc = 0x66F454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66F450u;
            // 0x66f454: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66F490u;
            goto label_66f490;
        }
    }
    ctx->pc = 0x66F458u;
    // 0x66f458: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x66f458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66f45c: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66F45Cu;
    SET_GPR_U32(ctx, 31, 0x66F464u);
    ctx->pc = 0x66F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F45Cu;
    // 0x66f460: 0x8f85a4f8  lw          $a1, -0x5B08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66F45Cu, 0x66F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F464u;
label_66f464:
    // 0x66f464: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66f464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f468: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x66F468u;
    {
        const bool branch_taken_0x66f468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F468u;
        // 0x66f46c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f468) {
            ctx->pc = 0x66F48Cu;
            goto label_66f48c;
        }
    }
    ctx->pc = 0x66F470u;
    // 0x66f470: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x66f470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66f474: 0x8f85a4fc  lw          $a1, -0x5B04($gp)
    ctx->pc = 0x66f474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943996)));
    // 0x66f478: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66F478u;
    SET_GPR_U32(ctx, 31, 0x66F480u);
    ctx->pc = 0x66F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F478u;
    // 0x66f47c: 0x8f86a500  lw          $a2, -0x5B00($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66F478u, 0x66F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F480u;
label_66f480:
    // 0x66f480: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66f480u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f484: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x66F484u;
    {
        const bool branch_taken_0x66f484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F484u;
        // 0x66f488: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f484) {
            ctx->pc = 0x66F448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f448;
        }
    }
    ctx->pc = 0x66F48Cu;
label_66f48c:
    // 0x66f48c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66f48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66f490:
    // 0x66f490: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66f490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66f494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f49c: 0x3e00008  jr          $ra
    ctx->pc = 0x66F49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F49Cu;
        // 0x66f4a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F4A4u;
    // 0x66f4a4: 0x0  nop
    ctx->pc = 0x66f4a4u;
    // NOP
}
