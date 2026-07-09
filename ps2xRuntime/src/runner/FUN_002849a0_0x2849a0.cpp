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

// Function: FUN_002849a0
// Address: 0x2849a0 - 0x284a78
void FUN_002849a0_0x2849a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002849a0_0x2849a0");
#endif

    switch (ctx->pc) {
        case 0x284a0cu: goto label_284a0c;
        case 0x284a1cu: goto label_284a1c;
        case 0x284a3cu: goto label_284a3c;
        case 0x284a50u: goto label_284a50;
        case 0x284a64u: goto label_284a64;
        default: break;
    }

    ctx->pc = 0x2849a0u;

    // 0x2849a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2849a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2849a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2849a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2849a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2849a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2849ac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2849acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2849b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2849b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2849b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2849b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2849b8: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2849B8u;
    {
        const bool branch_taken_0x2849b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2849BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849B8u;
        // 0x2849bc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849b8) {
            ctx->pc = 0x2849FCu;
            goto label_2849fc;
        }
    }
    ctx->pc = 0x2849C0u;
    // 0x2849c0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2849c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2849c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2849C4u;
    {
        const bool branch_taken_0x2849c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2849C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849C4u;
        // 0x2849c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849c4) {
            ctx->pc = 0x2849DCu;
            goto label_2849dc;
        }
    }
    ctx->pc = 0x2849CCu;
    // 0x2849cc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2849CCu;
    {
        const bool branch_taken_0x2849cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2849D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849CCu;
        // 0x2849d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849cc) {
            ctx->pc = 0x2849F4u;
            goto label_2849f4;
        }
    }
    ctx->pc = 0x2849D4u;
    // 0x2849d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2849D4u;
    {
        const bool branch_taken_0x2849d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2849D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849D4u;
        // 0x2849d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849d4) {
            ctx->pc = 0x284A58u;
            goto label_284a58;
        }
    }
    ctx->pc = 0x2849DCu;
label_2849dc:
    // 0x2849dc: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2849DCu;
    {
        const bool branch_taken_0x2849dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2849E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849DCu;
        // 0x2849e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849dc) {
            ctx->pc = 0x284A24u;
            goto label_284a24;
        }
    }
    ctx->pc = 0x2849E4u;
    // 0x2849e4: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2849E4u;
    {
        const bool branch_taken_0x2849e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2849E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849E4u;
        // 0x2849e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849e4) {
            ctx->pc = 0x284A44u;
            goto label_284a44;
        }
    }
    ctx->pc = 0x2849ECu;
    // 0x2849ec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2849ECu;
    {
        const bool branch_taken_0x2849ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2849F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849ECu;
        // 0x2849f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849ec) {
            ctx->pc = 0x284A58u;
            goto label_284a58;
        }
    }
    ctx->pc = 0x2849F4u;
label_2849f4:
    // 0x2849f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2849F4u;
    {
        const bool branch_taken_0x2849f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2849F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2849F4u;
        // 0x2849f8: 0x8f84f5c0  lw          $a0, -0xA40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2849f4) {
            ctx->pc = 0x284A00u;
            goto label_284a00;
        }
    }
    ctx->pc = 0x2849FCu;
label_2849fc:
    // 0x2849fc: 0x8f84f5cc  lw          $a0, -0xA34($gp)
    ctx->pc = 0x2849fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
label_284a00:
    // 0x284a00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a04: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284A04u;
    SET_GPR_U32(ctx, 31, 0x284A0Cu);
    ctx->pc = 0x284A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284A04u;
    // 0x284a08: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284A04u, 0x284A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284A0Cu;
label_284a0c:
    // 0x284a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x284a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x284a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x284A14u;
    SET_GPR_U32(ctx, 31, 0x284A1Cu);
    ctx->pc = 0x284A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284A14u;
    // 0x284a18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x284A14u, 0x284A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284A1Cu;
label_284a1c:
    // 0x284a1c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x284A1Cu;
    {
        const bool branch_taken_0x284a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284A1Cu;
        // 0x284a20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284a1c) {
            ctx->pc = 0x284A68u;
            goto label_284a68;
        }
    }
    ctx->pc = 0x284A24u;
label_284a24:
    // 0x284a24: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x284a24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x284a28: 0x8f87f5d8  lw          $a3, -0xA28($gp)
    ctx->pc = 0x284a28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x284a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x284a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x284a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a34: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x284A34u;
    SET_GPR_U32(ctx, 31, 0x284A3Cu);
    ctx->pc = 0x284A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284A34u;
    // 0x284a38: 0x24c643c8  addiu       $a2, $a2, 0x43C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x284A34u, 0x284A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284A3Cu;
label_284a3c:
    // 0x284a3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x284A3Cu;
    {
        const bool branch_taken_0x284a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284A3Cu;
        // 0x284a40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284a3c) {
            ctx->pc = 0x284A68u;
            goto label_284a68;
        }
    }
    ctx->pc = 0x284A44u;
label_284a44:
    // 0x284a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x284a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a48: 0xc1b7210  jal         func_6DC840
    ctx->pc = 0x284A48u;
    SET_GPR_U32(ctx, 31, 0x284A50u);
    ctx->pc = 0x284A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284A48u;
    // 0x284a4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC840u, 0x284A48u, 0x284A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284A50u;
label_284a50:
    // 0x284a50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x284A50u;
    {
        const bool branch_taken_0x284a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284A50u;
        // 0x284a54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284a50) {
            ctx->pc = 0x284A68u;
            goto label_284a68;
        }
    }
    ctx->pc = 0x284A58u;
label_284a58:
    // 0x284a58: 0x24a5cd68  addiu       $a1, $a1, -0x3298
    ctx->pc = 0x284a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954344));
    // 0x284a5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x284A5Cu;
    SET_GPR_U32(ctx, 31, 0x284A64u);
    ctx->pc = 0x284A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284A5Cu;
    // 0x284a60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x284A5Cu, 0x284A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284A64u;
label_284a64:
    // 0x284a64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x284a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_284a68:
    // 0x284a68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x284a68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x284a6c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x284a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x284a70: 0x3e00008  jr          $ra
    ctx->pc = 0x284A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284A70u;
        // 0x284a74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284A78u;
}
