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

// Function: FUN_006432c8
// Address: 0x6432c8 - 0x643338
void FUN_006432c8_0x6432c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006432c8_0x6432c8");
#endif

    switch (ctx->pc) {
        case 0x6432f0u: goto label_6432f0;
        default: break;
    }

    ctx->pc = 0x6432c8u;

    // 0x6432c8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6432c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6432cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6432ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6432d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6432d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6432d4: 0x24449e78  addiu       $a0, $v0, -0x6188
    ctx->pc = 0x6432d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942328));
    // 0x6432d8: 0x8c439e78  lw          $v1, -0x6188($v0)
    ctx->pc = 0x6432d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x869E78u));
    // 0x6432dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6432dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6432e0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6432E0u;
    {
        const bool branch_taken_0x6432e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6432E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6432E0u;
        // 0x6432e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6432e0) {
            ctx->pc = 0x6432F8u;
            goto label_6432f8;
        }
    }
    ctx->pc = 0x6432E8u;
    // 0x6432e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6432E8u;
    SET_GPR_U32(ctx, 31, 0x6432F0u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6432E8u, 0x6432F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6432F0u;
label_6432f0:
    // 0x6432f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6432F0u;
    {
        const bool branch_taken_0x6432f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6432F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6432F0u;
        // 0x6432f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6432f0) {
            ctx->pc = 0x6432FCu;
            goto label_6432fc;
        }
    }
    ctx->pc = 0x6432F8u;
label_6432f8:
    // 0x6432f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6432f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6432fc:
    // 0x6432fc: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6432FCu;
    {
        const bool branch_taken_0x6432fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6432fc) {
            ctx->pc = 0x643300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6432FCu;
            // 0x643300: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x643328u;
            goto label_643328;
        }
    }
    ctx->pc = 0x643304u;
    // 0x643304: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x643304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x643308: 0x26039e78  addiu       $v1, $s0, -0x6188
    ctx->pc = 0x643308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942328));
    // 0x64330c: 0xae009e78  sw          $zero, -0x6188($s0)
    ctx->pc = 0x64330cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294942328), GPR_U32(ctx, 0));
    // 0x643310: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x643310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x643314: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x643314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x643318: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x643318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x64331c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x64331cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x643320: 0xa780a048  sh          $zero, -0x5FB8($gp)
    ctx->pc = 0x643320u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942792), (uint16_t)GPR_U32(ctx, 0));
    // 0x643324: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x643324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_643328:
    // 0x643328: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x643328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64332c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64332cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x643330: 0x3e00008  jr          $ra
    ctx->pc = 0x643330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x643334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643330u;
        // 0x643334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x643330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x643338u;
}
