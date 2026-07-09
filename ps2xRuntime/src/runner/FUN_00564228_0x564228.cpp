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

// Function: FUN_00564228
// Address: 0x564228 - 0x564298
void FUN_00564228_0x564228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00564228_0x564228");
#endif

    switch (ctx->pc) {
        case 0x56423cu: goto label_56423c;
        default: break;
    }

    ctx->pc = 0x564228u;

    // 0x564228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x564228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x56422c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x56422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x564230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x564234: 0xc158900  jal         func_562400
    ctx->pc = 0x564234u;
    SET_GPR_U32(ctx, 31, 0x56423Cu);
    ctx->pc = 0x564238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564234u;
    // 0x564238: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562400u, 0x564234u, 0x56423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56423Cu;
label_56423c:
    // 0x56423c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56423Cu;
    {
        const bool branch_taken_0x56423c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x564240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56423Cu;
        // 0x564240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56423c) {
            ctx->pc = 0x564258u;
            goto label_564258;
        }
    }
    ctx->pc = 0x564244u;
    // 0x564244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x564244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564248: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x564248u;
    {
        const bool branch_taken_0x564248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564248u;
        // 0x56424c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564248) {
            ctx->pc = 0x564274u;
            goto label_564274;
        }
    }
    ctx->pc = 0x564250u;
    // 0x564250: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x564250u;
    {
        const bool branch_taken_0x564250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564250u;
        // 0x564254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564250) {
            ctx->pc = 0x564288u;
            goto label_564288;
        }
    }
    ctx->pc = 0x564258u;
label_564258:
    // 0x564258: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x564258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x56425c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x56425cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x564260: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x564260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x564264: 0x2442e8f0  addiu       $v0, $v0, -0x1710
    ctx->pc = 0x564264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961392));
    // 0x564268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x564268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56426c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x56426Cu;
    {
        const bool branch_taken_0x56426c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56426Cu;
        // 0x564270: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56426c) {
            ctx->pc = 0x564288u;
            goto label_564288;
        }
    }
    ctx->pc = 0x564274u;
label_564274:
    // 0x564274: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x564274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x564278: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x564278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x56427c: 0x2442e8f0  addiu       $v0, $v0, -0x1710
    ctx->pc = 0x56427cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961392));
    // 0x564280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x564280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x564284: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x564284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_564288:
    // 0x564288: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x564288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56428c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56428cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x564290: 0x3e00008  jr          $ra
    ctx->pc = 0x564290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564290u;
        // 0x564294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564298u;
}
