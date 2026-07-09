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

// Function: sub_006E08D8
// Address: 0x6e08d8 - 0x6e0960
void sub_006E08D8_0x6e08d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E08D8_0x6e08d8");
#endif

    switch (ctx->pc) {
        case 0x6e0908u: goto label_6e0908;
        case 0x6e091cu: goto label_6e091c;
        case 0x6e092cu: goto label_6e092c;
        case 0x6e0948u: goto label_6e0948;
        default: break;
    }

    ctx->pc = 0x6e08d8u;

    // 0x6e08d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e08d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e08dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e08dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e08e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e08e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e08e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e08e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e08e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e08e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e08ec: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E08ECu;
    {
        const bool branch_taken_0x6e08ec = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6E08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E08ECu;
        // 0x6e08f0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e08ec) {
            ctx->pc = 0x6E0934u;
            goto label_6e0934;
        }
    }
    ctx->pc = 0x6E08F4u;
    // 0x6e08f4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e08f8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E08F8u;
    {
        const bool branch_taken_0x6e08f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E08F8u;
        // 0x6e08fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e08f8) {
            ctx->pc = 0x6E0938u;
            goto label_6e0938;
        }
    }
    ctx->pc = 0x6E0900u;
    // 0x6e0900: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E0900u;
    SET_GPR_U32(ctx, 31, 0x6E0908u);
    ctx->pc = 0x6E0904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0900u;
    // 0x6e0904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E0900u, 0x6E0908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0908u;
label_6e0908:
    // 0x6e0908: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e0908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e090c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e090cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0910: 0x24a59aa0  addiu       $a1, $a1, -0x6560
    ctx->pc = 0x6e0910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941344));
    // 0x6e0914: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0914u;
    SET_GPR_U32(ctx, 31, 0x6E091Cu);
    ctx->pc = 0x6E0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0914u;
    // 0x6e0918: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0914u, 0x6E091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E091Cu;
label_6e091c:
    // 0x6e091c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e091cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e0920: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e0920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0924: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x6E0924u;
    SET_GPR_U32(ctx, 31, 0x6E092Cu);
    ctx->pc = 0x6E0928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0924u;
    // 0x6e0928: 0x8c64d544  lw          $a0, -0x2ABC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956356)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x6E0924u, 0x6E092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E092Cu;
label_6e092c:
    // 0x6e092c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E092Cu;
    {
        const bool branch_taken_0x6e092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E092Cu;
        // 0x6e0930: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e092c) {
            ctx->pc = 0x6E094Cu;
            goto label_6e094c;
        }
    }
    ctx->pc = 0x6E0934u;
label_6e0934:
    // 0x6e0934: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e0934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6e0938:
    // 0x6e0938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e093c: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e093cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e0940: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0940u;
    SET_GPR_U32(ctx, 31, 0x6E0948u);
    ctx->pc = 0x6E0944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0940u;
    // 0x6e0944: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0940u, 0x6E0948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0948u;
label_6e0948:
    // 0x6e0948: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e0948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e094c:
    // 0x6e094c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e094cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e0950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0954: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0954u;
        // 0x6e0958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E095Cu;
    // 0x6e095c: 0x0  nop
    ctx->pc = 0x6e095cu;
    // NOP
}
