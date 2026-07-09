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

// Function: FUN_005cdeb8
// Address: 0x5cdeb8 - 0x5cdf28
void FUN_005cdeb8_0x5cdeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cdeb8_0x5cdeb8");
#endif

    switch (ctx->pc) {
        case 0x5cded8u: goto label_5cded8;
        case 0x5cdee0u: goto label_5cdee0;
        case 0x5cdee8u: goto label_5cdee8;
        default: break;
    }

    ctx->pc = 0x5cdeb8u;

    // 0x5cdeb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5cdeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5cdebc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cdebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cdec0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cdec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cdec4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cdec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdec8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5cdec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5cdecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cdeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cded0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CDED0u;
    SET_GPR_U32(ctx, 31, 0x5CDED8u);
    ctx->pc = 0x5CDED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDED0u;
    // 0x5cded4: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CDED0u, 0x5CDED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDED8u;
label_5cded8:
    // 0x5cded8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5cded8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdedc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cdedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5cdee0:
    // 0x5cdee0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CDEE0u;
    SET_GPR_U32(ctx, 31, 0x5CDEE8u);
    ctx->pc = 0x5CDEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDEE0u;
    // 0x5cdee4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CDEE0u, 0x5CDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDEE8u;
label_5cdee8:
    // 0x5cdee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5cdee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5cdeec: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x5cdeecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x5cdef0: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CDEF0u;
    {
        const bool branch_taken_0x5cdef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5CDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDEF0u;
        // 0x5cdef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdef0) {
            ctx->pc = 0x5CDF10u;
            goto label_5cdf10;
        }
    }
    ctx->pc = 0x5CDEF8u;
    // 0x5cdef8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5cdef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5cdefc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5cdefcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5cdf00: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5cdf00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cdf04: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5CDF04u;
    {
        const bool branch_taken_0x5cdf04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDF04u;
        // 0x5cdf08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdf04) {
            ctx->pc = 0x5CDEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cdee0;
        }
    }
    ctx->pc = 0x5CDF0Cu;
    // 0x5cdf0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5cdf0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cdf10:
    // 0x5cdf10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cdf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cdf14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cdf14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cdf18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5cdf18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cdf1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cdf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cdf20: 0x3e00008  jr          $ra
    ctx->pc = 0x5CDF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDF20u;
        // 0x5cdf24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CDF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CDF28u;
}
