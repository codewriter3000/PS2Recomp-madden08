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

// Function: FUN_004aad20
// Address: 0x4aad20 - 0x4aadc8
void FUN_004aad20_0x4aad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aad20_0x4aad20");
#endif

    switch (ctx->pc) {
        case 0x4aad64u: goto label_4aad64;
        case 0x4aad74u: goto label_4aad74;
        case 0x4aad84u: goto label_4aad84;
        case 0x4aad94u: goto label_4aad94;
        case 0x4aada4u: goto label_4aada4;
        case 0x4aadb4u: goto label_4aadb4;
        default: break;
    }

    ctx->pc = 0x4aad20u;

    // 0x4aad20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4aad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4aad24: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4aad24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aad28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aad28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aad2c: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x4aad2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4aad30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4aad30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4aad34: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x4aad34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4aad38: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4AAD38u;
    {
        const bool branch_taken_0x4aad38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAD38u;
        // 0x4aad3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aad38) {
            ctx->pc = 0x4AADB8u;
            goto label_4aadb8;
        }
    }
    ctx->pc = 0x4AAD40u;
    // 0x4aad40: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4aad40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4aad44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4aad44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4aad48: 0x2442f8f0  addiu       $v0, $v0, -0x710
    ctx->pc = 0x4aad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965488));
    // 0x4aad4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4aad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4aad50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4aad50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4aad54: 0x800008  jr          $a0
    ctx->pc = 0x4AAD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AAD5Cu: goto label_4aad5c;
            case 0x4AAD6Cu: goto label_4aad6c;
            case 0x4AAD7Cu: goto label_4aad7c;
            case 0x4AAD8Cu: goto label_4aad8c;
            case 0x4AAD9Cu: goto label_4aad9c;
            case 0x4AADACu: goto label_4aadac;
            case 0x4AADB8u: goto label_4aadb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AAD54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AAD5Cu;
label_4aad5c:
    // 0x4aad5c: 0xc12a8f2  jal         func_4AA3C8
    ctx->pc = 0x4AAD5Cu;
    SET_GPR_U32(ctx, 31, 0x4AAD64u);
    ctx->pc = 0x4AAD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAD5Cu;
    // 0x4aad60: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA3C8u, 0x4AAD5Cu, 0x4AAD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAD64u;
label_4aad64:
    // 0x4aad64: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4AAD64u;
    {
        const bool branch_taken_0x4aad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAD64u;
        // 0x4aad68: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aad64) {
            ctx->pc = 0x4AADB8u;
            goto label_4aadb8;
        }
    }
    ctx->pc = 0x4AAD6Cu;
label_4aad6c:
    // 0x4aad6c: 0xc12aa80  jal         func_4AAA00
    ctx->pc = 0x4AAD6Cu;
    SET_GPR_U32(ctx, 31, 0x4AAD74u);
    ctx->pc = 0x4AAD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAD6Cu;
    // 0x4aad70: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAA00u, 0x4AAD6Cu, 0x4AAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAD74u;
label_4aad74:
    // 0x4aad74: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4AAD74u;
    {
        const bool branch_taken_0x4aad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAD74u;
        // 0x4aad78: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aad74) {
            ctx->pc = 0x4AADB8u;
            goto label_4aadb8;
        }
    }
    ctx->pc = 0x4AAD7Cu;
label_4aad7c:
    // 0x4aad7c: 0xc12ab0e  jal         func_4AAC38
    ctx->pc = 0x4AAD7Cu;
    SET_GPR_U32(ctx, 31, 0x4AAD84u);
    ctx->pc = 0x4AAD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAD7Cu;
    // 0x4aad80: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAC38u, 0x4AAD7Cu, 0x4AAD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAD84u;
label_4aad84:
    // 0x4aad84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4AAD84u;
    {
        const bool branch_taken_0x4aad84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAD84u;
        // 0x4aad88: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aad84) {
            ctx->pc = 0x4AADB8u;
            goto label_4aadb8;
        }
    }
    ctx->pc = 0x4AAD8Cu;
label_4aad8c:
    // 0x4aad8c: 0xc12ab30  jal         func_4AACC0
    ctx->pc = 0x4AAD8Cu;
    SET_GPR_U32(ctx, 31, 0x4AAD94u);
    ctx->pc = 0x4AAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAD8Cu;
    // 0x4aad90: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AACC0u, 0x4AAD8Cu, 0x4AAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAD94u;
label_4aad94:
    // 0x4aad94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AAD94u;
    {
        const bool branch_taken_0x4aad94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAD94u;
        // 0x4aad98: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aad94) {
            ctx->pc = 0x4AADB8u;
            goto label_4aadb8;
        }
    }
    ctx->pc = 0x4AAD9Cu;
label_4aad9c:
    // 0x4aad9c: 0xc12aaa0  jal         func_4AAA80
    ctx->pc = 0x4AAD9Cu;
    SET_GPR_U32(ctx, 31, 0x4AADA4u);
    ctx->pc = 0x4AADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAD9Cu;
    // 0x4aada0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAA80u, 0x4AAD9Cu, 0x4AADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AADA4u;
label_4aada4:
    // 0x4aada4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AADA4u;
    {
        const bool branch_taken_0x4aada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AADA4u;
        // 0x4aada8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aada4) {
            ctx->pc = 0x4AADB8u;
            goto label_4aadb8;
        }
    }
    ctx->pc = 0x4AADACu;
label_4aadac:
    // 0x4aadac: 0xc12a8aa  jal         func_4AA2A8
    ctx->pc = 0x4AADACu;
    SET_GPR_U32(ctx, 31, 0x4AADB4u);
    ctx->pc = 0x4AADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AADACu;
    // 0x4aadb0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA2A8u, 0x4AADACu, 0x4AADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AADB4u;
label_4aadb4:
    // 0x4aadb4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4aadb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4aadb8:
    // 0x4aadb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aadb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aadbc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x4aadbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aadc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AADC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AADC0u;
        // 0x4aadc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AADC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AADC8u;
}
