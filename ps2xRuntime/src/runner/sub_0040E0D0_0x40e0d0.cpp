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

// Function: sub_0040E0D0
// Address: 0x40e0d0 - 0x40e130
void sub_0040E0D0_0x40e0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040E0D0_0x40e0d0");
#endif

    switch (ctx->pc) {
        case 0x40e0e4u: goto label_40e0e4;
        case 0x40e0fcu: goto label_40e0fc;
        case 0x40e110u: goto label_40e110;
        default: break;
    }

    ctx->pc = 0x40e0d0u;

    // 0x40e0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40e0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40e0d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40e0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40e0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40e0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40e0dc: 0xc103850  jal         func_40E140
    ctx->pc = 0x40E0DCu;
    SET_GPR_U32(ctx, 31, 0x40E0E4u);
    ctx->pc = 0x40E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E0DCu;
    // 0x40e0e0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E140u, 0x40E0DCu, 0x40E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E0E4u;
label_40e0e4:
    // 0x40e0e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x40E0E4u;
    {
        const bool branch_taken_0x40e0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E0E4u;
        // 0x40e0e8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e0e4) {
            ctx->pc = 0x40E118u;
            goto label_40e118;
        }
    }
    ctx->pc = 0x40E0ECu;
    // 0x40e0ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40e0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e0f0: 0xa0500117  sb          $s0, 0x117($v0)
    ctx->pc = 0x40e0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 279), (uint8_t)GPR_U32(ctx, 16));
    // 0x40e0f4: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x40E0F4u;
    SET_GPR_U32(ctx, 31, 0x40E0FCu);
    ctx->pc = 0x40E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E0F4u;
    // 0x40e0f8: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x40E0F4u, 0x40E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E0FCu;
label_40e0fc:
    // 0x40e0fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40E0FCu;
    {
        const bool branch_taken_0x40e0fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E0FCu;
        // 0x40e100: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e0fc) {
            ctx->pc = 0x40E120u;
            goto label_40e120;
        }
    }
    ctx->pc = 0x40E104u;
    // 0x40e104: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x40e104u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x40e108: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x40E108u;
    SET_GPR_U32(ctx, 31, 0x40E110u);
    ctx->pc = 0x40E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E108u;
    // 0x40e10c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x40E108u, 0x40E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E110u;
label_40e110:
    // 0x40e110: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40E110u;
    {
        const bool branch_taken_0x40e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E110u;
        // 0x40e114: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e110) {
            ctx->pc = 0x40E120u;
            goto label_40e120;
        }
    }
    ctx->pc = 0x40E118u;
label_40e118:
    // 0x40e118: 0xa0400117  sb          $zero, 0x117($v0)
    ctx->pc = 0x40e118u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 279), (uint8_t)GPR_U32(ctx, 0));
    // 0x40e11c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40e11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_40e120:
    // 0x40e120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40e120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40e124: 0x3e00008  jr          $ra
    ctx->pc = 0x40E124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E124u;
        // 0x40e128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E12Cu;
    // 0x40e12c: 0x0  nop
    ctx->pc = 0x40e12cu;
    // NOP
}
