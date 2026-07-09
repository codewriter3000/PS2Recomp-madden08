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

// Function: sub_0063D0E0
// Address: 0x63d0e0 - 0x63d170
void sub_0063D0E0_0x63d0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063D0E0_0x63d0e0");
#endif

    switch (ctx->pc) {
        case 0x63d110u: goto label_63d110;
        default: break;
    }

    ctx->pc = 0x63d0e0u;

    // 0x63d0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x63d0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63d0e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x63d0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d0e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x63d0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63d0ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d0f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x63d0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d0f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63d0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63d0f8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x63d0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x63d0fc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63d100: 0x24a54c70  addiu       $a1, $a1, 0x4C70
    ctx->pc = 0x63d100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19568));
    // 0x63d104: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63d104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d108: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63D108u;
    SET_GPR_U32(ctx, 31, 0x63D110u);
    ctx->pc = 0x63D10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D108u;
    // 0x63d10c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63D108u, 0x63D110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D110u;
label_63d110:
    // 0x63d110: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63d110u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d114: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63D114u;
    {
        const bool branch_taken_0x63d114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D114u;
        // 0x63d118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d114) {
            ctx->pc = 0x63D138u;
            goto label_63d138;
        }
    }
    ctx->pc = 0x63D11Cu;
    // 0x63d11c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63d120: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63D120u;
    {
        const bool branch_taken_0x63d120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D120u;
        // 0x63d124: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d120) {
            ctx->pc = 0x63D138u;
            goto label_63d138;
        }
    }
    ctx->pc = 0x63D128u;
    // 0x63d128: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63D128u;
    {
        const bool branch_taken_0x63d128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D128u;
        // 0x63d12c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d128) {
            ctx->pc = 0x63D138u;
            goto label_63d138;
        }
    }
    ctx->pc = 0x63D130u;
    // 0x63d130: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63D130u;
    {
        const bool branch_taken_0x63d130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D130u;
        // 0x63d134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d130) {
            ctx->pc = 0x63D140u;
            goto label_63d140;
        }
    }
    ctx->pc = 0x63D138u;
label_63d138:
    // 0x63d138: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63d138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63d140:
    // 0x63d140: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63D140u;
    {
        const bool branch_taken_0x63d140 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x63d140) {
            ctx->pc = 0x63D144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D140u;
            // 0x63d144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D15Cu;
            goto label_63d15c;
        }
    }
    ctx->pc = 0x63D148u;
    // 0x63d148: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63D148u;
    {
        const bool branch_taken_0x63d148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D148u;
        // 0x63d14c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d148) {
            ctx->pc = 0x63D158u;
            goto label_63d158;
        }
    }
    ctx->pc = 0x63D150u;
    // 0x63d150: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x63d150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63d154: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x63d154u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_63d158:
    // 0x63d158: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x63d158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_63d15c:
    // 0x63d15c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63d15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63d160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63d164: 0x3e00008  jr          $ra
    ctx->pc = 0x63D164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D164u;
        // 0x63d168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D16Cu;
    // 0x63d16c: 0x0  nop
    ctx->pc = 0x63d16cu;
    // NOP
}
