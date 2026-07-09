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

// Function: sub_002848D0
// Address: 0x2848d0 - 0x2849a0
void sub_002848D0_0x2848d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002848D0_0x2848d0");
#endif

    switch (ctx->pc) {
        case 0x284954u: goto label_284954;
        case 0x284990u: goto label_284990;
        default: break;
    }

    ctx->pc = 0x2848d0u;

    // 0x2848d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2848d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2848d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2848d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2848d8: 0x9043cda0  lbu         $v1, -0x3260($v0)
    ctx->pc = 0x2848d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CDA0u));
    // 0x2848dc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2848dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2848e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2848e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2848e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2848e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2848e8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2848e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2848ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2848ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2848f0: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2848F0u;
    {
        const bool branch_taken_0x2848f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2848F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2848F0u;
        // 0x2848f4: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2848f0) {
            ctx->pc = 0x284934u;
            goto label_284934;
        }
    }
    ctx->pc = 0x2848F8u;
    // 0x2848f8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2848f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2848fc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2848FCu;
    {
        const bool branch_taken_0x2848fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2848fc) {
            ctx->pc = 0x284900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2848FCu;
            // 0x284900: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284914u;
            goto label_284914;
        }
    }
    ctx->pc = 0x284904u;
    // 0x284904: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x284904u;
    {
        const bool branch_taken_0x284904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x284908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284904u;
        // 0x284908: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284904) {
            ctx->pc = 0x284924u;
            goto label_284924;
        }
    }
    ctx->pc = 0x28490Cu;
    // 0x28490c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x28490Cu;
    {
        const bool branch_taken_0x28490c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28490c) {
            ctx->pc = 0x284994u;
            goto label_284994;
        }
    }
    ctx->pc = 0x284914u;
label_284914:
    // 0x284914: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x284914u;
    {
        const bool branch_taken_0x284914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x284918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284914u;
        // 0x284918: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284914) {
            ctx->pc = 0x28495Cu;
            goto label_28495c;
        }
    }
    ctx->pc = 0x28491Cu;
    // 0x28491c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x28491Cu;
    {
        const bool branch_taken_0x28491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28491c) {
            ctx->pc = 0x284994u;
            goto label_284994;
        }
    }
    ctx->pc = 0x284924u;
label_284924:
    // 0x284924: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x284924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x284928: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x284928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x28492c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28492Cu;
    {
        const bool branch_taken_0x28492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28492Cu;
        // 0x284930: 0x24421990  addiu       $v0, $v0, 0x1990 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28492c) {
            ctx->pc = 0x284940u;
            goto label_284940;
        }
    }
    ctx->pc = 0x284934u;
label_284934:
    // 0x284934: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x284934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x284938: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x284938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x28493c: 0x24421970  addiu       $v0, $v0, 0x1970
    ctx->pc = 0x28493cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6512));
label_284940:
    // 0x284940: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x284940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284944: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x284944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284948: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x284948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28494c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28494Cu;
    SET_GPR_U32(ctx, 31, 0x284954u);
    ctx->pc = 0x284950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28494Cu;
    // 0x284950: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28494Cu, 0x284954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284954u;
label_284954:
    // 0x284954: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x284954u;
    {
        const bool branch_taken_0x284954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284954u;
        // 0x284958: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284954) {
            ctx->pc = 0x284994u;
            goto label_284994;
        }
    }
    ctx->pc = 0x28495Cu;
label_28495c:
    // 0x28495c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x28495cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x284960: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x284960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x284964: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x284964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x284968: 0x24421990  addiu       $v0, $v0, 0x1990
    ctx->pc = 0x284968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6544));
    // 0x28496c: 0x24841970  addiu       $a0, $a0, 0x1970
    ctx->pc = 0x28496cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
    // 0x284970: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x284970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284974: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x284974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284978: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x284978u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28497c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x28497cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284980: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x284980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284984: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x284984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284988: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284988u;
    SET_GPR_U32(ctx, 31, 0x284990u);
    ctx->pc = 0x28498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284988u;
    // 0x28498c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284988u, 0x284990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284990u;
label_284990:
    // 0x284990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x284990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_284994:
    // 0x284994: 0x3e00008  jr          $ra
    ctx->pc = 0x284994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284994u;
        // 0x284998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28499Cu;
    // 0x28499c: 0x0  nop
    ctx->pc = 0x28499cu;
    // NOP
}
