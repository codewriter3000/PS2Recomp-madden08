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

// Function: FUN_00274b50
// Address: 0x274b50 - 0x274c18
void FUN_00274b50_0x274b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00274b50_0x274b50");
#endif

    switch (ctx->pc) {
        case 0x274b74u: goto label_274b74;
        case 0x274bb4u: goto label_274bb4;
        case 0x274bf8u: goto label_274bf8;
        default: break;
    }

    ctx->pc = 0x274b50u;

    // 0x274b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x274b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x274b54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x274b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x274b58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x274b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x274b5c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x274b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x274b60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x274b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x274b64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x274b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x274b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x274b6c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274B6Cu;
    SET_GPR_U32(ctx, 31, 0x274B74u);
    ctx->pc = 0x274B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274B6Cu;
    // 0x274b70: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274B6Cu, 0x274B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274B74u;
label_274b74:
    // 0x274b74: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x274B74u;
    {
        const bool branch_taken_0x274b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B74u;
        // 0x274b78: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274b74) {
            ctx->pc = 0x274BBCu;
            goto label_274bbc;
        }
    }
    ctx->pc = 0x274B7Cu;
    // 0x274b7c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x274B7Cu;
    {
        const bool branch_taken_0x274b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B7Cu;
        // 0x274b80: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274b7c) {
            ctx->pc = 0x274BACu;
            goto label_274bac;
        }
    }
    ctx->pc = 0x274B84u;
    // 0x274b84: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x274b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274b88: 0x2442f210  addiu       $v0, $v0, -0xDF0
    ctx->pc = 0x274b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963728));
    // 0x274b8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x274b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274b90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x274b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274b94: 0x800008  jr          $a0
    ctx->pc = 0x274B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x274B9Cu: goto label_274b9c;
            case 0x274BA4u: goto label_274ba4;
            case 0x274BACu: goto label_274bac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274B94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x274B9Cu;
label_274b9c:
    // 0x274b9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x274B9Cu;
    {
        const bool branch_taken_0x274b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B9Cu;
        // 0x274ba0: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274b9c) {
            ctx->pc = 0x274BACu;
            goto label_274bac;
        }
    }
    ctx->pc = 0x274BA4u;
label_274ba4:
    // 0x274ba4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x274ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x274ba8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x274ba8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_274bac:
    // 0x274bac: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x274BACu;
    SET_GPR_U32(ctx, 31, 0x274BB4u);
    ctx->pc = 0x274BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274BACu;
    // 0x274bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x274BACu, 0x274BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274BB4u;
label_274bb4:
    // 0x274bb4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x274BB4u;
    {
        const bool branch_taken_0x274bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274BB4u;
        // 0x274bb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274bb4) {
            ctx->pc = 0x274BFCu;
            goto label_274bfc;
        }
    }
    ctx->pc = 0x274BBCu;
label_274bbc:
    // 0x274bbc: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x274BBCu;
    {
        const bool branch_taken_0x274bbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x274BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274BBCu;
        // 0x274bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274bbc) {
            ctx->pc = 0x274BD8u;
            goto label_274bd8;
        }
    }
    ctx->pc = 0x274BC4u;
    // 0x274bc4: 0x2e02001a  sltiu       $v0, $s0, 0x1A
    ctx->pc = 0x274bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x274bc8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x274bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x274bcc: 0x202280b  movn        $a1, $s0, $v0
    ctx->pc = 0x274bccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x274bd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x274BD0u;
    {
        const bool branch_taken_0x274bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274BD0u;
        // 0x274bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274bd0) {
            ctx->pc = 0x274BF0u;
            goto label_274bf0;
        }
    }
    ctx->pc = 0x274BD8u;
label_274bd8:
    // 0x274bd8: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x274BD8u;
    {
        const bool branch_taken_0x274bd8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x274BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274BD8u;
        // 0x274bdc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274bd8) {
            ctx->pc = 0x274C00u;
            goto label_274c00;
        }
    }
    ctx->pc = 0x274BE0u;
    // 0x274be0: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x274be0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x274be4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x274be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x274be8: 0x202280b  movn        $a1, $s0, $v0
    ctx->pc = 0x274be8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x274bec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x274becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_274bf0:
    // 0x274bf0: 0xc18e8b2  jal         func_63A2C8
    ctx->pc = 0x274BF0u;
    SET_GPR_U32(ctx, 31, 0x274BF8u);
    ctx->pc = 0x63A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A2C8u, 0x274BF0u, 0x274BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274BF8u;
label_274bf8:
    // 0x274bf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x274bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_274bfc:
    // 0x274bfc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x274bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_274c00:
    // 0x274c00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x274c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274c04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x274c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274c08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x274c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x274c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274c10: 0x3e00008  jr          $ra
    ctx->pc = 0x274C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C10u;
        // 0x274c14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274C18u;
}
